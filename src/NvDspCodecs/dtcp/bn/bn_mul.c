#include "dtcp_core.h"

BufferSlot *allocate_slot(unsigned int handle)
{
    int i;
    BufferSlot *slot = 0;

    for (i = 0; i < SLOTS; i++)
        if (slots[handle][i].flags == SLOT_FREE) {
            slots[handle][i].flags = 1;
            slot = &slots[handle][i];
            break;
        }
    if (slot) {
        slot->bn->top = 0;
        slot->bn->neg = 0;
    }
    return slot;
}

void random_bn(unsigned int handle, BIGNUM *k)
{
    Words5 random;
    int more = 1;

    while (more) {
        fn_80745934(handle, &random);
        bn_from_words_5(random.w, k);
        if (BN_cmp(k, scalar_lower_bound[handle]) > 0) {
            int bits = BN_num_bits(k);
            if (bits >= curves[handle].bits) BN_rshift_in_place(k, bits - curves[handle].bits + 1);
            more = 0;
        }
    }
}

int BN_is_bit_set(const BIGNUM *a, unsigned int n)
{
    unsigned int i, j;

    i = n / BN_BITS2;
    j = n % BN_BITS2;
    if (a->top <= i) return 0;
    return a->d[i] & (((BN_ULONG)1) << j);
}

int bn_comb_index(int n, const BIGNUM *a)
{
    int weights[5];
    unsigned int i;
    int index = 0;

    memcpy(weights, comb_weights, sizeof(weights));
    for (i = 0; i < 5; i++)
        index += BN_is_bit_set(a, n + i * BN_BITS2) ? weights[i] : 0;
    return index;
}

int BN_sqr(unsigned int handle, BIGNUM *r, const BIGNUM *a, BN_CTX *ctx)
{
    int max, al;
    int ret = 0;
    BIGNUM *tmp, *rr;

    al = a->top;
    if (al <= 0) {
        r->top = 0;
        return 1;
    }
    BN_CTX_start(ctx);
    rr = (a != r) ? r : BN_CTX_get(handle, ctx);
    tmp = BN_CTX_get(handle, ctx);
    if (tmp == 0) goto err;
    max = (al + al);
    bn_sqr_normal(rr->d, a->d, al, tmp->d);
    rr->top = max;
    rr->neg = 0;
    if ((max > 0) && (rr->d[max - 1] == 0)) rr->top--;
    if (rr != r) BN_copy(r, rr);
    ret = 1;
err:
    bn_ctx_end(ctx);
    return ret;
}

int BN_mod_sqr(unsigned int handle, BIGNUM *r, const BIGNUM *a, const BIGNUM *m, BN_CTX *ctx)
{
    if (!BN_sqr(handle, r, a, ctx)) return 0;
    return BN_div(handle, 0, r, r, m, ctx);
}

void BN_mul_word(BIGNUM *a, BN_ULONG w)
{
    BN_ULONG ll;

    if (a->top) {
        if (w == 0) {
            bn_zero(a);
        } else {
            ll = bn_mul_words(a->d, a->d, a->top, w);
            if (ll) a->d[a->top++] = ll;
        }
    }
}

int BN_mul(unsigned int handle, BIGNUM *r, const BIGNUM *a, const BIGNUM *b, BN_CTX *ctx)
{
    int top, al, bl;
    BIGNUM *rr;
    int ret = 0;

    al = a->top;
    bl = b->top;
    if ((al == 0) || (bl == 0)) {
        bn_zero(r);
        return 1;
    }
    top = al + bl;
    BN_CTX_start(ctx);
    if ((r == a) || (r == b)) {
        if ((rr = BN_CTX_get(handle, ctx)) == 0) goto err;
    } else {
        rr = r;
    }
    rr->neg = a->neg ^ b->neg;
    rr->top = top;
    if (al == 5) {
        if (bl == 5) {
            bn_mul_5(rr->d, a->d, b->d);
            goto end;
        }
    }
    bn_mul_normal(rr->d, a->d, al, b->d, bl);
end:
    bn_fix_top(rr);
    if (r != rr) BN_copy(r, rr);
    ret = 1;
err:
    bn_ctx_end(ctx);
    return ret;
}

void BN_clear(BIGNUM *a)
{
    if (a->d != 0) memset(a->d, 0, a->dmax * sizeof(a->d[0]));
    a->top = 0;
    a->neg = 0;
}

void BN_set_bit(BIGNUM *a, int n)
{
    unsigned int i, j;
    int end, k;

    i = n / BN_BITS2;
    j = n % BN_BITS2;
    if (a->top <= (int)i) {
        end = i + 1;
        for (k = a->top; k < end; k++) a->d[k] = 0;
        a->top = i + 1;
    }
    a->d[i] = (1 << j) | a->d[i];
}

int BN_reciprocal(unsigned int handle, BIGNUM *r, const BIGNUM *m, int len, BN_CTX *ctx)
{
    int ret = -1;
    BIGNUM *t;

    BN_CTX_start(ctx);
    if ((t = BN_CTX_get(handle, ctx)) == 0) goto err;
    BN_clear(t);
    bn_zero(t);
    BN_set_bit(t, len);
    if (!BN_div(handle, r, 0, t, m, ctx)) goto err;
    ret = len;
err:
    bn_ctx_end(ctx);
    return ret;
}

int BN_sub_word(BIGNUM *a, BN_ULONG w)
{
    int i;

    if (BN_is_zero(a) || a->neg) {
        a->neg = 0;
        i = BN_add_word(a, w);
        a->neg = 1;
        return i;
    }
    if ((a->top == 1) && (a->d[0] < w)) {
        a->d[0] = w - a->d[0];
        a->neg = 1;
        return 1;
    }
    i = 0;
    for (;;) {
        if (a->d[i] >= w) {
            a->d[i] -= w;
            break;
        } else {
            a->d[i] = (a->d[i] - w) & BN_MASK2;
            i++;
            w = 1;
        }
    }
    if ((a->d[i] == 0) && (i == (a->top - 1))) a->top--;
    return 1;
}

int BN_add_word(BIGNUM *a, BN_ULONG w)
{
    BN_ULONG l;
    int i;

    if (a->neg) {
        a->neg = 0;
        i = BN_sub_word(a, w);
        if (!BN_is_zero(a)) a->neg = !(a->neg);
        return i;
    }
    i = 0;
    for (;;) {
        if (i >= a->top)
            l = w;
        else
            l = (a->d[i] + (BN_ULONG)w) & BN_MASK2;
        a->d[i] = l;
        if (w > l)
            w = 1;
        else
            break;
        i++;
    }
    if (i >= a->top) a->top++;
    return 1;
}

int BN_div_recp(unsigned int handle, BIGNUM *dv, BIGNUM *rem, const BIGNUM *m, BN_RECP_CTX *recp, BN_CTX *ctx)
{
    int i, j, ret = 0;
    BIGNUM *a, *b, *d, *r;

    BN_CTX_start(ctx);
    a = BN_CTX_get(handle, ctx);
    b = BN_CTX_get(handle, ctx);
    if (dv != 0)
        d = dv;
    else
        d = BN_CTX_get(handle, ctx);
    if (rem != 0)
        r = rem;
    else
        r = BN_CTX_get(handle, ctx);
    if (b == 0 || d == 0 || r == 0) goto err;

    if (BN_ucmp(m, &(recp->N)) < 0) {
        bn_zero(d);
        BN_copy(r, m);
        bn_ctx_end(ctx);
        return 1;
    }

    i = BN_num_bits(m);
    j = recp->num_bits << 1;
    if (j > i) i = j;
    if (i != recp->shift) recp->shift = BN_reciprocal(handle, &(recp->Nr), &(recp->N), i, ctx);
    if (recp->shift == -1) goto err;

    BN_rshift(a, m, recp->num_bits);
    if (!BN_mul(handle, b, a, &(recp->Nr), ctx)) goto err;
    BN_rshift(d, b, i - recp->num_bits);
    d->neg = 0;
    if (!BN_mul(handle, b, &(recp->N), d, ctx)) goto err;
    BN_usub(r, m, b);
    r->neg = 0;

    j = 0;
    while (BN_ucmp(r, &(recp->N)) >= 0) {
        if (j++ > 2) {
            err_put(handle, 3, 305, 361, 0, 0);
            goto err;
        }
        BN_usub_in_place(r, &(recp->N));
        if (!BN_add_word(d, 1)) goto err;
    }

    r->neg = BN_is_zero(r) ? 0 : m->neg;
    d->neg = m->neg ^ recp->N.neg;
    ret = 1;
err:
    bn_ctx_end(ctx);
    return ret;
}

int BN_mod_mul_reciprocal(unsigned int handle, BIGNUM *r, const BIGNUM *x, const BIGNUM *y, BN_RECP_CTX *recp, BN_CTX *ctx)
{
    int ret = 0;
    BIGNUM *a;
    const BIGNUM *ca;

    BN_CTX_start(ctx);
    if ((a = BN_CTX_get(handle, ctx)) == 0) goto err;
    if (y != 0) {
        if (x == y) {
            if (!BN_sqr(handle, a, x, ctx)) goto err;
        } else {
            if (!BN_mul(handle, a, x, y, ctx)) goto err;
        }
        ca = a;
    } else {
        ca = x;
    }
    ret = BN_div_recp(handle, 0, r, ca, recp, ctx);
err:
    bn_ctx_end(ctx);
    return ret;
}

int BN_mod_add(unsigned int handle, BIGNUM *r, const BIGNUM *a, const BIGNUM *b, const BIGNUM *m, BN_CTX *ctx)
{
    BN_add(r, a, b);
    return BN_nnmod(handle, r, r, m, ctx);
}
