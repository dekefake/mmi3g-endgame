/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */
#include "itemHeap.h"

#define ITEM_CLOSED 0x20

struct sourceItem {
    int x0[7];
    int start;
    int size;
    unsigned flags;
};

struct sourceDocument {
    int x0;
    struct itemHeap *heap;
};

struct sourceParser {
    struct sourceDocument *document;
    int x4[8];
    int openItem;
};

int closeOpenItem(struct sourceParser *parser, int item, int end) __asm__("FUN_08b06fa8");

int closeOpenItem(struct sourceParser *parser, int item, int end)
{
    int current;

    if (!parser->openItem)
        return 0;
    while ((current = item) != 0) {
        struct sourceItem *source = ITEM(parser->document->heap, current);
        if (!(source->flags & ITEM_CLOSED)) {
            source->flags |= ITEM_CLOSED;
            source->size = end - source->start;
            if (current == parser->openItem)
                parser->openItem = 0;
            break;
        }
        item = itemPrevious(parser->document->heap, current);
    }
    if (current && parser->openItem)
        return itemPrevious(parser->document->heap, current);
    return 0;
}
