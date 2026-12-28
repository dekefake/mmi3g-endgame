/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */
#include "items.h"

struct marker {
    const struct itemType *type;
    int target;
    unsigned char width;
};

extern const struct itemType plainStyleType __asm__("d_0977add4");
extern const struct itemType sharedStyleType __asm__("d_0977adcc");
extern const struct itemType inheritedStyleType __asm__("d_0977adc4");

const struct itemType *styleType(int kind, int flags) __asm__("FUN_08acf710");
const struct itemType *styleType(int kind, int flags)
{
    if (kind != 23)
        return 0;
    if (flags & 1)
        return &sharedStyleType;
    if (flags & 2)
        return &inheritedStyleType;
    return &plainStyleType;
}

int targetKind(struct itemHeap *heap, int item) __asm__("FUN_08acf79c");
int targetKind(struct itemHeap *heap, int item)
{
    struct marker *marker = ITEM(heap, item);

    return itemKind(heap, marker->target);
}

int isTableDisplay(struct item1 *item) __asm__("FUN_08ad1e54");
int isTableDisplay(struct item1 *item)
{
    switch (item->display) {
    case 7:
    case 8:
    case 9:
    case 10:
    case 21:
    case 22:
    case 23:
    case 24:
    case 25:
    case 26:
    case 27:
    case 28:
    case 29:
    case 30:
    case 31:
    case 32:
    case 33:
    case 34:
    case 35:
    case 36:
        return 1;
    }
    return 0;
}

void unlinkMarker(struct itemHeap *heap, int item, int *target) __asm__("FUN_08ad1fa8");
void unlinkMarker(struct itemHeap *heap, int item, int *target)
{
    struct marker *marker = ITEM(heap, item);
    int linked = marker->target;

    marker->width = 0;
    marker->target = 0;
    if (linked)
        ((struct marker *)ITEM(heap, linked))->target = 0;
    *target = linked;
}
