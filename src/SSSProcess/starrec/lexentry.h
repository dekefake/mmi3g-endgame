#ifndef STARREC_LEXENTRY_H
#define STARREC_LEXENTRY_H

struct TreeNode {
    unsigned short position;
    unsigned short symbol;
    unsigned short next;
};

struct LetterRange {
    unsigned short first;
    unsigned short last;
    short offset;
};

struct LexiconModel {
    int window;
    int center;
    int left;
    int right;
    int f16;
    int f20;
    int rangeCount;
    short unknown;
    int f32;
    int *roots;
    struct TreeNode *nodes;
    struct LetterRange *ranges;
    unsigned short *offsets;
    unsigned char *symbols;
};

struct LexiconEntry {
    int window;
    int f4;
    int left;
    int right;
    int center;
    int f20;
    unsigned int size;
    unsigned char *out;
    unsigned short *classes;
    unsigned short *letters;
    int *roots;
    struct TreeNode *nodes;
    int rangeCount;
    struct LetterRange *ranges;
    short unknown;
    unsigned short *offsets;
    unsigned char *symbols;
    unsigned short *context;
};

struct LexNetNode {
    int f0[9];
    void *f36;
    void *f40;
    void *f44;
    void *f48;
    void *f52;
};

void *internStarRec_PAL_calloc(int count, int size);
void internStarRec_PAL_free(void *p);
void LexiconEntry_Free(struct LexiconEntry *entry) __asm__("FUN_08112d44");
int LexiconEntry_Load(struct LexiconModel *model, int size, struct LexiconEntry *entry) __asm__("FUN_08112d88");
void LexNetNode_Free(struct LexNetNode *node) __asm__("FUN_08112e60");
int LexiconEntry_Classify(struct LexiconEntry *entry, unsigned short *letters, unsigned short *classes,
    int count) __asm__("FUN_08112ea8");
int LexiconEntry_MapLetter(struct LexiconEntry *entry, unsigned short code, unsigned short *letter)
    __asm__("FUN_08112f98");
int LexiconEntry_Convert(struct LexiconEntry *entry, unsigned short *text, unsigned int count, unsigned char **out)
    __asm__("FUN_08112fe4");

#endif
