#ifndef STARREC_STARRECFRONT_H
#define STARREC_STARRECFRONT_H

#include "confnet.h"
#include "voices.h"

struct StarRecFrontConfig {
    int f0;
    int nfeatures;
    int nframes;
    int nmatrices;
    int nitems;
    int f20;
    int f24;
    int nclasses;
};

struct StarRecFront {
    struct StarRecFrontConfig config;
    int *means;
    int *gamma;
    int f40;
    int gammaScale;
    short *kmb;
    int kmbScale;
    int *lda;
    int *ldaSorted;
    struct VoiceTables covar;
    int covarScale;
    int *itemClass;
    int *classItems;
    struct ConfNet *confidence[3];
    int *dct;
    int dctScale;
    char language[256];
};

extern struct StarRecRef *StarRecFront_refs[64];

void StarRecFront_Free(struct StarRecFront **handle) __asm__("FUN_080fe730");

#endif
