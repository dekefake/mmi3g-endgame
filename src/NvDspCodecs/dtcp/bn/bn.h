#ifndef BN_H
#define BN_H

typedef unsigned int BN_ULONG;

typedef struct {
    BN_ULONG *d;
    int top;
    int dmax;
    int neg;
} BIGNUM;

#define BN_CTX_NUM 32
#define BN_CTX_NUM_POS 12
#define BN_CTX_POOL 16
#define BN_CTX_FREE 0x8000

typedef struct {
    int tos;
    BIGNUM bn[BN_CTX_NUM];
    int flags;
    int depth;
    int pos[BN_CTX_NUM_POS];
    int too_many;
} BN_CTX;

typedef struct {
    BIGNUM N;
    BIGNUM Nr;
    int num_bits;
    int shift;
    int flags;
} BN_RECP_CTX;

#define BN_BITS2 32
#define BN_BITS4 16
#define BN_MASK2 0xffffffff
#define BN_MASK2l 0xffff
#define BN_MASK2h 0xffff0000
#define BN_MASK2h1 0xffff8000L

#define LBITS(a) ((a) & BN_MASK2l)
#define HBITS(a) (((a) >> BN_BITS4) & BN_MASK2l)
#define L2HBITS(a) (((a) << BN_BITS4) & BN_MASK2)

#define bn_fix_top(a) \
    { \
        BN_ULONG *ftl; \
        for (ftl = &((a)->d[(a)->top - 1]); (a)->top > 0; (a)->top--) \
            if (*(ftl--)) break; \
    }

#define BN_is_zero(a) (((a)->top == 0) || (((a)->top == 1) && ((a)->d[0] == (BN_ULONG)0)))

#define bn_zero(a) \
    { \
        (a)->neg = 0; \
        (a)->top = 0; \
        (a)->d[0] = 0; \
    }

#define bn_ctx_end(ctx) \
    { \
        (ctx)->too_many = 0; \
        (ctx)->depth--; \
        (ctx)->tos = (ctx)->pos[(ctx)->depth]; \
    }

extern BN_CTX ctx_pool[2][BN_CTX_POOL];

extern BN_ULONG bn_sub_words(BN_ULONG *r, const BN_ULONG *a, const BN_ULONG *b, unsigned int n);
extern void bn_sqr_words(BN_ULONG *r, const BN_ULONG *a, int n);
extern BN_ULONG bn_add_words(BN_ULONG *r, const BN_ULONG *a, const BN_ULONG *b, int n);
extern void bn_sqr_normal(BN_ULONG *r, const BN_ULONG *a, int n, BN_ULONG *tmp);
extern void bn_mul_normal(BN_ULONG *r, BN_ULONG *a, int na, BN_ULONG *b, int nb);
extern void bn_mul_low_normal(BN_ULONG *r, BN_ULONG *a, BN_ULONG *b, int n);
extern void bn_mul_5(BN_ULONG *r, BN_ULONG *a, BN_ULONG *b);
extern int BN_num_bits_word(BN_ULONG l);
extern BN_ULONG bn_div_words(BN_ULONG h, BN_ULONG l, BN_ULONG d);
extern int bn_cmp_words(const BN_ULONG *a, const BN_ULONG *b, int n);
extern BN_ULONG bn_add_words_in_place(BN_ULONG *r, const BN_ULONG *a, int n);
extern int BN_ucmp(const BIGNUM *a, const BIGNUM *b);
extern void BN_usub(BIGNUM *r, const BIGNUM *a, const BIGNUM *b);
extern void BN_uadd(BIGNUM *r, const BIGNUM *a, const BIGNUM *b);
extern void BN_sub(BIGNUM *r, const BIGNUM *a, const BIGNUM *b);
extern void BN_add(BIGNUM *r, const BIGNUM *a, const BIGNUM *b);
extern BN_CTX *BN_CTX_new(unsigned int handle);
extern void BN_CTX_start(BN_CTX *ctx);
extern BIGNUM *BN_CTX_get(unsigned int handle, BN_CTX *ctx);
extern int BN_CTX_get_pair(unsigned int handle, BIGNUM **pair, BN_CTX *ctx);
extern void BN_CTX_end(BN_CTX *ctx);
extern BIGNUM *BN_bin2bn(const unsigned char *s, int len, BIGNUM *ret);
extern BIGNUM *bn_from_words_5(const BN_ULONG *w, BIGNUM *r);
extern void BN_zero(BIGNUM *a);
extern void BN_set_word(BIGNUM *a, BN_ULONG w);
extern void BN_copy(BIGNUM *a, const BIGNUM *b);
extern int BN_cmp(const BIGNUM *a, const BIGNUM *b);
extern int BN_num_bits(const BIGNUM *a);
extern void BN_init(BIGNUM *a);
extern void BN_usub_in_place(BIGNUM *r, const BIGNUM *b);
extern void BN_lshift(BIGNUM *r, const BIGNUM *a, unsigned int n);
extern void BN_rshift(BIGNUM *r, const BIGNUM *a, unsigned int n);
extern void BN_rshift_in_place(BIGNUM *r, unsigned int n);
extern int BN_div(unsigned int handle, BIGNUM *dv, BIGNUM *rm, const BIGNUM *num, const BIGNUM *divisor, BN_CTX *ctx);
extern int BN_is_bit_set(const BIGNUM *a, unsigned int n);
extern int bn_comb_index(int n, const BIGNUM *a);
extern int BN_sqr(unsigned int handle, BIGNUM *r, const BIGNUM *a, BN_CTX *ctx);
extern int BN_mod_sqr(unsigned int handle, BIGNUM *r, const BIGNUM *a, const BIGNUM *m, BN_CTX *ctx);
extern int BN_mul(unsigned int handle, BIGNUM *r, const BIGNUM *a, const BIGNUM *b, BN_CTX *ctx);
extern void BN_clear(BIGNUM *a);
extern int BN_reciprocal(unsigned int handle, BIGNUM *r, const BIGNUM *m, int len, BN_CTX *ctx);
extern void BN_set_bit(BIGNUM *a, int n);
extern int BN_sub_word(BIGNUM *a, BN_ULONG w);
extern int BN_add_word(BIGNUM *a, BN_ULONG w);
extern int BN_div_recp(unsigned int handle, BIGNUM *dv, BIGNUM *rem, const BIGNUM *m, BN_RECP_CTX *recp, BN_CTX *ctx);
extern int BN_mod_mul_reciprocal(unsigned int handle, BIGNUM *r, const BIGNUM *x, const BIGNUM *y, BN_RECP_CTX *recp, BN_CTX *ctx);

#endif
