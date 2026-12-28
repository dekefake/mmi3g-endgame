#ifndef NETFRONT_PAGEDSTORE_H
#define NETFRONT_PAGEDSTORE_H

#define PAGE_INDEX(ref) (((ref) >> 12) & 0xfffff)
#define PAGE_OFFSET(ref) ((ref) & 0xfff)

typedef struct Page {
    int base;
} Page;

typedef struct PagedStore {
    Page **pages;
    int unknown4;
    int count;
    short pageCount;
    short bias;
    int unknown16;
    int unknown20;
    int last;
    int first;
    int head;
} PagedStore;

typedef struct RecordStack {
    Page **pages;
    int unknown4;
    int count;
    short recordSize;
    short recordShift;
    int top;
    int unknown20;
} RecordStack;

typedef struct RecordArray {
    Page **pages;
    int unknown4;
    int count;
    short recordSize;
    short recordShift;
    short perPage;
    short stride;
    int used;
} RecordArray;

typedef struct ByteStore {
    Page **pages;
    int unknown4;
    int count;
    int used;
    short start;
    short unknown18;
    int unknown20;
} ByteStore;

#define PAGE_ADDRESS(pages, ref) ((pages)[PAGE_INDEX(ref)]->base + PAGE_OFFSET(ref))

char *pageAt(void *store, int ref) __asm__("FUN_08b04d18");
char *pageOf(void *store) __asm__("FUN_08b04d18");
Page *pageReserve(void *store, int ref) __asm__("FUN_08b04d48");
char *pageOpen(void *context, void *pages, int flag) __asm__("FUN_08b04cc8");
int pagesInit(void *store, int size) __asm__("FUN_08b04c94");
void pageRelease(void *store, int ref) __asm__("FUN_08b04e58");

int recordOffset(RecordArray *array, int index) __asm__("FUN_08a6afb8");
char *recordAppend(RecordArray *array) __asm__("FUN_08a6aff4");
int recordAdd(RecordArray *array, const void *record) __asm__("FUN_08a6b088");
char *stackAppend(RecordStack *stack) __asm__("FUN_08a6b390");
int stackPush(RecordStack *stack, const void *record) __asm__("FUN_08a6b414");
void stackPop(RecordStack *stack) __asm__("FUN_08a6b3dc");

#endif
