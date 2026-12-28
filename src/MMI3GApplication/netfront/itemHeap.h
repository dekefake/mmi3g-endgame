#ifndef NETFRONT_ITEM_HEAP_H
#define NETFRONT_ITEM_HEAP_H

#define ITEM_LENGTH_UNSET 0x80000000
#define ITEM_LENGTH_MAX 0x7fffffff

struct itemType {
    int kind;
    unsigned flags;
};

struct browser;

struct itemHeap {
    int **pages;
    int x4;
    int x8;
    int blocks;
    short headerSize;
    short firstFreePage;
    int x14;
    int x18;
    int x1c;
    unsigned flags;
    int x24[7];
    struct browser *browser;
    int x44[37];
    int **stylePages;
};

struct text {
    char *data;
    int size;
};

int allocItem(struct itemHeap *heap, int size) __asm__("FUN_08a6c3e4");
char *itemBlock(struct itemHeap *heap, int item) __asm__("FUN_08b04d18");
char *lockItemBlock(struct itemHeap *heap, int item, int mode) __asm__("FUN_08b04cc8");
void unlockPage(int *page) __asm__("FUN_08b03ea8");
void *memcpy(void *to, const void *from, unsigned size);
void freeItem(struct itemHeap *heap, int item) __asm__("FUN_08a6c740");
int itemKind(struct itemHeap *heap, int item) __asm__("FUN_08acf74c");

#define ITEM(heap, item) ((void *)(itemBlock(heap, item) + (heap)->headerSize))
#define ITEM_PAGE(heap, item) ((heap)->pages[(int)(item) >> 12 & 0xfffff])
#define ITEM_FIELD(heap, item, type, field) \
    (*(int *)(*ITEM_PAGE(heap, (item) + (unsigned)&((type *)0)->field) + \
              ((item) + (unsigned)&((type *)0)->field & 0xfff)))

#endif
