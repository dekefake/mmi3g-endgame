#include "sha1.h"

static inline unsigned int rotate_left(unsigned int x, int n)
{
    return (x << n) | (x >> (32 - n));
}

static inline unsigned int round_function(int t, unsigned int b, unsigned int c, unsigned int d)
{
    unsigned int f;

    if (t < 20) f = (d ^ (b & (c ^ d))) + 0x5a827999;
    else if (t < 40) f = (b ^ c ^ d) + 0x6ed9eba1;
    else if (t < 60) f = ((b & c) | (d & (b | c))) + 0x8f1bbcdc;
    else f = (b ^ c ^ d) + 0xca62c1d6;
    return f;
}

void sha1_block(unsigned int *h, unsigned int *w)
{
    int i;
    unsigned int a, b, c, d, e, t;

    _nassert(((int)w & 7) == 0);
    for (i = 16; i < 80; i++) w[i] = rotate_left(w[i - 3] ^ w[i - 8] ^ w[i - 14] ^ w[i - 16], 1);
    a = h[0];
    b = h[1];
    c = h[2];
    d = h[3];
    e = h[4];
    for (i = 0; i < 80; i++) {
        t = rotate_left(a, 5) + round_function(i, b, c, d) + e + w[i];
        e = d;
        d = c;
        c = rotate_left(b, 30);
        b = a;
        a = t;
    }
    h[0] += a;
    h[1] += b;
    h[2] += c;
    h[3] += d;
    h[4] += e;
}

void sha1(Sha1Digest *digest, const unsigned int *message, int length)
{
    int done = 0;
    int padded = 0;
    int i, j;
    unsigned int x;
    int left = length;
    unsigned int w[80];
    Sha1Digest init = sha1_init;

    *digest = init;
    do {
        if (left >= 64) {
            for (j = 0; j < 16; j++) w[j] = *message++;
            left = left - 64;
        } else {
            j = 0;
            for (i = left; i >= 4; i -= 4) w[j++] = *message++;
            if (!padded) {
                i = left % 4;
                if (i) {
                    x = *message++ & (0xffffff00u << (24 - 8 * i));
                    w[j] = x | (0x80000000 >> 8 * i);
                } else {
                    w[j] = 0x80000000;
                }
                j++;
                padded = 1;
            }
            while (j < 16) w[j++] = 0;
            if (left < 56) {
                w[15] = length * 8;
                done = 1;
            }
            left = 0;
        }
        sha1_block(digest->h, w);
    } while (!done);
}
