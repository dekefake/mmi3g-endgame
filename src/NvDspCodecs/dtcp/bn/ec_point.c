#include "ec.h"

void BN_lshift1(BIGNUM *r, const BIGNUM *a)
{
    register BN_ULONG *ap, *rp, t, c;
    int i;

    if (r != a) {
        r->neg = a->neg;
        r->top = a->top;
    }
    ap = a->d;
    rp = r->d;
    c = 0;
    for (i = 0; i < a->top; i++) {
        t = *(ap++);
        *(rp++) = ((t << 1) | c) & BN_MASK2;
        c = (t & BN_TBIT) ? 1 : 0;
    }
    if (c) {
        *rp = 1;
        r->top++;
    }
}

int BN_mod_sub(int handle, BIGNUM *r, const BIGNUM *a, const BIGNUM *b, const BIGNUM *m, BN_CTX *ctx)
{
    BN_sub(r, a, b);
    return BN_nnmod(handle, r, r, m, ctx);
}

int ec_point_dbl(int handle, ECPoint *r, const ECPoint *a, BN_CTX *ctx)
{
    BIGNUM *t1, *t2, *t3, *t4, *t5, *t6;
    int ret = 0;

    if (BN_is_zero(a->y)) return 0;
    BN_CTX_start(ctx);
    t1 = BN_CTX_get(handle, ctx);
    t2 = BN_CTX_get(handle, ctx);
    t3 = BN_CTX_get(handle, ctx);
    t4 = BN_CTX_get(handle, ctx);
    t5 = BN_CTX_get(handle, ctx);
    t6 = BN_CTX_get(handle, ctx);
    if (t6 == 0) {
        BN_CTX_end(ctx);
        return 0;
    }
    BN_mod_sqr(handle, t5, a->x, curves[handle].p, ctx);
    BN_mul_word(t5, 3);
    BN_mod_sqr(handle, t6, a->z, curves[handle].p, ctx);
    BN_mod_sqr(handle, t1, t6, curves[handle].p, ctx);
    BN_mod_mul_reciprocal(handle, t6, t1, curves[handle].a, curves[handle].p_recp, ctx);
    BN_mod_add(handle, t1, t5, t6, curves[handle].p, ctx);
    BN_lshift1(t3, a->y);
    BN_mod_mul_reciprocal(handle, r->z, t3, a->z, curves[handle].p_recp, ctx);
    BN_mod_sqr(handle, t5, t3, curves[handle].p, ctx);
    BN_mod_mul_reciprocal(handle, t2, t5, a->x, curves[handle].p_recp, ctx);
    BN_mod_sqr(handle, t4, t5, curves[handle].p, ctx);
    BN_mod_mul_reciprocal(handle, t3, t4, curve_half[handle], curves[handle].p_recp, ctx);
    BN_mod_sqr(handle, t5, t1, curves[handle].p, ctx);
    BN_lshift1(t6, t2);
    BN_mod_sub(handle, t4, t5, t6, curves[handle].p, ctx);
    BN_mod_sub(handle, t5, t2, t4, curves[handle].p, ctx);
    BN_mod_mul_reciprocal(handle, t6, t5, t1, curves[handle].p_recp, ctx);
    ret = BN_mod_sub(handle, r->y, t6, t3, curves[handle].p, ctx);
    BN_copy(r->x, t4);
    BN_CTX_end(ctx);
    return ret;
}

int ec_point_is_infinity(const ECPoint *a)
{
    if (BN_is_zero(a->x) && BN_is_zero(a->y)) return 1;
    return 0;
}

int ec_point_add(int handle, ECPoint *r, const ECPoint *a, const ECPoint *b, BN_CTX *ctx)
{
    BIGNUM *t1, *t2, *t3, *t4, *t5, *t6, *t7, *t8, *t9, *t10;
    int ret = 0;

    if (ec_point_is_infinity(b)) {
        BN_copy(r->x, a->x);
        BN_copy(r->y, a->y);
        BN_copy(r->z, a->z);
        return 1;
    }
    if (ec_point_is_infinity(a)) {
        BN_copy(r->x, b->x);
        BN_copy(r->y, b->y);
        BN_copy(r->z, b->z);
        return 1;
    }
    if (BN_cmp(a->x, b->x) == 0) return 0;
    BN_CTX_start(ctx);
    t1 = BN_CTX_get(handle, ctx);
    t2 = BN_CTX_get(handle, ctx);
    t3 = BN_CTX_get(handle, ctx);
    t4 = BN_CTX_get(handle, ctx);
    t5 = BN_CTX_get(handle, ctx);
    t6 = BN_CTX_get(handle, ctx);
    t7 = BN_CTX_get(handle, ctx);
    t8 = BN_CTX_get(handle, ctx);
    t9 = BN_CTX_get(handle, ctx);
    t10 = BN_CTX_get(handle, ctx);
    if (t10 == 0) {
        BN_CTX_end(ctx);
        return 0;
    }
    BN_copy(t1, a->x);
    BN_copy(t3, a->y);
    BN_mod_sqr(handle, t10, a->z, curves[handle].p, ctx);
    BN_mod_mul_reciprocal(handle, t2, t10, b->x, curves[handle].p_recp, ctx);
    BN_mod_mul_reciprocal(handle, t6, t10, a->z, curves[handle].p_recp, ctx);
    BN_mod_mul_reciprocal(handle, t4, t6, b->y, curves[handle].p_recp, ctx);
    BN_mod_sub(handle, t6, t1, t2, curves[handle].p, ctx);
    BN_mod_add(handle, t7, t1, t2, curves[handle].p, ctx);
    BN_mod_sub(handle, t5, t3, t4, curves[handle].p, ctx);
    BN_mod_add(handle, t8, t3, t4, curves[handle].p, ctx);
    BN_mod_mul_reciprocal(handle, r->z, a->z, t6, curves[handle].p_recp, ctx);
    BN_mod_sqr(handle, t3, t5, curves[handle].p, ctx);
    BN_mod_sqr(handle, t10, t6, curves[handle].p, ctx);
    BN_mod_mul_reciprocal(handle, t4, t7, t10, curves[handle].p_recp, ctx);
    BN_mod_sub(handle, t9, t3, t4, curves[handle].p, ctx);
    BN_lshift1(t2, t9);
    BN_mod_sub(handle, t1, t4, t2, curves[handle].p, ctx);
    BN_mod_mul_reciprocal(handle, t2, t1, t5, curves[handle].p_recp, ctx);
    BN_mod_mul_reciprocal(handle, t3, t6, t10, curves[handle].p_recp, ctx);
    BN_mod_mul_reciprocal(handle, t4, t8, t3, curves[handle].p_recp, ctx);
    BN_mod_sub(handle, t3, t2, t4, curves[handle].p, ctx);
    ret = BN_mod_mul_reciprocal(handle, r->y, t3, curve_half[handle], curves[handle].p_recp, ctx);
    BN_copy(r->x, t9);
    BN_CTX_end(ctx);
    return ret;
}

int ec_point_to_affine(int handle, ECAffinePoint *r, const ECPoint *a, BN_CTX *ctx)
{
    BIGNUM *t1, *t2, *t3;
    int ret = 0;

    BN_CTX_start(ctx);
    t1 = BN_CTX_get(handle, ctx);
    t2 = BN_CTX_get(handle, ctx);
    t3 = BN_CTX_get(handle, ctx);
    if (t3 == 0) {
        BN_CTX_end(ctx);
        return 0;
    }
    if (!BN_mod_inverse(handle, t1, a->z, curves[handle].p, ctx)) goto err;
    BN_mod_sqr(handle, t2, t1, curves[handle].p, ctx);
    BN_mod_mul_reciprocal(handle, r->x, a->x, t2, curves[handle].p_recp, ctx);
    BN_mod_mul_reciprocal(handle, t3, t1, t2, curves[handle].p_recp, ctx);
    ret = BN_mod_mul_reciprocal(handle, r->y, a->y, t3, curves[handle].p_recp, ctx);
err:
    BN_CTX_end(ctx);
    return ret;
}

int ec_mul_base(int handle, ECAffinePoint *r, const BIGNUM *k, BN_CTX *ctx)
{
    ECPoint t;
    int ret;
    unsigned int i;
    int n;

    BN_CTX_start(ctx);
    t.x = BN_CTX_get(handle, ctx);
    t.y = BN_CTX_get(handle, ctx);
    t.z = BN_CTX_get(handle, ctx);
    ret = t.z ? 1 : 0;
    if (ret) {
        for (i = 32; i > 0; i--) {
            n = bn_comb_index(i - 1, k);
            if (n) {
                BN_copy(t.x, comb_points[handle][n].x);
                BN_copy(t.y, comb_points[handle][n].y);
                BN_copy(t.z, comb_points[handle][n].z);
                break;
            }
        }
        for (i--; i > 0; i--) {
            ret = ec_point_dbl(handle, &t, &t, ctx);
            if (!ret) break;
            n = bn_comb_index(i - 1, k);
            if (n) {
                ret = ec_point_add(handle, &t, &t, &comb_points[handle][n], ctx);
                if (!ret) break;
            }
        }
        ec_point_to_affine(handle, r, &t, ctx);
    }
    BN_CTX_end(ctx);
    return ret;
}

int BN_bn2bin(const BIGNUM *a, unsigned char *to)
{
    unsigned int n, i;
    BN_ULONG l;

    n = i = BN_num_bytes(a);
    while (i-- > 0) {
        l = a->d[i / BN_BYTES];
        *(to++) = (unsigned char)(l >> (8 * (i % BN_BYTES))) & 0xff;
    }
    return n;
}

void bn_to_words_5(const BIGNUM *a, BN_ULONG *w)
{
    unsigned char b[20] = {0};
    unsigned char *p = b;
    int i;

    BN_bn2bin(a, b + 20 - BN_num_bytes(a));
    for (i = 0; i < 5; i++) {
        w[i] = p[3] | (p[2] << 8) | (p[1] << 16) | (p[0] << 24);
        p += 4;
    }
}

void BN_CTX_free(BN_CTX *ctx)
{
    if (ctx) ctx->flags = 0x8000;
}

void bn_slot_free(BNSlot *slot)
{
    if (slot) slot->flags = 0x8000;
}

void fn_807410d4(int handle, unsigned int *w)
{
    *w = ((var_80814dc8[handle] << 8) | var_80814dd8[handle]) << 8;
}

int BN_nnmod(int handle, BIGNUM *r, const BIGNUM *m, const BIGNUM *d, BN_CTX *ctx)
{
    if (!BN_div(handle, 0, r, m, d, ctx)) return 0;
    if (!r->neg) return 1;
    (d->neg ? BN_sub : BN_add)(r, r, d);
    return 1;
}
