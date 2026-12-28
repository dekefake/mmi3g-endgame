/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */
#include "items.h"

struct document {
    int x0[230];
    struct itemHeap nodes;
};

struct element {
    int kind;
    unsigned flags;
    int target;
    int item;
    int area;
};

struct node {
    const struct itemType *type;
    int x4;
    int *tag;
    int x0c[3];
    int item;
    int x1c[2];
    int name;
};

struct elementBox {
    const struct itemType *type;
    int x4[2];
    int element;
};

struct ownedElement {
    int kind;
    int node;
    unsigned flags;
    int owner;
};

struct itemLinks {
    int x0;
    int next;
    int parent;
    int first;
    int x10;
};

struct lineEnds {
    const struct itemType *type;
    int x4[4];
    int first;
    int last;
};

struct textRun {
    const struct itemType *type;
    int start;
    int length;
};

struct textPosition {
    int item;
    int offset;
};

struct mapView {
    int x0[742];
    struct document *document;
};

struct mapNode {
    const struct itemType *type;
    int x4[5];
    int area;
};

extern const char anchorTag[] __asm__("d_0978d884");

int itemContent(struct itemHeap *heap, int item) __asm__("FUN_08acf7d0");
int findElement(struct itemHeap *frames, int element, int a, int b) __asm__("FUN_08a83c90");
int findNode(struct itemHeap *nodes, struct document *document, int element, int a) __asm__("FUN_08b18490");
int findChild(struct itemHeap *nodes, int node, int deep, int a, int b, int count, int c, int kind, int *found) __asm__("FUN_08b18730");
int elementAt(struct itemHeap *heap, int x, int y, int *origin) __asm__("FUN_08ac23b8");
int windowElement(struct itemHeap *frames, int target) __asm__("FUN_08a8cfe4");
int frameElement(int frames, int item, int a) __asm__("FUN_08b0dd60");
int itemElement(struct itemHeap *heap, struct item1 *item) __asm__("FUN_08ac80a0");
const char *nodeTag(struct node *node, int a) __asm__("FUN_08b19d08");
int nthOption(struct itemHeap *frames, int element, int a, int index) __asm__("FUN_08a8ca80");
int namedOption(struct itemHeap *frames, int element, int name) __asm__("FUN_08a8ce68");
int nextInLine(struct itemHeap *heap, int item) __asm__("FUN_08ae8c6c");

int areaOfElement(struct itemHeap *heap, int element) __asm__("FUN_08ac5a04");
int areaOfElement(struct itemHeap *heap, int element)
{
    struct itemHeap *frames, *nodes;
    struct element *p;
    int found, node, area, child;

    if (!element)
        return 0;
    frames = (struct itemHeap *)heap->browser;
    area = 0;
    found = findElement(frames, element, 0, 5);
    if (found) {
        p = ITEM(frames, found);
        element = p->item;
        area = p->area;
        if (element && !area) {
            nodes = &((struct mapView *)frames->view)->document->nodes;
            node = findNode(nodes, (struct document *)((char *)nodes + 0x208), element, 0);
            if (node && findChild(nodes, node, 1, 0, 0, -1, 1, 2, &child)) {
                area = ((struct mapNode *)ITEM(nodes, child))->area;
                if (area)
                    ((struct element *)ITEM(frames, found))->area = area;
            }
        }
    }
    return area;
}

int locateElement(struct itemHeap *heap, int element, int *x, int *y, int *origin, int *found) __asm__("FUN_08ac8ec4");
int locateElement(struct itemHeap *heap, int element, int *x, int *y, int *origin, int *found)
{
    struct itemHeap *frames = (struct itemHeap *)heap->browser;
    struct element *p;
    int item = 0;
    int located = 0;
    int link;

    if (element) {
        p = ITEM(frames, element);
        switch (p->kind) {
        case 0:
            located = windowElement(frames, p->target);
            break;
        case 1:
            link = ((struct element *)ITEM(frames, p->target))->item;
            if (link)
                located = frameElement(*(int *)heap->defaults, link, 0);
            break;
        case 2:
            item = p->item;
            located = itemElement(heap, ITEM(heap, item));
        }
    } else {
        located = elementAt(heap, *x, *y, origin);
        if (located) {
            *x -= origin[0];
            *y -= origin[1];
        }
    }
    *found = item;
    return located;
}

int enclosingAnchor(struct itemHeap *heap, int item) __asm__("FUN_08ac54d8");
int labelledElement(struct itemHeap *heap, int item, int owner) __asm__("FUN_08ac5f38");
int itemOfTarget(struct itemHeap *heap, int element, int index, int name, int *content, int *anchor, int *disabled) __asm__("FUN_08ac604c");
int itemOfTarget(struct itemHeap *heap, int element, int index, int name, int *content, int *anchor, int *disabled)
{
    struct itemHeap *frames;
    struct element *p;
    int target, option, item;

    *anchor = 0;
    *content = 0;
    frames = (struct itemHeap *)heap->browser;
    p = ITEM(frames, element);
    *disabled = p->flags & 0x10;
    target = p->target;
    if (p->kind == 11) {
        if (index >= 0)
            option = nthOption(frames, element, 0, index);
        else if (name)
            option = namedOption(frames, element, name);
        else
            option = 0;
        if (option) {
            p = ITEM(frames, option);
            if (p->target)
                target = p->target;
        }
    }
    if (!target)
        return 0;
    item = ((struct node *)ITEM(DOCUMENT_NODES(heap->document), target))->item;
    if (item) {
        *content = itemContent(heap, item);
        if (*content)
            *anchor = ((struct inlineItem *)ITEM(heap, *content))->anchor;
    }
    return item;
}

void endOfLine(struct itemHeap *heap, int line, int start, struct textPosition *position) __asm__("FUN_08ac3098");
void endOfLine(struct itemHeap *heap, int line, int start, struct textPosition *position)
{
    int found = 0;
    int offset = 0;
    struct lineEnds *ends = ITEM(heap, line);
    int item;
    struct textRun *run;

    if (start) {
        for (item = ends->first; item;) {
            run = ITEM(heap, item);
            switch (run->type->kind) {
            case 9:
            case 25:
            case 26:
            case 27:
            case 31:
                found = item;
                offset = 0;
                break;
            case 24:
                found = ((struct itemLinks *)run - 1)->parent;
                offset = run->start;
            }
            if (found)
                break;
            if (item == ends->last)
                break;
            item = nextInLine(heap, item);
        }
    } else {
        for (item = ends->first; item; item = nextInLine(heap, item)) {
            run = ITEM(heap, item);
            switch (run->type->kind) {
            case 24:
                found = ((struct itemLinks *)run - 1)->parent;
                offset = run->start + run->length;
                break;
            case 9:
            case 25:
            case 26:
            case 27:
            case 31:
                found = item;
                offset = 0;
            }
            if (item == ends->last)
                break;
        }
    }
    if (found) {
        position->item = found;
        position->offset = offset;
    }
}

void moveBack(struct itemHeap *heap, int item, int offset, int count, int *to, int *toOffset) __asm__("FUN_08ad5178");
void stepBack(struct itemWalk *walk, struct itemHeap *heap, int *item, int *entering) __asm__("FUN_08a6cf70");
