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
