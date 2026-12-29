#include "dtcp_auth.h"

int jacobian_get(int handle, Jacobian *point, BN_CTX *ctx)
{
    point->x = BN_CTX_get(handle, ctx);
    point->y = BN_CTX_get(handle, ctx);
    point->az4 = BN_CTX_get(handle, ctx);
    point->z = BN_CTX_get(handle, ctx);
    return point->z != 0;
}

void affine_to_jacobian(int handle, Jacobian *r, const Affine *point)
{
    BN_copy(r->x, point->x);
    BN_copy(r->y, point->y);
    BN_copy(r->az4, curves[handle].a);
    BN_set_word(r->z, 1);
}

int affine_is_zero(const Affine *point)
{
    return BN_is_zero(point->x) && BN_is_zero(point->y);
}

int jacobian_to_affine(int handle, Affine *r, const Jacobian *point, BN_CTX *ctx)
{
    BIGNUM *inverse, *square, *cube;
    int ret = 0;

    BN_CTX_start(ctx);
    inverse = BN_CTX_get(handle, ctx);
    square = BN_CTX_get(handle, ctx);
    cube = BN_CTX_get(handle, ctx);
    if (cube == 0) {
        BN_CTX_end(ctx);
        return 0;
    }
    if (!fn_807420f4(handle, inverse, point->z, curves[handle].p, ctx)) goto err;
    fn_8073eb28(handle, square, inverse, curves[handle].p, ctx);
    fn_8073fae8(handle, r->x, point->x, square, curves[handle].p_reciprocal, ctx);
    fn_8073fae8(handle, cube, inverse, square, curves[handle].p_reciprocal, ctx);
    ret = fn_8073fae8(handle, r->y, point->y, cube, curves[handle].p_reciprocal, ctx);
err:
    BN_CTX_end(ctx);
    return ret;
}
