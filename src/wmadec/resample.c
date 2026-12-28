/* cflags: -gcc=2.95 -qnx -O2 -fno-delayed-branch -fno-function-cse -fno-builtin */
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
    if (size < *count * 2 * width * channels)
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

int prvInterpolateResample(struct audio_decoder *decoder, u8 *data, u16 *count, int size)
{
    sample_getter get;
    sample_setter set;
    u8 *out;
    u8 *end;
    int channels = decoder->output_channels;
    int width = decoder->sample_width;
    int bits = decoder->output_bits;
    int position;
    int shift;
    int input_step = decoder->input_step;
    int output_step = decoder->output_step;
    u32 key = SAMPLE_KEY(bits, width);
    int produced;
    int source;
    int fraction;
    int remaining;
    u8 *in;
    int channel;
    int next;
    int previous;

    if (decoder->convert_bits && !sample_key_supported(key))
        return WMA_E_BROKEN_FRAME;
    prvInitGetSetFn(&get, &set, key);
    if (*count * output_step < decoder->output_phase) {
        decoder->output_phase -= *count * output_step;
        if (*count) {
            for (channel = 0; channel < channels; channel++)
                decoder->previous_samples[channel] = get(data, width, bits, (*count - 1) * channels + channel);
        }
        *count = 0;
        return 0;
    }
    produced = (*count * output_step - decoder->output_phase) / input_step;
    if (size < (produced + 1) * width * channels)
        return E_INVALIDARG;
    position = produced * input_step + decoder->output_phase;
    source = position / output_step;
    for (channel = 0; channel < channels; channel++)
        decoder->next_samples[channel] = get(data, width, bits, (*count - 1) * channels + channel);
    in = data + width * (source * channels);
    out = data + width * ((produced < source ? source : produced) * channels);
    shift = 0;
    if (source > produced)
        shift = source - produced;
    end = data + width * channels;
    fraction = position - source * output_step;
    while (in >= end) {
        for (channel = 0, remaining = fraction; channel < channels; channel++) {
            next = fraction ? get(in, width, bits, channel) : 0;
            previous = get(in, width, bits, -channels + channel);
            set((next * fraction + previous * (output_step - fraction)) / output_step, out, NULL, channel);
        }
        remaining -= input_step;
        fraction = remaining;
        if (fraction <= 0) {
            int step = (fraction - output_step + 1) / output_step;

            fraction -= step * output_step;
            in += width * (step * channels);
        }
        out += width * -channels;
    }
    if (decoder->output_phase > 0 && decoder->output_phase < output_step) {
        for (channel = 0; channel < channels; channel++) {
            next = get(data, width, bits, channel);
            previous = decoder->previous_samples[channel];
            set((next * fraction + previous * (output_step - fraction)) / output_step, out, NULL, channel);
        }
    }
    for (channel = 0; channel < channels; channel++)
        decoder->previous_samples[channel] = decoder->next_samples[channel];
    position += input_step - *count * output_step;
    decoder->output_phase = position;
    if (shift)
        memcpy(data, data + width * (shift * channels), (produced + 1) * channels * width);
    *count = produced + 1;
    return 0;
}
