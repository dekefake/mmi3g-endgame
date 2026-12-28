/* cflags: -gcc=2.95 -qnx -O2 -fno-delayed-branch -fno-function-cse */
#include "decoder.h"

#define SAMPLE_KEY(bits, width) ((((bits) - 1) << 2) | ((width) - 1))

static __inline__ int sample_key_supported(u32 key)
{
    int supported = 0;

    if (key == SAMPLE_KEY(24, 3) || key == SAMPLE_KEY(20, 3) || key == SAMPLE_KEY(16, 2))
        supported = 1;
    return supported;
}

int prvInterpolate2X(struct audio_decoder *decoder, u8 *data, u16 *count, int size)
{
    sample_getter get;
    sample_setter set;
    int channel;
    int samples = *count;
    int last;
    struct player *player = decoder->player;
    int width = decoder->sample_width;
    int bits = decoder->output_bits;
    int channels = decoder->output_channels;
    u32 key = SAMPLE_KEY(bits, width);

    if (decoder->convert_bits && !sample_key_supported(key))
        return WMA_E_BROKEN_FRAME;
    prvInitGetSetFn(&get, &set, key);
    if (size < (*count * 2) * width * channels)
        return E_INVALIDARG;
    for (channel = 0; channel < channels; channel++) {
        u8 *in = data + width * ((samples - 1) * channels + channel);
        u8 *out = data + width * ((samples * 2 - 1) * channels + channel);
        int current = last = get(in, width, bits, 0);
        int previous;
        u8 *first = data + width * (channels + channel);

        while (out > first) {
            in += width * -channels;
            set(current, out, player, 0);
            previous = current;
            current = get(in, width, bits, 0);
            out += width * -channels;
            set((previous >> 1) + (current >> 1), out, player, 0);
            out += width * -channels;
        }
        set(current, out, player, 0);
        out += width * -channels;
        previous = current;
        current = decoder->previous_samples[channel];
        set((previous >> 1) + (current >> 1), out, player, 0);
        decoder->previous_samples[channel] = last;
    }
    *count *= 2;
    return 0;
}

int GCD(int a, int b)
{
    while (a > 0) {
        if (a < b) {
            int swap = a;

            a = b;
            b = swap;
        }
        a -= b;
    }
    return b;
}

void prvInterpolateInit(struct audio_decoder *decoder, int input_rate, int output_rate)
{
    int divisor;

    decoder->input_step = input_rate;
    decoder->output_step = output_rate;
    divisor = GCD(input_rate, output_rate);
    if (divisor) {
        decoder->input_step /= divisor;
        decoder->output_step /= divisor;
    }
}

void auLowPass2(struct audio_decoder *decoder, float *coefficients, int count)
{
    int kept = decoder->output_step * count / decoder->input_step;

    coefficients += kept * 2;
    for (count -= kept; count > 0; count--) {
        *coefficients++ = 0;
        *coefficients++ = 0;
    }
}
