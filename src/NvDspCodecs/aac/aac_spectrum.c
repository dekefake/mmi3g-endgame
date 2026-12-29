#include "aac_channel.h"

void aac_shift_samples(int *samples, int count, int shift)
{
    int i;
    _nassert(((int)samples & 7) == 0);
#pragma MUST_ITERATE(4)
    for (i = 0; i < count; i += 8) {
        samples[i] >>= shift;
        samples[i + 1] >>= shift;
        samples[i + 2] >>= shift;
        samples[i + 3] >>= shift;
        samples[i + 4] >>= shift;
        samples[i + 5] >>= shift;
        samples[i + 6] >>= shift;
        samples[i + 7] >>= shift;
    }
}

void aac_dequantize(int *out, const short *in, int count, const int *pow43)
{
    double second;
    int value;
    double first;
    int position;
    int i;
    int peak;
    int magnitude;
    const double *next;
    int fraction;
    int x;
    int peaks;
    short rest;
    int index;

    peaks = 0;
    next = (const double *)in;
    for (i = 0; i < 128; i++) {
        first = *next++;
        second = *next++;
        peaks = _max2(peaks, _abs2(_lo(first)));
        peaks = _max2(peaks, _abs2(_hi(first)));
        peaks = _max2(peaks, _abs2(_lo(second)));
        peaks = _max2(peaks, _abs2(_hi(second)));
    }
    peak = peaks >> 16 > (short)peaks ? peaks >> 16 : (short)peaks;
    if (peak < 512) {
        for (i = 0; i < count; i++) {
            x = *in++;
            if (x < 0) {
                *out++ = -(pow43[-x] >> 4);
            } else {
                *out++ = pow43[x] >> 4;
            }
        }
    } else {
        for (i = 0; i < count; i++) {
            x = *in++;
            magnitude = _abs(x);
            if (magnitude < 512) {
                value = pow43[magnitude] >> 4;
            } else {
                index = magnitude >> 4;
                position = magnitude << 11;
                fraction = position - (position & 0xffff8000);
                rest = 32767 - fraction;
                value = _mpylir(fraction, pow43[index + 1]) + _mpylir(rest, pow43[index]);
                value = _mpylir(20643, value) << 2;
            }
            if (x < 0) {
                value = -value;
            }
            *out++ = value;
        }
    }
}

void aac_scale_band(int scale_factor, int *spectrum, int count, const short *pow2_quarter)
{
    int i;
    int shift;
    int left;
    int mantissa;

    if (scale_factor < 12) {
        for (i = 0; i < count; i++) {
            spectrum[i] = 0;
        }
    } else {
        shift = 34 - (scale_factor >> 2);
        mantissa = pow2_quarter[scale_factor & 3];
        if (shift > 0) {
            for (i = 0; i < count; i++) {
                *spectrum = _mpylir(mantissa, *spectrum) >> shift;
                spectrum++;
            }
        } else {
            left = -shift;
            if (scale_factor >= 140) {
                for (i = 0; i < count; i++) {
                    *spectrum = _mpylir(mantissa, *spectrum << (left - 1)) << 1;
                    spectrum++;
                }
            } else {
                for (i = 0; i < count; i++) {
                    spectrum[i] = _mpylir(mantissa, spectrum[i]);
                }
            }
        }
    }
}

void aac_scale_spectrum(int *spectrum, const short *scale_factors, int bands, const short *offsets, const AacTables *tables)
{
    int band;
    const short *pow2_quarter;

    pow2_quarter = (const short *)tables->decode->pow2_quarter_q14;
    for (band = 0; band < bands; band++) {
        aac_scale_band(scale_factors[band], spectrum + offsets[band], offsets[band + 1] - offsets[band], pow2_quarter);
    }
}
