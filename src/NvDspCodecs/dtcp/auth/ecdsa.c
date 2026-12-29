#include "dtcp_auth.h"

int ecdsa_sign(unsigned int handle, ECDSASig *sig, const BIGNUM *digest, const BIGNUM *k)
{
    BN_CTX *point_ctx, *ctx;
    BIGNUM *inverse, *t, *u;
    int ret = 0;
    ECAffinePoint point;

    point_ctx = BN_CTX_new(handle);
    ctx = BN_CTX_new(handle);
    if (ctx == 0 || point_ctx == 0) {
        err_put(handle, 5, 504, 566, 0, 0);
        goto end;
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
    bn_reset(sig->r);
    bn_reset(sig->s);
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
end:
    return ret;
}

int ecdsa_sign_with_nonce(unsigned int handle, const unsigned int *message, int length, const BN_ULONG *nonce, BN_ULONG *signature)
{
    BN_CTX *ctx;
    BIGNUM *digest, *k;
    int ret = 0;
    ECDSASig sig;

    ctx = BN_CTX_new(handle);
    if (ctx == 0) {
        err_put(handle, 5, 504, 566, 0, 0);
        return 0;
    }
    BN_CTX_start(ctx);
    k = BN_CTX_get(handle, ctx);
    digest = BN_CTX_get(handle, ctx);
    sig.r = BN_CTX_get(handle, ctx);
    sig.s = BN_CTX_get(handle, ctx);
    if (sig.s == 0) {
        err_put(handle, 5, 504, 567, 0, 0);
    } else {
        bn_from_words_5(nonce, k);
        hash_to_bn(handle, digest, message, length);
        ret = ecdsa_sign(handle, &sig, digest, k);
        bn_to_words_5(sig.r, signature);
        bn_to_words_5(sig.s, signature + 5);
    }
    bn_ctx_end(ctx);
    bn_ctx_free(ctx);
    return ret;
}

BufferSlot *ec_key_from_words(unsigned int handle, BN_ULONG *public_key, const BN_ULONG *k)
{
    BufferSlot *slot;
    BN_CTX *ctx;
    BIGNUM *n;
    int ret = 0;
    ECAffinePoint point;

    slot = allocate_slot(handle);
    if (slot == 0) {
        err_put(handle, 5, 503, 563, 0, 0);
        goto done;
    }
    ctx = BN_CTX_new(handle);
    if (ctx == 0) {
        err_put(handle, 5, 503, 566, 0, 0);
        goto end;
    }
    BN_CTX_start(ctx);
    point.x = BN_CTX_get(handle, ctx);
    point.y = BN_CTX_get(handle, ctx);
    n = BN_CTX_get(handle, ctx);
    if (n == 0) {
        err_put(handle, 5, 503, 567, 0, 0);
        goto err;
    }
    bn_from_words_5(k, n);
    BN_copy(slot->bn, n);
    if (!ec_mul_base(handle, &point, slot->bn, ctx)) {
        err_put(handle, 5, 503, 562, 0, 0);
        goto err;
    }
    bn_to_words_5(point.x, public_key);
    bn_to_words_5(point.y, public_key + 5);
    ret = 1;
err:
    bn_ctx_end(ctx);
    bn_ctx_free(ctx);
end:
    if (!ret) {
        bn_slot_release(slot);
        slot = 0;
    }
done:
    return slot;
}

int fn_8074a9ac(unsigned int handle, const BN_ULONG *a, const BN_ULONG *b, BN_ULONG *sum, BN_ULONG *twice)
{
    BN_CTX *point_ctx, *ctx;
    BIGNUM *n;
    int ret = 0;
    ECAffinePoint p, q, s, t;

    point_ctx = BN_CTX_new(handle);
    ctx = BN_CTX_new(handle);
    if (ctx == 0 || point_ctx == 0) {
        err_put(handle, 5, 506, 566, 0, 0);
        goto end;
    }
    BN_CTX_start(ctx);
    p.x = BN_CTX_get(handle, ctx);
    p.y = BN_CTX_get(handle, ctx);
    q.x = BN_CTX_get(handle, ctx);
    q.y = BN_CTX_get(handle, ctx);
    s.x = BN_CTX_get(handle, ctx);
    s.y = BN_CTX_get(handle, ctx);
    t.x = BN_CTX_get(handle, ctx);
    t.y = BN_CTX_get(handle, ctx);
    if (t.y == 0) {
        err_put(handle, 5, 506, 567, 0, 0);
        goto err;
    }
    bn_from_words_5(a, p.x);
    bn_from_words_5(a + 5, p.y);
    bn_from_words_5(b, q.x);
    bn_from_words_5(b + 5, q.y);
    ret = ec_affine_add(handle, &s, &p, &q, point_ctx);
    bn_to_words_5(s.x, sum);
    bn_to_words_5(s.y, sum + 5);
    n = BN_CTX_get(handle, ctx);
    if (n == 0) {
        err_put(handle, 5, 506, 567, 0, 0);
        goto err;
    }
    bn_set_word(n, 2);
    ret = ec_mul(handle, &t, n, &p, point_ctx);
    if (!ret) {
        err_put(handle, 5, 506, 562, 0, 0);
        goto err;
    }
    bn_to_words_5(t.x, twice);
    bn_to_words_5(t.y, twice + 5);
    ret = ec_affine_add(handle, &t, &p, &t, point_ctx);
    if (!ret) {
        err_put(handle, 5, 506, 561, 0, 0);
        goto err;
    }
    ec_affine_add(handle, &t, &p, &t, point_ctx);
    ec_affine_add(handle, &t, &p, &t, point_ctx);
    bn_set_word(n, 5);
    ret = fn_80747e70(handle, &s, &p, n, point_ctx);
err:
    bn_ctx_end(ctx);
    bn_ctx_free(ctx);
    bn_ctx_free(point_ctx);
end:
    return ret;
}

int ecdsa_sign_with_key(unsigned int handle, BN_ULONG *signature, const unsigned int *message, int length, const BN_ULONG *key, const BN_ULONG *nonce)
{
    BN_CTX *ctx;
    BIGNUM *digest, *saved, *k;
    int ret = 0;
    ECDSASig sig;

    ctx = BN_CTX_new(handle);
    if (ctx == 0) {
        err_put(handle, 5, 504, 566, 0, 0);
        return 0;
    }
    BN_CTX_start(ctx);
    k = BN_CTX_get(handle, ctx);
    digest = BN_CTX_get(handle, ctx);
    saved = BN_CTX_get(handle, ctx);
    sig.r = BN_CTX_get(handle, ctx);
    sig.s = BN_CTX_get(handle, ctx);
    if (sig.s == 0) {
        err_put(handle, 5, 504, 567, 0, 0);
    } else {
        BN_copy(saved, private_keys[handle].bn);
        bn_from_words_5(key, private_keys[handle].bn);
        if (nonce)
            bn_from_words_5(nonce, k);
        else
            random_bn(handle, k);
        hash_to_bn(handle, digest, message, length);
        ret = ecdsa_sign(handle, &sig, digest, k);
        BN_copy(private_keys[handle].bn, saved);
        bn_to_words_5(sig.r, signature);
        bn_to_words_5(sig.s, signature + 5);
    }
    bn_ctx_end(ctx);
    bn_ctx_free(ctx);
    return ret;
}

void fn_8074b114(void)
{
}

void gap_8074b4ac(void)
{
}
