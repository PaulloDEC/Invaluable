#include "../src/port/ima_adpcm.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static void write_u16_le(uint8_t *p, uint16_t v) {
    p[0] = (uint8_t)(v & 0xFFu);
    p[1] = (uint8_t)((v >> 8) & 0xFFu);
}

static void write_u32_le(uint8_t *p, uint32_t v) {
    p[0] = (uint8_t)(v & 0xFFu);
    p[1] = (uint8_t)((v >> 8) & 0xFFu);
    p[2] = (uint8_t)((v >> 16) & 0xFFu);
    p[3] = (uint8_t)((v >> 24) & 0xFFu);
}

static uint16_t read_u16_le(const uint8_t *p) {
    return (uint16_t)p[0] | ((uint16_t)p[1] << 8);
}

static uint32_t read_u32_le(const uint8_t *p) {
    return (uint32_t)p[0]
         | ((uint32_t)p[1] << 8)
         | ((uint32_t)p[2] << 16)
         | ((uint32_t)p[3] << 24);
}

/* Checks the raw fmt chunk for an explicit IMA samples_per_block that differs
   from the formula so the test program can warn if needed. */
static void check_ima_spb_mismatch(const uint8_t *wav, size_t size, const ImaWavInfo *info) {
    if (info->format != 0x11 || size < 12u) {
        return;
    }
    int formula = ((info->block_align - 4 * info->channels) * 8) / (4 * info->channels) + 1;
    size_t pos = 12u;
    while (size - pos >= 8u) {
        uint32_t csz = read_u32_le(wav + pos + 4u);
        size_t pstart = pos + 8u;
        size_t avail = size - pstart;
        size_t pread = (size_t)csz < avail ? (size_t)csz : avail;
        if (memcmp(wav + pos, "fmt ", 4u) == 0) {
            if (pread >= 20u) {
                int declared_spb = (int)read_u16_le(wav + pstart + 18u);
                if (declared_spb != formula) {
                    fprintf(stderr,
                            "Warning: fmt samples_per_block (%d) differs from formula (%d); using %d\n",
                            declared_spb, formula, formula);
                }
            }
            break;
        }
        size_t padded = (size_t)csz + ((size_t)csz & 1u);
        if (padded < (size_t)csz || avail < padded) {
            break;
        }
        pos = pstart + padded;
    }
}

static uint8_t *read_file(const char *path, size_t *out_size) {
    FILE *f = fopen(path, "rb");
    if (!f) {
        return NULL;
    }
    if (fseek(f, 0, SEEK_END) != 0) {
        fclose(f);
        return NULL;
    }
    long len = ftell(f);
    if (len < 0) {
        fclose(f);
        return NULL;
    }
    rewind(f);

    size_t sz = (size_t)len;
    uint8_t *buf = (uint8_t *)malloc(sz > 0u ? sz : 1u);
    if (!buf) {
        fclose(f);
        return NULL;
    }
    if (sz > 0u && fread(buf, 1u, sz, f) != sz) {
        free(buf);
        fclose(f);
        return NULL;
    }
    fclose(f);
    *out_size = sz;
    return buf;
}

static int write_pcm_wav(const char *path, const ImaWavInfo *info, const int16_t *samples, size_t frames) {
    uint16_t channels = (uint16_t)info->channels;
    uint32_t sample_rate = (uint32_t)info->sample_rate;
    uint16_t bits_per_sample = 16u;
    uint16_t block_align = (uint16_t)(channels * 2u);
    uint32_t byte_rate = sample_rate * (uint32_t)block_align;

    size_t total_samples = frames * (size_t)channels;
    size_t data_bytes = total_samples * 2u;
    if (data_bytes > 0xFFFFFFFFu - 36u) {
        return -1;
    }
    uint32_t data_chunk_size = (uint32_t)data_bytes;
    uint32_t riff_size = 36u + data_chunk_size;

    uint8_t hdr[44];
    memcpy(hdr + 0, "RIFF", 4u);
    write_u32_le(hdr + 4, riff_size);
    memcpy(hdr + 8, "WAVE", 4u);

    memcpy(hdr + 12, "fmt ", 4u);
    write_u32_le(hdr + 16, 16u);
    write_u16_le(hdr + 20, 1u); /* PCM */
    write_u16_le(hdr + 22, channels);
    write_u32_le(hdr + 24, sample_rate);
    write_u32_le(hdr + 28, byte_rate);
    write_u16_le(hdr + 32, block_align);
    write_u16_le(hdr + 34, bits_per_sample);

    memcpy(hdr + 36, "data", 4u);
    write_u32_le(hdr + 40, data_chunk_size);

    uint8_t *pcm_bytes = (uint8_t *)malloc(data_bytes > 0u ? data_bytes : 1u);
    if (!pcm_bytes) {
        return -1;
    }
    for (size_t i = 0; i < total_samples; ++i) {
        write_u16_le(pcm_bytes + i * 2u, (uint16_t)samples[i]);
    }

    FILE *f = fopen(path, "wb");
    if (!f) {
        free(pcm_bytes);
        return -1;
    }
    if (fwrite(hdr, 1u, sizeof(hdr), f) != sizeof(hdr) ||
        (data_bytes > 0u && fwrite(pcm_bytes, 1u, data_bytes, f) != data_bytes)) {
        free(pcm_bytes);
        fclose(f);
        return -1;
    }

    free(pcm_bytes);
    fclose(f);
    return 0;
}

int main(int argc, char **argv) {
    if (argc != 3) {
        fprintf(stderr, "Usage: %s <in.wav> <out.wav>\n", argc > 0 ? argv[0] : "ima_test");
        return 1;
    }

    size_t wav_size = 0u;
    uint8_t *wav = read_file(argv[1], &wav_size);
    if (!wav) {
        fprintf(stderr, "Failed to read input file: %s\n", argv[1]);
        return 1;
    }

    ImaWavInfo info;
    if (ima_wav_parse(wav, wav_size, &info) != 0) {
        fprintf(stderr, "Failed to parse WAV file: %s\n", argv[1]);
        free(wav);
        return 1;
    }

    check_ima_spb_mismatch(wav, wav_size, &info);

    size_t expected_frames = ima_wav_frame_count(&info);
    size_t alloc_samples = expected_frames * (size_t)info.channels;
    int16_t *pcm = (int16_t *)malloc((alloc_samples > 0u ? alloc_samples : 1u) * sizeof(int16_t));
    if (!pcm) {
        fprintf(stderr, "Out of memory\n");
        free(wav);
        return 1;
    }

    size_t decoded_frames = ima_wav_decode(&info, pcm, expected_frames);

    printf("Format:            0x%x\n", (unsigned)info.format);
    printf("Channels:          %d\n", info.channels);
    printf("Sample rate:       %d\n", info.sample_rate);
    printf("Block align:       %d\n", info.block_align);
    printf("Samples per block: %d\n", info.samples_per_block);
    printf("Decoded frames:    %zu\n", decoded_frames);

    if (write_pcm_wav(argv[2], &info, pcm, decoded_frames) != 0) {
        fprintf(stderr, "Failed to write output WAV file: %s\n", argv[2]);
        free(pcm);
        free(wav);
        return 1;
    }

    free(pcm);
    free(wav);
    return 0;
}