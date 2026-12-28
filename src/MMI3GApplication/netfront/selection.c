/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */
/* asmtree-syms: __movstrSI12_i4=0x0804d180 */
#include "items.h"

int pageWidth(struct layoutPage *page) __asm__("FUN_08b016c0");
int pageHeight(struct layoutPage *page) __asm__("FUN_08b01730");
int boxText(struct itemHeap *heap, int box) __asm__("FUN_08ab1330");
void invalidate(struct view *view, struct itemRect *rect) __asm__("FUN_08a3f920");
void updateView(struct view *view) __asm__("FUN_08a3f98c");
void hideCaret(struct window *window, struct view *view) __asm__("FUN_08a59570");
struct hit {
    int item;
    int after;
};

void caretAt(struct itemHeap *heap, int x, int y, struct hit *hit) __asm__("FUN_08ac33c4");

int parentBox(struct itemHeap *heap, int element) __asm__("FUN_08ad42d8");
int parentBox(struct itemHeap *heap, int element)
{
    struct item1 *p;
    struct inlineItem *q;
    struct positioned *r;
    int box;

    if (!element)
        return 0;
    p = ITEM(heap, element);
    if (p->type->kind == 2)
        return p->x4;
    box = 0;
    switch (p->display) {
    case 6:
    case 7:
    case 21:
    case 25:
    case 29:
    case 33:
        q = ITEM(heap, p->x4);
        box = q->anchor;
        break;
    case 3:
    case 4:
    case 5:
        r = ITEM(heap, ITEM_PARENT(heap, p->x4));
        box = r->x24;
        break;
    case 10:
    case 24:
    case 28:
    case 32:
    case 36:
        q = ITEM(heap, p->x4);
        box = ITEM_PARENT(heap, q->anchor);
        box = ITEM_PARENT(heap, box);
        break;
    case 8:
    case 9:
    case 22:
    case 23:
    case 26:
    case 27:
    case 30:
    case 31:
    case 34:
    case 35:
        q = ITEM(heap, p->x4);
        r = ITEM(heap, ITEM_PARENT(heap, ITEM_PARENT(heap, ITEM_PARENT(heap, q->anchor))));
        box = r->x24;
        break;
    case 12:
    case 13:
    case 14:
        r = ITEM(heap, ITEM_PARENT(heap, ITEM_PARENT(heap, p->x4)));
        box = r->x24;
        break;
    case 15:
    case 18:
        box = ITEM_PARENT(heap, p->x4);
        box = ITEM_PARENT(heap, box);
        break;
    case 37:
    case 39:
        box = ITEM_PARENT(heap, p->x4);
        box = ITEM_PARENT(heap, box);
        box = ITEM_PARENT(heap, box);
        break;
    case 38:
        r = ITEM(heap, ITEM_PARENT(heap, ITEM_PARENT(heap, ITEM_PARENT(heap, ITEM_PARENT(heap, p->x4)))));
        box = r->x24;
        break;
    case 2:
    case 11:
    case 16:
    case 17:
    case 19:
    case 20:
    case 40:
        box = p->x4;
        break;
    case 0:
    case 1:
    case 41:
    case 42:
        box = 0;
        break;
    }
    return box;
}

int findText(struct itemHeap *heap, int root, int kind, int owner) __asm__("FUN_08ad4528");
int findText(struct itemHeap *heap, int root, int kind, int owner)
{
    struct itemWalk walk;
    int item, entering;
    struct item1 *p;

    for (item = ITEM_FIRST(heap, root); item; item = ITEM_NEXT(heap, item)) {
        p = ITEM(heap, item);
        if (p->type->kind == kind && p->x4 == owner)
            return item;
    }
    startWalk(&walk, root, 1);
    walkNext(&walk, heap, &item, &entering);
    for (;;) {
        if (walkDone(&walk, root, 0))
            break;
        walkNext(&walk, heap, &item, &entering);
        if (entering == 1) {
            p = ITEM(heap, item);
            if (p->type->kind == kind && p->x4 == owner)
                return item;
            if (p->type->kind == 1) {
                switch (p->display) {
                case 16:
                case 17:
                case 40:
                    break;
                default:
                    skipChildren(&walk);
                }
            }
        }
    }
    return 0;
}

void caretToElement(struct itemHeap *heap, struct hit *from, struct caret *to) __asm__("FUN_08ad4660");
void caretToElement(struct itemHeap *heap, struct hit *from, struct caret *to)
{
    int item = from->item;
    int element;
    struct item1 *p, *q;

    if (!item) {
        to->item = 0;
        return;
    }
    p = ITEM(heap, item);
    switch (p->type->kind) {
    case 23:
        q = ITEM(heap, p->x4);
        element = findText(heap, q->x4, 2, item);
        break;
    case 13:
        element = boxText(heap, item);
        break;
    case 9:
    case 25:
    case 26:
    case 27:
        q = ITEM(heap, p->x4);
        element = q->x4;
        break;
    case 31:
        q = ITEM(heap, p->x4);
        element = findText(heap, q->x4, 1, item);
        break;
    default:
        element = 0;
    }
    q = ITEM(heap, element);
    if (q->type->kind == 1) {
        to->item = element;
        to->after = from->after == 0;
        to->offset = 0;
    } else {
        to->item = element;
        to->after = 1;
        to->offset = from->after;
    }
}

static inline int sameCaret(struct caret *a, struct caret *b)
{
    return a->item == b->item && a->offset == b->offset && a->after == b->after;
}

static inline int emptySelection(struct selection *selection)
{
    return !selection->start.item || sameCaret(&selection->start, &selection->end);
}

void changeSelection(struct itemHeap *heap, struct selection *to, int draw) __asm__("FUN_08ad483c");
void changeSelection(struct itemHeap *heap, struct selection *to, int draw)
{
    struct selection *selection = &heap->selection;
    struct itemRect rect;
    int empty;

    if (!selection->start.item && !to->start.item)
        return;
    if (sameCaret(&heap->selection.start, &to->start) && sameCaret(&heap->selection.end, &to->end))
        return;
    empty = emptySelection(&heap->selection) && emptySelection(to);
    heap->selection = *to;
    if (!empty) {
        if (draw) {
            setItemRect(&rect, 0, 0, pageWidth(heap->page), pageHeight(heap->page));
            invalidate(heap->view, &rect);
            updateView(heap->view);
        }
    }
}

void collapseSelection(struct itemHeap *heap) __asm__("FUN_08ad4970");
void collapseSelection(struct itemHeap *heap)
{
    struct selection selection;

    if (!emptySelection(&heap->selection)) {
        selection.start = heap->selection.start;
        selection.end = heap->selection.start;
        changeSelection(heap, &selection, 1);
    }
}

void startSelection(struct itemHeap *heap, int x, int y) __asm__("FUN_08ad49d0");
void startSelection(struct itemHeap *heap, int x, int y)
{
    struct hit hit;

    hideCaret(heap->view->window, heap->view);
    caretAt(heap, x, y, &hit);
    if (hit.item) {
        caretToElement(heap, &hit, &heap->selection.start);
        heap->selection.end = heap->selection.start;
    }
}

void extendSelection(struct itemHeap *heap, int x, int y) __asm__("FUN_08ad4a44");
void extendSelection(struct itemHeap *heap, int x, int y)
{
    struct selection selection;
    struct hit hit;

    caretAt(heap, x, y, &hit);
    if (hit.item) {
        selection = heap->selection;
        caretToElement(heap, &hit, &selection.end);
        changeSelection(heap, &selection, 1);
    }
}
