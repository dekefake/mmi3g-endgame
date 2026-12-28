/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */
#include "items.h"

struct declaration {
    unsigned char property;
    unsigned char kind;
    unsigned char flags;
    unsigned char unit;
    int value;
};

struct declarations {
    int x0[4];
    unsigned present;
    struct declaration *first;
};

struct sizedText {
    const struct itemType *type;
    int x4[4];
    int text;
};

struct frameAttributes {
    int value;
    int automatic;
    int x8;
    int x0c[4];
    int lengths[4];
    int x2c[2];
    int x34;
};

struct typedBox {
    const struct itemType *type;
};

struct flaggedBox {
    int x0[2];
    unsigned flags;
};

struct boxLengths {
    int x0[20];
    int width;
    int height;
    int x58[7];
    int minWidth;
    int minHeight;
};

struct lineSearch {
    int x0;
    unsigned flags;
    int x8[3];
    int item;
    int found;
    int offset;
    int start;
    int x24;
    int startOffset;
    int next;
    int nextOffset;
    int end;
    int endOffset;
};

struct contentKind {
    const struct itemType *type;
    int kind;
};

struct limits {
    int x0[10];
    int mode;
};

struct indentedMargins {
    int indent;
    int lengths[4];
};

struct blockLengths {
    int x0[4];
    int margins[4];
    int lengths[4];
    int x30[4];
    int maximum;
    int minimum;
};

extern const int declarationSizes[] __asm__("d_0977e484");

int itemContent(struct itemHeap *heap, int item) __asm__("FUN_08acf7d0");
void openText(struct declarations *text, int *source, int *pool) __asm__("FUN_08b916bc");
int readText(struct declarations *text, int *failed) __asm__("FUN_08b92868");
void readMargins(struct declarations *text, int *margins, int scale) __asm__("FUN_08b92db4");
int readAlignment(struct declarations *text) __asm__("FUN_08b92fa0");
int readWidth(struct declarations *text, int *unit) __asm__("FUN_08b92af8");
int readHeight(struct declarations *text, int *unit) __asm__("FUN_08b92b7c");
void readColorValue(int *source, int *pool, struct declaration *color) __asm__("FUN_08b93b8c");
void resolveLengths(struct itemHeap *heap, struct declarations *text, int a, int b, int *lengths, int c) __asm__("FUN_08ad7ce4");
int scale(int value, int by, int divisor) __asm__("FUN_08ba0414");
int readIndent(struct declarations *text) __asm__("FUN_08ad5e10");
int readMinimum(struct declarations *text, int *unit) __asm__("FUN_08b929b0");
int readMaximum(struct declarations *text, int *unit) __asm__("FUN_08b92900");
void limitMargins(struct itemHeap *heap, struct indentedMargins *margins, int *minimum, int *maximum) __asm__("FUN_08ad7cb4");
int previousItem(struct itemHeap *heap, int item) __asm__("FUN_08ab13ac");
int findBreak(struct itemHeap *heap, struct lineSearch *search) __asm__("FUN_08ad5284");

int readBackgroundColor(struct itemHeap *heap, int item, struct declaration *color) __asm__("FUN_08ac4b24");
int readBackgroundColor(struct itemHeap *heap, int item, struct declaration *color)
{
    int *pool = &heap->browser->strings;
    struct sizedText *p = (void *)(lockItemBlock(heap, item, 0) + heap->headerSize);

    if (p->type->kind == 1)
        readColorValue(&p->text, pool, color);
    else
        color->unit = 0xd0;
    unlockPage(ITEM_PAGE(heap, item));
    if (*(signed char *)&color->unit == -48)
        return 0;
    return 1;
}

int findLastBreak(struct itemHeap *heap, struct lineSearch *search) __asm__("FUN_08ad5498");
int findLastBreak(struct itemHeap *heap, struct lineSearch *search)
{
    int next = 0;
    int nextOffset = 0;
    int endOffset = 0;
    int end = 0;

    search->flags &= ~1;
    for (;;) {
        if (findBreak(heap, search))
            break;
        if (search->end == search->start && search->endOffset == search->startOffset)
            break;
        next = search->next;
        end = search->end;
        nextOffset = search->nextOffset;
        endOffset = search->endOffset;
        search->item = next;
        search->found = 1;
        search->offset = nextOffset;
        search->flags |= 1;
    }
    if (!next)
        return -5;
    search->next = next;
    search->nextOffset = nextOffset;
    search->end = end;
    search->endOffset = endOffset;
    return 0;
}

#define PROPERTY(first) (1 << ((first) & 31))

void readLengths(struct declarations *text, int *lengths, int first) __asm__("FUN_08ad5e5c");
void readLengths(struct declarations *text, int *lengths, int first)
{
    struct declaration *p;

    lengths[0] = lengths[1] = lengths[2] = lengths[3] = 0;
    if (!(text->present & (PROPERTY(first) | PROPERTY(first + 1) | PROPERTY(first + 2) | PROPERTY(first + 3))))
        return;
    if (!text->first)
        return;
    p = text->first;
    for (;;) {
        if (!p->kind)
            break;
        if (first <= p->property && p->property <= first + 3 && p->unit == 0xcf && (p->flags & 7) != 4)
            lengths[p->property - first] = p->value;
        p = (struct declaration *)((char *)p + declarationSizes[p->kind]);
    }
}

int rowBefore(struct itemHeap *heap, int item) __asm__("FUN_08ad686c");
int rowBefore(struct itemHeap *heap, int item)
{
    int content;
    struct contentKind *p;

    if (!item)
        return 0;
    item = previousItem(heap, item);
    if (!item)
        return 0;
    content = itemContent(heap, item);
    p = ITEM(heap, content);
    if (p->kind == 0x110 || p->kind == 0x130) {
        content = ITEM_PARENT(heap, content);
        content = ITEM_PARENT(heap, content);
        content = ITEM_PARENT(heap, content);
    }
    return content;
}

void readBoxSize(struct itemHeap *heap, struct declarations *text, struct flaggedBox *box, struct boxLengths *lengths, int width, int height) __asm__("FUN_08ad692c");
void readBoxSize(struct itemHeap *heap, struct declarations *text, struct flaggedBox *box, struct boxLengths *lengths, int width, int height)
{
    int unit, value;

    lengths->width = lengths->height = 0;
    if (!(box->flags >> 9 & 1))
        return;
    value = readWidth(text, &unit);
    if (unit == 4) {
        if (width >= 0)
            lengths->width = scale(value, width, 100000);
    } else {
        lengths->width = value;
    }
    value = readHeight(text, &unit);
    if (unit == 4) {
        if (height >= 0)
            lengths->height = scale(value, height, 100000);
    } else {
        lengths->height = value;
    }
}

void readMinimumSize(struct itemHeap *heap, struct declarations *text, struct typedBox *box, struct boxLengths *lengths, int width, int height) __asm__("FUN_08ade2fc");
void readMinimumSize(struct itemHeap *heap, struct declarations *text, struct typedBox *box, struct boxLengths *lengths, int width, int height)
{
    int unit, value;

    lengths->minHeight = lengths->minWidth = 0;
    if (!(box->type->flags & 1))
        return;
    value = readWidth(text, &unit);
    if (unit == 4) {
        if (width >= 0)
            lengths->minWidth = scale(value, width, 100000);
    } else {
        lengths->minWidth = value;
    }
    value = readHeight(text, &unit);
    if (unit == 4) {
        if (height >= 0)
            lengths->minHeight = scale(value, height, 100000);
    } else {
        lengths->minHeight = value;
    }
}

static inline void limitFirst(int *first, int *second, int *limit)
{
    if (*second > 0 || (*first > 0 && *limit > 0)) {
        if (*second < *first)
            *second = *first;
        *first = -1;
        *limit = 0x7fffffff;
    } else if (*limit > 0) {
        *limit = 0x7fffffff;
    }
}

void applyLimits(struct itemHeap *heap, struct flaggedBox *box, int *first, int *second, int *limit) __asm__("FUN_08ad7a3c");
void applyLimits(struct itemHeap *heap, struct flaggedBox *box, int *first, int *second, int *limit)
{
    switch (((struct limits *)heap->view)->mode) {
    case 3:
        if (box && box->flags >> 28 & 1) {
            limitFirst(first, second, limit);
            break;
        }
    case 1:
        if (*second > 0 || (*first > 0 && *limit > 0)) {
            *first = -1;
            *second = 0;
            *limit = 0x7fffffff;
        } else if (*limit > 0) {
            *limit = 0x7fffffff;
        }
        break;
    case 2:
        limitFirst(first, second, limit);
    }
}

void readFrameAttributes(struct itemHeap *heap, int item, struct frameAttributes *attributes) __asm__("FUN_08ada814");
void readFrameAttributes(struct itemHeap *heap, int item, struct frameAttributes *attributes)
{
    int *pool = &heap->browser->strings;
    struct sizedText *p = ITEM(heap, item);
    struct declarations text;
    int failed;

    openText(&text, &p->text, pool);
    attributes->value = readText(&text, &failed);
    if (attributes->value == -1 || failed) {
        attributes->value = 0;
        attributes->automatic = 1;
    } else {
        attributes->automatic = 0;
    }
    readMargins(&text, attributes->x0c, ((int *)heap->view)[4]);
    readLengths(&text, attributes->lengths, 65);
    resolveLengths(heap, &text, 0, 0, attributes->lengths, 0);
    attributes->x34 = readAlignment(&text);
}

void readSpacing(struct declarations *text, int *lengths, int width, int *lastAutomatic, int *lastFlags, int *firstAutomatic, int *firstFlags) __asm__("FUN_08addbec");
void readSpacing(struct declarations *text, int *lengths, int width, int *lastAutomatic, int *lastFlags, int *firstAutomatic, int *firstFlags)
{
    struct declaration *p;
    int value;

    lengths[0] = lengths[1] = lengths[2] = lengths[3] = 0;
    *lastAutomatic = *firstAutomatic = 0;
    *lastFlags = *firstFlags = 32;
    if (!(text->present & 0xf0000))
        return;
    if (!text->first)
        return;
    p = text->first;
    for (;;) {
        if (!p->kind)
            break;
        if (p->property >= 48 && p->property <= 51) {
            if (p->unit != 0xcf) {
                value = 0;
                if (p->unit == 14) {
                    switch (p->property) {
                    case 51:
                        *lastAutomatic = 1;
                        *lastFlags = p->flags;
                        break;
                    case 49:
                        *firstAutomatic = 1;
                        *firstFlags = p->flags;
                    }
                }
            } else {
                int size = p->value;

                if ((p->flags & 7) == 4)
                    value = scale(size, width, 100000);
                else
                    value = size;
            }
            lengths[p->property - 48] = value;
        }
        p = (struct declaration *)((char *)p + declarationSizes[p->kind]);
    }
}

void readBlockLengths(struct itemHeap *heap, int item, struct indentedMargins *margins, struct blockLengths *lengths) __asm__("FUN_08ad924c");
void readBlockLengths(struct itemHeap *heap, int item, struct indentedMargins *margins, struct blockLengths *lengths)
{
    int content = itemContent(heap, item);
    struct sizedText *p = ITEM(heap, item);
    char *box = ITEM(heap, content);
    struct declarations text;
    int unit;

    openText(&text, &p->text, &heap->browser->strings);
    margins->indent = readIndent(&text);
    readMargins(&text, lengths->margins, ((int *)heap->view)[4]);
    readLengths(&text, margins->lengths, 48);
    readLengths(&text, lengths->lengths, 65);
    resolveLengths(heap, &text, (int)box, (int)margins->lengths, lengths->lengths, 0);
    lengths->minimum = readMinimum(&text, &unit);
    if (unit == 4)
        lengths->minimum = 0;
    lengths->maximum = readMaximum(&text, &unit);
    if (unit == 4)
        lengths->maximum = 0x7fffffff;
    limitMargins(heap, margins, &lengths->minimum, &lengths->maximum);
}
