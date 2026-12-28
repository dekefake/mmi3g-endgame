/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing -m4a */
/* asmtree-syms: __sdivsi3_i4=0x08048e3c */
#include "slimstring.h"
#include "pagedstore.h"

typedef struct StoreOpener {
    void *context;
    int unknown4;
    void *pages;
} StoreOpener;

typedef struct ContextHeader {
    char unknown0[12];
    short size;
} ContextHeader;

char *openStorePage(StoreOpener *store) __asm__("FUN_08a6aea0");
char *openStorePage(StoreOpener *store)
{
    ContextHeader *context = store->context;
    return pageOpen(context, store->pages, 0) + context->size;
}

int recordOffset(RecordArray *array, int index)
{
    int block = index / array->perPage;

    return index * array->recordShift + array->stride * block;
}

char *recordAppend(RecordArray *array)
{
    int offset = recordOffset(array, array->used);
    Page *page = pageReserve(array, offset);
    int base;

    if (!page)
        return 0;
    array->used++;
    base = page->base;
    return (char *)(base + PAGE_OFFSET(offset));
}

int recordAdd(RecordArray *array, const void *record)
{
    char *to = recordAppend(array);

    if (!to)
        return -1;
    if (record)
        copyMemory(to, record, array->recordSize);
    return array->used - 1;
}

char *stackAppend(RecordStack *stack)
{
    int offset = stack->top << stack->recordShift;
    Page *page = pageReserve(stack, offset);
    int base;

    if (!page)
        return 0;
    stack->top++;
    base = page->base;
    return (char *)(base + PAGE_OFFSET(offset));
}

int stackPush(RecordStack *stack, const void *record)
{
    char *to = stackAppend(stack);

    if (!to)
        return -1;
    if (record)
        copyMemory(to, record, stack->recordSize);
    return stack->top - 1;
}

void stackPop(RecordStack *stack)
{
    int offset;

    stack->top--;
    offset = stack->top << stack->recordShift;
    if (!(offset & 0xfff))
        pageRelease(stack, offset);
}

int moveChainLink(short *link, int value, char *base, int index) __asm__("FUN_08a6ba04");

void readPagePart(RecordArray *array, int ref, void *to) __asm__("FUN_08a6b7c8");
void readPagePart(RecordArray *array, int ref, void *to)
{
    copyMemory(to, pageAt(array, ref) + array->recordSize, array->recordShift);
}

void writePagePart(RecordArray *array, int ref, const void *from) __asm__("FUN_08a6b804");
void writePagePart(RecordArray *array, int ref, const void *from)
{
    copyMemory(pageAt(array, ref) + array->recordSize, from, array->recordShift);
}

int firstLink(PagedStore *store) __asm__("FUN_08a6bb28");
int firstLink(PagedStore *store)
{
    if (!store->first)
        return 0;
    return *(int *)PAGE_ADDRESS(store->pages, store->first);
}

int linkAt(PagedStore *store, int ref) __asm__("FUN_08a6bd90");
int linkAt(PagedStore *store, int ref)
{
    if (ref == store->first)
        return 0;
    return *(int *)PAGE_ADDRESS(store->pages, ref);
}

int nextLink(PagedStore *store, int ref) __asm__("FUN_08a6bd54");
int nextLink(PagedStore *store, int ref)
{
    int next = *(int *)PAGE_ADDRESS(store->pages, ref + 4);

    if (next == store->first)
        return 0;
    return next;
}

int nextHeadLink(PagedStore *store, int ref) __asm__("FUN_08a6df10");
int nextHeadLink(PagedStore *store, int ref)
{
    int next = *(int *)PAGE_ADDRESS(store->pages, ref + 4);

    if (next == store->head)
        return 0;
    return next;
}

int firstHeadLink(PagedStore *store) __asm__("FUN_08a6ded0");
int firstHeadLink(PagedStore *store)
{
    int next = *(int *)PAGE_ADDRESS(store->pages, store->first + 12);

    if (next == store->head)
        return 0;
    return next;
}

int linkPosition(PagedStore *store, int ref) __asm__("FUN_08a6c010");
int linkPosition(PagedStore *store, int ref)
{
    int link = store->first;
    int position;

    if (!link)
        return -1;
    position = 0;
    do {
        if (link == ref)
            return position;
        position++;
        link = nextLink(store, link);
    } while (link);
    return -1;
}

void readBytes(ByteStore *store, int ref, int offset, int length, void *to) __asm__("FUN_08a6d53c");
void readBytes(ByteStore *store, int ref, int offset, int length, void *to)
{
    copyMemory(pageAt(store, ref) + store->start + offset, to, length);
}

void writeBytes(ByteStore *store, int ref, int offset, int length, void *to) __asm__("FUN_08a6d4f4");
void writeBytes(ByteStore *store, int ref, int offset, int length, void *to)
{
    copyMemory(to, pageAt(store, ref) + store->start + offset, length);
}

int byteStoreInit(ByteStore *store, int size) __asm__("FUN_08a6d1a4");
int byteStoreInit(ByteStore *store, int size)
{
    if (!pagesInit(store, size))
        return 0;
    store->used = 0;
    store->start = (((size + 3) & ~3) + 5) & ~3;
    store->unknown18 = 0;
    store->unknown20 = 0;
    return 1;
}

int moveChainLink(short *link, int value, char *base, int index)
{
    int *slot = (int *)(index * 4 + (link[0] + (int)link));

    *(int *)(base + link[3]) = *slot;
    *slot = value;
}

typedef struct PageUser {
    char unknown0[12];
    short start;
} PageUser;

char *pageUserData(PageUser *user) __asm__("FUN_08a56368");
char *pageUserData(PageUser *user)
{
    return pageOf(user) + user->start;
}
