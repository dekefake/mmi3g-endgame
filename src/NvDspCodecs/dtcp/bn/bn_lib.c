#include "dtcp_core.h"

BN_CTX *BN_CTX_new(unsigned int handle)
{
    int i;
    BN_CTX *ctx = 0;

    for (i = 0; i < BN_CTX_POOL; i++)
        if (ctx_pool[handle][i].flags == BN_CTX_FREE) {
            ctx_pool[handle][i].flags = 1;
            ctx = &ctx_pool[handle][i];
            break;
        }
    if (ctx) {
        ctx->tos = 0;
        ctx->depth = 0;
        ctx->too_many = 0;
        memset(ctx->bn[0].d, 0, 2048);
        for (i = 0; i < BN_CTX_NUM; i++) {
            ctx->bn[i].top = 0;
            ctx->bn[i].neg = 0;
        }
    }
    return ctx;
}

void err_put(unsigned int handle, int lib, int func, int reason, const char *file, int line)
{
    err_func[handle][err_top[handle]] = func;
    err_reason[handle][err_top[handle]] = reason;
    err_top[handle]++;
    if (err_top[handle] == ERR_NUM_ERRORS) err_top[handle] = 0;
}

void BN_CTX_start(BN_CTX *ctx)
{
    if (ctx->depth < BN_CTX_NUM_POS) ctx->pos[ctx->depth] = ctx->tos;
    ctx->depth++;
}

BIGNUM *BN_CTX_get(unsigned int handle, BN_CTX *ctx)
{
    if (ctx->tos >= BN_CTX_NUM) {
        if (!ctx->too_many) {
            err_put(handle, 3, 301, 367, 0, 0);
            ctx->too_many = 1;
        }
        return 0;
    }
    return &(ctx->bn[ctx->tos++]);
}

int BN_CTX_get_pair(unsigned int handle, BIGNUM **pair, BN_CTX *ctx)
{
    pair[0] = BN_CTX_get(handle, ctx);
    pair[1] = BN_CTX_get(handle, ctx);
    return pair[1] != 0;
}

BIGNUM *BN_bin2bn(const unsigned char *s, int len, BIGNUM *ret)
{
    unsigned int i, m;
    unsigned int n;
    BN_ULONG l;

    if (ret == 0) return 0;
    l = 0;
    n = len;
    if (n == 0) {
        ret->top = 0;
        return ret;
    }
    i = ((n - 1) / 4) + 1;
    m = ((n - 1) % 4);
    ret->top = i;
    ret->neg = 0;
    while (n-- > 0) {
        l = (l << 8L) | *(s++);
        if (m-- == 0) {
            ret->d[--i] = l;
            l = 0;
            m = 4 - 1;
        }
    }
    bn_fix_top(ret);
    return ret;
}

BIGNUM *bn_from_words_5(const BN_ULONG *w, BIGNUM *r)
{
    unsigned char b[20];

    b[0] = w[0] >> 24;
    b[1] = w[0] >> 16;
    b[2] = w[0] >> 8;
    b[3] = w[0];
    b[4] = w[1] >> 24;
    b[5] = w[1] >> 16;
    b[6] = w[1] >> 8;
    b[7] = w[1];
    b[8] = w[2] >> 24;
    b[9] = w[2] >> 16;
    b[10] = w[2] >> 8;
    b[11] = w[2];
    b[12] = w[3] >> 24;
    b[13] = w[3] >> 16;
    b[14] = w[3] >> 8;
    b[15] = w[3];
    b[16] = w[4] >> 24;
    b[17] = w[4] >> 16;
    b[18] = w[4] >> 8;
    b[19] = w[4];
    return BN_bin2bn(b, 20, r);
}

void BN_zero(BIGNUM *a)
{
    a->neg = 0;
    a->top = 0;
    a->d[0] = 0;
}

void BN_rshift_in_place(BIGNUM *r, unsigned int n)
{
    int i, j;
    unsigned int nw, lb, rb;
    BN_ULONG *t, *f;
    BN_ULONG l, tmp;

    nw = n / BN_BITS2;
    rb = n % BN_BITS2;
    if ((int)nw > r->top || r->top == 0) {
        r->neg = 0;
        r->top = 0;
        r->d[0] = 0;
        return;
    }
    if (n == 0) return;
    f = &(r->d[nw]);
    j = r->top - nw;
    t = r->d;
    r->top = j;
    if (rb == 0) {
        for (i = j + 1; i > 0; i--)
            *(t++) = *(f++);
    } else {
        lb = BN_BITS2 - rb;
        l = *(f++);
        for (i = 1; i < j; i++) {
            tmp = (l >> rb) & BN_MASK2;
            l = *(f++);
            *(t++) = (tmp | (l << lb)) & BN_MASK2;
        }
        *(t++) = (l >> rb) & BN_MASK2;
    }
    *t = 0;
    bn_fix_top(r);
}

void hash_to_bn(unsigned int handle, BIGNUM *r, const unsigned int *message, int length)
{
    Sha1Digest digest;

    sha1(&digest, message, length);
    BN_rshift_in_place(bn_from_words_5(digest.h, r), 160 - curves[handle].bits);
}

int BN_cmp(const BIGNUM *a, const BIGNUM *b)
{
    int i;
    int gt, lt;
    BN_ULONG t1, t2;

    if ((a == 0) || (b == 0)) {
        if (a != 0)
            return -1;
        else if (b != 0)
            return 1;
        else
            return 0;
    }
    if (a->neg != b->neg) {
        if (a->neg)
            return -1;
        else
            return 1;
    }
    if (a->neg == 0) {
        gt = 1;
        lt = -1;
    } else {
        gt = -1;
        lt = 1;
    }
    if (a->top > b->top) return gt;
    if (a->top < b->top) return lt;
    for (i = a->top - 1; i >= 0; i--) {
        t1 = a->d[i];
        t2 = b->d[i];
        if (t1 > t2) return gt;
        if (t1 < t2) return lt;
    }
    return 0;
}

void BN_set_word(BIGNUM *a, BN_ULONG w)
{
    a->neg = 0;
    a->top = 1;
    a->d[0] = w;
}

void BN_copy(BIGNUM *a, const BIGNUM *b)
{
    int i;
    BN_ULONG *A;
    const BN_ULONG *B;

    if (a == b) return;
    A = a->d;
    B = b->d;
    for (i = b->top >> 2; i > 0; i--, A += 4, B += 4) {
        BN_ULONG a0, a1, a2, a3;
        a0 = B[0];
        a1 = B[1];
        a2 = B[2];
        a3 = B[3];
        A[0] = a0;
        A[1] = a1;
        A[2] = a2;
        A[3] = a3;
    }
    switch (b->top & 3) {
        case 3: A[2] = B[2];
        case 2: A[1] = B[1];
        case 1: A[0] = B[0];
        case 0:;
    }
    a->top = b->top;
    if (a->top == 0) a->d[0] = 0;
    a->neg = b->neg;
}

void BN_CTX_end(BN_CTX *ctx)
{
    ctx->too_many = 0;
    ctx->depth--;
    ctx->tos = ctx->pos[ctx->depth];
}

int BN_num_bits(const BIGNUM *a)
{
    BN_ULONG l;
    int i;

    if (a->top == 0) return 0;
    l = a->d[a->top - 1];
    i = (a->top - 1) * BN_BITS2;
    return i + BN_num_bits_word(l);
}

void BN_lshift(BIGNUM *r, const BIGNUM *a, unsigned int n)
{
    int i;
    unsigned int nw, lb, rb;
    BN_ULONG *t, *f;
    BN_ULONG l;

    lb = n % BN_BITS2;
    nw = n / BN_BITS2;
    r->neg = a->neg;
    f = a->d;
    t = r->d;
    t[a->top + nw] = 0;
    if (lb == 0)
        for (i = a->top - 1; i >= 0; i--)
            t[nw + i] = f[i];
    else {
        rb = BN_BITS2 - lb;
        for (i = a->top - 1; i >= 0; i--) {
            l = f[i];
            t[nw + i + 1] |= (l >> rb) & BN_MASK2;
            t[nw + i] = (l << lb) & BN_MASK2;
        }
    }
    memset(t, 0, nw * sizeof(t[0]));
    r->top = a->top + nw + 1;
    bn_fix_top(r);
}

void BN_init(BIGNUM *a)
{
    memset(a, 0, sizeof(BIGNUM));
}

void BN_usub_in_place(BIGNUM *r, const BIGNUM *b)
{
    int max, min;
    register BN_ULONG t1, t2, *ap, *bp, *rp;
    int i, carry;

    max = r->top;
    min = b->top;
    rp = r->d;
    bp = b->d;
    ap = r->d;

    carry = 0;
    for (i = 0; i < min; i++) {
        t1 = *(ap++);
        t2 = *(bp++);
        if (carry) {
            carry = (t1 <= t2);
            t1 = (t1 - t2 - 1) & BN_MASK2;
        } else {
            carry = (t1 < t2);
            t1 = (t1 - t2) & BN_MASK2;
        }
        *(rp++) = t1 & BN_MASK2;
    }
    if (carry) {
        while (i < max) {
            i++;
            t1 = *(ap++);
            t2 = (t1 - 1) & BN_MASK2;
            *(rp++) = t2;
            if (t1 > t2) break;
        }
    }
    r->top = max;
    r->neg = 0;
    bn_fix_top(r);
}

void BN_rshift(BIGNUM *r, const BIGNUM *a, unsigned int n)
{
    int i, j;
    unsigned int nw, lb, rb;
    BN_ULONG *t, *f;
    BN_ULONG l, tmp;

    nw = n / BN_BITS2;
    rb = n % BN_BITS2;
    if ((int)nw > a->top || a->top == 0) {
        r->neg = 0;
        r->top = 0;
        r->d[0] = 0;
        return;
    }
    if (r != a)
        r->neg = a->neg;
    else if (n == 0)
        return;
    f = &(a->d[nw]);
    j = a->top - nw;
    t = r->d;
    r->top = j;
    if (rb == 0) {
        for (i = j + 1; i > 0; i--)
            *(t++) = *(f++);
    } else {
        lb = BN_BITS2 - rb;
        l = *(f++);
        for (i = 1; i < j; i++) {
            tmp = (l >> rb) & BN_MASK2;
            l = *(f++);
            *(t++) = (tmp | (l << lb)) & BN_MASK2;
        }
        *(t++) = (l >> rb) & BN_MASK2;
    }
    *t = 0;
    bn_fix_top(r);
}

int BN_div(unsigned int handle, BIGNUM *dv, BIGNUM *rm, const BIGNUM *num, const BIGNUM *divisor, BN_CTX *ctx)
{
    unsigned int norm_shift;
    int i, j, loop;
    BIGNUM *tmp, wnum, *snum, *sdiv, *res;
    BN_ULONG *resp, *wnump;
    BN_ULONG d0, d1;
    int num_n, div_n;

    if (BN_is_zero(divisor)) {
        err_put(handle, 3, 303, 363, 0, 0);
        return 0;
    }
    if (BN_ucmp(num, divisor) < 0) {
        if (rm != 0) BN_copy(rm, num);
        if (dv != 0) bn_zero(dv);
        return 1;
    }
    BN_CTX_start(ctx);
    tmp = BN_CTX_get(handle, ctx);
    snum = BN_CTX_get(handle, ctx);
    sdiv = BN_CTX_get(handle, ctx);
    if (dv == 0) res = BN_CTX_get(handle, ctx);
    else res = dv;
    if (sdiv == 0 || res == 0) goto err;
    tmp->neg = 0;
    norm_shift = BN_BITS2 - ((BN_num_bits(divisor)) % BN_BITS2);
    BN_lshift(sdiv, divisor, norm_shift);
    sdiv->neg = 0;
    norm_shift += BN_BITS2;
    BN_lshift(snum, num, norm_shift);
    snum->neg = 0;
    div_n = sdiv->top;
    num_n = snum->top;
    loop = num_n - div_n;
    memset(&wnum, 0, sizeof(BIGNUM));
    wnum.d = &(snum->d[loop]);
    wnum.top = div_n;
    wnum.dmax = snum->dmax + 1;
    d0 = sdiv->d[div_n - 1];
    d1 = (div_n == 1) ? 0 : sdiv->d[div_n - 2];
    wnump = &(snum->d[num_n - 1]);
    res->neg = (num->neg ^ divisor->neg);
    res->top = loop;
    resp = &(res->d[loop - 1]);
    if (BN_ucmp(&wnum, sdiv) >= 0) {
        BN_usub_in_place(&wnum, sdiv);
        *resp = 1;
        res->d[res->top - 1] = 1;
    } else {
        res->top--;
    }
    if (res->top == 0) res->neg = 0;
    resp--;
    for (i = loop - 1; i > 0; i--) {
        BN_ULONG q, l0;
        BN_ULONG n0, n1, rem = 0;

        n0 = wnump[0];
        n1 = wnump[-1];
        if (n0 == d0) {
            q = BN_MASK2;
        } else {
            BN_ULONG t2l, t2h, ql, qh;

            q = bn_div_words(n0, n1, d0);
            rem = (n1 - q * d0) & BN_MASK2;
            t2l = LBITS(d1);
            t2h = HBITS(d1);
            ql = LBITS(q);
            qh = HBITS(q);
            mul64(t2l, t2h, ql, qh);
            for (;;) {
                if ((t2h < rem) || ((t2h == rem) && (t2l <= wnump[-2]))) break;
                q--;
                rem += d0;
                if (rem < d0) break;
                if (t2l < d1) t2h--;
                t2l -= d1;
            }
        }
        l0 = bn_mul_words(tmp->d, sdiv->d, div_n, q);
        *(int *)&wnum.d -= sizeof(BN_ULONG);
        wnum.top++;
        tmp->d[div_n] = l0;
        for (j = div_n + 1; j > 0; j--)
            if (tmp->d[j - 1]) break;
        tmp->top = j;
        j = wnum.top;
        BN_sub(&wnum, &wnum, tmp);
        snum->top = snum->top + wnum.top - j;
        if (wnum.neg != 0) {
            q--;
            j = wnum.top;
            BN_add(&wnum, &wnum, sdiv);
            snum->top += wnum.top - j;
        }
        *(resp--) = q;
        wnump--;
    }
    if (rm != 0) {
        int neg = rm->neg;
        BN_rshift(rm, snum, norm_shift);
        if (!BN_is_zero(rm)) rm->neg = neg;
    }
    if (rm != 0 && rm->top > 0) rm->neg = num->neg;
    bn_ctx_end(ctx);
    return 1;
err:
    bn_ctx_end(ctx);
    return 0;
}
