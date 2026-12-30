#include "aac_transform.h"

void aac_pre_twiddle(const int *in, const int *end, int *out, const short *twiddle, int count, int shift)
{
    int i;
    int real0, imag0, real1, imag1;
    short cos0, cos1, sin0, sin1;

    for (i = 0; i < count; i++) {
        cos0 = *twiddle++;
        cos1 = *twiddle++;
        sin0 = *twiddle++;
        sin1 = *twiddle++;
        real0 = *in;
        in += 2;
        imag0 = *end;
        end -= 2;
        *out++ = _sshvr(-_sadd(_mpylir(cos0, real0), _mpylir(sin0, imag0)), shift);
        *out++ = _sshvr(-_ssub(_mpylir(cos0, imag0), _mpylir(sin0, real0)), shift);
        real1 = *in;
        in += 2;
        imag1 = *end;
        end -= 2;
        *out++ = _sshvr(-_sadd(_mpylir(cos1, real1), _mpylir(sin1, imag1)), shift);
        *out++ = _sshvr(-_ssub(_mpylir(cos1, imag1), _mpylir(sin1, real1)), shift);
    }
}

void aac_twiddle_input(int *out, const int *in, int count, const short *twiddle, int shift)
{
    aac_pre_twiddle(in, in + count - 1, out, twiddle, count >> 2, shift);
}

void aac_shift(const int *in, int shift, int count, int *out)
{
    int i;

    if (shift < 0) {
        shift = (short)-shift;
        for (i = 0; i < count; i++) {
            out[i] = *in++ << shift;
        }
    } else {
        for (i = 0; i < count; i++) {
            out[i] = *in++ >> shift;
        }
    }
}

int aac_headroom(const int *restrict in, int *restrict out, int count)
{
    int c;
    int w;
    int y;
    int i;
    int z;
    int d;
    int b;
    int a;
    int x;

    d = 0;
    b = 0;
    c = 0;
    a = 0;
    for (i = 0; i < count >> 2; i++) {
        w = in[0];
        a |= _abs(w);
        out[4 * i] = w;
        x = in[1];
        b |= _abs(x);
        out[4 * i + 1] = x;
        y = in[2];
        c |= _abs(y);
        out[4 * i + 2] = y;
        z = in[3];
        d |= _abs(z);
        out[4 * i + 3] = z;
        in += 4;
    }
    a |= b;
    a |= c;
    a |= d;
    return _norm(a) - 1;
}

void aac_post_twiddle(int *out, const int *in, const short *twiddle, int count)
{
    int i;
    short cos0, cos1, sin0, sin1;
    int real0, imag0, real1, imag1;

#pragma MUST_ITERATE(32,,32)
    for (i = 0; i < count; i += 4) {
        cos0 = *twiddle++;
        cos1 = *twiddle++;
        sin0 = *twiddle++;
        sin1 = *twiddle++;
        real0 = in[i];
        imag0 = in[i + 1];
        real1 = in[i + 2];
        imag1 = in[i + 3];
        out[count - 1 - i] = -_ssub(_mpylir(sin0, real0), _mpylir(cos0, imag0));
        out[i] = -_sadd(_mpylir(cos0, real0), _mpylir(sin0, imag0));
        out[count - 3 - i] = -_ssub(_mpylir(sin1, real1), _mpylir(cos1, imag1));
        out[i + 2] = -_sadd(_mpylir(cos1, real1), _mpylir(sin1, imag1));
    }
}
void aac_transform_short(int *spectrum, int *work, short *shift, const short *twiddle, const AacFilterbankTables *tables, int headroom)
{
    aac_twiddle_input(spectrum, work, 128, twiddle, 6 - headroom);
    aac_fft(tables->fft64_twiddle_64[0][0], 64, spectrum, work);
    *shift = 6;
    aac_post_twiddle(spectrum, work, twiddle, 128);
}

void aac_transform_long(int *spectrum, int *work, short *shift, const short *twiddle, const AacFilterbankTables *tables)
{
    short scale;

    scale = 10 - aac_headroom(spectrum, work, 1024);
    aac_twiddle_input(spectrum, work, 1024, twiddle, scale);
    aac_fft(tables->fft512_twiddle_512[0][0], 512, spectrum, work);
    *shift = scale;
    aac_post_twiddle(spectrum, work, twiddle, 1024);
}
