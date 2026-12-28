#ifndef WMADEC_FORMAT_H
#define WMADEC_FORMAT_H

#include "types.h"

struct wma_format {
    u16 tag;
    u16 channels;
    u32 sample_rate;
    u32 bytes_per_second;
    u16 block_align;
    u16 valid_bits;
    u32 channel_mask;
    u16 encode_options;
};

struct pcm_format {
    u32 sample_rate;
    u32 channels;
    u32 channel_mask;
    u32 valid_bits;
    u32 bytes_per_sample;
    u32 reserved;
};

struct wave_format {
    u16 tag;
    u16 channels;
    u32 sample_rate;
    u32 bytes_per_second;
    u16 block_align;
    u16 bits_per_sample;
    u16 extra_size;
} __attribute__((packed));

struct wave_format_v1 {
    struct wave_format wave;
    u16 samples_per_block;
    u16 encode_options;
} __attribute__((packed));

struct wave_format_v2 {
    struct wave_format wave;
    u32 samples_per_block;
    u16 encode_options;
    u32 super_block_align;
} __attribute__((packed));

struct wave_format_v3 {
    struct wave_format wave;
    u16 valid_bits;
    u32 channel_mask;
    u32 reserved1;
    u32 reserved2;
    u16 encode_options;
    u16 reserved3;
} __attribute__((packed));

struct wma_format_info {
    u32 sample_rate;
    u16 channels;
    u16 reserved0;
    u32 channel_mask;
    u16 valid_bits;
    u16 block_align;
    u32 bytes_per_second;
    u32 reserved1;
    u16 encode_options;
    u16 reserved2;
    int version;
    u32 super_block_align;
    u32 samples_per_block;
    u32 reserved3[4];
    int variable_rate;
    u32 quality;
};

void WaveFormat2WMAFormat(const struct wave_format *wave, struct wma_format *format);
int WMAExtraDataSizeFromFormatTag(u16 tag);
u16 FormatTagFromWMAFormatInfo(const struct wma_format_info *info);
void WMAFormatInfo2WMAFormat(const struct wma_format_info *info, struct wma_format *format);
void WMAFormatInfo2WaveFormat(const struct wma_format_info *info, struct wave_format *wave);
void WMAFormat2PCMFormat(const struct wma_format *format, struct pcm_format *pcm);
int ValidateWMAWaveFormat(const struct wave_format *wave, u32 size);
int ValidateWaveFormat(const struct wave_format *wave);
u32 DefaultChannelMask(u16 channels);

#endif
