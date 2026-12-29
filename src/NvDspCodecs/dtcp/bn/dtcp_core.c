#include "dtcp_core.h"

#define mul64(l, h, bl, bh) \
    { \
        BN_ULONG m, m1, lt, ht; \
        lt = l; \
        ht = h; \
        m = (bh) * (lt); \
        lt = (bl) * (lt); \
        m1 = (bl) * (ht); \
        ht = (bh) * (ht); \
        m = (m + m1) & BN_MASK2; \
        if (m < m1) ht += L2HBITS((BN_ULONG)1); \
        ht += HBITS(m); \
        m1 = L2HBITS(m); \
        lt = (lt + m1) & BN_MASK2; \
        if (lt < m1) ht++; \
        (l) = lt; \
        (h) = ht; \
    }

#define sqr64(lo, ho, in) \
    { \
        BN_ULONG l, h, m; \
        h = (in); \
        l = LBITS(h); \
        h = HBITS(h); \
        m = (l) * (h); \
        l *= l; \
        h *= h; \
        h += (m & BN_MASK2h1) >> (BN_BITS4 - 1); \
        m = (m & BN_MASK2l) << (BN_BITS4 + 1); \
        l = (l + m) & BN_MASK2; \
        if (l < m) h++; \
        (lo) = l; \
        (ho) = h; \
    }

#define mul_add(r, a, bl, bh, c) \
    { \
        BN_ULONG l, h; \
        h = (a); \
        l = LBITS(h); \
        h = HBITS(h); \
        mul64(l, h, (bl), (bh)); \
        l = (l + (c)) & BN_MASK2; \
        if (l < (c)) h++; \
        (c) = (r); \
        l = (l + (c)) & BN_MASK2; \
        if (l < (c)) h++; \
        (c) = h & BN_MASK2; \
        (r) = l; \
    }

#define mul(r, a, bl, bh, c) \
    { \
        BN_ULONG l, h; \
        h = (a); \
        l = LBITS(h); \
        h = HBITS(h); \
        mul64(l, h, (bl), (bh)); \
        l += (c); \
        if ((l & BN_MASK2) < (c)) h++; \
        (c) = h & BN_MASK2; \
        (r) = l & BN_MASK2; \
    }

static inline BN_ULONG bn_mul_add_words(BN_ULONG *rp, const BN_ULONG *ap, int num, BN_ULONG w)
{
    BN_ULONG c = 0;
    BN_ULONG bl, bh;
    int i;

    bl = LBITS(w);
    bh = HBITS(w);
    for (i = 0; i < num; i++)
        mul_add(rp[i], ap[i], bl, bh, c);
    return c;
}

static inline BN_ULONG bn_mul_words(BN_ULONG *rp, const BN_ULONG *ap, int num, BN_ULONG w)
{
    BN_ULONG c = 0;
    BN_ULONG bl, bh;
    int i;

    bl = LBITS(w);
    bh = HBITS(w);
    for (i = 0; i < num; i++)
        mul(rp[i], ap[i], bl, bh, c);
    return c;
}

BN_ULONG bn_sub_words(BN_ULONG *r, const BN_ULONG *a, const BN_ULONG *b, unsigned int n)
{
    BN_ULONG t1, t2;
    int c = 0;
    int i;

    for (i = 0; i < n; i++) {
        t1 = a[i];
        t2 = b[i];
        r[i] = t1 - t2 - c;
        c = t1 < t2;
    }
    return c;
}

void bn_sqr_words(BN_ULONG *r, const BN_ULONG *a, int n)
{
    int i;

    if (n <= 0) return;
    for (i = 0; i < n; i++)
        sqr64(r[2 * i], r[2 * i + 1], a[i]);
}

BN_ULONG bn_add_words(BN_ULONG *r, const BN_ULONG *a, const BN_ULONG *b, int n)
{
    BN_ULONG c, l, t;
    int i;

    if (n <= 0) return 0;
    c = 0;
    for (i = 0; i < n; i++) {
        t = a[i];
        t = t + c;
        c = t < c;
        l = t + b[i];
        c += l < t;
        r[i] = l;
    }
    return c;
}

void bn_sqr_normal(BN_ULONG *r, const BN_ULONG *a, int n, BN_ULONG *tmp)
{
    int i, j, max;
    const BN_ULONG *ap;
    BN_ULONG *rp;

    max = n * 2;
    ap = a;
    rp = r;
    rp[0] = rp[max - 1] = 0;
    rp++;
    j = n;

    if (--j > 0) {
        ap++;
        rp[j] = bn_mul_words(rp, ap, j, ap[-1]);
        rp += 2;
    }

    for (i = n - 2; i > 0; i--) {
        j--;
        ap++;
        rp[j] = bn_mul_add_words(rp, ap, j, ap[-1]);
        rp += 2;
    }

    bn_add_words(r, r, r, max);
    bn_sqr_words(tmp, a, n);
    bn_add_words(r, r, tmp, max);
}

void bn_mul_normal(BN_ULONG *r, BN_ULONG *a, int na, BN_ULONG *b, int nb)
{
    BN_ULONG *rr;
    int i;

    if (na < nb) {
        int itmp;
        BN_ULONG *ltmp;

        itmp = na;
        na = nb;
        nb = itmp;
        ltmp = a;
        a = b;
        b = ltmp;
    }
    rr = &(r[na]);
    rr[0] = bn_mul_words(r, a, na, b[0]);
    for (i = 1; i < nb; i++)
        rr[i] = bn_mul_add_words(&(r[i]), a, na, b[i]);
}

void bn_mul_low_normal(BN_ULONG *r, BN_ULONG *a, BN_ULONG *b, int n)
{
    bn_mul_words(r, a, n, b[0]);

    for (;;) {
        if (--n <= 0) return;
        bn_mul_add_words(&(r[1]), a, n, b[1]);
        if (--n <= 0) return;
        bn_mul_add_words(&(r[2]), a, n, b[2]);
        if (--n <= 0) return;
        bn_mul_add_words(&(r[3]), a, n, b[3]);
        if (--n <= 0) return;
        bn_mul_add_words(&(r[4]), a, n, b[4]);
        r += 4;
        b += 4;
    }
}

void bn_mul_5(BN_ULONG *r, BN_ULONG *a, BN_ULONG *b)
{
    r[5] = bn_mul_words(r, a, 5, b[0]);
    r[6] = bn_mul_add_words(&(r[1]), a, 5, b[1]);
    r[7] = bn_mul_add_words(&(r[2]), a, 5, b[2]);
    r[8] = bn_mul_add_words(&(r[3]), a, 5, b[3]);
    r[9] = bn_mul_add_words(&(r[4]), a, 5, b[4]);
}

int BN_num_bits_word(BN_ULONG l)
{
    static const char bits[256] = {
        0, 1, 2, 2, 3, 3, 3, 3, 4, 4, 4, 4, 4, 4, 4, 4,
        5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5,
        6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6,
        6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6,
        7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7,
        7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7,
        7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7,
        7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7,
        8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8,
        8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8,
        8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8,
        8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8,
        8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8,
        8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8,
        8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8,
        8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8,
    };

    if (l & 0xffff0000L) {
        if (l & 0xff000000L)
            return bits[(int)(l >> 24L)] + 24;
        else
            return bits[(int)(l >> 16L)] + 16;
    } else {
        if (l & 0xff00L)
            return bits[(int)(l >> 8)] + 8;
        else
            return bits[(int)(l)];
    }
}

BN_ULONG bn_div_words(BN_ULONG h, BN_ULONG l, BN_ULONG d)
{
    BN_ULONG dh, dl, q, ret = 0, th, tl, t;
    int i, count = 2;

    if (d == 0) return BN_MASK2;

    i = BN_num_bits_word(d);
    i = BN_BITS2 - i;
    if (h >= d) h -= d;

    if (i) {
        d <<= i;
        h = (h << i) | (l >> (BN_BITS2 - i));
        l <<= i;
    }
    dh = (d & BN_MASK2h) >> BN_BITS4;
    dl = d & BN_MASK2l;
    for (;;) {
        if ((h >> BN_BITS4) == dh)
            q = BN_MASK2l;
        else
            q = h / dh;

        th = q * dh;
        tl = dl * q;
        for (;;) {
            t = h - th;
            if ((t & 0xffff0000L) || tl <= ((t << BN_BITS4) | ((l & BN_MASK2h) >> BN_BITS4))) break;
            q--;
            th -= dh;
            tl -= dl;
        }
        t = tl >> BN_BITS4;
        tl = (tl << BN_BITS4) & BN_MASK2h;
        th += t;

        if (l < tl) th++;
        l -= tl;
        if (h < th) {
            h += d;
            q--;
        }
        h -= th;

        if (--count == 0) break;

        ret = q << BN_BITS4;
        h = ((h << BN_BITS4) | (l >> BN_BITS4)) & BN_MASK2;
        l = (l & BN_MASK2l) << BN_BITS4;
    }
    ret |= q;
    return ret;
}

int bn_cmp_words(const BN_ULONG *a, const BN_ULONG *b, int n)
{
    int i;
    BN_ULONG aa, bb;

    aa = a[n - 1];
    bb = b[n - 1];
    if (aa != bb) return aa > bb ? 1 : -1;
    for (i = n - 2; i >= 0; i--) {
        aa = a[i];
        bb = b[i];
        if (aa != bb) return aa > bb ? 1 : -1;
    }
    return 0;
}

BN_ULONG bn_add_words_in_place(BN_ULONG *r, const BN_ULONG *a, int n)
{
    BN_ULONG c, l, t;
    int i;

    if (n <= 0) return 0;
    c = 0;
    for (i = 0; i < n; i++) {
        t = r[i];
        t = t + c;
        c = t < c;
        l = t + a[i];
        c += l < t;
        r[i] = l;
    }
    return c;
}

Session *find_session(unsigned int handle, int id)
{
    int i;
    Session *session = 0;

    for (i = 0; i < SESSIONS; i++) {
        if (sessions[handle][i].id == id) {
            session = sessions[handle] + i;
            break;
        }
    }
    return session;
}

int BN_ucmp(const BIGNUM *a, const BIGNUM *b)
{
    int i;
    BN_ULONG t1, t2, *ap, *bp;

    i = a->top - b->top;
    if (i != 0) return i;
    ap = a->d;
    bp = b->d;
    for (i = a->top - 1; i >= 0; i--) {
        t1 = ap[i];
        t2 = bp[i];
        if (t1 != t2) return t1 > t2 ? 1 : -1;
    }
    return 0;
}

void BN_usub(BIGNUM *r, const BIGNUM *a, const BIGNUM *b)
{
    int max, min;
    register BN_ULONG t1, t2, *ap, *bp, *rp;
    int i, carry;

    max = a->top;
    min = b->top;
    ap = a->d;
    bp = b->d;
    rp = r->d;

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
    if (rp != ap)
        for (; i < max; i++)
            *(rp++) = *(ap++);
    r->top = max;
    r->neg = 0;
    bn_fix_top(r);
}

void BN_uadd(BIGNUM *r, const BIGNUM *a, const BIGNUM *b)
{
    register int i;
    int max, min;
    BN_ULONG *ap, *bp, *rp, carry, t1;
    const BIGNUM *tmp;

    if (a->top < b->top) {
        tmp = a;
        a = b;
        b = tmp;
    }
    max = a->top;
    min = b->top;
    r->top = max;
    ap = a->d;
    bp = b->d;
    rp = r->d;
    carry = 0;

    carry = bn_add_words(rp, ap, bp, min);
    rp += min;
    ap += min;
    bp += min;
    i = min;
    if (carry) {
        while (i < max) {
            i++;
            t1 = *(ap++);
            if ((*(rp++) = (t1 + 1) & BN_MASK2) >= t1) {
                carry = 0;
                break;
            }
        }
        if ((i >= max) && carry) {
            *(rp++) = 1;
            r->top++;
        }
    }
    if (rp != ap) {
        for (; i < max; i++)
            *(rp++) = *(ap++);
    }
    r->neg = 0;
}

void BN_sub(BIGNUM *r, const BIGNUM *a, const BIGNUM *b)
{
    int add = 0, neg = 0;
    const BIGNUM *tmp;

    if (a->neg) {
        if (b->neg) {
            tmp = a;
            a = b;
            b = tmp;
        } else {
            add = 1;
            neg = 1;
        }
    } else {
        if (b->neg) {
            add = 1;
            neg = 0;
        }
    }
    if (add) {
        BN_uadd(r, a, b);
        r->neg = neg;
        return;
    }
    if (BN_ucmp(a, b) < 0) {
        BN_usub(r, b, a);
        r->neg = 1;
    } else {
        BN_usub(r, a, b);
        r->neg = 0;
    }
}

void BN_add(BIGNUM *r, const BIGNUM *a, const BIGNUM *b)
{
    const BIGNUM *tmp;
    int a_neg = a->neg;

    if (a_neg ^ b->neg) {
        if (a_neg) {
            tmp = a;
            a = b;
            b = tmp;
        }
        if (BN_ucmp(a, b) < 0) {
            BN_usub(r, b, a);
            r->neg = 1;
        } else {
            BN_usub(r, a, b);
            r->neg = 0;
        }
        return;
    }
    BN_uadd(r, a, b);
    if (a_neg)
        r->neg = 1;
    else
        r->neg = 0;
}

int fn_8073b628(unsigned int handle, Session *session)
{
    fn_80746d44(handle, session->timer_0, session);
    return 8;
}

BN_ULONG *copy_words(BN_ULONG *to, const BN_ULONG *from, int n)
{
    int i;
    BN_ULONG *p = to;

#pragma MUST_ITERATE(4,,2)
    for (i = 0; i < n; i++) *p++ = *from++;
    return p;
}

int fn_8073b708(unsigned int handle, Session *session)
{
    fn_80746d44(handle, session->timer_0, session);
    return 5;
}

void release_slot(unsigned int handle, BufferSlot *slot)
{
    int i;
    BIGNUM *bn;

    for (i = 0; i < SLOTS; i++) {
        if (slot == slots[handle] + i) {
            slots[handle][i].bn = &slot_numbers[handle][i];
            slots[handle][i].flags = SLOT_FREE;
            bn = slots[handle][i].bn;
            bn->d = slot_data[handle][i];
            bn->dmax = SLOT_WORDS;
            return;
        }
    }
}

void reset_exchange(unsigned int handle, Session *session)
{
    if (var_807fc418[handle] == 2) session->unknown_1d8 = -1;
    fn_80746d44(handle, session->timer_0, session);
    fn_80746d44(handle, session->timer_1, session);
    fn_80746d44(handle, session->timer_2, session);
    fn_80746d44(handle, session->timer_3, session);
    session->unknown_10c = 1;
    session->id = 0;
    session->timer_0 = 0;
    session->timer_1 = 0;
    session->timer_2 = 0;
    session->timer_3 = 0;
    session->unknown_12c = 0;
    session->unknown_128 = 0;
    session->unknown_13c = 0;
    session->unknown_140 = 0;
    release_slot(handle, session->slot);
    session->slot = 0;
}

void bn_add_words_16(BN_ULONG *r, const BN_ULONG *a, const BN_ULONG *b, unsigned int n)
{
    unsigned int carry = 0;
    unsigned int low, high;
    int i;

    a += n;
    b += n;
    r += n;
    for (i = n; i > 0; i--) {
        BN_ULONG x = *--a;
        BN_ULONG y = *--b;
        low = LBITS(x) + LBITS(y) + carry;
        high = HBITS(x) + HBITS(y) + HBITS(low);
        carry = high >> 16;
        *--r = L2HBITS(high) | LBITS(low);
    }
}

int fn_8073bef8(void)
{
    return 1;
}

void fn_8073bf00(unsigned int handle, unsigned int index, unsigned int version, unsigned int *out)
{
    unsigned int generation = version >> 16;
    unsigned int number = (version >> 8) & 0xf;
    int newer;

    if (var_80814dc8[handle] > generation) newer = 1;
    else if (var_80814dc8[handle] == generation && var_80814dd8[handle] > number && index > number) newer = 1;
    else newer = 0;
    if (newer == 1) {
        if (index < var_80814dd8[handle]) {
            if (index == 0) *out = 128;
            else *out = 0;
        } else {
            *out = *revocation_lists[handle];
        }
    } else {
        *out = 0;
    }
}

void xor_words_3(BN_ULONG *r, const BN_ULONG *a, const BN_ULONG *b)
{
    r[0] = a[0] ^ b[0];
    r[1] = a[1] ^ b[1];
    r[2] = a[2] ^ b[2];
}

void insert_bytes(BN_ULONG *to, const BN_ULONG *from, int n, int bytes)
{
    BN_ULONG rest;
    int i, left, right;
    BN_ULONG masks[4];

    memcpy(masks, dtcp_top_byte_masks, sizeof(masks));
    right = bytes << 3;
    left = 32 - right;
    rest = *to & masks[bytes];
#pragma MUST_ITERATE(3)
    for (i = 0; i < n; i++) {
        rest |= *from >> right;
        *to++ = rest;
        rest = *from++ << left;
    }
    *to = rest;
}

int fn_8073c220(unsigned int handle, Session *session)
{
    fn_80746d44(handle, session->timer_0, session);
    return 7;
}

void shift_left_bytes_10(BN_ULONG *restrict to, const BN_ULONG *restrict from, int bytes)
{
    int i;
    int left = bytes << 3;
    int right = 32 - left;

    for (i = 0; i < 10; i++) {
        *to++ = (from[0] << left) | (from[1] >> right);
        from++;
    }
}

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
    int norm_shift, i, j, loop;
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
        if (dv != 0) BN_zero(dv);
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
    BN_init(&wnum);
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
    for (i = 0; i < loop - 1; i++) {
        BN_ULONG q, l0;
        BN_ULONG n0, n1, rem = 0;

        n0 = wnump[0];
        n1 = wnump[-1];
        if (n0 == d0) {
            q = BN_MASK2;
        } else {
            BN_ULONG t2l, t2h, ql, qh;

            q = bn_div_words(n0, n1, d0);
            rem = (n1 - d0 * q) & BN_MASK2;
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
        tmp->d[div_n] = l0;
        wnum.d--;
        wnum.top++;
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
    BN_CTX_end(ctx);
    return 1;
err:
    BN_CTX_end(ctx);
    return 0;
}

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
        if (BN_cmp(k, curve_orders[handle]) > 0) {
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
    BN_CTX_end(ctx);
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
        if (w == 0) BN_zero(a);
        else {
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
        BN_zero(r);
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
    BN_CTX_end(ctx);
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
    int i, j, k;

    i = n / BN_BITS2;
    j = n % BN_BITS2;
    if (a->top <= i) {
        for (k = a->top; k < i + 1; k++) a->d[k] = 0;
        a->top = i + 1;
    }
    a->d[i] |= (((BN_ULONG)1) << j);
}

int BN_reciprocal(unsigned int handle, BIGNUM *r, const BIGNUM *m, int len, BN_CTX *ctx)
{
    int ret = -1;
    BIGNUM *t;

    BN_CTX_start(ctx);
    if ((t = BN_CTX_get(handle, ctx)) == 0) goto err;
    BN_clear(t);
    BN_zero(t);
    BN_set_bit(t, len);
    if (!BN_div(handle, r, 0, t, m, ctx)) goto err;
    ret = len;
err:
    BN_CTX_end(ctx);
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
        BN_zero(d);
        BN_copy(r, m);
        BN_CTX_end(ctx);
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
    BN_CTX_end(ctx);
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
    BN_CTX_end(ctx);
    return ret;
}

int BN_mod_add(unsigned int handle, BIGNUM *r, const BIGNUM *a, const BIGNUM *b, const BIGNUM *m, BN_CTX *ctx)
{
    BN_add(r, a, b);
    return fn_80741da4(handle, r, r, m, ctx);
}
