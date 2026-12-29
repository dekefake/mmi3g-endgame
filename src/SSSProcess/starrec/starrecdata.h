#ifndef STARREC_STARRECDATA_H
#define STARREC_STARRECDATA_H

#include "decoder.h"
#include "net.h"
#include "voices.h"

struct LangSet;
struct LexColsInfo;

struct StarRecHmm {
    int f0;
    int f4;
    int f8;
    int f12;
    void *f16;
    void *f20;
};

struct StarRecLexicon {
    int f0;
    void *f4;
    int f8;
    int f12;
    int f16;
    int f20;
    void *f24;
    int f28;
    void *f32;
    int f36;
    void *f40;
    void *f44;
    struct StarRecHmm hmm;
};

struct StarRec {
    struct StarRecLexicon *lexicon;
    struct LexColsInfo *phones;
    struct StarRecDict *dict;
    struct DecoderInfo *decoder;
    int f16;
    struct VoicesData *voices;
    int f24;
    struct LangSet *langs;
    int f32;
    int f36;
    int *offsets;
    int *symbols;
    int *grammar;
    int grammarSize;
    char outFont[256];
};

void StarRec_Free(struct StarRec **handle) __asm__("FUN_080fefe8");

#endif
