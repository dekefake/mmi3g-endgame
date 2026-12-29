#include "dtcp_auth.h"

void BN_rshift1(BIGNUM *r, const BIGNUM *a)
{
    BN_ULONG *ap, *rp, t, c;
    int i;

    if (BN_is_zero(a)) {
        bn_zero(r);
        return;
    }
    if (a != r) {
        r->top = a->top;
        r->neg = a->neg;
    }
    ap = a->d;
    rp = r->d;
    c = 0;
    for (i = a->top - 1; i >= 0; i--) {
        t = ap[i];
        rp[i] = (t >> 1) | c;
        c = t << 31;
    }
    if (r->d[r->top - 1] == 0) r->top--;
}

int BN_mod_sub_quick(BIGNUM *r, const BIGNUM *a, const BIGNUM *b, const BIGNUM *m)
{
    BN_sub(r, a, b);
    if (r->neg) BN_add(r, r, m);
    return 1;
}

int BN_mod_mul(unsigned int handle, BIGNUM *r, const BIGNUM *a, const BIGNUM *b, const BIGNUM *m, BN_CTX *ctx)
{
    BIGNUM *t;
    int ret = 0;

    BN_CTX_start(ctx);
    if ((t = BN_CTX_get(handle, ctx)) == 0) goto err;
    if (a == b) {
        if (!BN_sqr(handle, t, a, ctx)) goto err;
    } else {
        if (!BN_mul(handle, t, a, b, ctx)) goto err;
    }
    if (!BN_nnmod(handle, r, t, m, ctx)) goto err;
    ret = 1;
err:
    bn_ctx_end(ctx);
    return ret;
}

int BN_mod_add_quick(BIGNUM *r, const BIGNUM *a, const BIGNUM *b, const BIGNUM *m)
{
    BN_add(r, a, b);
    if (BN_ucmp(r, m) >= 0) BN_usub_in_place(r, m);
    return 1;
}

GAP_STUB(fn_8074c780, 3)
