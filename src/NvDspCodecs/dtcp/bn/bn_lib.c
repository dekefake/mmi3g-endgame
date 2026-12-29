#include "dtcp_core.h"

int fn_8073b708(int handle, Exchange *exchange)
{
    fn_80746d44(handle, exchange->timers[0], exchange);
    return 5;
}

int fn_8073bef8(void)
{
    return 1;
}

void xor_words_3(BN_ULONG *r, const BN_ULONG *a, const BN_ULONG *b)
{
    r[0] = a[0] ^ b[0];
    r[1] = a[1] ^ b[1];
    r[2] = a[2] ^ b[2];
}

int fn_8073c220(int handle, Exchange *exchange)
{
    fn_80746d44(handle, exchange->timers[0], exchange);
    return 7;
}

void err_put(unsigned int handle, int lib, int func, int reason, const char *file, int line)
{
    err_func[handle][err_top[handle]] = func;
    err_reason[handle][err_top[handle]] = reason;
    err_top[handle]++;
    if (err_top[handle] == ERR_NUM_ERRORS) err_top[handle] = 0;
}

BIGNUM *BN_CTX_get(int handle, BN_CTX *ctx)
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

int BN_CTX_get_pair(int handle, BIGNUM **pair, BN_CTX *ctx)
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

void bn_from_words_5(const BN_ULONG *w, BIGNUM *r)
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
    BN_bin2bn(b, 20, r);
}

void BN_zero(BIGNUM *a)
{
    a->neg = 0;
    a->top = 0;
    a->d[0] = 0;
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

void BN_init(BIGNUM *a)
{
    memset(a, 0, sizeof(BIGNUM));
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
