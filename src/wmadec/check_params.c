/* cflags: -gcc=2.95 -qnx -O2 -fno-delayed-branch -fno-function-cse */
#include "decoder.h"

int audecCheckInitParams(const struct wma_format *format, const struct pcm_format *pcm,
                         const struct init_options *options, void *reserved)
{
    int result = 0;
    u32 flags = 0;
    u32 sample_rate;
    u32 output_rate;

    if (!format || !pcm) {
        result = E_INVALIDARG;
        goto done;
    }
    if (format->tag != 0x160 && format->tag != 0x161 && format->tag != 0x162 && format->tag != 0x163) {
        result = WMA_E_BROKEN_FRAME;
        goto done;
    }
    if (format->tag <= 0x161 && (format->sample_rate > 48000 || format->channels > 2 || format->valid_bits != 16)) {
        result = WMA_E_BROKEN_FRAME;
        goto done;
    }
    if (format->sample_rate == 0 || format->channels == 0) {
        result = WMA_E_BROKEN_FRAME;
        goto done;
    }
    if (pcm->bytes_per_sample != 2 && pcm->bytes_per_sample != 3) {
        result = WMA_E_BROKEN_FRAME;
        goto done;
    }
    if (pcm->valid_bits == 16 && pcm->bytes_per_sample != 2) {
        result = E_INVALIDARG;
        goto done;
    }
    if (format->valid_bits != 16 && format->valid_bits != 20 && format->valid_bits != 24) {
        result = WMA_E_BROKEN_FRAME;
        goto done;
    }
    if (pcm->bytes_per_sample < (pcm->valid_bits + 7) / 8) {
        result = WMA_E_BROKEN_FRAME;
        goto done;
    }
    if ((int)format->bytes_per_second < 0 || format->block_align == 0) {
        result = E_INVALIDARG;
        goto done;
    }
    if (pcm->channels == format->channels) {
        if (pcm->channel_mask != format->channel_mask) {
            result = WMA_E_BROKEN_FRAME;
            goto done;
        }
    } else if ((pcm->channels != 1 && pcm->channels != 2) || (format->channels != 6 && format->channels != 8)) {
        result = E_INVALIDARG;
        goto done;
    }
    if (options) {
        if ((u16)options->drc_setting > 2) {
            result = WMA_E_BROKEN_FRAME;
            goto done;
        }
        flags = options->flags;
    }
    sample_rate = format->sample_rate;
    output_rate = pcm->sample_rate;
    if (flags & 8)
        sample_rate *= 2;
    if (flags & 2)
        sample_rate /= 2;
    if (sample_rate == output_rate)
        goto done;
    if (sample_rate * 2 != output_rate)
        goto done;
    if (output_rate == 22050 && sample_rate == 32000)
        goto done;
    if (output_rate != 44100 && output_rate != 48000) {
        result = WMA_E_BROKEN_FRAME;
        goto done;
    }
    if (sample_rate % output_rate != 0) {
        if (format->tag != 0x163 && output_rate == 44100) {
            output_rate = 48000;
        } else {
            result = WMA_E_BROKEN_FRAME;
            goto done;
        }
    }
    if (output_rate * 2 != sample_rate && output_rate * 4 != sample_rate) {
        result = WMA_E_BROKEN_FRAME;
        goto done;
    }
done:
    return result;
}
