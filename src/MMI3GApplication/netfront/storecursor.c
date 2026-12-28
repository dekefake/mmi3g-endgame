/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing -m4a */
#include "slimstring.h"
#include "pagedstore.h"

void pageUnlock(Page *page) __asm__("FUN_08b03ea8");

typedef struct PageCursor {
    int ref;
    Page *page;
    char *data;
} PageCursor;

typedef struct RecordCursor {
    int index;
    int offset;
    Page *page;
    char *data;
} RecordCursor;

typedef struct LinkValue {
    int next;
    int unknown4;
    int unknown8;
    int unknown12;
} LinkValue;

char *openPage(void *store, int ref, void *page) __asm__("FUN_08b04cc8");

int readFirst(PagedStore *store, int ref, LinkValue **link) __asm__("FUN_08a6bc74");
int readSecond(PagedStore *store, int ref, LinkValue **link) __asm__("FUN_08a6bccc");
int allocateLink(ByteStore *store, int size, LinkValue **link) __asm__("FUN_08a6d220");

int prependRecord(PagedStore *store, int ref, const void *record) __asm__("FUN_08a6c07c");
int prependRecord(PagedStore *store, int ref, const void *record)
{
    LinkValue *link;
    int result = readFirst(store, ref, &link);

    if (result)
        if (record)
            copyMemory((char *)link + store->pageCount, record, store->bias);
    return result;
}

int appendRecord(PagedStore *store, int ref, const void *record) __asm__("FUN_08a6c0d4");
int appendRecord(PagedStore *store, int ref, const void *record)
{
    LinkValue *link;
    int result = readSecond(store, ref, &link);

    if (result)
        if (record)
            copyMemory((char *)link + store->pageCount, record, store->bias);
    return result;
}

int nestingDepth(PagedStore *store, int ref) __asm__("FUN_08a6cb3c");
int nestingDepth(PagedStore *store, int ref)
{
    int depth = 0;

    while ((ref = *(int *)PAGE_ADDRESS(store->pages, ref + 8)) != 0)
        depth++;
    return depth;
}

int recordLength(ByteStore *store, int ref) __asm__("FUN_08a6d148");
int recordLength(ByteStore *store, int ref)
{
    char *data = openPage(store, ref, 0) + store->start;
    int length = ((short *)data)[-1];

    pageUnlock(store->pages[PAGE_INDEX(ref)]);
    return length;
}

int stackInit(RecordStack *stack, int size) __asm__("FUN_08a6b318");
int stackInit(RecordStack *stack, int size)
{
    int shift;

    if (size > 4096)
        return 0;
    if (!pagesInit(stack, size))
        return 0;
    stack->recordSize = size;
    size--;
    size >>= 1;
    shift = 1;
    while (size) {
        size >>= 1;
        shift++;
    }
    stack->recordShift = shift;
    stack->top = 0;
    return 1;
}

int stackOpen(RecordStack *stack, int index, RecordCursor *cursor) __asm__("FUN_08a6b49c");
int stackOpen(RecordStack *stack, int index, RecordCursor *cursor)
{
    setMemory(cursor, 0, sizeof *cursor);
    if (!stack->top)
        return 0;
    if (index < 0)
        index = 0;
    cursor->index = index;
    cursor->offset = index << stack->recordShift;
    cursor->data = openPage(stack, cursor->offset, &cursor->page);
    return stack->top;
}

int arrayOpen(RecordArray *array, int index, RecordCursor *cursor) __asm__("FUN_08a6b1f8");
int arrayOpen(RecordArray *array, int index, RecordCursor *cursor)
{
    setMemory(cursor, 0, sizeof *cursor);
    if (!array->used)
        return 0;
    if (index < 0)
        index = 0;
    cursor->index = index;
    cursor->offset = recordOffset(array, index);
    cursor->data = openPage(array, cursor->offset, &cursor->page);
    return array->used;
}

int newLink(ByteStore *store, int size) __asm__("FUN_08a6c3e4");
int newLink(ByteStore *store, int size)
{
    LinkValue *link;
    int result = allocateLink(store, size, &link);

    if (result) {
        link->next = result;
        link->unknown4 = 0;
        link->unknown8 = 0;
        link->unknown12 = 0;
        setMemory((char *)link + store->start, 0, size);
    }
    return result;
}

char *cursorMove(ByteStore *store, int ref, PageCursor *cursor) __asm__("FUN_08a6ce08");
char *cursorMove(ByteStore *store, int ref, PageCursor *cursor)
{
    if (PAGE_INDEX(ref ^ cursor->ref) == 0)
        cursor->data += ref - cursor->ref;
    else {
        pageUnlock(cursor->page);
        cursor->data = openPage(store, ref, &cursor->page);
    }
    cursor->ref = ref;
    return cursor->data + store->start;
}
