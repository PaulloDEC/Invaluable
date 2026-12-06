#include "ima_adpcm.h"
#include <string.h>

static const int ima_index_table[8] = {
    -1, -1, -1, -1, 2, 4, 6, 8
};

static const int32_t ima_step_table[89] = {
    7, 8, 9, 10, 11, 12, 13, 14, 16, 17, 19, 21, 23, 25, 28, 31, 34, 37, 41, 45, 50, 55, 60, 66,
    73, 80, 88, 97, 107, 118, 130, 143, 157, 173, 190, 209, 230, 253, 279, 307, 337, 371, 408,
    449, 494, 544, 598, 658, 724, 796, 876, 963, 1060, 1166, 1282, 1411, 1552, 1707, 1878, 2066,
    2272, 2499, 2749, 3024, 3327, 3660, 4026, 4428, 4871, 5358, 5894, 6484, 7132, 7845, 8630,
    9493, 10442, 11487, 12635, 13899, 15289, 16818, 18500, 20350, 22385, 24623, 27086, 29794,
    32767
};

static uint16_t read_u16_le(const uint8_t *p) {
    return (uint16_t)p[0] | ((uint16_t)p[1] << 8);
}

static int16_t read_s16_le(const uint8_t *p) {
    return (int16_t)read_u16_le(p);
}

static uint32_t read_u32_le(const uint8_t *p) {
    return (uint32_t)p[0]
         | ((uint32_t)p[1] << 8)
         | ((uint32_t)p[2] << 16)
         | ((uint32_t)p[3] << 24);
}

static int tag_eq(const uint8_t *p, const char tag[4]) {
    return memcmp(p, tag, 4) == 0;
}

static int ima_formula_spb(int block_align, int channels) {
    int hdr_bytes = 4 * channels;
    int bits_per_cycle = 4 * channels;
    if (block_align < hdr_bytes) {
        return 0;
    }
    return ((block_align - hdr_bytes) * 8) / bits_per_cycle + 1;
}

/* Counts how many 4-byte nibble groups exist for a given channel in a block of
   `rem_payload` bytes (after the 4*channels header). */
static size_t groups_for_channel(size_t rem_payload, int channels, int ch) {
    size_t cycle_bytes = 4u * (size_t)channels;
    size_t full_cycles = rem_payload / cycle_bytes;
    size_t leftover = rem_payload % cycle_bytes;
    size_t ch_offset_end = (size_t)(ch + 1) * 4u;
    return full_cycles + (leftover >= ch_offset_end ? 1u : 0u);
}

int ima_wav_parse(const uint8_t *wav, size_t size, ImaWavInfo *info) {
    if (!wav || !info || size < 12u) {
        return -1;
    }
    if (!tag_eq(wav, "RIFF") || !tag_eq(wav + 8, "WAVE")) {
        return -1;
    }

    memset(info, 0, sizeof(*info));

    size_t pos = 12u;
    int found_fmt = 0;
    int found_data = 0;
    int fmt_spb_present = 0;
    int fmt_spb_value = 0;

    while (size - pos >= 8u) {
        const uint8_t *chunk_hdr = wav + pos;
        uint32_t chunk_size_u32 = read_u32_le(chunk_hdr + 4);
        size_t payload_start = pos + 8u;
        size_t avail = size - payload_start;
        size_t chunk_size = (size_t)chunk_size_u32;
        size_t payload_read = chunk_size < avail ? chunk_size : avail;

        if (tag_eq(chunk_hdr, "fmt ")) {
            if (payload_read < 16u) {
                return -1;
            }
            const uint8_t *f = wav + payload_start;
            uint16_t fmt = read_u16_le(f);
            uint16_t ch = read_u16_le(f + 2);
            uint32_t rate = read_u32_le(f + 4);
            uint16_t align = read_u16_le(f + 12);
            uint16_t bps = read_u16_le(f + 14);

            if (fmt != 1u && fmt != 0x11u) {
                return -1;
            }
            if (ch < 1u || ch > 2u || rate == 0u || align == 0u) {
                return -1;
            }

            info->format = (int)fmt;
            info->channels = (int)ch;
            info->sample_rate = (int)rate;
            info->bits_per_sample = (int)bps;
            info->block_align = (int)align;

            if (fmt == 1u) {
                if (bps != 16u || align < (uint16_t)(ch * 2u)) {
                    return -1;
                }
            } else {
                /* IMA ADPCM */
                if (bps != 4u || align < (uint16_t)(ch * 4u)) {
                    return -1;
                }
                if (payload_read >= 20u) {
                    /* cbSize at offset 16; samples_per_block at offset 18 */
                    fmt_spb_present = 1;
                    fmt_spb_value = (int)read_u16_le(f + 18);
                }
            }
            found_fmt = 1;
        } else if (tag_eq(chunk_hdr, "data")) {
            info->data = wav + payload_start;
            info->data_size = payload_read;
            found_data = 1;
        }

        if (found_fmt && found_data) {
            break;
        }

        /* Advance past payload plus optional odd-size pad byte, checking overflow */
        size_t padded = chunk_size + (chunk_size & 1u);
        if (padded < chunk_size || avail < padded) {
            break;
        }
        pos = payload_start + padded;
    }

    if (!found_fmt || !found_data) {
        return -1;
    }

    if (info->format == 0x11) {
        int formula = ima_formula_spb(info->block_align, info->channels);
        if (formula <= 0) {
            return -1;
        }
        info->samples_per_block = formula;
        (void)fmt_spb_present;
        (void)fmt_spb_value;
    }

    return 0;
}

size_t ima_wav_frame_count(const ImaWavInfo *info) {
    if (!info || !info->data || info->data_size == 0u || info->channels < 1 || info->channels > 2) {
        return 0u;
    }

    if (info->format == 1) {
        size_t frame_bytes = info->block_align > 0 ? (size_t)info->block_align : (size_t)info->channels * 2u;
        return info->data_size / frame_bytes;
    }

    if (info->format == 0x11) {
        if (info->block_align <= 0 || info->samples_per_block <= 0) {
            return 0u;
        }
        size_t align = (size_t)info->block_align;
        size_t spb = (size_t)info->samples_per_block;
        size_t hdr_bytes = 4u * (size_t)info->channels;
        size_t full_blocks = info->data_size / align;
        size_t rem = info->data_size % align;
        size_t total = full_blocks * spb;

        if (rem >= hdr_bytes) {
            size_t groups = groups_for_channel(rem - hdr_bytes, info->channels, 0);
            size_t blk_frames = 1u + groups * 8u;
            if (blk_frames > spb) {
                blk_frames = spb;
            }
            total += blk_frames;
        }
        return total;
    }

    return 0u;
}

static int16_t decode_nibble(uint8_t n, int32_t *pred, int *index) {
    int idx = *index;
    int32_t step = ima_step_table[idx];
    int32_t diff = step >> 3;
    if (n & 4u) diff += step;
    if (n & 2u) diff += step >> 1;
    if (n & 1u) diff += step >> 2;

    if (n & 8u) {
        *pred -= diff;
    } else {
        *pred += diff;
    }

    if (*pred < -32768) *pred = -32768;
    if (*pred >  32767) *pred =  32767;

    idx += ima_index_table[n & 7u];
    if (idx < 0)  idx = 0;
    if (idx > 88) idx = 88;
    *index = idx;

    return (int16_t)(*pred);
}

static size_t decode_pcm(const ImaWavInfo *info, int16_t *out, size_t max_frames) {
    size_t chs = (size_t)info->channels;
    size_t stride = info->block_align > 0 ? (size_t)info->block_align : chs * 2u;
    size_t frames_avail = info->data_size / stride;
    size_t frames_to_write = frames_avail < max_frames ? frames_avail : max_frames;

    for (size_t f = 0; f < frames_to_write; ++f) {
        const uint8_t *frame_p = info->data + f * stride;
        for (size_t c = 0; c < chs; ++c) {
            out[f * chs + c] = read_s16_le(frame_p + c * 2u);
        }
    }
    return frames_to_write;
}

static size_t decode_ima(const ImaWavInfo *info, int16_t *out, size_t max_frames) {
    if (max_frames == 0u || info->block_align <= 0 || info->samples_per_block <= 0) {
        return 0u;
    }

    int chs = info->channels;
    size_t align = (size_t)info->block_align;
    size_t spb = (size_t)info->samples_per_block;
    size_t hdr_bytes = 4u * (size_t)chs;
    size_t cycle_bytes = 4u * (size_t)chs;

    int32_t pred[2] = {0, 0};
    int idx[2] = {0, 0};
    size_t ch_groups[2] = {0, 0};
    size_t ch_nibble_samples_done[2] = {0, 0};
    size_t ch_max_nibble_samples[2] = {0, 0};

    size_t out_frames = 0u;
    size_t offset = 0u;

    while (offset < info->data_size && out_frames < max_frames) {
        size_t rem_in_file = info->data_size - offset;
        size_t blk_bytes = rem_in_file < align ? rem_in_file : align;
        if (blk_bytes < hdr_bytes) {
            break;
        }

        const uint8_t *blk = info->data + offset;
        for (int c = 0; c < chs; ++c) {
            pred[c] = (int32_t)read_s16_le(blk + (size_t)c * 4u);
            int step_i = (int)blk[(size_t)c * 4u + 2u];
            if (step_i < 0)  step_i = 0;
            if (step_i > 88) step_i = 88;
            idx[c] = step_i;
            ch_nibble_samples_done[c] = 0u;

            size_t payload_bytes = blk_bytes - hdr_bytes;
            ch_groups[c] = groups_for_channel(payload_bytes, chs, c);
            size_t max_from_groups = ch_groups[c] * 8u;
            size_t max_from_spb = spb > 0u ? spb - 1u : 0u;
            ch_max_nibble_samples[c] = max_from_groups < max_from_spb ? max_from_groups : max_from_spb;
        }

        /* Sample 0 of the block is the header predictor for each channel */
        for (int c = 0; c < chs; ++c) {
            out[out_frames * (size_t)chs + (size_t)c] = (int16_t)pred[c];
        }
        out_frames++;

        /* Decode remaining samples up to spb or until no complete 4-byte groups remain */
        size_t blk_frame = 1u;
        while (blk_frame < spb && out_frames < max_frames) {
            int any_decoded = 0;
            for (int c = 0; c < chs; ++c) {
                size_t nib_idx = ch_nibble_samples_done[c];
                if (nib_idx < ch_max_nibble_samples[c]) {
                    size_t grp = nib_idx / 8u;
                    size_t within_grp = nib_idx % 8u;
                    size_t byte_in_grp = within_grp / 2u;
                    int high_nibble = (int)(within_grp & 1u);

                    /* Interleaved 4-byte groups: cycle `grp` starts after `grp * cycle_bytes`,
                       then channel `c` sits at `c * 4` within that cycle. */
                    size_t byte_off = hdr_bytes + grp * cycle_bytes + (size_t)c * 4u + byte_in_grp;
                    uint8_t b = blk[byte_off];
                    uint8_t nibble = high_nibble ? (uint8_t)((b >> 4) & 0x0Fu) : (uint8_t)(b & 0x0Fu);

                    out[out_frames * (size_t)chs + (size_t)c] = decode_nibble(nibble, &pred[c], &idx[c]);
                    ch_nibble_samples_done[c]++;
                    any_decoded = 1;
                } else {
                    out[out_frames * (size_t)chs + (size_t)c] = (int16_t)pred[c];
                }
            }
            if (!any_decoded) {
                break;
            }
            out_frames++;
            blk_frame++;
        }

        offset += blk_bytes;
    }

    return out_frames;
}

size_t ima_wav_decode(const ImaWavInfo *info, int16_t *out, size_t max_frames) {
    if (!info || !out || !info->data || max_frames == 0u || info->channels < 1 || info->channels > 2) {
        return 0u;
    }
    if (info->format == 1) {
        return decode_pcm(info, out, max_frames);
    }
    if (info->format == 0x11) {
        return decode_ima(info, out, max_frames);
    }
    return 0u;
}