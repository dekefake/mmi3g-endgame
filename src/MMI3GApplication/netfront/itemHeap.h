#ifndef NETFRONT_ITEM_HEAP_H
#define NETFRONT_ITEM_HEAP_H

#define ITEM_LENGTH_UNSET 0x80000000
#define ITEM_LENGTH_MAX 0x7fffffff

struct itemType {
    int kind;
    unsigned flags;
};

struct theme;
struct stylePool;
struct regionList;
struct document;

struct browser {
    int x0[7];
    struct theme *theme;
    int x20[286];
    int strings;
};

struct layoutPage {
    int x0;
    unsigned flags;
    int x8[141];
    int floatingCount;
    int x240;
    int width;
    int height;
    int scrollX;
    int scrollY;
};

struct caret {
    int item;
    int after;
    int offset;
};

struct selection {
    struct caret start;
    struct caret end;
};

struct itemWalk {
    int x0[2];
};

struct window {
    int x0;
    unsigned flags;
    int x8[36];
    struct regionList *regions;
    int x9c[20];
    int hover;
    int xf0;
    struct view *focused;
};

struct view {
    int x0[22];
    int contrast;
    int x5c[1461];
    struct window *window;
    int x1734[2];
    int frame;
};

struct editState {
    unsigned flags;
    int x4;
    int x8;
    int xc;
    int x10[10];
    int buffer;
    int limit;
    int line;
    struct itemWalk walk;
    int from;
    int to;
    int last;
    int x58;
};

struct itemHeap;

#define DOCUMENT_NODES(document) ((document) ? (struct itemHeap *)((char *)(document) + 0x398) : 0)
#define VIEW_FRAMES(view) ((struct itemHeap *)((char *)(view) + 0xba0))

struct itemHeap {
    int **pages;
    int x4;
    int x8;
    int blocks;
    short headerSize;
    short firstFreePage;
    int x14;
    int root;
    struct stylePool *defaults;
    unsigned flags;
    struct document *document;
    struct view *view;
    int x2c[2];
    int composed;
    int composedMark;
    struct layoutPage *page;
    struct browser *browser;
    int x44;
    int x48;
    struct selection selection;
    int x64[4];
    int edited;
    int fixedCount;
    struct editState edit;
    int **stylePages;
    int xdc[5];
    int xf0[10];
    int x118;
};

struct text {
    char *data;
    int size;
};

int allocItem(struct itemHeap *heap, int size) __asm__("FUN_08a6c3e4");
char *itemBlock(struct itemHeap *heap, int item) __asm__("FUN_08b04d18");
char *lockItemBlock(struct itemHeap *heap, int item, int mode) __asm__("FUN_08b04cc8");
void unlockPage(int *page) __asm__("FUN_08b03ea8");
void *memcpy(void *to, const void *from, unsigned size) __asm__("FUN_08049910");
void freeItem(struct itemHeap *heap, int item) __asm__("FUN_08a6c740");
int itemKind(struct itemHeap *heap, int item) __asm__("FUN_08acf74c");
void initString(struct text **string, int *pool) __asm__("FUN_08b91100");
int setString(struct text **string, struct text *text, int *pool) __asm__("FUN_08b91290");

#define ITEM(heap, item) ((void *)(itemBlock(heap, item) + (heap)->headerSize))
#define ITEM_PAGE(heap, item) ((heap)->pages[(int)(item) >> 12 & 0xfffff])
#define ITEM_WORD(heap, address) (*(int *)(*ITEM_PAGE(heap, address) + ((address) & 0xfff)))
#define ITEM_NEXT(heap, item) ITEM_WORD(heap, (item) + 4)
#define ITEM_PARENT(heap, item) ITEM_WORD(heap, (item) + 8)
#define ITEM_FIRST(heap, item) ITEM_WORD(heap, (item) + 12)

int itemPrevious(struct itemHeap *heap, int item) __asm__("FUN_08a6c694");
void insertItem(struct itemHeap *heap, int parent, int before, int item) __asm__("FUN_08a6c5a8");
void replaceItem(struct itemHeap *heap, int item, int before, int by) __asm__("FUN_08a6c4d4");
int itemOwner(struct itemHeap *heap, int item) __asm__("FUN_08a6c70c");
unsigned itemFlags(struct itemHeap *heap, int item) __asm__("FUN_08acf774");

void startWalk(struct itemWalk *walk, int item, int deep) __asm__("FUN_08a6c898");
int walkDone(struct itemWalk *walk, int item, int last) __asm__("FUN_08a6c8b6");
int walkNext(struct itemWalk *walk, struct itemHeap *heap, int *item, int *entering) __asm__("FUN_08a6c8e4");
void skipChildren(struct itemWalk *walk) __asm__("FUN_08a6d038");

#endif
