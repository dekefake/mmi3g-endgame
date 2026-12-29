#ifndef STARREC_CART_H
#define STARREC_CART_H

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

void LexiconModel_Init(struct LexiconModel *model) __asm__("FUN_08112d04");
void LexiconEntry_Init(struct LexiconEntry *entry) __asm__("FUN_08112d22");
void LexiconEntry_Free(struct LexiconEntry *entry) __asm__("FUN_08112d44");
int LexiconEntry_Load(struct LexiconModel *model, int size, struct LexiconEntry *entry) __asm__("FUN_08112d88");
void LexiconModel_Free(struct LexiconModel *model) __asm__("FUN_08112e60");

#endif
