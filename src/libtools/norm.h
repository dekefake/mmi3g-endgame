typedef struct NormRec {
    unsigned int code;
    unsigned short compat;
    unsigned char flags;
    unsigned char klass;
    unsigned short decomp;
    unsigned short first;
    unsigned short second;
    unsigned short pad;
} NormRec;

typedef struct NormDecomp {
    unsigned short rec[13567];
} NormDecomp;

typedef struct NormTop {
    unsigned short next[2048];
} NormTop;

extern const NormRec norm_recs[] __attribute__((visibility("hidden")));
extern const unsigned short norm_blocks[] __attribute__((visibility("hidden")));
extern const unsigned char norm_pairs[] __attribute__((visibility("hidden")));
extern const NormDecomp norm_decomp __attribute__((visibility("hidden")));
extern const NormTop norm_top __attribute__((visibility("hidden")));
extern const unsigned short *const norm_trie[] __attribute__((visibility("hidden")));
