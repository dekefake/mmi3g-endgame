#include "aac_basic_ops.h"

static inline int multiply(int value, short factor)
{
    int product = _mpylir(factor, value);

    return product - (product == (int)0x80000000);
}

void aac_overlap_short_to_long(const int *spectrum, const short *overlap, short *out, const short *window, const short *previous,
                               short shift, short stride)
{
    int i;
    int a;
    int b;

    for (i = 0; i < 448; i++) {
        a = multiply(spectrum[512 + i], window[i]);
        a = _sadd(_sshvl(a, shift), overlap[i] << 16);
        out[i * stride] = _sadd(_sshl(a, 1), 0x8000) >> 16;
        b = multiply(_ssub(0, spectrum[959 - i]), window[576 + i]);
        b = _sshvl(b, shift);
        out[(576 + i) * stride] = _sadd(_sshl(b, 1), 0x8000) >> 16;
    }
    for (i = 0; i < 64; i++) {
        a = multiply(spectrum[960 + i], window[448 + i]);
        a = _ssub(_sshvl(a, shift), _smpy(overlap[511 - i], previous[127 - i]));
        out[(448 + i) * stride] = _sadd(_sshl(a, 1), 0x8000) >> 16;
        b = multiply(_ssub(0, spectrum[1023 - i]), window[512 + i]);
        b = _ssub(_sshvl(b, shift), _smpy(overlap[448 + i], previous[63 - i]));
        out[(512 + i) * stride] = _sadd(_sshl(b, 1), 0x8000) >> 16;
    }
}

void aac_overlap_short_first_half(const int *spectrum, const short *overlap, short *out, const short *window, const short *previous,
                                  int shift, short stride)
{
    int i;
    int a;
    int b;
    int sum;

    for (i = 0; i < 64; i++) {
        a = multiply(spectrum[128 + i], window[i]);
        b = multiply(spectrum[-1 - i], window[127 - i]);
        sum = _ssub(_sshvl(a, shift), _sshvl(b, shift));
        sum = _ssub(sum, _smpy(overlap[i], previous[-1 - i]));
        out[i * stride] = _sadd(_sshl(sum, 1), 0x8000) >> 16;
    }
}

void aac_overlap_short_second_half(const int *spectrum, const short *overlap, short *out, const short *window, const short *previous,
                                   int shift, short stride)
{
    int i;
    int a;
    int b;
    int sum;

    for (i = 0; i < 64; i++) {
        a = multiply(spectrum[i], window[63 - i]);
        b = multiply(_ssub(0, spectrum[255 - i]), window[64 + i]);
        sum = _ssub(_sshvl(b, shift), _sshvl(a, shift));
        sum = _ssub(sum, _smpy(overlap[i], previous[-1 - i]));
        out[i * stride] = _sadd(_sshl(sum, 1), 0x8000) >> 16;
    }
}

void aac_overlap_long_to_eight_short(const int *spectrum, short *overlap, short *out, const short *window, const short *first_window,
                                     const short *previous, short shift, short stride)
{
    int i;
    int a;
    int b;

    for (i = 0; i < 448; i++) {
        a = _smpy(overlap[511 - i], negate16(previous[1023 - i]));
        out[i * stride] = _sadd(_sshl(a, 1), 0x8000) >> 16;
    }
    for (i = 0; i < 64; i++) {
        a = multiply(spectrum[64 + i], first_window[i]);
        a = _ssub(_sshvl(a, shift), _smpy(overlap[63 - i], previous[575 - i]));
        out[(448 + i) * stride] = _sadd(_sshl(a, 1), 0x8000) >> 16;
    }
    for (i = 0; i < 64; i++) {
        b = multiply(_ssub(0, spectrum[127 - i]), first_window[64 + i]);
        b = _ssub(_sshvl(b, shift), _smpy(overlap[i], previous[511 - i]));
        out[(512 + i) * stride] = _sadd(_sshl(b, 1), 0x8000) >> 16;
    }
    aac_overlap_short_first_half(spectrum + 64, overlap + 64, out + 576 * stride, window, previous + 448, shift, stride);
    aac_overlap_short_second_half(spectrum, overlap + 128, out + 640 * stride, window, previous + 384, shift, stride);
    aac_overlap_short_first_half(spectrum + 192, overlap + 192, out + 704 * stride, window, previous + 320, shift, stride);
    aac_overlap_short_second_half(spectrum + 128, overlap + 256, out + 768 * stride, window, previous + 256, shift, stride);
    aac_overlap_short_first_half(spectrum + 320, overlap + 320, out + 832 * stride, window, previous + 192, shift, stride);
    aac_overlap_short_second_half(spectrum + 256, overlap + 384, out + 896 * stride, window, previous + 128, shift, stride);
    aac_overlap_short_first_half(spectrum + 448, overlap + 448, out + 960 * stride, window, previous + 64, shift, stride);
    for (i = 0; i < 64; i++) {
        a = multiply(spectrum[384 + i], window[63 - i]);
        b = multiply(_ssub(0, spectrum[639 - i]), window[64 + i]);
        overlap[i] = _sadd(_sshvl(_ssub(b, a), shift), 0x8000) >> 16;
    }
}

void aac_overlap_long_to_stop(const int *spectrum, const short *overlap, short *out, const short *previous, const short *window,
                              short shift, short stride)
{
    int i;
    int a;
    int b;

    for (i = 0; i < 448; i++) {
        a = _smpy(overlap[511 - i], negate16(previous[1023 - i]));
        b = _ssub(_sshvl(_ssub(0, spectrum[959 - i]), shift), _smpy(overlap[64 + i], previous[447 - i]));
        out[i * stride] = _sadd(_sshl(a, 1), 0x8000) >> 16;
        out[(576 + i) * stride] = _sadd(_sshl(b, 1), 0x8000) >> 16;
    }
    for (i = 0; i < 64; i++) {
        a = multiply(spectrum[960 + i], window[i]);
        a = _ssub(_sshvl(a, shift), _smpy(overlap[63 - i], previous[575 - i]));
        out[(448 + i) * stride] = _sadd(_sshl(a, 1), 0x8000) >> 16;
        b = multiply(_ssub(0, spectrum[1023 - i]), window[64 + i]);
        b = _ssub(_sshvl(b, shift), _smpy(overlap[i], previous[511 - i]));
        out[(512 + i) * stride] = _sadd(_sshl(b, 1), 0x8000) >> 16;
    }
}
