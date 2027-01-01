#include "aac_filterbank.h"

#define AAC_FLAT_LINES 448

void aac_round_samples(short *out, const int *in, int shift, int count)
{
    int i;
    int value;

    for (i = 0; i < count; i++) {
        value = _sadd(_sshvl(in[i], shift), 0x8000);
        out[i] = value >> 16;
    }
}

int aac_read_long_spectrum(AacBitBuffer *buffer, AacChannel *channel, const AacTables *tables)
{
    AacIcsInfo *ics;
    int band;
    AacHuffmanReader reader;
    int max_sfb;
    short *coefficients;
    int codebook;
    int *spectrum;
    char *codebooks;
    short *scale_factors;
    int *zero;
    const short *offsets;
    int first;
    int i;

    ics = &channel->ics;
    codebooks = channel->codebooks;
    scale_factors = channel->scale_factors;
    offsets = tables->long_offsets[ics->sampling_rate_index];
    spectrum = channel->spectrum;
    coefficients = (short *)channel->spectrum + AAC_FRAME_LINES;
    zero = (int *)coefficients;
#pragma UNROLL(16)
    for (i = 0; i < AAC_FRAME_LINES / 2; i++) {
        zero[i] = 0;
    }
    max_sfb = ics->max_sfb;
    reader.bits_left = buffer->bits_left;
    reader.position = 7 - buffer->read_position;
    reader.next = buffer->read_next;
    band = 0;
    while (band < max_sfb) {
        codebook = *codebooks;
        first = band;
        while (band < max_sfb && *codebooks == codebook) {
            band++;
            codebooks++;
        }
        if (codebook > AAC_ZERO_CODEBOOK && codebook < AAC_NOISE_CODEBOOK) {
            if (aac_huffman_decode(&reader, &tables->section->codebooks[codebook], coefficients, offsets, first, band, 1, tables)) {
                return AAC_ERROR_HUFFMAN;
            }
        }
    }
    buffer->bits_left = reader.bits_left;
    buffer->read_next = (unsigned char *)reader.next;
    buffer->read_position = 7 - reader.position;
    aac_pulse_apply(&channel->pulse, offsets, coefficients);
    aac_dequantize(spectrum, coefficients, AAC_FRAME_LINES, (const int *)tables->decode->pow43_q17);
    aac_scale_spectrum(spectrum, scale_factors, max_sfb, offsets, tables);
    return 0;
}

int aac_read_long_sections(AacBitBuffer *buffer, AacChannel *channel)
{
    int length;
    int end;
    int sfb_count;
    char *codebooks;
    int codebook;
    int band;
    int increment;
    int max_sfb;

    codebooks = channel->codebooks;
    max_sfb = channel->ics.max_sfb;
    sfb_count = channel->ics.sfb_count;
    band = 0;
    while (band < max_sfb) {
        codebook = aac_get_bits(buffer, 4);
        length = 0;
        increment = aac_get_bits(buffer, 5);
        while (increment == 31) {
            length += 31;
            increment = aac_get_bits(buffer, 5);
        }
        length += increment;
        end = band + length;
        if (end > max_sfb) {
            return AAC_ERROR_MAX_SFB;
        }
        if (codebook == AAC_RESERVED_CODEBOOK) {
            return AAC_ERROR_CODEBOOK;
        }
        for (; band < end; band++) {
            *codebooks++ = codebook;
        }
    }
    for (; band < sfb_count; band++) {
        *codebooks++ = 0;
    }
    return 0;
}

void aac_read_long_scale_factors(AacBitBuffer *buffer, AacChannel *channel, short global_gain, const AacTables *tables)
{
    const AacCodebookInfo *codebook;
    char *codebooks;
    short *scale_factors;
    short gain;
    short position;
    int bands;
    int band;
    int delta;

    codebook = &tables->section->codebooks[12];
    codebooks = channel->codebooks;
    scale_factors = channel->scale_factors;
    bands = channel->ics.max_sfb;
    gain = global_gain;
    position = 0;
    for (band = 0; band < bands; band++) {
        switch (*codebooks++) {
        case AAC_ZERO_CODEBOOK:
            *scale_factors++ = 0;
            break;
        default:
            *scale_factors++ = gain += aac_read_scale_factor(buffer, codebook, tables);
            break;
        case AAC_INTENSITY_OUT:
        case AAC_INTENSITY_IN:
            delta = aac_read_scale_factor(buffer, codebook, tables);
            position = delta + position;
            *scale_factors++ = -position;
            break;
        case AAC_NOISE_CODEBOOK:
            aac_noise_read(channel, buffer, codebook, global_gain, band, 0, tables);
            scale_factors++;
            break;
        }
    }
}

void aac_window_flat_stride(const int *in, short *out, short shift, short stride)
{
    int value;
    int i;

#pragma UNROLL(4)
    for (i = 0; i < AAC_FLAT_LINES; i++) {
        value = _sadd(_sshl(_sshvl(_ssub(0, in[AAC_FLAT_LINES - 1 - i]), shift), 1), 0x8000);
        out[i * stride] = value >> 16;
    }
}

void aac_window_flat(const int *in, short *out, int shift)
{
    int i;
    int value;

#pragma UNROLL(4)
    for (i = 0; i < AAC_FLAT_LINES; i++) {
        value = _sadd(_sshvl(_ssub(0, in[AAC_FLAT_LINES - 1 - i]), shift), 0x8000);
        out[i] = value >> 16;
    }
}

void aac_long_filterbank(AacChannelHistory *history, int *spectrum, short unused_shift, const AacIcsInfo *ics, short *out, short stride,
                         int *work, const AacTables *tables, int unused_option)
{
    short shift;
    AacWindowState *last;
    const short *long_window;
    short scale;
    short *overlap;
    const short *short_window;

    last = &history->last;
    long_window = history->long_windows[last->window_shape];
    short_window = history->short_windows[last->window_shape];
    overlap = history->last.overlap;
    aac_transform_long(spectrum, work, &scale, tables->filterbank->long_twiddle[0], tables->filterbank);
    shift = scale + 5;
    switch (ics->window_sequence) {
    case AAC_ONLY_LONG:
        switch (last->window_sequence) {
        case AAC_ONLY_LONG:
        case AAC_LONG_STOP:
            aac_window_overlap(spectrum, overlap, out, long_window, shift, 512, stride);
            break;
        case AAC_LONG_START:
        case AAC_EIGHT_SHORT:
            aac_overlap_short_to_long(spectrum, overlap, out, long_window, short_window, shift, stride);
            break;
        }
        aac_round_samples(overlap, spectrum, shift, 512);
        break;
    case AAC_LONG_START:
        switch (last->window_sequence) {
        case AAC_ONLY_LONG:
        case AAC_LONG_STOP:
            aac_window_overlap(spectrum, overlap, out, long_window, shift, 512, stride);
            break;
        case AAC_LONG_START:
        case AAC_EIGHT_SHORT:
            aac_overlap_short_to_long(spectrum, overlap, out, long_window, short_window, shift, stride);
            break;
        }
        aac_window_flat(spectrum + 64, overlap, shift);
        aac_round_samples(overlap + 448, spectrum, shift, 64);
        break;
    case AAC_LONG_STOP:
        switch (last->window_sequence) {
        case AAC_ONLY_LONG:
        case AAC_LONG_STOP:
            aac_overlap_long_to_stop(spectrum, overlap, out, long_window, short_window, shift, stride);
            break;
        case AAC_LONG_START:
        case AAC_EIGHT_SHORT:
            aac_interleave(out, overlap, 448, stride);
            aac_window_overlap(spectrum + 896, overlap + 448, out + 448 * stride, short_window, shift, 64, stride);
            aac_window_flat_stride(spectrum + 512, out + 576 * stride, shift, stride);
            break;
        }
        aac_round_samples(overlap, spectrum, shift, 512);
        break;
    }
    last->window_shape = ics->window_shape;
    last->window_sequence = ics->window_sequence;
}
