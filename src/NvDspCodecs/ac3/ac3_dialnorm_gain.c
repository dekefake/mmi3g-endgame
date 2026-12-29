#include "ac3_decode.h"

void ac3_dialnorm_gain(int compression, int dialnorm, Ac3Headroom *state, Ac3Gain *gain, const Ac3OutputMode *output,
                       int channel, const Ac3Tables *tables)
{
    short exponent = (compression >> 27) + 1;
    int mantissa = _extu(compression, 4, 9) << 8 | 0x40000000;
    short shift;
    int headroom, m;

    if (output->unknown_3e) {
        m = tables->table.dialnorm_mant[dialnorm];
        exponent += tables->table.dialnorm_exp[dialnorm];
        if (m != 0x7fffffff)
            mantissa = _sadd(_mpyhir(m, mantissa), _mpyhslu(mantissa, m) >> 15);
    }
    mantissa = _mpylir(output->unknown_48, mantissa) * 2;
    shift = clamped_norm(mantissa, 32);
    mantissa <<= shift;
    exponent -= shift;
    if (mantissa == 0x40000000)
        headroom = (short)(state->headroom[channel] - exponent + 1);
    else
        headroom = (short)(state->headroom[channel] - exponent);
    if (headroom < 0)
        headroom = 0;
    else if (headroom > 3)
        headroom = 3;
    state->headroom[channel] = headroom;
    gain->exponent = exponent + headroom;
    gain->mantissa = mantissa;
}
