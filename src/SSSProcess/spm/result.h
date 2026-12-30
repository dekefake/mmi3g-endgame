#ifndef SPM_RESULT_H
#define SPM_RESULT_H

#include "spm.h"

struct SPMResultItem {
    char **strings;
    unsigned index;
    int f8;
    unsigned flags;
    struct SPMResultItem *f16;
    struct SPMResultItem *next;
};

struct SPMResultEntry {
    char *str;
    int f4;
};

struct SPMResBuff {
    void *mutex;
    struct SPMResultItem *first;
    int count;
    int max;
    struct SPMResultItem *last;
    struct SPMResultItem *current;
    struct SPMResultItem *previous;
    int f28;
    unsigned bufferSize;
    char **buffer;
    int f40;
    int f44;
    int columns;
    struct SPMResultEntry *entries;
    char *encoding;
    char *language;
    char *country;
    char separator;
};

int StarRec_PAL_MutexInit(void **mutex);
int StarRec_PAL_MutexDeInit(void **mutex);
void *internStarRec_PAL_malloc(unsigned size);
int SPMResBuffAllocEntries(struct SPMResBuff *result, int count) __asm__("FUN_08081f58");
int SPMResBuffAppend(struct SPMResBuff *result, struct SPMResultItem *item) __asm__("FUN_08081afc");
int SPMResBuffCreateItem(struct SPMResultItem **item, int columns) __asm__("FUN_08082608");
int SPMResBuffDeInit(struct SPMResBuff **result) __asm__("FUN_08081a90");
int SPMResBuffEmpty(struct SPMResBuff *result) __asm__("FUN_0808196c");
int SPMResBuffFindEntry(struct SPMResBuff *result, const char *name, int *index, int *value) __asm__("FUN_08081fc4");
int SPMResBuffFirst(struct SPMResBuff *result) __asm__("FUN_08082358");
int SPMResBuffRewind(struct SPMResBuff *result) __asm__("FUN_08082398");
int SPMResBuffGetCount(struct SPMResBuff *result, int *value) __asm__("FUN_080821f8");
int SPMResBuffGetEncoding(struct SPMResBuff *result, char **encoding) __asm__("FUN_080825bc");
int SPMResBuffGetEntry(struct SPMResBuff *result, unsigned index, char **str, int *value) __asm__("FUN_0808210c");
int SPMResBuffGetF28(struct SPMResBuff *result, int *value) __asm__("FUN_08082190");
int SPMResBuffGetF40(struct SPMResBuff *result, int *value) __asm__("FUN_080822c8");
int SPMResBuffGetF44(struct SPMResBuff *result, int *value) __asm__("FUN_08082330");
int SPMResBuffGetHeader(struct SPMResBuff *result, char **encoding, char **language, char **country, char *separator)
    __asm__("FUN_08082534");
int SPMResBuffGetStrings(struct SPMResBuff *result, struct SPMResultItem *first, unsigned column,
    const char ***strings, unsigned *count)
    __asm__("FUN_08082768");
int SPMResBuffInit(struct SPMResBuff **result, int max) __asm__("FUN_080818e8");
int SPMResBuffInsert(struct SPMResBuff *result, struct SPMResultItem *item) __asm__("FUN_08081b78");
int SPMResBuffNext(struct SPMResBuff *result, struct SPMResultItem **item) __asm__("FUN_08082220");
int SPMResBuffRemoveDuplicates(struct SPMResultItem **items, unsigned *count, int byName) __asm__("FUN_08082918");
int SPMResBuffSeek(struct SPMResBuff *result, unsigned index, int *found) __asm__("FUN_08081cb8");
int SPMResBuffSetColumns(struct SPMResBuff *result, int columns) __asm__("FUN_08081ec0");
int SPMResBuffGetColumns(struct SPMResBuff *result, int *columns) __asm__("FUN_08081f0c");
int SPMResBuffSetEntry(struct SPMResBuff *result, unsigned index, char *str, int value) __asm__("FUN_08082090");
int SPMResBuffSetF28(struct SPMResBuff *result, int value) __asm__("FUN_080821b8");
int SPMResBuffSetF40(struct SPMResBuff *result, int value) __asm__("FUN_08082288");
int SPMResBuffSetF44(struct SPMResBuff *result, int value) __asm__("FUN_080822f0");
int SPMResBuffSetHeader(struct SPMResBuff *result, const char *encoding, const char *language, const char *country,
    unsigned char separator)
    __asm__("FUN_080823d8");
int SPMResBuffSetIndex(struct SPMResBuff *result, int index) __asm__("FUN_08081e50");
int SPMResBuffTruncate(struct SPMResBuff *result) __asm__("FUN_08081dc4");
int SPMResultItem_Free(struct SPMResultItem **item, int columns) __asm__("FUN_08081c2c");
int SPMResultItem_GetString(struct SPMResultItem *item, unsigned column, char **str) __asm__("FUN_0808273a");
int SPMResultItem_IsMarked(struct SPMResultItem *item, int *marked) __asm__("FUN_08082710");
int SPMResultItem_SetDuplicate(struct SPMResultItem *item) __asm__("FUN_080818c4");
int SPMResultItem_SetFlags(struct SPMResultItem *item, int value) __asm__("FUN_080826e0");
int SPMResultItem_SetIndex(struct SPMResultItem *item, unsigned value) __asm__("FUN_080826ac");
int SPMResultItem_SetF8(struct SPMResultItem *item, int value) __asm__("FUN_080826c6");
int SPMResultItem_SetString(struct SPMResultItem *item, int column, char *str) __asm__("FUN_0808267c");
int SPMResult_CompareF8(struct SPMResultItem **a, struct SPMResultItem **b) __asm__("FUN_080828b0");
int SPMResult_CompareFlags(struct SPMResultItem **a, struct SPMResultItem **b) __asm__("FUN_0808287c");
int SPMResult_CompareStrings(struct SPMResultItem **a, struct SPMResultItem **b) __asm__("FUN_080828e4");

#endif
