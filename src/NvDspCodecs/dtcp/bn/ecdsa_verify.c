#include "ec.h"

int ecdsa_do_verify(unsigned int handle, const ECDSASig *sig, const ECAffinePoint *pub, const BIGNUM *m)
{
    BN_CTX *ctx, *ctx2;
    BIGNUM *w, *u1, *u2, *v;
    ECAffinePoint p1, p2, p3;
    int ret = 0;

    if (BN_cmp(sig->r, scalar_lower_bound[handle]) <= 0) goto end;
    if (BN_cmp(sig->s, scalar_lower_bound[handle]) <= 0) goto end;
    if (BN_cmp(sig->r, curves[handle].order) >= 0) goto end;
    if (BN_cmp(sig->s, curves[handle].order) >= 0) goto end;
    ctx = BN_CTX_new(handle);
    ctx2 = BN_CTX_new(handle);
    if (ctx2 == 0 || ctx == 0) {
        err_put(handle, 5, 505, 566, 0, 0);
        goto end;
    }
    BN_CTX_start(ctx2);
    w = BN_CTX_get(handle, ctx2);
    u1 = BN_CTX_get(handle, ctx2);
    u2 = BN_CTX_get(handle, ctx2);
    if (u2 == 0) {
        err_put(handle, 5, 505, 567, 0, 0);
        goto err;
    }
    if (!BN_mod_inverse(handle, w, sig->s, curves[handle].order, ctx)) {
        err_put(handle, 5, 505, 565, 0, 0);
        goto err;
    }
    BN_mod_mul_reciprocal(handle, u1, m, w, curves[handle].order_recp, ctx);
    BN_mod_mul_reciprocal(handle, u2, sig->r, w, curves[handle].order_recp, ctx);
    p1.x = BN_CTX_get(handle, ctx2);
    p1.y = BN_CTX_get(handle, ctx2);
    p2.x = BN_CTX_get(handle, ctx2);
    p2.y = BN_CTX_get(handle, ctx2);
    p3.x = BN_CTX_get(handle, ctx2);
    p3.y = BN_CTX_get(handle, ctx2);
    if (p3.y == 0) {
        err_put(handle, 5, 505, 567, 0, 0);
        goto err;
    }
    if (!ec_mul_base(handle, &p1, u1, ctx)) {
        err_put(handle, 5, 505, 562, 0, 0);
        goto err;
    }
    ec_mul(handle, &p2, u2, pub, ctx);
    if (!ec_affine_add(handle, &p3, &p1, &p2, ctx)) {
        err_put(handle, 5, 505, 561, 0, 0);
        goto err;
    }
    if (ec_affine_is_valid(&p3)) {
        v = BN_CTX_get(handle, ctx2);
        BN_div(handle, 0, v, p3.x, curves[handle].order, ctx);
        if (BN_cmp(v, sig->r) == 0) ret = 1;
    }
err:
    bn_ctx_end(ctx2);
    bn_ctx_free(ctx2);
    bn_ctx_free(ctx);
end:
    return ret;
}

int ecdsa_verify_words(unsigned int handle, const BN_ULONG *data, int len, const BN_ULONG *sig_words, const BN_ULONG *pub_words)
{
    ECDSASig sig = {0};
    ECAffinePoint pub = {0};
    BN_CTX *ctx;
    int ret = 0;
    BIGNUM *m;

    ctx = BN_CTX_new(handle);
    if (ctx == 0) {
        err_put(handle, 5, 505, 566, 0, 0);
    } else {
        BN_CTX_start(ctx);
        m = BN_CTX_get(handle, ctx);
        sig.r = BN_CTX_get(handle, ctx);
        sig.s = BN_CTX_get(handle, ctx);
        pub.x = BN_CTX_get(handle, ctx);
        pub.y = BN_CTX_get(handle, ctx);
        if (pub.y == 0) {
            err_put(handle, 5, 505, 567, 0, 0);
        } else {
            sig.r = bn_from_words_5(sig_words, sig.r);
            sig.s = bn_from_words_5(sig_words + 5, sig.s);
            pub.x = bn_from_words_5(pub_words, pub.x);
            pub.y = bn_from_words_5(pub_words + 5, pub.y);
            hash_to_bn(handle, m, data, len);
            ret = ecdsa_do_verify(handle, &sig, &pub, m);
        }
        bn_ctx_end(ctx);
        bn_ctx_free(ctx);
    }
    return ret;
}

int ecdh_compute_key(unsigned int handle, BN_ULONG *out, BufferSlot *k, const BN_ULONG *pub_words)
{
    BN_CTX *ctx;
    ECAffinePoint pub, shared;
    Words5 w;
    int ret = 0;

    ctx = BN_CTX_new(handle);
    if (ctx == 0) {
        err_put(handle, 5, 502, 566, 0, 0);
    } else {
        BN_CTX_start(ctx);
        pub.x = BN_CTX_get(handle, ctx);
        pub.y = BN_CTX_get(handle, ctx);
        shared.x = BN_CTX_get(handle, ctx);
        shared.y = BN_CTX_get(handle, ctx);
        if (shared.y == 0) {
            err_put(handle, 5, 502, 567, 0, 0);
        } else {
            bn_from_words_5(pub_words, pub.x);
            bn_from_words_5(pub_words + 5, pub.y);
            if (!ec_mul(handle, &shared, k->bn, &pub, ctx)) {
                err_put(handle, 5, 502, 562, 0, 0);
            } else {
                bn_to_words_5(shared.x, w.w);
                out[0] = w.w[2];
                out[1] = w.w[3];
                out[2] = w.w[4];
                ret = 1;
            }
        }
        bn_ctx_end(ctx);
        bn_ctx_free(ctx);
    }
    BN_clear(k->bn);
    bn_slot_release(k);
    return ret;
}
