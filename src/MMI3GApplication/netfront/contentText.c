/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */
#include "items.h"

struct textSource {
    const struct itemType *type;
    int x4[4];
    int text;
};

struct textContent {
    const struct itemType *type;
    int x4[2];
    int length;
    int text;
};

struct tableSize {
    int x0[3];
    short columns;
    short rows;
};

struct tableState {
    int x0[40];
    struct tableSize *size;
};

struct cellBox {
    int x0[3];
    int width;
    int x10[6];
    int paddingLeft;
    int x2c;
    int borderLeft;
    int x34;
    int paddingRight;
    int x3c;
    int borderRight;
};

struct spannedCell {
    int x0[5];
    int columns;
    int rows;
};

struct cellContent {
    int x0[9];
    int width;
};

int itemContent(struct itemHeap *heap, int item) __asm__("FUN_08acf7d0");
void openText(int *reader, int *text, int *pool) __asm__("FUN_08b916bc");
int readText(int *reader, int *text) __asm__("FUN_08b92868");
int readSecondText(int *reader, int *text) __asm__("FUN_08b928b4");

int setTitleText(struct itemHeap *heap, int item) __asm__("FUN_08adc818");
int setTitleText(struct itemHeap *heap, int item)
{
    int *pool = &heap->browser->strings;
    int content = itemContent(heap, item);
    struct textSource *source = ITEM(heap, item);
    struct textContent *to = ITEM(heap, content);
    int reader[6];

    openText(reader, &source->text, pool);
    to->length = readText(reader, &to->text);
    return 1;
}

int setLabelText(struct itemHeap *heap, int item) __asm__("FUN_08adc8ac");
int setLabelText(struct itemHeap *heap, int item)
{
    int *pool = &heap->browser->strings;
    int content = itemContent(heap, item);
    struct textSource *source = ITEM(heap, item);
    struct textContent *to = ITEM(heap, content);
    int reader[6];

    openText(reader, &source->text, pool);
    to->length = readText(reader, &to->text);
    return 1;
}

void spanLimits(struct tableState *table, int cell, int *index, int *columns, int *rows) __asm__("FUN_08addbb0");
void spanLimits(struct tableState *table, int cell, int *index, int *columns, int *rows)
{
    if (cell >= 0) {
        *index = cell;
        *columns = *rows = -1;
    } else {
        *index = -1;
        *columns = table->size->columns;
        *rows = table->size->rows;
    }
}

int fitCellContent(struct itemHeap *heap, int item) __asm__("FUN_08adc760");
int fitCellContent(struct itemHeap *heap, int item)
{
    int content = itemContent(heap, item);
    int parent = ITEM_PARENT(heap, ITEM_PARENT(heap, content));
    struct cellContent *p;
    struct cellBox *box;

    itemBlock(heap, item);
    p = ITEM(heap, content);
    box = ITEM(heap, parent);
    p->width = box->width - (box->borderLeft + box->borderRight + box->paddingRight + box->paddingLeft);
    if (p->width < 0)
        p->width = 0;
    return 1;
}

int readCellSpans(struct itemHeap *heap, int item) __asm__("FUN_08adc664");
int readCellSpans(struct itemHeap *heap, int item)
{
    int *pool = &heap->browser->strings;
    int content = itemContent(heap, item);
    int parent = ITEM_PARENT(heap, ITEM_PARENT(heap, content));
    struct textSource *source = ITEM(heap, item);
    struct spannedCell *cell = ITEM(heap, parent);
    int reader[6];
    int unit;

    openText(reader, &source->text, pool);
    cell->columns = readText(reader, &unit);
    if (cell->columns != -1 && unit == 4)
        cell->columns = 0;
    cell->rows = readSecondText(reader, &unit);
    if (cell->rows != -1 && unit == 4)
        cell->rows = 0;
    return 1;
}
