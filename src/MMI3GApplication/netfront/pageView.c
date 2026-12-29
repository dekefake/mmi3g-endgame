/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */
#include "items.h"

struct frameItem {
    const struct itemType *type;
    int x4;
    unsigned flags;
    int focused;
};

struct placedStyle {
    int x0[20];
    int left;
    int top;
};

struct clip {
    int top;
    int right;
    int bottom;
    int left;
};

struct clipStyle {
    int x0[20];
    struct clip clip;
};

struct clipParent {
    int x0[6];
    int width;
    int height;
};

struct displayStyle {
    int x0[23];
    int display;
};

struct placedMark {
    const struct itemType *type;
    int x4;
    int left;
    int top;
    int x10[2];
    struct itemRect rect;
};

int pageWidth(struct layoutPage *page) __asm__("FUN_08b016c0");
int pageHeight(struct layoutPage *page) __asm__("FUN_08b01730");
void pageRect(struct layoutPage *page, struct itemRect *rect) __asm__("FUN_08b017a0");
void pageOffset(struct layoutPage *page, int x, int y, int *dx, int *dy) __asm__("FUN_08b01d9c");
void copyRect(struct itemRect *to, struct itemRect *from) __asm__("FUN_08aeeb60");
void moveRect(struct itemRect *rect, int x, int y) __asm__("FUN_08aeefb8");
int joinRect(struct itemRect *rect, struct itemRect *other, int flags) __asm__("FUN_08aeec80");
int isRectEmpty(struct itemRect *rect) __asm__("FUN_08aeebc0");
void lineOffset(struct itemHeap *heap, int line, struct itemRect *rect) __asm__("FUN_08ab79bc");
int itemOffset(struct itemHeap *heap, int item, int *x, int *y) __asm__("FUN_08acb8b0");
struct placedStyle *lockPlacedStyle(struct itemHeap *heap, int item) __asm__("FUN_08ad0db4");
void unlockPlacedStyle(struct itemHeap *heap, int item) __asm__("FUN_08ad0e00");
int openCanvas(struct view *view, struct itemRect *rect) __asm__("FUN_08a3f45c");
void closeCanvas(struct view *view, int canvas) __asm__("FUN_08a3f4c4");
void drawPage(struct itemHeap *heap, int canvas, struct itemRect *rect) __asm__("FUN_08ac0978");

void paintPage(struct itemHeap *heap, struct itemRect *rect) __asm__("FUN_08ac0ae0");
void paintPage(struct itemHeap *heap, struct itemRect *rect)
{
    struct itemRect r;
    int canvas;

    if (rect)
        copyRect(&r, rect);
    else
        pageRect(heap->page, &r);
    canvas = openCanvas(heap->view, &r);
    if (canvas) {
        drawPage(heap, canvas, &r);
        closeCanvas(heap->view, canvas);
    }
}

void joinVisibleRect(struct itemHeap *heap, struct itemRect *rect, int x, int y) __asm__("FUN_08ac78b4");
void joinVisibleRect(struct itemHeap *heap, struct itemRect *rect, int x, int y)
{
    struct layoutPage *page = heap->page;
    struct itemRect r;
    int dy, dx;

    pageRect(page, &r);
    pageOffset(page, x, y, &dx, &dy);
    moveRect(&r, dx, dy);
    joinRect(&r, rect, 0);
}

int scrollPage(struct itemHeap *heap, int x, int y) __asm__("FUN_08ac9be0");
int scrollPage(struct itemHeap *heap, int x, int y)
{
    struct layoutPage *page = heap->page;
    int width = pageWidth(page);
    int height = pageHeight(page);

    if (x + width > page->width) {
        x = page->width - width;
        if (x < 0)
            x = 0;
    }
    if (y + height > page->height) {
        y = page->height - height;
        if (y < 0)
            y = 0;
    }
    if (page->scrollX == x && page->scrollY == y)
        return 0;
    page->scrollX = x;
    page->scrollY = y;
    return 1;
}

int joinMarkRect(struct itemHeap *heap, int item, struct itemRect *rect) __asm__("FUN_08ac77d8");
int joinMarkRect(struct itemHeap *heap, int item, struct itemRect *rect)
{
    int marked = ((struct displayStyle *)lockLineStyle(heap, item))->display == 0x9f;
    struct inlineItem *line;
    struct placedMark *mark;
    struct itemRect r;

    unlockLineStyle(heap, item);
    if (marked) {
        line = ITEM(heap, item);
        mark = ITEM(heap, line->anchor);
        copyRect(&r, &mark->rect);
        moveRect(&r, mark->left, mark->top);
        lineOffset(heap, item, &r);
        itemOffset(heap, line->anchor, &r.left, &r.top);
        marked = joinRect(rect, &r, 0);
    }
    return marked;
}

void clipToStyle(struct itemRect *rect, struct clipParent *parent, struct clipStyle *style, int force) __asm__("FUN_08abe5cc");
void clipToStyle(struct itemRect *rect, struct clipParent *parent, struct clipStyle *style, int force)
{
    struct clip *clip = &style->clip;
    int edge;

    edge = clip->left;
    if (edge == 0x80000000)
        edge = 0;
    if (force || edge > rect->left) {
        if (!force)
            rect->right -= edge - rect->left;
        rect->left = edge;
    }
    edge = clip->top;
    if (edge == 0x80000000)
        edge = 0;
    if (force || edge > rect->top) {
        if (!force)
            rect->bottom -= edge - rect->top;
        rect->top = edge;
    }
    edge = clip->right;
    if (edge == 0x7fffffff)
        edge = parent->width;
    edge -= rect->left;
    if (edge < 0)
        edge = 0;
    if (force || edge < rect->right)
        rect->right = edge;
    edge = clip->bottom;
    if (edge == 0x7fffffff)
        edge = parent->height;
    edge -= rect->top;
    if (edge < 0)
        edge = 0;
    if (force || edge < rect->bottom)
        rect->bottom = edge;
    if (isRectEmpty(rect))
        setItemRect(rect, 0, 0, 0, 0);
}

struct pageFlushObj { char p[568]; int gfx; };

int pageCheckHigh(struct pageFlushObj *page) __asm__("FUN_08b0146e");
int pageCheckLow(struct pageFlushObj *page) __asm__("FUN_08b014d0");
void pageApplyFlags(int gfx, int flags, int mode) __asm__("FUN_08a3fb24");
void pageFlushFlags(struct pageFlushObj *page, int flags) __asm__("FUN_08b01554");
void pageFlushFlags(struct pageFlushObj *page, int flags)
{
    if ((flags & 0x100) && pageCheckHigh(page))
        flags &= ~0x100;
    if ((flags & 0x80) && pageCheckLow(page))
        flags &= ~0x80;
    if (flags)
        pageApplyFlags(page->gfx, flags, 1);
}
