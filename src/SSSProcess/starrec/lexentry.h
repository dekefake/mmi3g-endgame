#ifndef STARREC_LEXENTRY_H
#define STARREC_LEXENTRY_H

#include "cart.h"

void *internStarRec_PAL_calloc(int count, int size);
void internStarRec_PAL_free(void *p);
int LexiconEntry_Classify(struct LexiconEntry *entry, unsigned short *letters, unsigned short *classes,
    int count) __asm__("FUN_08112ea8");
int LexiconEntry_MapLetter(struct LexiconEntry *entry, unsigned short code, unsigned short *letter)
    __asm__("FUN_08112f98");
int LexiconEntry_Convert(struct LexiconEntry *entry, unsigned short *text, unsigned int count, unsigned char **out)
    __asm__("FUN_08112fe4");

#endif
