/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */
#include "items.h"

struct itemSource {
    int element;
};

struct content {
    const struct itemType *type;
    int first;
    int x8;
    int xc;
    int width;
    int height;
};

struct slot {
    const struct itemType *type;
    int x4[3];
    int item;
};

struct boxSizes {
    int x0[7];
    int above;
    int below;
    int x24[4];
    int width;
    int x38[2];
    int borders[4];
    int paddings[4];
};

struct inlineExtra {
    int x0[7];
    int value;
    int x20[2];
};

struct placement {
    int x0[3];
    int owner;
    int x10[3];
    struct inlineExtra *extra;
    int x20;
};

struct marker {
    const struct itemType *type;
    int target;
    unsigned char width;
};

void *memset(void *to, int value, unsigned size) __asm__("FUN_08a68268");
int createItem(struct itemHeap *heap, int near, int element, int mode, int flags, int *item) __asm__("FUN_08ab2968");
int itemContent(struct itemHeap *heap, int item) __asm__("FUN_08acf7d0");
int itemContentKind(struct itemHeap *heap, int item) __asm__("FUN_08acf7f8");
int prepareContent(struct itemHeap *heap, int item) __asm__("FUN_08ad6c2c");
unsigned contentClass(struct itemHeap *heap, int item) __asm__("FUN_08ab681c");
int placeWith(struct itemHeap *heap, int near, struct itemSource *source, int a, int b, struct placement *placement, int c) __asm__("FUN_08aba630");
int placeBlock(struct itemHeap *heap, int near, struct itemSource *source, int item, int slot, int class) __asm__("FUN_08ab8bb0");
int placeInRow(struct itemHeap *heap, int near, struct itemSource *source, int item, int slot, int class, int kind) __asm__("FUN_08ab8ce8");
int placeFloating(struct itemHeap *heap, int near, struct itemSource *source, int item, int class) __asm__("FUN_08ab9384");
int placeLine(struct itemHeap *heap, int near, struct itemSource *source, int item, int class) __asm__("FUN_08ab8908");
int placePositioned(struct itemHeap *heap, int near, struct itemSource *source, int item, int class) __asm__("FUN_08ab897c");
int placeCell(struct itemHeap *heap, int near, struct itemSource *source, int item, int class) __asm__("FUN_08ab8aa8");
int placeTablePart(struct itemHeap *heap, int near, struct itemSource *source, int item, int class) __asm__("FUN_08ab8b2c");
int placeInlineTable(struct itemHeap *heap, int near, struct itemSource *source, int item, int owner, int class, int width) __asm__("FUN_08aba3d4");
int placeInline(struct itemHeap *heap, int near, struct itemSource *source, int item, int owner, int class, int width) __asm__("FUN_08aba2b8");
int createBlock() __asm__("FUN_08abab14");
int findLine(struct itemHeap *heap, int near, struct itemSource *source, int *line, int *style, int *x, int *after) __asm__("FUN_08ab43e8");
int removeMarker(struct itemHeap *heap, int line, int after, int item) __asm__("FUN_08ab27ac");
int insertMarker(struct itemHeap *heap, int line, int after, int style, int width) __asm__("FUN_08ab26d8");
void releaseFrame(struct browser *browser, int frame) __asm__("FUN_08b22f60");
int isInsideMarker(struct itemHeap *heap, int near) __asm__("FUN_08ab7f84");
int applyMarker(struct itemHeap *heap, int item) __asm__("FUN_08ae2894");
struct boxSizes *lockBoxSizes(struct itemHeap *heap, int box) __asm__("FUN_08ad0ec8");
int unlockBoxSizes(struct itemHeap *heap, int box) __asm__("FUN_08ad0f14");

int detachContent(struct itemHeap *heap, int near, int item) __asm__("FUN_08abadac");
int detachContent(struct itemHeap *heap, int near, int item)
{
    struct browser *browser;
    int content, line, after, frame;

    content = itemContent(heap, item);
    if (!content)
        return 1;
    switch (itemKind(heap, content)) {
    case 22:
        if (!findLine(heap, ITEM_PARENT(heap, item), (struct itemSource *)near, &line, 0, 0, &after))
            return 0;
        if (!removeMarker(heap, line, after, content))
            return 0;
        break;
    case 13:
        switch (itemContentKind(heap, item)) {
        case 37:
        case 38:
            browser = heap->browser;
            frame = itemContent(heap, item);
            if (frame)
                releaseFrame(browser, ((struct content *)ITEM(heap, ITEM_PARENT(heap, ITEM_PARENT(heap, frame))))->first);
        }
    default:
        line = itemOwner(heap, content);
        if (line && itemKind(heap, line) == 21)
            ((struct item21 *)ITEM(heap, line))->x4 |= 2;
    }
    return 1;
}

int measureContent(struct itemHeap *heap, int item) __asm__("FUN_08abaf24");
int measureContent(struct itemHeap *heap, int item)
{
    struct content *content = ITEM(heap, item);
    int box = content->first;
    struct boxSizes *sizes;

    itemBlock(heap, box);
    sizes = lockBoxSizes(heap, box);
    content->width = sizes->width + sizes->borders[1] + sizes->paddings[1];
    content->height = sizes->borders[0] + sizes->paddings[0] + sizes->paddings[2] + sizes->borders[2];
    if (sizes->borders[1] > 0 || sizes->paddings[1] > 0 || content->height > 0 || (heap->flags >> 15 & 1))
        content->height += sizes->above + sizes->below;
    return unlockBoxSizes(heap, box);
}

int placeMarker(struct itemHeap *heap, int near, struct itemSource *source, int mode, int *result) __asm__("FUN_08abafc8");
int placeMarker(struct itemHeap *heap, int near, struct itemSource *source, int mode, int *result)
{
    int line, after, style, item, target;
    struct marker *marker;

    if (!createItem(heap, near, source->element, mode, 0, result))
        return 0;
    item = *result;
    if (!itemContent(heap, near))
        return 1;
    if (!prepareContent(heap, item))
        return 0;
    if (contentClass(heap, item) == 64)
        return 1;
    if (isInsideMarker(heap, near))
        return 1;
    if (!findLine(heap, near, source, &line, &style, 0, &after))
        return 0;
    target = insertMarker(heap, line, after, style, 95);
    if (!target)
        return 0;
    marker = ITEM(heap, item);
    marker->width = 40;
    marker->target = target;
    if (!applyMarker(heap, item))
        return 0;
    return 1;
}

void placeWithExtra(struct itemHeap *heap, int near, struct itemSource *source, int a, int b, int extra, int c) __asm__("FUN_08abb0e4");
void placeWithExtra(struct itemHeap *heap, int near, struct itemSource *source, int a, int b, int extra, int c)
{
    struct placement placement;
    struct inlineExtra inlined;

    memset(&placement, 0, sizeof placement);
    inlined.value = extra;
    placement.extra = &inlined;
    placeWith(heap, near, source, a, b, &placement, c);
}

int placeInTable(struct itemHeap *heap, int near, struct itemSource *source, int mode, int slot, int *result) __asm__("FUN_08abb14c");
int placeInTable(struct itemHeap *heap, int near, struct itemSource *source, int mode, int slot, int *result)
{
    int item, class;

    if (!createItem(heap, near, source->element, mode, 0, result))
        return 0;
    item = *result;
    if (!itemContent(heap, near)) {
        ((struct slot *)ITEM((struct itemHeap *)heap->browser, slot))->item = item;
        return 1;
    }
    if (!prepareContent(heap, item))
        return 0;
    class = contentClass(heap, item);
    switch (class) {
    default:
        if (!placeBlock(heap, near, source, item, slot, class))
            return 0;
        break;
    case 64:
    case 208:
    case 224:
        ((struct slot *)ITEM((struct itemHeap *)heap->browser, slot))->item = item;
        break;
    case 17:
    case 18:
    case 21:
    case 22:
    case 49:
    case 50:
    case 53:
    case 54:
    case 97:
    case 98:
    case 101:
    case 102:
        if (!placeInRow(heap, near, source, item, slot, class, 8))
            return 0;
        break;
    case 24:
    case 28:
    case 56:
    case 60:
    case 104:
    case 108:
    case 264:
    case 268:
        if (!placeInRow(heap, near, source, item, slot, class, 9))
            return 0;
        break;
    case 16:
    case 20:
    case 48:
    case 52:
    case 96:
    case 100:
    case 128:
    case 144:
    case 160:
    case 176:
    case 192:
    case 240:
    case 244:
    case 256:
    case 260:
    case 288:
    case 292:
        if (!placeInRow(heap, near, source, item, slot, class, 10))
            return 0;
        break;
    }
    return 1;
}

int placeFloatingItem(struct itemHeap *heap, int near, struct itemSource *source, int x, int mode, int *result) __asm__("FUN_08abb36c");
int placeFloatingItem(struct itemHeap *heap, int near, struct itemSource *source, int x, int mode, int *result)
{
    int item;

    if (!createItem(heap, near, source->element, mode, 0, result))
        return 0;
    item = *result;
    if (!itemContent(heap, near))
        return 1;
    if (!prepareContent(heap, item))
        return 0;
    if (!placeFloating(heap, near, source, item, 32))
        return 0;
    return 1;
}

int placeWideBlock(struct itemHeap *heap, int near, struct itemSource *source, int x, int mode, int *result) __asm__("FUN_08abb400");
int placeWideBlock(struct itemHeap *heap, int near, struct itemSource *source, int x, int mode, int *result)
{
    struct item13 *box;
    int content;

    if (!createBlock(heap, near, source, x, mode, result))
        return 0;
    if (*result) {
        content = itemContent(heap, *result);
        if (content) {
            box = ITEM(heap, content);
            if (box->type->kind == 13)
                box->flags |= 8;
        }
    }
    return 1;
}

int placeLineItem(struct itemHeap *heap, int near, struct itemSource *source, int x, int mode, int *result) __asm__("FUN_08abb474");
int placeLineItem(struct itemHeap *heap, int near, struct itemSource *source, int x, int mode, int *result)
{
    int item;

    if (!createItem(heap, near, source->element, mode, 0, result))
        return 0;
    item = *result;
    if (!itemContent(heap, near))
        return 1;
    if (!prepareContent(heap, item))
        return 0;
    if (!placeLine(heap, near, source, item, 16))
        return 0;
    return 1;
}

int placePositionedItem(struct itemHeap *heap, int near, struct itemSource *source, int x, int mode, int *result) __asm__("FUN_08abb508");
int placePositionedItem(struct itemHeap *heap, int near, struct itemSource *source, int x, int mode, int *result)
{
    int item;

    if (!createItem(heap, near, source->element, mode, 0, result))
        return 0;
    item = *result;
    if (!itemContent(heap, near))
        return 1;
    if (!prepareContent(heap, item))
        return 0;
    if (!placePositioned(heap, near, source, item, 0))
        return 0;
    return 1;
}

void placeWithOwner(struct itemHeap *heap, int near, struct itemSource *source, int a, int b, int owner, int c) __asm__("FUN_08abb71c");
void placeWithOwner(struct itemHeap *heap, int near, struct itemSource *source, int a, int b, int owner, int c)
{
    struct placement placement;

    memset(&placement, 0, sizeof placement);
    placement.owner = owner;
    placeWith(heap, near, source, a, b, &placement, c);
}

int placeInlineItem(struct itemHeap *heap, int near, struct itemSource *source, int owner, int mode, int width, int *result) __asm__("FUN_08abb840");
int placeInlineItem(struct itemHeap *heap, int near, struct itemSource *source, int owner, int mode, int width, int *result)
{
    int item;
    unsigned class;

    if (!createItem(heap, near, source->element, mode, 0, result))
        return 0;
    item = *result;
    if (!itemContent(heap, near))
        return 1;
    if (!prepareContent(heap, item))
        return 0;
    class = contentClass(heap, item);
    if (class == 64)
        return 1;
    class &= ~0x1f0;
    class |= 0x100;
    switch (class) {
    default:
        if (!placeInline(heap, near, source, item, owner, class, width))
            return 0;
        break;
    case 264:
    case 268:
        if (!placeInlineTable(heap, near, source, item, owner, class, width))
            return 0;
        break;
    }
    return 1;
}

int placeAnyItem(struct itemHeap *heap, int near, struct itemSource *source, int x, int mode, int *result) __asm__("FUN_08abb928");
int placeAnyItem(struct itemHeap *heap, int near, struct itemSource *source, int x, int mode, int *result)
{
    int item, content;
    int class = 0;

    if (!createItem(heap, near, source->element, mode, class, result))
        return 0;
    item = *result;
    if (!itemContent(heap, near))
        return 1;
    if (!prepareContent(heap, item))
        return 0;
    class = contentClass(heap, item);
    switch (class) {
    case 64:
    case 208:
    case 224:
        break;
    case 17:
    case 18:
    case 21:
    case 22:
    case 49:
    case 50:
    case 53:
    case 54:
    case 97:
    case 98:
    case 101:
    case 102:
        if (!placeCell(heap, near, source, item, class))
            return 0;
        break;
    case 24:
    case 28:
    case 56:
    case 60:
    case 104:
    case 108:
    case 264:
    case 268:
        if (!placeTablePart(heap, near, source, item, class))
            return 0;
        break;
    default:
        if (!placeLine(heap, near, source, item, class))
            return 0;
        break;
    }
    content = itemContent(heap, item);
    if (content)
        ((struct item13 *)ITEM(heap, content))->flags |= 0x8000004;
    return 1;
}
