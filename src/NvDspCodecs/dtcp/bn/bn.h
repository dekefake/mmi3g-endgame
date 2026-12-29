#ifndef BN_H
#define BN_H

typedef unsigned int BN_ULONG;

typedef struct {
    BN_ULONG *d;
    int top;
    int dmax;
    int neg;
} BIGNUM;

#define BN_BITS2 32
#define BN_BITS4 16
#define BN_MASK2 0xffffffff
#define BN_MASK2l 0xffff
#define BN_MASK2h 0xffff0000
#define BN_MASK2h1 0xffff8000L

#define LBITS(a) ((a) & BN_MASK2l)
#define HBITS(a) (((a) >> BN_BITS4) & BN_MASK2l)
#define L2HBITS(a) (((a) << BN_BITS4) & BN_MASK2)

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

#endif
