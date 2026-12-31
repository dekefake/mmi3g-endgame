#include "ac3_decode.h"

void ac3_imdct_fft(int blksw, int *restrict samples, short *exponent, int *restrict scratch, const Ac3Tables *tables)
{
    int *restrict first;
    int *restrict second;
    int *restrict real;
    int *restrict imaginary;
    int i;

    if (blksw == 0) {
        real = scratch;
        first = samples;
        imaginary = scratch + 1;
        second = samples + 128;
        for (i = 0; i < 128; i++) {
            *real = *first++;
            *imaginary = *second++;
            real += 2;
            imaginary += 2;
        }
        fn_807c9be0(tables->table.fft128_twiddles, 128, scratch, samples);
        second = samples;
        first = samples + 1;
        real = scratch;
        imaginary = scratch + 128;
        for (i = 0; i < 128; i++) {
            *real++ = *second;
            *imaginary++ = *first;
            second += 2;
            first += 2;
        }
    } else {
        real = scratch;
        first = samples;
        imaginary = scratch + 1;
        second = samples + 192;
        for (i = 0; i < 64; i++) {
            *real = *first++;
            *imaginary = *second++;
            real += 2;
            imaginary += 2;
        }
        fn_807c9be0(tables->table.fft64_twiddles, 64, scratch, scratch + 128);
        real = samples;
        first = scratch + 128;
        imaginary = samples + 192;
        second = scratch + 129;
        for (i = 0; i < 64; i++) {
            *real++ = *first;
            *imaginary++ = *second;
            first += 2;
            second += 2;
        }
        real = scratch;
        first = samples + 64;
        imaginary = scratch + 1;
        second = samples + 128;
        for (i = 0; i < 64; i++) {
            *real = *first++;
            *imaginary = *second++;
            real += 2;
            imaginary += 2;
        }
        fn_807c9be0(tables->table.fft64_twiddles, 64, scratch, scratch + 128);
        real = samples + 64;
        first = scratch + 128;
        imaginary = samples + 128;
        second = scratch + 129;
        for (i = 0; i < 64; i++) {
            *real++ = *first;
            *imaginary++ = *second;
            first += 2;
            second += 2;
        }
    }
}
