/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing -m4a */
/* asmtree-syms: __sdivsi3_i4=0x08048e3c */
#include "pagedstore.h"

typedef struct SlotPage {
    int free;
    short unknown4;
    short next;
} SlotPage;

typedef struct SlotPool {
    int **pages;
    char unknown4[8];
    short start;
    short size;
    short stride;
    short perPage;
    int count;
    int firstFree;
} SlotPool;

int poolPages(void *store) __asm__("FUN_08b04c94");
void poolReleasePage(void *store, int ref) __asm__("FUN_08b04e58");

int slotPoolInit(SlotPool *pool, int start, int size) __asm__("FUN_08a6b5b0");
int slotPoolInit(SlotPool *pool, int start, int size)
{
    if (!poolPages(pool))
        return 0;
    pool->start = (start + 3) & ~3;
    pool->size = size;
    pool->stride = pool->start + ((size + 3) & ~3);
    pool->perPage = 4088 / pool->stride;
    pool->count = 0;
    pool->firstFree = 0;
    return 1;
}

void slotFree(SlotPool *pool, int ref) __asm__("FUN_08a6b72c");
void slotFree(SlotPool *pool, int ref)
{
    SlotPage *page;
    int offset;

    pool->count--;
    page = (SlotPage *)*pool->pages[(ref >> 12) & 0xfffff];
    offset = ref & 0xfff;
    *(int *)((char *)page + offset) = page->next;
    page->next = offset;
    page->free++;
    if (page->free == pool->perPage) {
        poolReleasePage(pool, ref);
        pool->firstFree = 0;
    } else if (pool->firstFree > ref)
        pool->firstFree = ref & ~0xfff;
}

typedef struct SlotArray {
    char unknown0[12];
    short size;
    short stride;
    short perPage;
    short rest;
    int used;
} SlotArray;

int slotArrayInit(SlotArray *array, int size) __asm__("FUN_08a6af2c");
int slotArrayInit(SlotArray *array, int size)
{
    if (size > 4096)
        return 0;
    if (!poolPages(array))
        return 0;
    array->size = size;
    array->stride = (size + 3) & ~3;
    array->perPage = 4096 / array->stride;
    array->rest = 4096 - array->stride * array->perPage;
    array->used = 0;
    return 1;
}

typedef struct SlotCursor {
    int ref;
    void *lock;
    char *data;
} SlotCursor;

void unlockPage(void *lock) __asm__("FUN_08b03ea8");
char *lockPage(void *store, int ref, void **lock) __asm__("FUN_08b04cc8");
char *slotCursorMove(SlotPool *pool, int ref, SlotCursor *cursor) __asm__("FUN_08a6c258");
char *slotCursorMove(SlotPool *pool, int ref, SlotCursor *cursor)
{
    if (!ref)
        return 0;
    if (!(((ref ^ cursor->ref) >> 12) & 0xfffff))
        cursor->data += ref - cursor->ref;
    else {
        unlockPage(cursor->lock);
        cursor->data = lockPage(pool, ref, &cursor->lock);
    }
    cursor->ref = ref;
    return cursor->data + pool->start;
}

typedef struct LinkOwner {
    int unknown0;
    int ref;
} LinkOwner;

void insertLink(PagedStore *store, int first, int before, int ref) __asm__("FUN_08a6c5a8");
void attachLink(PagedStore *store, LinkOwner **owner, int last) __asm__("FUN_08a6df4c");
int linkDepth(PagedStore *store, int ref) __asm__("FUN_08a6cb3c");
void commonParent(PagedStore *store, int a, int b, int *first, int *second) __asm__("FUN_08a6cb98");
