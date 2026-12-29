#include "ec.h"

int BN_nnmod(unsigned int handle, BIGNUM *r, const BIGNUM *m, const BIGNUM *d, BN_CTX *ctx)
{
    if (!BN_div(handle, 0, r, m, d, ctx)) return 0;
    if (!r->neg) return 1;
    (d->neg ? BN_sub : BN_add)(r, r, d);
    return 1;
}

void BN_uadd_in_place(BIGNUM *r, const BIGNUM *b)
{
    int i;
    int min;
    int max;
    BN_ULONG *ap;
    BN_ULONG *rp;
    BN_ULONG t;
    int carry;

    if (b->top > r->top) {
        max = b->top;
        min = r->top;
        r->top = max;
        ap = b->d;
    } else {
        max = r->top;
        min = b->top;
        ap = r->d;
    }
    rp = r->d;
    carry = bn_add_words_in_place(rp, b->d, min);
    rp += min;
    ap += min;
    i = min;
    if (carry) {
        while (i < max) {
            i++;
            t = *(ap++);
            if ((*(rp++) = t + 1) >= t) {
                carry = 0;
                break;
            }
        }
        if (i >= max && carry) {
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

void BN_rshift1_in_place(BIGNUM *a)
{
    BN_ULONG *ap, t, c;
    int i;

    if (BN_is_zero(a)) return;
    ap = a->d;
    c = 0;
    for (i = a->top - 1; i >= 0; i--) {
        t = ap[i];
        ap[i] = (t >> 1) | c;
        c = t << 31;
    }
    if (a->d[a->top - 1] == 0) a->top--;
}

BIGNUM *BN_mod_inverse(unsigned int handle, BIGNUM *in, const BIGNUM *a, const BIGNUM *n, BN_CTX *ctx)
{
    BIGNUM *A, *B, *X, *Y, *M, *D, *T, *R = 0;
    BIGNUM *ret = 0;
    int sign;
    unsigned int shift;

    BN_CTX_start(ctx);
    A = BN_CTX_get(handle, ctx);
    B = BN_CTX_get(handle, ctx);
    X = BN_CTX_get(handle, ctx);
    D = BN_CTX_get(handle, ctx);
    M = BN_CTX_get(handle, ctx);
    Y = BN_CTX_get(handle, ctx);
    T = BN_CTX_get(handle, ctx);
    if (T == 0) goto err;
    R = in;
    if (R == 0) goto err;
    BN_one(X);
    bn_zero(Y);
    BN_copy(B, a);
    BN_copy(A, n);
    A->neg = 0;
    if (B->neg || (BN_ucmp(B, A) >= 0)) {
        if (!BN_nnmod(handle, B, B, A, ctx)) goto err;
    }
    sign = -1;
    if (BN_is_odd(n)) {

        while (!BN_is_zero(B)) {
            shift = 0;
            while (!BN_is_bit_set(B, shift)) {
                shift++;
                if (BN_is_odd(X)) BN_uadd_in_place(X, n);
                BN_rshift1_in_place(X);
            }
            if (shift > 0) BN_rshift_in_place(B, shift);
            shift = 0;
            while (!BN_is_bit_set(A, shift)) {
                shift++;
                if (BN_is_odd(Y)) BN_uadd_in_place(Y, n);
                BN_rshift1_in_place(Y);
            }
            if (shift > 0) BN_rshift_in_place(A, shift);
            if (BN_ucmp(B, A) >= 0) {
                BN_uadd_in_place(X, Y);
                BN_usub_in_place(B, A);
            } else {
                BN_uadd_in_place(Y, X);
                BN_usub_in_place(A, B);
            }
        }
    } else {
        while (!BN_is_zero(B)) {
            BIGNUM *tmp;

            if (BN_num_bits(A) == BN_num_bits(B)) {
                BN_one(D);
                BN_sub(M, A, B);
            } else if (BN_num_bits(A) == BN_num_bits(B) + 1) {
                BN_lshift1(T, B);
                if (BN_ucmp(A, T) < 0) {
                    BN_one(D);
                    BN_sub(M, A, B);
                } else {
                    BN_sub(M, A, T);
                    BN_add(D, T, B);
                    if (BN_ucmp(A, D) < 0) {
                        bn_set_word(D, 2);
                    } else {
                        bn_set_word(D, 3);
                        BN_sub(M, M, B);
                    }
                }
            } else {
                if (!BN_div(handle, D, M, A, B, ctx)) goto err;
            }
            tmp = A;
            A = B;
            B = M;
            if (BN_is_one(D)) {
                BN_add(tmp, X, Y);
            } else {
                if (BN_is_word(D, 2)) {
                    BN_lshift1(tmp, X);
                } else if (BN_is_word(D, 4)) {
                    BN_lshift(tmp, X, 2);
                } else if (D->top == 1) {
                    BN_copy(tmp, X);
                    BN_mul_word(tmp, D->d[0]);
                } else {
                    if (!BN_mul(handle, tmp, D, X, ctx)) goto err;
                }
                BN_add(tmp, tmp, Y);
            }
            M = Y;
            Y = X;
            X = tmp;
            sign = -sign;
        }
    }
    if (sign < 0) BN_sub(Y, n, Y);
    if (BN_is_one(A)) {
        if (!Y->neg && BN_ucmp(Y, n) < 0) {
            BN_copy(R, Y);
        } else {
            if (!BN_nnmod(handle, R, Y, n, ctx)) goto err;
        }
    } else {
        err_put(handle, 3, 304, 366, 0, 0);
        goto err;
    }
    ret = R;
err:
    bn_ctx_end(ctx);
    return ret;
}
