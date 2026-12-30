#ifndef STARREC_LANGSET_H
#define STARREC_LANGSET_H

#include "cart.h"

struct LangName {
    char name[20];
    char variant[20];
};

struct Trigram {
    short count;
    unsigned char *chars;
    int *scores;
};

struct LangModel {
    unsigned short count;
    unsigned short *chars;
    int *scores;
    unsigned short numTrigrams;
    unsigned char *trigramChars;
    int *trigramScores;
    struct Trigram *trigrams;
};

struct LangSet {
    int num;
    struct LangName *names;
    int namesSize;
    int numNames;
    struct LexiconModel *carts;
    int cartsSize;
    int numCarts;
    struct LangModel *models;
    int modelsSize;
    int numModels;
    int disabled;
};

int LangSet_Read(int fd, int size, struct LangSet **out) __asm__("FUN_08108b70");
int LangSet_Free(struct LangSet **set) __asm__("FUN_08107c88");
char *LangSet_GetNames(struct LangSet *set, int width) __asm__("FUN_0810a148");
int LangSet_GetCount(struct LangSet *set) __asm__("FUN_0810a1d4");

#endif
