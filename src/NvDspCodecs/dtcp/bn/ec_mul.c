#include "ec.h"

void ec_point_set_affine(ECPoint *r, const ECAffinePoint *a)
{
    BN_copy(r->x, a->x);
    BN_copy(r->y, a->y);
    bn_set_word(r->z, 1);
}

BN_ULONG BN_mod_word(const BIGNUM *a, BN_ULONG w)
{
    BN_ULONG ret = 0;
    int i;

    for (i = a->top - 1; i >= 0; i--) {
        ret = ((ret << BN_BITS4) | ((a->d[i] >> BN_BITS4) & BN_MASK2l)) % w;
        ret = ((ret << BN_BITS4) | (a->d[i] & BN_MASK2l)) % w;
    }
    return ret;
}

int ec_mul(unsigned int handle, ECAffinePoint *r, const BIGNUM *k, const ECAffinePoint *a, BN_CTX *point_ctx)
{
    signed char naf[161];
    BN_CTX *ctx;
    BIGNUM *n;
    ECPoint neg, sum, pos;
    int i = 0;
    int ret = 1;

    memcpy(naf, var_80859810, sizeof(naf));
    ctx = BN_CTX_new(handle);
    if (ctx == 0) {
        err_put(handle, 6, 611, 661, 0, 0);
        return 0;
    }
    BN_CTX_start(ctx);
    n = BN_CTX_get(handle, ctx);
    BN_copy(n, k);
    neg.x = BN_CTX_get(handle, ctx);
    neg.y = BN_CTX_get(handle, ctx);
    neg.z = BN_CTX_get(handle, ctx);
    sum.x = BN_CTX_get(handle, ctx);
    sum.y = BN_CTX_get(handle, ctx);
    sum.z = BN_CTX_get(handle, ctx);
    pos.x = BN_CTX_get(handle, ctx);
    pos.y = BN_CTX_get(handle, ctx);
    pos.z = BN_CTX_get(handle, ctx);
    if (pos.z == 0) {
        err_put(handle, 6, 611, 662, 0, 0);
        bn_ctx_end(ctx);
        bn_ctx_free(ctx);
        return 0;
    }
    ec_point_set_affine(&neg, a);
    neg.y->neg = !a->y->neg;
    while (!BN_is_zero(n)) {
        if (BN_is_odd(n)) {
            naf[i] = 2 - BN_mod_word(n, 4);
            if (naf[i] > 0)
                BN_sub_word(n, 1);
            else
                BN_add_word(n, 1);
        }
        BN_rshift1_in_place(n);
        i++;
    }
    ec_point_set_affine(&sum, a);
    ec_point_set_affine(&pos, a);
    for (i -= 2; i >= 0; i--) {
        ret = ec_point_dbl(handle, &sum, &sum, point_ctx);
        if (!ret) break;
        if (naf[i] == 1) {
            ret = ec_point_add(handle, &sum, &sum, &pos, point_ctx);
            if (!ret) break;
        } else if (naf[i] == -1) {
            ret = ec_point_add(handle, &sum, &sum, &neg, point_ctx);
            if (!ret) break;
        }
    }
    if (ret) ret = ec_point_to_affine(handle, r, &sum, ctx);
    bn_ctx_end(ctx);
    bn_ctx_free(ctx);
    return ret;
}

int ec_affine_is_infinity(const ECAffinePoint *a)
{
    if (BN_is_zero(a->x) && BN_is_zero(a->y)) return 1;
    return 0;
}

int ec_affine_add(unsigned int handle, ECAffinePoint *r, const ECAffinePoint *a, const ECAffinePoint *b, BN_CTX *ctx)
{
    BIGNUM *t1, *t2, *t3, *t4, *t5;
    int ret = 0;

    if (ec_affine_is_infinity(b)) {
        BN_copy(r->x, a->x);
        BN_copy(r->y, a->y);
        return 1;
    }
    if (ec_affine_is_infinity(a)) {
        BN_copy(r->x, b->x);
        BN_copy(r->y, b->y);
        return 1;
    }
    if (BN_cmp(a->x, b->x) == 0) return 0;
    BN_CTX_start(ctx);
    t1 = BN_CTX_get(handle, ctx);
    t2 = BN_CTX_get(handle, ctx);
    t3 = BN_CTX_get(handle, ctx);
    t4 = BN_CTX_get(handle, ctx);
    t5 = BN_CTX_get(handle, ctx);
    if (t5 == 0) {
        bn_ctx_end(ctx);
        return 0;
    }
    BN_mod_sub(handle, t4, b->y, a->y, curves[handle].p, ctx);
    BN_mod_sub(handle, t5, b->x, a->x, curves[handle].p, ctx);
    if (!BN_mod_inverse(handle, t5, t5, curves[handle].p, ctx)) goto err;
    BN_mod_mul_reciprocal(handle, t1, t4, t5, curves[handle].p_recp, ctx);
    BN_mod_sqr(handle, t4, t1, curves[handle].p, ctx);
    BN_mod_sub(handle, t5, t4, a->x, curves[handle].p, ctx);
    BN_mod_sub(handle, t2, t5, b->x, curves[handle].p, ctx);
    BN_mod_sub(handle, t4, a->x, t2, curves[handle].p, ctx);
    BN_mod_mul_reciprocal(handle, t5, t4, t1, curves[handle].p_recp, ctx);
    ret = BN_mod_sub(handle, t3, t5, a->y, curves[handle].p, ctx);
    BN_copy(r->x, t2);
    BN_copy(r->y, t3);
err:
    bn_ctx_end(ctx);
    return ret;
}

int ec_affine_is_valid(const ECAffinePoint *a)
{
    return a->x != 0 && a->y != 0 && !BN_is_zero(a->x) && !BN_is_zero(a->y);
}
