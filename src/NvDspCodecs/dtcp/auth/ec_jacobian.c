#include "dtcp_auth.h"

void fn_80747680(void)
{
}

int ec_affine_dbl(unsigned int handle, ECAffinePoint *r, const ECAffinePoint *point, BN_CTX *ctx)
{
    BIGNUM *slope, *x, *y, *t, *u;
    int ret;

    if (BN_is_zero(point->y)) return 0;
    BN_CTX_start(ctx);
    slope = BN_CTX_get(handle, ctx);
    x = BN_CTX_get(handle, ctx);
    y = BN_CTX_get(handle, ctx);
    t = BN_CTX_get(handle, ctx);
    u = BN_CTX_get(handle, ctx);
    if (u == 0) {
        bn_ctx_end(ctx);
        return 0;
    }
    BN_mod_sqr(handle, u, point->x, curves[handle].p, ctx);
    BN_mul_word(u, 3);
    BN_mod_add(handle, t, u, curves[handle].a, curves[handle].p, ctx);
    BN_lshift1(u, point->y);
    BN_mod_inverse(handle, u, u, curves[handle].p, ctx);
    BN_mod_mul_reciprocal(handle, slope, t, u, curves[handle].p_recp, ctx);
    BN_mod_sqr(handle, t, slope, curves[handle].p, ctx);
    BN_lshift1(u, point->x);
    BN_mod_sub(handle, x, t, u, curves[handle].p, ctx);
    BN_mod_sub(handle, t, point->x, x, curves[handle].p, ctx);
    BN_mod_mul_reciprocal(handle, u, t, slope, curves[handle].p_recp, ctx);
    ret = BN_mod_sub(handle, y, u, point->y, curves[handle].p, ctx);
    BN_copy(r->x, x);
    BN_copy(r->y, y);
    bn_ctx_end(ctx);
    return ret;
}

int fn_80747e70(unsigned int handle, ECAffinePoint *r, const ECAffinePoint *point, const BIGNUM *k, BN_CTX *point_ctx)
{
    ECAffinePoint twice, thrice;
    ECPoint single, dbl, sum;
    BIGNUM *five;
    int ret;
    BN_CTX *ctx;

    ctx = BN_CTX_new(handle);
    BN_CTX_start(ctx);
    twice.x = BN_CTX_get(handle, ctx);
    twice.y = BN_CTX_get(handle, ctx);
    thrice.x = BN_CTX_get(handle, ctx);
    thrice.y = BN_CTX_get(handle, ctx);
    ec_affine_dbl(handle, &twice, point, point_ctx);
    single.x = BN_CTX_get(handle, ctx);
    single.y = BN_CTX_get(handle, ctx);
    single.z = BN_CTX_get(handle, ctx);
    dbl.x = BN_CTX_get(handle, ctx);
    dbl.y = BN_CTX_get(handle, ctx);
    dbl.z = BN_CTX_get(handle, ctx);
    sum.x = BN_CTX_get(handle, ctx);
    sum.y = BN_CTX_get(handle, ctx);
    sum.z = BN_CTX_get(handle, ctx);
    five = BN_CTX_get(handle, ctx);
    ec_point_set_affine(&single, point);
    ec_point_dbl(handle, &dbl, &single, point_ctx);
    ec_point_to_affine(handle, &thrice, &dbl, point_ctx);
    ec_point_dbl(handle, &sum, &dbl, point_ctx);
    ec_point_add(handle, &dbl, &sum, &single, point_ctx);
    ec_point_to_affine(handle, &thrice, &dbl, point_ctx);
    bn_set_word(five, 5);
    ec_mul(handle, &twice, five, point, point_ctx);
    ret = ec_mul(handle, r, k, point, point_ctx);
    bn_ctx_end(ctx);
    bn_ctx_free(ctx);
    return ret;
}

int fn_80748170(unsigned int handle, BN_ULONG *r, const BN_ULONG *k, const BN_ULONG *point)
{
    BN_CTX *point_ctx, *ctx;
    BIGNUM *n;
    int ret;
    ECAffinePoint product, a;

    point_ctx = BN_CTX_new(handle);
    ctx = BN_CTX_new(handle);
    BN_CTX_start(ctx);
    product.x = BN_CTX_get(handle, ctx);
    product.y = BN_CTX_get(handle, ctx);
    n = BN_CTX_get(handle, ctx);
    bn_from_words_5(k, n);
    a.x = BN_CTX_get(handle, ctx);
    a.y = BN_CTX_get(handle, ctx);
    bn_from_words_5(point, a.x);
    bn_from_words_5(point + 5, a.y);
    ret = ec_mul(handle, &product, n, &a, point_ctx);
    bn_to_words_5(product.x, r);
    bn_to_words_5(product.y, r + 5);
    bn_ctx_free(point_ctx);
    bn_ctx_end(ctx);
    bn_ctx_free(ctx);
    return ret;
}

int jacobian_get(unsigned int handle, ECJacobianPoint *point, BN_CTX *ctx)
{
    point->x = BN_CTX_get(handle, ctx);
    point->y = BN_CTX_get(handle, ctx);
    point->az4 = BN_CTX_get(handle, ctx);
    point->z = BN_CTX_get(handle, ctx);
    return point->z != 0;
}

void affine_to_jacobian(unsigned int handle, ECJacobianPoint *r, const ECAffinePoint *point)
{
    BIGNUM *z;

    BN_copy(r->x, point->x);
    BN_copy(r->y, point->y);
    BN_copy(r->az4, curves[handle].a);
    z = r->z;
    bn_set_word(z, 1);
}

int ec_jacobian_dbl(unsigned int handle, ECJacobianPoint *r, const ECJacobianPoint *point, BN_CTX *ctx)
{
    BIGNUM *t1, *t2, *t3, *t4, *t5, *t6, *t7, *t8, *t9;
    int ret;

    if (BN_is_zero(point->y)) return 0;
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
    if (t9 == 0) {
        bn_ctx_end(ctx);
        return 0;
    }
    BN_lshift1(t3, point->y);
    BN_mod_sqr(handle, t8, t3, curves[handle].p, ctx);
    BN_mod_mul_reciprocal(handle, t2, t8, point->x, curves[handle].p_recp, ctx);
    BN_mod_sqr(handle, t6, t8, curves[handle].p, ctx);
    BN_mod_mul_reciprocal(handle, t4, t6, curve_half[handle], curves[handle].p_recp, ctx);
    BN_mod_sqr(handle, t8, point->x, curves[handle].p, ctx);
    BN_mul_word(t8, 3);
    BN_mod_add(handle, t1, t8, point->az4, curves[handle].p, ctx);
    BN_mod_sqr(handle, t8, t1, curves[handle].p, ctx);
    BN_lshift1(t5, t2);
    BN_mod_sub(handle, t3, t8, t5, curves[handle].p, ctx);
    BN_copy(r->x, t3);
    BN_mod_sub(handle, t8, t2, t3, curves[handle].p, ctx);
    BN_mod_mul_reciprocal(handle, t9, t8, t1, curves[handle].p_recp, ctx);
    BN_mod_sub(handle, r->y, t9, t4, curves[handle].p, ctx);
    BN_mod_mul_reciprocal(handle, t5, point->y, point->z, curves[handle].p_recp, ctx);
    BN_lshift1(r->z, t5);
    BN_lshift1(t5, t4);
    ret = BN_mod_mul_reciprocal(handle, r->az4, t5, point->az4, curves[handle].p_recp, ctx);
    bn_ctx_end(ctx);
    return ret;
}

int affine_is_zero(const ECAffinePoint *point)
{
    return BN_is_zero(point->x) && BN_is_zero(point->y);
}

int ec_jacobian_add(unsigned int handle, ECJacobianPoint *r, const ECJacobianPoint *a, const ECJacobianPoint *b, BN_CTX *ctx)
{
    BIGNUM *t1, *t2, *t3, *t4, *t5, *t6, *t7, *t8, *t9, *t10, *t11;
    int ret = 0;

    if (affine_is_zero((const ECAffinePoint *)b)) {
        BN_copy(r->x, a->x);
        BN_copy(r->y, a->y);
        BN_copy(r->z, a->z);
        BN_copy(r->az4, a->az4);
        return 1;
    }
    if (affine_is_zero((const ECAffinePoint *)a)) {
        BN_copy(r->x, b->x);
        BN_copy(r->y, b->y);
        BN_copy(r->z, b->z);
        BN_copy(r->az4, b->az4);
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
    t11 = BN_CTX_get(handle, ctx);
    if (t11 == 0) {
        bn_ctx_end(ctx);
        return 0;
    }
    BN_mod_sqr(handle, t11, b->z, curves[handle].p, ctx);
    BN_mod_mul_reciprocal(handle, t1, t11, a->x, curves[handle].p_recp, ctx);
    BN_mod_mul_reciprocal(handle, t6, t11, b->z, curves[handle].p_recp, ctx);
    BN_mod_mul_reciprocal(handle, t3, t6, a->y, curves[handle].p_recp, ctx);
    BN_mod_sqr(handle, t11, a->z, curves[handle].p, ctx);
    BN_mod_mul_reciprocal(handle, t2, t11, b->x, curves[handle].p_recp, ctx);
    BN_mod_mul_reciprocal(handle, t6, t11, a->z, curves[handle].p_recp, ctx);
    BN_mod_mul_reciprocal(handle, t4, t6, b->y, curves[handle].p_recp, ctx);
    BN_mod_sub(handle, t5, t1, t2, curves[handle].p, ctx);
    BN_mod_sub(handle, t6, t3, t4, curves[handle].p, ctx);
    BN_mod_sqr(handle, t4, t5, curves[handle].p, ctx);
    BN_mod_mul_reciprocal(handle, t2, t1, t4, curves[handle].p_recp, ctx);
    BN_lshift1(t11, t2);
    BN_mod_sqr(handle, t1, t6, curves[handle].p, ctx);
    BN_mod_sub(handle, t8, t1, t11, curves[handle].p, ctx);
    BN_mod_mul_reciprocal(handle, t9, t5, t4, curves[handle].p_recp, ctx);
    BN_mod_sub(handle, t7, t8, t9, curves[handle].p, ctx);
    BN_mod_sub(handle, t8, t2, t7, curves[handle].p, ctx);
    BN_mod_mul_reciprocal(handle, t4, t6, t8, curves[handle].p_recp, ctx);
    BN_mod_mul_reciprocal(handle, t2, t3, t9, curves[handle].p_recp, ctx);
    BN_mod_sub(handle, t8, t4, t2, curves[handle].p, ctx);
    BN_mod_mul_reciprocal(handle, t11, a->z, b->z, curves[handle].p_recp, ctx);
    ret = BN_mod_mul_reciprocal(handle, t9, t11, t5, curves[handle].p_recp, ctx);
    BN_copy(r->z, t9);
    BN_copy(r->x, t7);
    BN_copy(r->y, t8);
    BN_copy(r->az4, a->az4);
    bn_ctx_end(ctx);
    return ret;
}

int jacobian_to_affine(unsigned int handle, ECAffinePoint *r, const ECJacobianPoint *point, BN_CTX *ctx)
{
    BIGNUM *inverse, *square, *cube;
    int ret = 0;

    BN_CTX_start(ctx);
    inverse = BN_CTX_get(handle, ctx);
    square = BN_CTX_get(handle, ctx);
    cube = BN_CTX_get(handle, ctx);
    if (cube == 0) {
        bn_ctx_end(ctx);
        return 0;
    }
    if (!BN_mod_inverse(handle, inverse, point->z, curves[handle].p, ctx)) goto err;
    BN_mod_sqr(handle, square, inverse, curves[handle].p, ctx);
    BN_mod_mul_reciprocal(handle, r->x, point->x, square, curves[handle].p_recp, ctx);
    BN_mod_mul_reciprocal(handle, cube, inverse, square, curves[handle].p_recp, ctx);
    ret = BN_mod_mul_reciprocal(handle, r->y, point->y, cube, curves[handle].p_recp, ctx);
err:
    bn_ctx_end(ctx);
    return ret;
}

int ec_jacobian_mul(unsigned int handle, ECAffinePoint *r, const BIGNUM *k, const ECAffinePoint *point, BN_CTX *point_ctx)
{
    signed char naf[NAF_DIGITS];
    BN_CTX *ctx;
    BIGNUM *n;
    ECJacobianPoint neg, sum, pos;
    int i = 0;
    int ret = 1;

    memcpy(naf, var_808598b8, sizeof naf);
    ctx = BN_CTX_new(handle);
    if (ctx == 0) {
        err_put(handle, 6, 611, 661, 0, 0);
        return 0;
    }
    BN_CTX_start(ctx);
    n = BN_CTX_get(handle, ctx);
    BN_copy(n, k);
    jacobian_get(handle, &neg, ctx);
    jacobian_get(handle, &sum, ctx);
    if (!jacobian_get(handle, &pos, ctx)) {
        err_put(handle, 6, 611, 662, 0, 0);
        bn_ctx_end(ctx);
        bn_ctx_free(ctx);
        return 0;
    }
    affine_to_jacobian(handle, &neg, point);
    neg.y->neg = !point->y->neg;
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
    affine_to_jacobian(handle, &sum, point);
    affine_to_jacobian(handle, &pos, point);
    for (i -= 2; i >= 0; i--) {
        ret = ec_jacobian_dbl(handle, &sum, &sum, point_ctx);
        if (!ret) break;
        if (naf[i] == 1) {
            ret = ec_jacobian_add(handle, &sum, &sum, &pos, point_ctx);
            if (!ret) break;
        } else if (naf[i] == -1) {
            ret = ec_jacobian_add(handle, &sum, &sum, &neg, point_ctx);
            if (!ret) break;
        }
    }
    if (ret) ret = jacobian_to_affine(handle, r, &sum, ctx);
    bn_ctx_end(ctx);
    bn_ctx_free(ctx);
    return ret;
}

int ec_mul_binary(unsigned int handle, ECAffinePoint *r, const BIGNUM *k, const ECAffinePoint *a, BN_CTX *point_ctx)
{
    BN_CTX *ctx;
    ECPoint sum, point;
    int i;
    int ret = 1;

    ctx = BN_CTX_new(handle);
    if (ctx == 0) {
        err_put(handle, 6, 611, 661, 0, 0);
        return 0;
    }
    BN_CTX_start(ctx);
    sum.x = BN_CTX_get(handle, ctx);
    sum.y = BN_CTX_get(handle, ctx);
    sum.z = BN_CTX_get(handle, ctx);
    point.x = BN_CTX_get(handle, ctx);
    point.y = BN_CTX_get(handle, ctx);
    point.z = BN_CTX_get(handle, ctx);
    if (point.z == 0) {
        err_put(handle, 6, 611, 662, 0, 0);
        bn_ctx_end(ctx);
        bn_ctx_free(ctx);
        return 0;
    }
    ec_point_set_affine(&sum, a);
    ec_point_set_affine(&point, a);
    for (i = BN_num_bits(k) - 2; i >= 0; i--) {
        ret = ec_point_dbl(handle, &sum, &sum, point_ctx);
        if (!ret) break;
        if (BN_is_bit_set(k, i)) {
            ret = ec_point_add(handle, &sum, &sum, &point, point_ctx);
            if (!ret) break;
        }
    }
    if (ret) ret = ec_point_to_affine(handle, r, &sum, ctx);
    bn_ctx_end(ctx);
    bn_ctx_free(ctx);
    return ret;
}

int ec_affine_mul(unsigned int handle, ECAffinePoint *r, const BIGNUM *k, const ECAffinePoint *point, BN_CTX *ctx)
{
    int i, ret = 1;

    BN_copy(r->x, point->x);
    BN_copy(r->y, point->y);
    for (i = BN_num_bits(k) - 2; i >= 0; i--) {
        ret = ec_affine_dbl(handle, r, r, ctx);
        if (!ret) break;
        if (BN_is_bit_set(k, i)) {
            ret = ec_affine_add(handle, r, r, point, ctx);
            if (!ret) break;
        }
    }
    return ret;
}

int ec_affine_mul_naf(unsigned int handle, ECAffinePoint *r, const BIGNUM *k, const ECAffinePoint *point, BN_CTX *point_ctx)
{
    signed char naf[NAF_DIGITS];
    BN_CTX *ctx;
    BIGNUM *n;
    ECAffinePoint neg;
    int i = 0;
    int ret = 1;

    memcpy(naf, var_80859768, sizeof naf);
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
    if (neg.y == 0) {
        err_put(handle, 6, 611, 662, 0, 0);
        bn_ctx_end(ctx);
        bn_ctx_free(ctx);
        return 0;
    }
    BN_copy(neg.x, point->x);
    BN_copy(neg.y, point->y);
    neg.y->neg = !point->y->neg;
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
    BN_copy(r->x, point->x);
    BN_copy(r->y, point->y);
    for (i -= 2; i >= 0; i--) {
        ret = ec_affine_dbl(handle, r, r, point_ctx);
        if (!ret) break;
        if (naf[i] == 1) {
            ret = ec_affine_add(handle, r, r, point, point_ctx);
            if (!ret) break;
        } else if (naf[i] == -1) {
            ret = ec_affine_add(handle, r, r, &neg, point_ctx);
            if (!ret) break;
        }
    }
    bn_ctx_end(ctx);
    bn_ctx_free(ctx);
    return ret;
}
