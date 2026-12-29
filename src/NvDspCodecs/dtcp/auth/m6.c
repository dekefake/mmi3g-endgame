#include "dtcp_auth.h"

void block_increment(Block *block)
{
    Block one, copy;

    one.w[0] = 0;
    one.w[1] = 1;
    copy = *block;
    bn_add_words_16(block->w, copy.w, one.w, 2);
}

unsigned int rotate_left_32(unsigned int x, int n)
{
    return _rotl(x, n);
}

void m6_round(Block *x, const int *rotations, BN_ULONG k, BN_ULONG s)
{
    BN_ULONG t, h, l;
    int a, b, c;

    l = x->w[0];
    a = rotations[0];
    b = rotations[1];
    c = rotations[2];
    h = x->w[1];
    x->w[1] = l;
    t = l + k;
    t += _rotl(t, a) + 1;
    t += _rotl(t, b);
    t ^= s;
    t += _rotl(t, c);
    x->w[0] = h + t;
}

void m6_block(Block *out, const Block *in, const Block *key)
{
    Block x;
    BN_ULONG k0, k1;
    int i;

    k0 = (key->w[0] << 8) | (key->w[1] >> 24);
    k1 = k0 + key->w[1];
    x = *in;
    for (i = 0; i < 10; i++) m6_round(&x, &var_80859960[i % 3], k0, k1);
    *out = x;
}

void m6_block_copy(Block *out, const Block *in, const Block *key)
{
    m6_block(out, in, key);
}
