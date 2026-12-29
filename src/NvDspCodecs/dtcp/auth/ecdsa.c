#include "dtcp_auth.h"

int ecdsa_sign(int handle, ECDSASig *sig, const BIGNUM *digest, const BIGNUM *k)
{
    BN_CTX *point_ctx, *ctx;
    ECAffinePoint point;
    BIGNUM *inverse, *t, *u, *bn;
    int ret = 0;

    point_ctx = BN_CTX_new(handle);
    ctx = BN_CTX_new(handle);
    if (point_ctx == 0 || ctx == 0) {
        err_put(handle, 5, 504, 566, 0, 0);
        return ret;
    }
    BN_CTX_start(ctx);
    point.x = BN_CTX_get(handle, ctx);
    point.y = BN_CTX_get(handle, ctx);
    inverse = BN_CTX_get(handle, ctx);
    t = BN_CTX_get(handle, ctx);
    u = BN_CTX_get(handle, ctx);
    if (u == 0) {
        err_put(handle, 5, 504, 567, 0, 0);
        goto err;
    }
    bn = sig->r;
    bn_zero(bn);
    bn = sig->s;
    bn_zero(bn);
    while (BN_is_zero(sig->s)) {
        if (!ec_mul_base(handle, &point, k, point_ctx)) {
            err_put(handle, 5, 504, 562, 0, 0);
            goto err;
        }
        BN_div(handle, 0, sig->r, point.x, curves[handle].order, point_ctx);
        if (BN_is_zero(sig->r)) continue;
        if (!BN_mod_inverse(handle, inverse, k, curves[handle].order, point_ctx)) {
            err_put(handle, 5, 504, 565, 0, 0);
            goto err;
        }
        BN_mod_mul_reciprocal(handle, t, sig->r, private_keys[handle].bn, curves[handle].order_recp, point_ctx);
        BN_mod_add(handle, u, digest, t, curves[handle].order, point_ctx);
        ret = BN_mod_mul_reciprocal(handle, sig->s, inverse, u, curves[handle].order_recp, point_ctx);
    }
err:
    bn_ctx_end(ctx);
    bn_ctx_free(ctx);
    bn_ctx_free(point_ctx);
    return ret;
}

void fn_8074a4dc(void)
{
}

void fn_8074a710(void)
{
}

void fn_8074a9ac(void)
{
}

void fn_8074ae54(void)
{
}

void fn_8074b114(void)
{
}

void fn_8074b4ac(void)
{
}
