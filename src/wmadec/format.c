/* cflags: -gcc=2.95 -qnx -O2 -fno-delayed-branch -fno-function-cse */
#include "format.h"

void WaveFormat2WMAFormat(const struct wave_format *wave, struct wma_format *format)
{
    format->tag = wave->tag;
    format->sample_rate = wave->sample_rate;
    format->channels = wave->channels;
    format->bytes_per_second = wave->bytes_per_second;
    format->block_align = wave->block_align;
    if (wave->tag == 0x160) {
        format->encode_options = ((const struct wave_format_v1 *)wave)->encode_options;
        format->channel_mask = DefaultChannelMask(format->channels);
        format->valid_bits = 16;
    } else if (wave->tag == 0x161) {
        format->encode_options = ((const struct wave_format_v2 *)wave)->encode_options;
        format->channel_mask = DefaultChannelMask(format->channels);
        format->valid_bits = 16;
    } else if (wave->tag == 0x162 || wave->tag == 0x163) {
        format->encode_options = ((const struct wave_format_v3 *)wave)->encode_options;
        format->channel_mask = ((const struct wave_format_v3 *)wave)->channel_mask;
        format->valid_bits = ((const struct wave_format_v3 *)wave)->valid_bits;
    }
}

int WMAExtraDataSizeFromFormatTag(u16 tag)
{
    if (tag == 0x160)
        return sizeof(struct wave_format_v1);
    if (tag == 0x161)
        return sizeof(struct wave_format_v2);
    if (tag == 0x162 || tag == 0x163)
        return sizeof(struct wave_format_v3);
    return -1;
}

u16 FormatTagFromWMAFormatInfo(const struct wma_format_info *info)
{
    if (info->version == 3) {
        if (info->variable_rate && info->quality == 100)
            return 0x163;
        return 0x162;
    }
    if (info->version == 2)
        return 0x161;
    return 0;
}

void WMAFormatInfo2WMAFormat(const struct wma_format_info *info, struct wma_format *format)
{
    format->tag = FormatTagFromWMAFormatInfo(info);
    format->channels = info->channels;
    format->channel_mask = info->channel_mask;
    format->sample_rate = info->sample_rate;
    format->bytes_per_second = info->bytes_per_second;
    format->block_align = info->block_align;
    format->valid_bits = info->valid_bits;
    format->encode_options = info->encode_options;
}

void WMAFormatInfo2WaveFormat(const struct wma_format_info *info, struct wave_format *wave)
{
    wave->tag = FormatTagFromWMAFormatInfo(info);
    wave->channels = info->channels;
    wave->sample_rate = info->sample_rate;
    wave->bytes_per_second = info->bytes_per_second;
    wave->block_align = info->block_align;
    wave->bits_per_sample = info->valid_bits;
    wave->extra_size = WMAExtraDataSizeFromFormatTag(wave->tag) - sizeof(*wave);
    if (wave->tag == 0x162 || wave->tag == 0x163) {
        struct wave_format_v3 *v3 = (struct wave_format_v3 *)wave;

        v3->valid_bits = info->valid_bits;
        v3->channel_mask = info->channel_mask;
        v3->reserved1 = 0;
        v3->reserved2 = 0;
        v3->encode_options = info->encode_options;
        v3->reserved3 = 0;
    } else if (wave->tag == 0x161) {
        struct wave_format_v2 *v2 = (struct wave_format_v2 *)wave;

        v2->samples_per_block = info->samples_per_block;
        v2->encode_options = info->encode_options;
        v2->super_block_align = info->super_block_align;
    }
    if (info->variable_rate) {
        wave->bytes_per_second = 0x7fffff00;
        wave->bytes_per_second |= info->quality;
    }
}

void WMAFormat2PCMFormat(const struct wma_format *format, struct pcm_format *pcm)
{
    pcm->sample_rate = format->sample_rate;
    pcm->channels = format->channels;
    pcm->channel_mask = format->channel_mask;
    pcm->valid_bits = format->valid_bits;
    pcm->bytes_per_sample = (format->valid_bits + 7) / 8;
    pcm->reserved = 0;
}

int ValidateWMAWaveFormat(const struct wave_format *wave, u32 size)
{
    u32 needed = WMAExtraDataSizeFromFormatTag(wave->tag);

    if (size < sizeof(*wave))
        return 0;
    if (size > 1024)
        return 0;
    if (ValidateWaveFormat(wave) && needed != (u32)-1 && wave->extra_size + sizeof(*wave) >= needed && size >= needed)
        return 1;
    return 0;
}
