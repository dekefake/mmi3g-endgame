/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing -m4a */
#include "elementtree.h"

typedef struct ViewMethods {
    char unknown0[20];
    int (*draw)(void *view, void *a, void *b, void *c, void *d);
} ViewMethods;

typedef struct View {
    ViewMethods *methods;
    char unknown4[36];
    int isVisible;
    char unknown44[4];
    int flags;
} View;

int drawView(void *view, void *a, void *b, void *c, void *d) __asm__("FUN_08a4ddec");
int redrawView(View *view, void *a, void *b, void *c, void *d, int visible) __asm__("FUN_08a4dec4");
int redrawView(View *view, void *a, void *b, void *c, void *d, int visible)
{
    view->flags &= ~4;
    if (!view->isVisible)
        return 0;
    if (!visible)
        return 1;
    if (view->methods->draw)
        return view->methods->draw(view, a, b, c, d);
    return drawView(view, a, b, c, d);
}

typedef struct HistoryStore {
    char unknown0[12];
    int pages[4];
    short start;
    char unknown30[6];
    int current;
    int last;
    int count;
} HistoryStore;

typedef struct HistoryLink {
    int next;
    int previous;
} HistoryLink;

int dropLink(HistoryStore *store, int ref) __asm__("FUN_08a4e084");
char *pageAt(void *store, int ref) __asm__("FUN_08b04d18");
int dropCurrent(HistoryStore *store) __asm__("FUN_08a4e0b0");
int dropCurrent(HistoryStore *store)
{
    int *pages = store->pages;

    if (!store->current)
        return 0;
    store->current = dropLink(store, store->current);
    if (store->current)
        ((HistoryLink *)(pageAt(pages, store->current) + store->start))->previous = 0;
    else
        store->last = 0;
    store->count--;
    return 1;
}

typedef struct FramePool {
    char unknown0[75280];
    int first;
    char unknown75284[8];
    int second;
    char unknown75296[1780];
    int third;
} FramePool;

void clearPool(FramePool *pool) __asm__("FUN_08a4ea10");
void clearPool(FramePool *pool)
{
    pool->third = 0;
    pool->first = 0;
    pool->second = 0;
}

typedef struct Text {
    const char *data;
    int length;
} Text;

typedef struct Range {
    Text text;
    short offset;
    unsigned short length;
    void *owner;
} Range;

int rangeInit(Range *range, Text text, unsigned int length, void *owner) __asm__("FUN_08a4ea6c");
