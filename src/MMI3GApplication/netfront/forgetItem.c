/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */
#include "items.h"

void clearString(struct text **string, int *pool) __asm__("FUN_08b91114");
void forgetEvents(struct browser *browser, int element) __asm__("FUN_08b26ac0");
void notifyElement(struct browser *browser, int element) __asm__("FUN_08a871d0");
void dropLineLayout(struct itemHeap *heap, int line, int keep) __asm__("FUN_08aece54");
void removeEmptyLine(struct itemHeap *heap, int line) __asm__("FUN_08ad3198");
void dropImageMap(struct itemHeap *images, int list) __asm__("FUN_08a83d0c");
void dropPolygon(struct itemHeap *images, int area) __asm__("FUN_08a8373c");
void setSelection(struct itemHeap *heap, struct selection *selection) __asm__("FUN_08ad4948");

void forgetElement(struct itemHeap *heap, int element) __asm__("FUN_08ad4004");
void forgetElement(struct itemHeap *heap, int element)
{
    if (heap->x44 == element) {
        heap->x44 = 0;
        heap->flags &= ~8;
    }
    if (heap->x48 == element) {
        heap->x48 = 0;
        heap->view->window->hover = 0;
    }
}

void freeElement(struct itemHeap *heap, int element) __asm__("FUN_08ad4044");
void freeElement(struct itemHeap *heap, int element)
{
    int *strings;
    struct item1 *p;

    forgetElement(heap, element);
    forgetEvents(heap->browser, element);
    strings = &heap->browser->strings;
    p = ITEM(heap, element);
    clearString(&p->second, strings);
    clearString(&p->first, strings);
    freeItem(heap, element);
}

void removeText(struct itemHeap *heap, int text) __asm__("FUN_08ad40cc");
void removeText(struct itemHeap *heap, int text)
{
    struct item29 *p;
    int box, line, child;

    if (heap->selection.start.item == text || heap->selection.end.item == text)
        setSelection(heap, 0);
    p = ITEM(heap, text);
    box = p->x4;
    p->x4 = 0;
    if (box) {
        line = ITEM_PARENT(heap, box);
        dropLineLayout(heap, line, 0);
        while ((child = ITEM_FIRST(heap, box)) != 0)
            freeItem(heap, child);
        freeItem(heap, box);
        removeEmptyLine(heap, line);
    }
}

void forgetElements(struct itemHeap *heap, int root) __asm__("FUN_08ad420c");
void forgetElements(struct itemHeap *heap, int root)
{
    struct browser *browser = heap->browser;
    struct itemWalk walk;
    int item, entering;
    struct item1 *p;

    startWalk(&walk, root, 1);
    for (;;) {
        if (walkDone(&walk, root, 0))
            break;
        walkNext(&walk, heap, &item, &entering);
        if (entering == 1) {
            p = ITEM(heap, item);
            if (p->type->kind == 1) {
                forgetElement(heap, item);
                p->xa &= ~15;
            }
        }
    }
    if (itemKind(heap, root) == 1)
        notifyElement(browser, root);
}
