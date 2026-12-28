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

struct contentSizes {
    int x0[5];
    int minimum;
};

struct innerPadding {
    int x0[4];
    int margins[4];
    int paddings[4];
    int x30[4];
    int maximum;
};

struct sizedExtent {
    int x0[8];
    int content;
    int width;
    int margins[4];
};

struct imageItem {
    const struct itemType *type;
    int x4[3];
    int user;
    int x14;
    unsigned flags;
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
int openImage(struct browser *browser, int source, int item, int repeat, int *image) __asm__("FUN_08a8f548");
int readImage(int *text) __asm__("FUN_08b92748");
int readRepeat(int *text) __asm__("FUN_08b92710");
struct contentSizes *lockContentSizes(struct itemHeap *heap, int box) __asm__("FUN_08ad0ec8");
void unlockContentSizes(struct itemHeap *heap, int box) __asm__("FUN_08ad0f14");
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

int setBackgroundImage(struct itemHeap *heap, int item, int *text, int *image, int *repeat) __asm__("FUN_08ad675c");
void fitContentWidth(struct itemHeap *heap, int limit, int minimum, int a, struct sizedExtent *extent, struct innerPadding *box) __asm__("FUN_08ad750c");
void fitContentWidth(struct itemHeap *heap, int limit, int minimum, int a, struct sizedExtent *extent, struct innerPadding *box)
{
    int extra, width, least, total, fitted;

    if (extent->margins[3] < 0)
        extent->margins[3] = 0;
    if (extent->margins[1] < 0)
        extent->margins[1] = 0;
    width = extent->width;
    extra = extent->margins[3] + box->margins[3] + box->paddings[3] + box->paddings[1] + box->margins[1] + extent->margins[1];
    total = extra + width;
    if ((limit >= 0 && total > limit) || (minimum && extra > limit / 2)) {
        fitted = width;
        if (minimum) {
            least = lockContentSizes(heap, extent->content)->minimum;
            unlockContentSizes(heap, extent->content);
            if (fitted < least)
                fitted = least;
            if (extra > limit / 2)
                extra = limit / 2;
            if (limit - extra > box->maximum)
                extra = limit - box->maximum;
        }
        extent->width = fitWidth(heap, limit, minimum, fitted, extra, box->margins, box->paddings, extent->margins);
        if (extent->width > box->maximum)
            extent->width = box->maximum;
    }
}
