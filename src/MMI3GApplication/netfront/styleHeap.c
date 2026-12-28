/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */
#include "items.h"

struct stylePool {
    int x0[4];
    void *styles[1];
};

struct styleList {
    unsigned flags;
    int x4;
    int *entries;
};

struct boundPair {
    int x0;
    int x4;
};

struct bounds {
    struct boundPair x0;
    struct boundPair x8;
    struct boundPair x10;
    struct boundPair x18;
    struct boundPair x20;
};

struct lineBounds {
    struct boundPair x0;
    struct boundPair x8;
    struct boundPair x10;
    struct boundPair x18;
    int x20[20];
    struct boundPair x70;
    struct boundPair x78;
    int x80[8];
    struct boundPair xa0;
    struct boundPair xa8;
    struct boundPair xb0;
    struct boundPair xb8;
};

struct length {
    unsigned char x0;
    unsigned char kind;
    unsigned char flags;
    unsigned char unit;
    int value;
};

struct sizedBox {
    int x0[2];
    unsigned flags;
};

struct sizedStyle {
    int x0[20];
    int sizes[4];
};

extern const int styleSizes[] __asm__("d_0977aec4");

typedef int styleAction();
styleAction createStyle __asm__("FUN_08ad5a98");
styleAction freeStyle __asm__("FUN_08ad5aaa");
styleAction copyStyleItem __asm__("FUN_08ad5abc");
styleAction compareStyle __asm__("FUN_08ad5ad0");
styleAction hashStyle __asm__("FUN_08ad5b48");
void *copyMemory(void *to, const void *from, unsigned size) __asm__("FUN_08a6812a");
int initHeap(struct itemHeap *heap) __asm__("FUN_08a6d1f0");
void initCache(int *cache, int kind, int flags, struct itemHeap *heap, struct itemHeap *owner, styleAction *create, styleAction *free,
    styleAction *copy, styleAction *compare, void *(*address)(struct itemHeap *, int), styleAction *hash, int *x) __asm__("FUN_08a6b8b4");
int scale(int value, int by, int divisor) __asm__("FUN_08ba0414");
int findAutoSizes(void *owner, int *automatic, int *sizes, int *used) __asm__("FUN_08b93628");

#define STYLE_HEAP(heap) ((struct itemHeap *)&(heap)->stylePages)

int styleEntry(struct styleList *list, int index) __asm__("FUN_08ad4e14");
int styleEntry(struct styleList *list, int index)
{
    if (!(list->flags & 1))
        return 0;
    return list->entries[index];
}

void *styleAddress(struct itemHeap *heap, int item) __asm__("FUN_08ad5b20");
void *styleAddress(struct itemHeap *heap, int item)
{
    return ITEM(heap, item);
}

int initStyleHeap(struct itemHeap *heap) __asm__("FUN_08ad5b98");
int initStyleHeap(struct itemHeap *heap)
{
    struct itemHeap *styles = STYLE_HEAP(heap);
    int done = initHeap(styles);

    initCache(heap->xf0, 23, 0, styles, styles, createStyle, freeStyle, copyStyleItem, compareStyle, styleAddress, hashStyle, &heap->x118);
    return done;
}

void *copyStyle(struct itemHeap *heap, int item, void *to, int kind) __asm__("FUN_08ad5c58");
void *copyStyle(struct itemHeap *heap, int item, void *to, int kind)
{
    if (item)
        copyMemory(to, ITEM(STYLE_HEAP(heap), item), styleSizes[kind]);
    else
        copyMemory(to, heap->defaults->styles[kind], styleSizes[kind]);
    return to;
}

void scaleLength(struct length *length, int by, int divisor) __asm__("FUN_08ad60cc");
void scaleLength(struct length *length, int by, int divisor)
{
    length->value = scale(by, length->value, divisor * 1000);
    length->flags &= 0xf8;
    length->kind = 2;
}

void rescaleLength(struct length *length, int by, int divisor) __asm__("FUN_08ad601c");
void rescaleLength(struct length *length, int by, int divisor)
{
    int value;

    if (!by) {
        length->value = 0;
        length->kind = 2;
    } else {
        value = scale(length->value, by, divisor);
        if (value < 0 ? -value % 1000 == 0 : value % 1000 == 0) {
            length->value = value / 1000;
            length->kind = 2;
        } else {
            length->value = value;
        }
    }
    length->flags &= 0xf8;
}

void markAutoSizes(void *owner, struct sizedBox *box, struct sizedStyle *style) __asm__("FUN_08ad6e6c");
void markAutoSizes(void *owner, struct sizedBox *box, struct sizedStyle *style)
{
    int used[4], automatic[4];
    int *sizes = style->sizes;
    int i;

    if (findAutoSizes(owner, automatic, sizes, used)) {
        for (i = 0; i < 4; i++) {
            if (automatic[i]) {
                if (i == 0 || i == 3)
                    sizes[i] = 0x80000000;
                else
                    sizes[i] = 0x7fffffff;
            }
        }
        box->flags |= 0x200000;
    } else {
        box->flags &= ~0x200000;
    }
}

void setLineBounds(struct bounds *inner, struct bounds *outer, struct lineBounds *line) __asm__("FUN_08ad749e");
void setLineBounds(struct bounds *inner, struct bounds *outer, struct lineBounds *line)
{
    line->xa0 = inner->x18;
    line->x18 = inner->x0;
    line->x70 = inner->x10;
    line->x8 = inner->x8;
    line->xa8 = inner->x20;
    line->xb0 = outer->x18;
    line->x0 = outer->x0;
    line->x78 = outer->x10;
    line->x10 = outer->x8;
    line->xb8 = outer->x20;
}
