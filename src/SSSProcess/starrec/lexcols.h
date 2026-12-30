#ifndef STARREC_LEXCOLS_H
#define STARREC_LEXCOLS_H

struct PhoneRule {
    unsigned char len;
    unsigned char context;
    unsigned char code;
    unsigned char mask;
};

struct PhoneGroup {
    unsigned char code;
    unsigned char mask;
    unsigned char nrules;
    unsigned char ncodes;
};

struct LexCols {
    int nrules;
    int firstRule;
    struct PhoneGroup *altGroups;
    int firstCode;
    struct PhoneRule *rules;
    int f20;
    short *codes;
    short *models;
    int f32;
    struct PhoneGroup *groups;
    short boundary;
    int size;
    short *right;
    short *mid;
    short *left;
    unsigned char *marks;
    int nlanguages;
};

struct LexColsInfo {
    int nrules;
    struct PhoneRule *rules;
    int f8;
    short *codes;
    short *models;
    int f20;
    struct PhoneGroup *groups;
    short boundary;
    int nlanguages;
};

int LexCols_Grow(struct LexCols *cols, int index) __asm__("FUN_08105334");
void LexCols_Free(struct LexCols **handle) __asm__("FUN_08105518");
struct LexCols *LexCols_Create(struct LexColsInfo *info) __asm__("FUN_08105564");
int StarRecPhone_ToModels(struct LexCols *cols, const short *from, short *to, int count, int *max, int mode)
    __asm__("FUN_081056d4");

#endif
