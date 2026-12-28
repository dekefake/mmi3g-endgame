/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */
/* asmtree-syms: __movstrSI12_i4=0x0804d180 */
#include "items.h"

struct itemSource {
    int element;
    int x4[2];
};

struct boxPadding {
    int x0[9];
    int width;
    int minimum;
    int x2c;
    int margins[4];
    int paddings[4];
};

struct boxExtent {
    int x0[9];
    int width;
    int margins[4];
};

struct scaledView {
    int x0[4];
    int scale;
};

int createItem(struct itemHeap *heap, int near, int element, int mode, int flags, int *item) __asm__("FUN_08ab2968");
int itemContent(struct itemHeap *heap, int item) __asm__("FUN_08acf7d0");
int prepareContent(struct itemHeap *heap, int item) __asm__("FUN_08ad6c2c");
int findNear(struct itemHeap *heap, int item, int frame) __asm__("FUN_08acd6f4");
int openFrame(struct browser *browser, int frame, int mode) __asm__("FUN_08b2062c");
void closeFrame(struct browser *browser, int frame) __asm__("FUN_08b2083c");
int placeFrame(struct itemHeap *heap, int near, struct itemSource *source, int item, int frame, int flags) __asm__("FUN_08acf06c");
int placeContent(struct itemHeap *heap, int near, struct itemSource *source, int item, int class, int flags) __asm__("FUN_08ab94d8");
int isTableDisplay(struct item1 *item) __asm__("FUN_08ad1e54");
int compareText(struct text **old, struct text *text, int *pool, int table, unsigned *changes, int scale) __asm__("FUN_08b93910");
void restyleItem(struct itemHeap *heap, int item, int style) __asm__("FUN_08ac7ee4");
int fitWidth(struct itemHeap *heap, int limit, int minimum, int width, int extra, int *margins, int *paddings, int *outer) __asm__("FUN_08ad7140");

int setItemText(struct itemHeap *heap, int item, struct text *text, int *kind, unsigned *changes, int style) __asm__("FUN_08ac4c40");
int setItemText(struct itemHeap *heap, int item, struct text *text, int *kind, unsigned *changes, int style)
{
    int *pool = &heap->browser->strings;
    struct item1 *p = (void *)(lockItemBlock(heap, item, 0) + heap->headerSize);
    unsigned changed;
    int change, done;

    change = compareText(&p->first, text, pool, isTableDisplay(p), &changed, ((struct scaledView *)heap->view)->scale);
    if (*kind > change)
        change = *kind;
    if (change == 2) {
        if (style)
            restyleItem(heap, item, style);
        else
            change = 3;
    }
    done = setString(&p->first, text, pool);
    unlockPage(ITEM_PAGE(heap, item));
    if (!done)
        return 0;
    *kind = change;
    *changes |= changed;
    return 1;
}

int createFrameItem(struct itemHeap *heap, int item, struct itemSource *source, int mode, int frame, int *result) __asm__("FUN_08acf550");
int createFrameItem(struct itemHeap *heap, int item, struct itemSource *source, int mode, int frame, int *result)
{
    struct browser *browser = heap->browser;
    struct itemSource inner;
    int near = findNear(heap, item, frame);

    if (!near)
        return 1;
    if (!openFrame(browser, frame, mode))
        return 0;
    if (!createItem(heap, near, 0, mode, 0, result))
        return 0;
    item = *result;
    if (!itemContent(heap, near)) {
        closeFrame(browser, frame);
        return 1;
    }
    if (!prepareContent(heap, item))
        return 0;
    inner = *source;
    inner.element = 0;
    if (!placeFrame(heap, near, source, item, frame, 0))
        return 0;
    return 1;
}

int createNearItem(struct itemHeap *heap, int item, struct itemSource *source, int mode, int frame, int *result) __asm__("FUN_08acf648");
int createNearItem(struct itemHeap *heap, int item, struct itemSource *source, int mode, int frame, int *result)
{
    struct itemSource inner;
    int near = findNear(heap, item, frame);

    if (!near)
        return 1;
    if (!createItem(heap, near, 0, mode, 0, result))
        return 0;
    item = *result;
    if (!itemContent(heap, near))
        return 1;
    if (!prepareContent(heap, item))
        return 0;
    inner = *source;
    inner.element = 0;
    if (!placeContent(heap, near, source, item, 96, 0))
        return 0;
    return 1;
}

#define PADDING(box) ((box)->margins[3] + (box)->paddings[3] + (box)->paddings[1] + (box)->margins[1])
