#include "dtcp_auth.h"

void fn_80747680(void)
{
}

int ec_affine_dbl(int handle, ECAffinePoint *r, const ECAffinePoint *point, BN_CTX *ctx)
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

void fn_80747e70(void)
{
}

void fn_80748170(void)
{
}

int jacobian_get(int handle, ECJacobianPoint *point, BN_CTX *ctx)
{
    point->x = BN_CTX_get(handle, ctx);
    point->y = BN_CTX_get(handle, ctx);
    point->az4 = BN_CTX_get(handle, ctx);
    point->z = BN_CTX_get(handle, ctx);
    return point->z != 0;
}

void affine_to_jacobian(int handle, ECJacobianPoint *r, const ECAffinePoint *point)
{
    BIGNUM *z;

    BN_copy(r->x, point->x);
    BN_copy(r->y, point->y);
    BN_copy(r->az4, curves[handle].a);
    z = r->z;
    bn_set_word(z, 1);
}

int ec_jacobian_dbl(int handle, ECJacobianPoint *r, const ECJacobianPoint *point, BN_CTX *ctx)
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

void fn_807488f4(void)
{
}

int jacobian_to_affine(int handle, ECAffinePoint *r, const ECJacobianPoint *point, BN_CTX *ctx)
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

void fn_80749144(void)
{
}

int ec_mul_binary(int handle, ECAffinePoint *r, const BIGNUM *k, const ECAffinePoint *a, BN_CTX *point_ctx)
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

int ec_affine_mul(int handle, ECAffinePoint *r, const BIGNUM *k, const ECAffinePoint *point, BN_CTX *ctx)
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

void fn_80749aa8(void)
{
}
