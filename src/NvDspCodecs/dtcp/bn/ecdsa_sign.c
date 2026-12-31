#include "ec.h"

BufferSlot *ec_generate_key(unsigned int handle, BN_ULONG *pub)
{
    BufferSlot *k;
    BN_CTX *ctx;
    ECAffinePoint p;
    int ok = 0;

    k = allocate_slot(handle);
    if (k == 0) {
        err_put(handle, 5, 503, 563, 0, 0);
    } else {
        ctx = BN_CTX_new(handle);
        if (ctx == 0) {
            err_put(handle, 5, 503, 566, 0, 0);
        } else {
            BN_CTX_start(ctx);
            p.x = BN_CTX_get(handle, ctx);
            p.y = BN_CTX_get(handle, ctx);
            if (p.y == 0) {
                err_put(handle, 5, 503, 567, 0, 0);
            } else {
                random_bn(handle, k->bn);
                if (!ec_mul_base(handle, &p, k->bn, ctx)) {
                    err_put(handle, 5, 503, 562, 0, 0);
                } else {
                    bn_to_words_5(p.x, pub);
                    bn_to_words_5(p.y, pub + 5);
                    ok = 1;
                }
            }
            bn_ctx_end(ctx);
            bn_ctx_free(ctx);
        }
        if (!ok) {
            bn_slot_release(k);
            k = 0;
        }
    }
    return k;
}

void fn_807410d4(unsigned int handle, unsigned int *w)
{
    *w = ((var_80814dc8[handle] << 8) | var_80814dd8[handle]) << 8;
}

int ecdsa_do_sign(unsigned int handle, ECDSASig *sig, const BIGNUM *m)
{
    BN_CTX *ctx;
    BN_CTX *ctx2;
    ECAffinePoint p;
    BIGNUM *k, *kinv, *t, *tmp;
    int ret = 0;

    ctx = BN_CTX_new(handle);
    ctx2 = BN_CTX_new(handle);
    if (ctx2 == 0 || ctx == 0) {
        err_put(handle, 5, 504, 566, 0, 0);
        goto end;
    }
    BN_CTX_start(ctx2);
    p.x = BN_CTX_get(handle, ctx2);
    p.y = BN_CTX_get(handle, ctx2);
    k = BN_CTX_get(handle, ctx2);
    kinv = BN_CTX_get(handle, ctx2);
    t = BN_CTX_get(handle, ctx2);
    tmp = BN_CTX_get(handle, ctx2);
    if (tmp == 0) {
        err_put(handle, 5, 504, 567, 0, 0);
        goto err;
    }
    bn_set_zero(sig->r);
    bn_set_zero(sig->s);
    while (BN_is_zero(sig->s)) {
        random_bn(handle, k);
        if (!ec_mul_base(handle, &p, k, ctx)) {
            err_put(handle, 5, 504, 562, 0, 0);
            ret = 0;
            goto err;
        }
        BN_div(handle, 0, sig->r, p.x, curves[handle].order, ctx);
        if (BN_is_zero(sig->r)) continue;
        if (!BN_mod_inverse(handle, kinv, k, curves[handle].order, ctx)) {
            err_put(handle, 5, 504, 565, 0, 0);
            ret = 0;
            goto err;
        }
        BN_mod_mul_reciprocal(handle, t, sig->r, private_keys[handle].bn, curves[handle].order_recp, ctx);
        BN_mod_add(handle, tmp, m, t, curves[handle].order, ctx);
        ret = BN_mod_mul_reciprocal(handle, sig->s, kinv, tmp, curves[handle].order_recp, ctx);
    }
err:
    bn_ctx_end(ctx2);
    bn_ctx_free(ctx2);
    bn_ctx_free(ctx);
end:
    return ret;
}

int ecdsa_sign_words(unsigned int handle, BN_ULONG *out, const BN_ULONG *digest, int len)
{
    BN_CTX *ctx;
    int ret = 0;
    BIGNUM *m;
    ECDSASig sig;

    ctx = BN_CTX_new(handle);
    if (ctx == 0) {
        err_put(handle, 5, 504, 566, 0, 0);
    } else {
        BN_CTX_start(ctx);
        m = BN_CTX_get(handle, ctx);
        sig.r = BN_CTX_get(handle, ctx);
        sig.s = BN_CTX_get(handle, ctx);
        if (sig.s == 0) {
            err_put(handle, 5, 504, 567, 0, 0);
        } else {
            hash_to_bn(handle, m, digest, len);
            ret = ecdsa_do_sign(handle, &sig, m);
            bn_to_words_5(sig.r, out);
            bn_to_words_5(sig.s, out + 5);
        }
        bn_ctx_end(ctx);
        bn_ctx_free(ctx);
    }
    return ret;
}
