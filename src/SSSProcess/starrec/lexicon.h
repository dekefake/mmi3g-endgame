#ifndef STARREC_LEXICON_H
#define STARREC_LEXICON_H

#include "cart.h"

struct LexiconData {
    int size;
    int f4[3];
    struct LexiconModel *models;
};

struct Lexicon {
    struct LexiconData *data;
    int size;
    int f8;
    char *f12;
    int f16;
    int f20;
    void *f24;
    int f28[2];
    void *f36;
    int f40[2];
    void *f48;
    int f52;
    int f56;
    void *f60;
    int f64;
    int f68;
    void *f72;
    int f76[4];
    void *f92;
    int f96[2];
    void *f104;
    int f108[22];
    int f196;
    short f200;
    double f204;
    int f212[3];
    int f224;
    struct LexiconEntry *entries;
    int entrySize;
    int entryCount;
    int f240;
    unsigned short bits[10];
    int f264[129];
    int f780;
};

int Lexicon_Free(struct Lexicon **handle) __asm__("FUN_08107d98");
void Lexicon_SetF780(struct Lexicon *lexicon, int value) __asm__("FUN_0810b13c");

#endif
