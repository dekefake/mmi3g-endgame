#include "aac_transform.h"

void aac_pre_twiddle(const int *in, const int *end, int *out, const short *twiddle, int count, int shift)
{
    int i;
    int a;
    int b;
    int c;
    int d;
    int w;
    int x;
    int y;
    int z;
    short p;
    short q;
    short r;
    short s;

    for (i = 0; i < count; i++) {
        w = in[0];
        q = twiddle[1];
        y = end[0];
        r = twiddle[2];
        z = end[-2];
        x = in[2];
        p = twiddle[0];
        s = twiddle[3];
        c = -_sadd(_mpylir(s, z), _mpylir(q, x));
        out[2] = _sshvr(c, shift);
        a = -_sadd(_mpylir(p, w), _mpylir(r, y));
        out[0] = _sshvr(a, shift);
        b = -_ssub(_mpylir(p, y), _mpylir(r, w));
        out[1] = _sshvr(b, shift);
        d = -_ssub(_mpylir(q, z), _mpylir(s, x));
        out[3] = _sshvr(d, shift);
        out += 4;
        in += 4;
        twiddle += 4;
        end -= 4;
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

void aac_post_twiddle(int *restrict out, const int *restrict in, const short *restrict twiddle, int count)
{
    int *restrict end;
    int i;
    int a;
    int b;
    int c;
    int d;
    int w;
    int x;
    int y;
    int z;
    short p;
    short q;
    short r;
    short s;

    end = out + count;
#pragma MUST_ITERATE(32,,32)
    for (i = 0; i < count; i += 4) {
        r = twiddle[2];
        p = twiddle[0];
        x = in[1];
        w = in[0];
        b = _ssub(_mpylir(p, w), _mpylir(r, x));
        a = _sadd(_mpylir(p, x), _mpylir(r, w));
        y = in[2];
        z = in[3];
        q = twiddle[1];
        s = twiddle[3];
        d = _ssub(_mpylir(s, y), _mpylir(q, z));
        c = _sadd(_mpylir(q, y), _mpylir(s, z));
        end[-i - 1] = -b;
        end[-i - 3] = -d;
        out[i] = -a;
        out[i + 2] = -c;
        in += 4;
        twiddle += 4;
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
