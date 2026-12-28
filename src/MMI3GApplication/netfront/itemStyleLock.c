/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */
#include "items.h"

#define STYLE_PAGE(heap, style) ((heap)->stylePages[(int)(style) >> 12 & 0xfffff])

void releaseBoxStyle(struct itemHeap *heap, int box) __asm__("FUN_08ad0d58");
void releaseBoxStyle(struct itemHeap *heap, int box)
{
    struct item13 *p = ITEM(heap, box);
    int style = p->style;

    if (style)
        unlockPage(STYLE_PAGE(heap, style));
}

void releaseRowStyle(struct itemHeap *heap, int box) __asm__("FUN_08ad0e6c");
void releaseRowStyle(struct itemHeap *heap, int box)
{
    struct item17 *p = ITEM(heap, box);
    int style = p->x8;

    if (style)
        unlockPage(STYLE_PAGE(heap, style));
}

void releaseBoxInnerStyle(struct itemHeap *heap, int box) __asm__("FUN_08ad0f80");
void releaseBoxInnerStyle(struct itemHeap *heap, int box)
{
    struct item13 *p = ITEM(heap, box);
    int style = p->x3c;

    if (style)
        unlockPage(STYLE_PAGE(heap, style));
}

void releaseLineStyle(struct itemHeap *heap, int box) __asm__("FUN_08ad1094");
void releaseLineStyle(struct itemHeap *heap, int box)
{
    struct item21 *p = ITEM(heap, box);
    int style = p->x18;

    if (style)
        unlockPage(STYLE_PAGE(heap, style));
}

void releasePageStyle(struct itemHeap *heap, int box) __asm__("FUN_08ad11a8");
void releasePageStyle(struct itemHeap *heap, int box)
{
    struct item13 *p = ITEM(heap, box);
    int style = p->style;

    if (style)
        unlockPage(STYLE_PAGE(heap, style));
}

void releasePageInnerStyle(struct itemHeap *heap, int box) __asm__("FUN_08ad12bc");
void releasePageInnerStyle(struct itemHeap *heap, int box)
{
    struct item13 *p = ITEM(heap, box);
    int style = p->x3c;

    if (style)
        unlockPage(STYLE_PAGE(heap, style));
}
