#ifndef IMA_ADPCM_H
#define IMA_ADPCM_H

#include <stddef.h>
#include <stdint.h>

typedef struct {
    int format;            /* 1 = PCM, 0x11 = IMA ADPCM, other values = unsupported */
    int channels;          /* 1 or 2 */
    int sample_rate;
    int bits_per_sample;   /* 16 for PCM, 4 for IMA ADPCM */
    int block_align;       /* bytes per block (IMA) or per frame (PCM) */
    int samples_per_block; /* IMA only: frames per block */
    const uint8_t *data;   /* start of the 'data' chunk payload */
    size_t data_size;      /* its size in bytes (clipped to the buffer) */
} ImaWavInfo;

/* Parses a RIFF/WAVE file held in memory. Returns 0 on success, nonzero on any error.
   Must never read outside wav[0..size-1]. */
int ima_wav_parse(const uint8_t *wav, size_t size, ImaWavInfo *info);

/* Number of frames (one sample per channel) ima_wav_decode will produce. */
size_t ima_wav_frame_count(const ImaWavInfo *info);

/* Decodes up to max_frames frames into out (interleaved int16: L,R,L,R... for stereo).
   Works for format 1 (16-bit PCM: copy little-endian samples) and 0x11 (IMA ADPCM).
   Returns the number of frames written. */
size_t ima_wav_decode(const ImaWavInfo *info, int16_t *out, size_t max_frames);

#endif /* IMA_ADPCM_H */