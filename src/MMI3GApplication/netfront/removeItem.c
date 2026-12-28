/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */
#include "items.h"

void removeEmptyParents(struct itemHeap *heap, int item) __asm__("FUN_08ad2fec");
void mergeItems(struct itemHeap *heap, int item, int next) __asm__("FUN_08ad2c14");
void mergeLines(struct itemHeap *heap, int line, int next) __asm__("FUN_08ad2354");
void moveLineItems(struct itemHeap *heap, int from, int item, int to) __asm__("FUN_08ad2200");
void dropLineLayout(struct itemHeap *heap, int line, int keep) __asm__("FUN_08aece54");
int boxOverflow(struct itemHeap *heap, int box) __asm__("FUN_08ab0f58");
void forgetElement(struct browser *browser, int element) __asm__("FUN_08b22dbc");
void releasePlugin(struct itemHeap *heap, int plugin) __asm__("FUN_08ae5b88");
void detachBox(struct itemHeap *heap, int box) __asm__("FUN_08ad25b4");
int removePageBox(struct itemHeap *heap, int box, int *previous, int *next) __asm__("FUN_08ad288c");
void moveTableRows(struct itemHeap *heap, int to, int before, int from, int first) __asm__("FUN_08ab2d34");
void moveRowGroups(struct itemHeap *heap, int to, int before, int from, int first) __asm__("FUN_08ab2dc0");
void moveRows(struct itemHeap *heap, int to, int before, int from, int first) __asm__("FUN_08ab2e4c");
void moveCellLines(struct itemHeap *heap, int to, int before, int first) __asm__("FUN_08ab2ed8");
void moveLines(struct itemHeap *heap, int to, int before, int from, int first) __asm__("FUN_08ab2f64");
void clearOwner(struct itemHeap *heap, int owner) __asm__("FUN_08ad2584");

void removeLine(struct itemHeap *heap, int line) __asm__("FUN_08ad2008");
void removeLine(struct itemHeap *heap, int line)
{
    int first = ITEM_FIRST(heap, line);
    struct item21 *p;
    int margins;

    if (first) {
        struct item38 *q = ITEM(heap, first);
        if (q->type->kind == 38) {
            int marker = q->x24;
            q->x24 = 0;
            if (marker) {
                int owner = ITEM_PARENT(heap, marker);
                struct item29 *r;
                freeItem(heap, marker);
                replaceItem(heap, owner, 0, first);
                r = ITEM(heap, owner);
                r->x4 &= ~1;
            }
        }
    }
    p = ITEM(heap, line);
    margins = p->margins;
    freeItem(heap, p->x18);
    if (margins)
        freeItem(heap, margins);
    freeItem(heap, line);
}

int removeCell(struct itemHeap *heap, int item, int *previous, int *next) __asm__("FUN_08ad2100");
int removeCell(struct itemHeap *heap, int item, int *previous, int *next)
{
    int parent;

    *previous = itemPrevious(heap, item);
    *next = ITEM_NEXT(heap, item);
    parent = ITEM_PARENT(heap, item);
    freeItem(heap, item);
    return parent;
}

int removeRow(struct itemHeap *heap, int item, int *previous, int *next) __asm__("FUN_08ad2180");
int removeRow(struct itemHeap *heap, int item, int *previous, int *next)
{
    int parent;

    *previous = itemPrevious(heap, item);
    *next = ITEM_NEXT(heap, item);
    parent = ITEM_PARENT(heap, item);
    freeItem(heap, item);
    return parent;
}

int removeBox(struct itemHeap *heap, int box, int *previous, int *next) __asm__("FUN_08ad2428");
int removeBox(struct itemHeap *heap, int box, int *previous, int *next)
{
    struct browser *browser = heap->browser;
    struct item13 *p;
    int parent, item;

    if (previous)
        *previous = itemPrevious(heap, box);
    if (next)
        *next = ITEM_NEXT(heap, box);
    parent = ITEM_PARENT(heap, box);
    while ((item = ITEM_FIRST(heap, box)) != 0)
        removeLine(heap, item);
    p = ITEM(heap, box);
    if (p->margins)
        freeItem(heap, p->margins);
    if (p->x3c) {
        struct itemStyle *style = lockBoxInnerStyle(heap, box);
        if (style->image)
            releaseImage(browser, style->image);
        unlockBoxInnerStyle(heap, box);
    }
    if (p->flags >> 24 & 1)
        freeItem(heap, item = boxOverflow(heap, box));
    freeItem(heap, box);
    return parent;
}

int removeInlineBox(struct itemHeap *heap, int item, int *previous, int *next) __asm__("FUN_08ad25f8");
int removeInlineBox(struct itemHeap *heap, int item, int *previous, int *next)
{
    struct browser *browser = heap->browser;
    struct item21 *p = ITEM(heap, item);
    struct item13 *q;
    int anchor, line, box, owner, parent;

    if (p->x18) {
        struct itemStyle *style = lockLineStyle(heap, item);
        if (style->image)
            releaseImage(browser, style->image);
        unlockLineStyle(heap, item);
    }
    anchor = p->margins;
    line = ITEM_PARENT(heap, anchor);
    box = ITEM_PARENT(heap, line);
    dropLineLayout(heap, line, 0);
    freeItem(heap, anchor);
    q = ITEM(heap, box);
    owner = q->x20;
    parent = removeBox(heap, box, previous, next);
    freeItem(heap, item);
    clearOwner(heap, owner);
    return parent;
}

int removeCellBox(struct itemHeap *heap, int item, int *previous, int *next) __asm__("FUN_08ad270c");
int removeCellBox(struct itemHeap *heap, int item, int *previous, int *next)
{
    struct item18 *p, *q;
    int list, box, parent;
    int child, image;

    p = ITEM(heap, item);
    list = p->xc;
    box = ITEM_PARENT(heap, item);
    parent = ITEM_PARENT(heap, box);
    if (previous)
        *previous = itemPrevious(heap, box);
    if (next)
        *next = ITEM_NEXT(heap, box);
    while ((child = ITEM_FIRST(heap, list)) != 0)
        freeItem(heap, child);
    freeItem(heap, list);
    freeItem(heap, item);
    q = ITEM(heap, box);
    switch (q->type->kind) {
    case 18:
        if (!q->style)
            break;
        image = lockPageInnerStyle(heap, box)->image;
        unlockPageInnerStyle(heap, box);
        if (image)
            releaseImage(heap->browser, image);
        break;
    case 15:
        image = ((struct item15 *)q)->image;
        if (image)
            releaseImage(heap->browser, image);
        break;
    }
    freeItem(heap, box);
    return parent;
}

int removeFieldBox(struct itemHeap *heap, int item, int *previous, int *next) __asm__("FUN_08ad28cc");
int removeFieldBox(struct itemHeap *heap, int item, int *previous, int *next)
{
    int line, box, outer, owner, list, element, child, parent;
    struct item18 *p;
    struct item13 *q;
    struct browser *browser;

    browser = heap->browser;
    line = ITEM_PARENT(heap, item);
    box = ITEM_PARENT(heap, line);
    outer = ITEM_PARENT(heap, box);
    q = ITEM(heap, outer);
    owner = q->x20;
    p = ITEM(heap, line);
    list = p->xc;
    p = ITEM(heap, box);
    element = p->x4;
    p->x4 = 0;
    removeBox(heap, item, 0, 0);
    while ((child = ITEM_FIRST(heap, list)) != 0)
        freeItem(heap, child);
    freeItem(heap, list);
    freeItem(heap, line);
    freeItem(heap, box);
    parent = removeBox(heap, outer, previous, next);
    if (owner)
        clearOwner(heap, owner);
    forgetElement(browser, element);
    return parent;
}

int removeFrameBox(struct itemHeap *heap, int item, int *previous, int *next) __asm__("FUN_08ad2a40");
int removeFrameBox(struct itemHeap *heap, int item, int *previous, int *next)
{
    int line, box, outer, owner, list, child, parent;
    struct item18 *p;
    struct item13 *q;

    line = ITEM_PARENT(heap, item);
    box = ITEM_PARENT(heap, line);
    outer = ITEM_PARENT(heap, box);
    q = ITEM(heap, outer);
    owner = q->x20;
    p = ITEM(heap, line);
    list = p->xc;
    removeBox(heap, item, 0, 0);
    while ((child = ITEM_FIRST(heap, list)) != 0)
        freeItem(heap, child);
    freeItem(heap, list);
    freeItem(heap, line);
    freeItem(heap, box);
    parent = removeBox(heap, outer, previous, next);
    if (owner)
        clearOwner(heap, owner);
    return parent;
}

void freeTable(struct itemHeap *heap, int table) __asm__("FUN_08ad2b8c");
void freeTable(struct itemHeap *heap, int table)
{
    struct item14 *p = ITEM(heap, table);

    if (p->x8) {
        releasePlugin(heap, p->x8);
        freeItem(heap, p->x8);
    }
    if (p->image)
        releaseImage(heap->browser, p->image);
    if (p->margins)
        freeItem(heap, p->margins);
    freeItem(heap, table);
}

#define ANONYMOUS(heap, item) (itemFlags(heap, item) >> 30 & 1)

void removeEmptyLine(struct itemHeap *heap, int line) __asm__("FUN_08ad3198");
void removeEmptyLine(struct itemHeap *heap, int line)
{
    int parent, previous, next;
    struct item38 *p;

    next = ITEM_FIRST(heap, line);
    if (next) {
        p = ITEM(heap, next);
        if (p->type->kind != 38 || !p->x24 || (next = ITEM_NEXT(heap, next)))
            return;
    }
    parent = ITEM_PARENT(heap, line);
    previous = itemPrevious(heap, line);
    next = ITEM_NEXT(heap, line);
    removeLine(heap, line);
    if (previous && next)
        mergeItems(heap, previous, next);
    else if (!previous && !next)
        removeEmptyParents(heap, parent);
}

void removePositioned(struct itemHeap *heap, int item) __asm__("FUN_08ad32dc");
void removePositioned(struct itemHeap *heap, int item)
{
    struct positioned *p;
    int box, list, marker, line, child;

    p = ITEM(heap, item);
    box = p->x8;
    marker = p->x24;
    list = p->xc;
    switch (itemKind(heap, marker)) {
    case 29: {
        struct item29 *q = ITEM(heap, marker);
        struct markedBox *r;
        if (q->x8)
            freeItem(heap, q->x8);
        r = ITEM(heap, box);
        if (r->x14 & 8)
            heap->fixedCount--;
        if ((p->x4 & 15) == 3) {
            heap->page->flags |= 128;
            heap->page->floatingCount--;
        }
        break;
    }
    case 37: {
        struct item37 *q = ITEM(heap, marker);
        clearOwner(heap, q->x4);
        break;
    }
    }
    line = ITEM_PARENT(heap, marker);
    dropLineLayout(heap, line, 0);
    freeItem(heap, marker);
    while ((child = ITEM_FIRST(heap, list)) != 0)
        freeItem(heap, child);
    freeItem(heap, list);
    freeItem(heap, item);
    freeItem(heap, box);
    removeEmptyLine(heap, line);
}

void removeInline(struct itemHeap *heap, int item) __asm__("FUN_08ad345c");
void removeInline(struct itemHeap *heap, int item)
{
    struct browser *browser = heap->browser;
    struct inlineItem *p;
    int anchor, line;

    p = ITEM(heap, item);
    if (p->style) {
        struct itemStyle *style = lockLineStyle(heap, item);
        if (style->image)
            releaseImage(browser, style->image);
        unlockLineStyle(heap, item);
    }
    anchor = p->anchor;
    if (p->type->flags & 1)
        freeItem(heap, p->x20);
    line = ITEM_PARENT(heap, anchor);
    dropLineLayout(heap, line, 0);
    freeItem(heap, anchor);
    freeItem(heap, item);
    removeEmptyLine(heap, line);
}

void removeFieldMarker(struct itemHeap *heap, int item) __asm__("FUN_08ad353c");
void removeFieldMarker(struct itemHeap *heap, int item)
{
    struct inlineItem *p;
    int marker, line;

    p = ITEM(heap, item);
    p = ITEM(heap, p->anchor);
    marker = p->style;
    p->style = 0;
    if (marker) {
        line = ITEM_PARENT(heap, marker);
        dropLineLayout(heap, line, 0);
        freeItem(heap, marker);
        removeEmptyLine(heap, line);
    }
}

void removeInlineImage(struct itemHeap *heap, int item) __asm__("FUN_08ad35dc");
void removeInlineImage(struct itemHeap *heap, int item)
{
    struct browser *browser = heap->browser;
    struct inlineItem *p;
    int anchor, line;

    p = ITEM(heap, item);
    if (p->style) {
        struct itemStyle *style = lockLineStyle(heap, item);
        if (style->image)
            releaseImage(browser, style->image);
        unlockLineStyle(heap, item);
    }
    anchor = p->anchor;
    if (p->type->flags & 1)
        freeItem(heap, p->x20);
    line = ITEM_PARENT(heap, anchor);
    dropLineLayout(heap, line, 0);
    freeItem(heap, anchor);
    freeItem(heap, item);
    removeEmptyLine(heap, line);
}

void unmarkLine(struct itemHeap *heap, int element) __asm__("FUN_08ad3f38");
void unmarkLine(struct itemHeap *heap, int element)
{
    struct item1 *p = ITEM(heap, element);
    struct item21 *q;
    int display = p->display;
    int box = p->x4;
    int line;

    switch (display) {
    case 6:
        if (box)
            removeFieldMarker(heap, box);
        break;
    case 2:
    case 3:
    case 4:
    case 5:
    case 15:
    case 18:
    case 37:
    case 38:
    case 39:
        line = itemOwner(heap, box);
        if (line && itemKind(heap, line) == 21) {
            q = ITEM(heap, line);
            q->x4 &= ~2;
        }
        break;
    }
}
