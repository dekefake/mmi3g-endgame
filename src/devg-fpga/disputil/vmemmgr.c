#include "disputil.h"

#include <errno.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define VM_ASSERT(line, expr)                                                                                         \
    if (!(expr)) {                                                                                                    \
        fprintf(stderr, "%s, line %d: assert failed: %s\n", "D:/qnxcvs/experimental/lib/disputil/vmemmgr.c", line,    \
                #expr);                                                                                               \
        (*(char *)0)++;                                                                                               \
    }

#define DISP_VM_TYPE_LINEAR 0x1
#define DISP_VM_TYPE_RECT 0x2
#define DISP_VM_BLOCK_INUSE 0x80
#define DISP_VM_ZONE(flags) (((flags) >> 24) & 0xf)
#define DISP_VM_ZONE_MASK 0xf000000
#define MIN_ALIGN 4
#define PAGE_ALIGN 0x1000
#define ZONE_SLACK 0x19000

#define DISP_EVENT_ALLOC_SURFACE 4
#define DISP_EVENT_FREE_SURFACE 5

typedef struct disp_vm_block {
    struct disp_vm_block *prev;
    struct disp_vm_block *next;
    disp_vm_pool_t *pool;
    unsigned flags;
    unsigned offset;
    int zone;
    unsigned size;
    struct disp_vm_block *nabr_below;
    struct disp_vm_block *nabr_above;
    int reserved24;
    unsigned height;
    unsigned stride;
    struct disp_vm_block *nabr_right;
    struct disp_vm_block *nabr_left;
    disp_surface_t surface;
    struct disp_vm_block *self;
    int reserved94;
} disp_vm_block_t;

typedef struct disp_vm_list {
    disp_vm_block_t *prev;
    disp_vm_block_t *next;
} disp_vm_list_t;

struct disp_vm_pool {
    int reserved0[2];
    disp_adapter_t *adapter;
    unsigned offset;
    char *vidptr;
    int reserved14;
    unsigned long long paddr;
    unsigned stride;
    int reserved24;
    short height;
    unsigned align;
    unsigned surfaceFlags;
    unsigned flags;
    int reserved38;
    unsigned size;
    disp_vm_block_t *rectUsed;
    disp_vm_block_t **used;
    disp_vm_block_t **free;
    disp_vm_list_t *usedLists;
    disp_vm_list_t *freeLists;
    disp_vm_list_t rectUsedList;
    disp_vm_list_t rectFreeList;
    unsigned zoneCount;
    int reserved68[8];
};

static void insert_free_block(disp_vm_block_t *list, disp_vm_block_t *newbie)
{
    disp_vm_block_t *iter;

    if (newbie->flags & DISP_VM_TYPE_LINEAR) {
        unsigned nbytes = newbie->size;

        iter = list->next;
        goto test_size;
        do {
            VM_ASSERT(38, iter->flags & DISP_VM_TYPE_LINEAR);
            if (iter->size >= nbytes)
                break;
            iter = iter->next;
test_size:
            ;
        } while (iter->next != list);
    } else if (newbie->flags & DISP_VM_TYPE_RECT) {
        unsigned height = newbie->height;
        unsigned stride = newbie->stride;

        iter = list->next;
        goto test_height;
        do {
            iter = iter->next;
test_height:
            if (iter->next == list)
                break;
            if (iter->height > height)
                break;
        } while (iter->height != height || iter->stride < stride);
    } else
        return;

    iter->prev->next = newbie;
    newbie->prev = iter->prev;
    iter->prev = newbie;
    newbie->next = iter;
}

disp_vm_pool_t *disp_vm_create_pool_internal(disp_adapter_t *adapter, disp_surface_t *surface, int align,
                                             int zoneCount, int *zoneSizes)
{
    disp_vm_pool_t *pool;
    disp_vm_block_t *block;
    unsigned total = 0;
    unsigned offset;
    int i;

    if (zoneCount > 1) {
        for (i = 0; i < zoneCount; i++)
            total += zoneSizes[i];
        if (total - ZONE_SLACK > surface->stride * surface->height)
            return NULL;
    }
    if ((surface->flags & DISP_SURFACE_RECT) && zoneCount != 1)
        return NULL;
    pool = calloc(1, sizeof(*pool));
    if (!pool)
        return NULL;

    pool->flags = surface->flags & DISP_SURFACE_FLAG_MASK;
    pool->surfaceFlags = surface->flags;
    pool->align = align < MIN_ALIGN ? MIN_ALIGN : align;
    pool->height = surface->height;
    pool->reserved38 = 0;
    pool->size = surface->stride * surface->height;
    pool->free = NULL;
    pool->used = NULL;
    pool->rectUsed = NULL;
    pool->vidptr = surface->vidptr;
    pool->paddr = surface->paddr;
    pool->offset = surface->offset;
    pool->adapter = adapter;
    pool->zoneCount = zoneCount;
    pool->used = malloc(zoneCount * sizeof(*pool->used));
    pool->free = malloc(zoneCount * sizeof(*pool->free));
    pool->usedLists = malloc(zoneCount * sizeof(*pool->usedLists) * zoneCount);
    pool->freeLists = malloc(zoneCount * sizeof(*pool->freeLists) * zoneCount);

    offset = pool->offset;
    for (i = 0; i < zoneCount; i++) {
        if (surface->flags & DISP_SURFACE_RECT) {
            pool->rectUsed = pool->rectUsedList.prev = pool->rectUsedList.next =
                (disp_vm_block_t *)&pool->rectUsedList;
        } else {
            pool->used[i] = pool->usedLists[i].prev = pool->usedLists[i].next =
                (disp_vm_block_t *)&pool->usedLists[i];
        }
        block = calloc(1, sizeof(*block));
        if (!block)
            goto fail;
        block->next = block->prev = block;
        block->nabr_below = block->nabr_above = NULL;
        block->surface.offset = block->offset = offset;
        block->pool = pool;
        block->zone = i;
        if (surface->flags & DISP_SURFACE_RECT) {
            block->flags = DISP_VM_TYPE_RECT;
            block->stride = pool->stride = surface->stride;
            block->nabr_right = block->nabr_left = NULL;
            block->nabr_below = block->nabr_above = NULL;
            block->height = surface->height;
            pool->free[i] = pool->rectFreeList.prev = pool->rectFreeList.next =
                (disp_vm_block_t *)&pool->rectFreeList;
        } else {
            block->flags = DISP_VM_TYPE_LINEAR;
            block->size = zoneSizes[i];
            block->nabr_below = block->nabr_above = NULL;
            pool->free[i] = pool->freeLists[i].prev = pool->freeLists[i].next =
                (disp_vm_block_t *)&pool->freeLists[i];
        }
        insert_free_block(pool->free[i], block);
        offset += zoneSizes[i];
    }
    return pool;

fail:
    free(pool);
    free(pool->used);
    free(pool->free);
    free(pool->usedLists);
    free(pool->freeLists);
    return NULL;
}

int disp_vm_destroy_pool(disp_adapter_t *adapter, disp_vm_pool_t *pool)
{
    disp_vm_block_t *lists[2];
    disp_vm_block_t *block;
    disp_vm_block_t *next;
    unsigned i;
    unsigned j;

    for (i = 0; i < pool->zoneCount; i++) {
        if (pool->flags & DISP_SURFACE_RECT)
            lists[0] = pool->rectUsed;
        else
            lists[0] = pool->used[i];
        lists[1] = pool->free[i];
        for (j = 0; j < 2; j++) {
            block = lists[j]->next;
            while (block && block != lists[j]) {
                next = block;
                block = block->next;
                free(next);
            }
        }
    }
    free(pool);
    free(pool->used);
    free(pool->free);
    free(pool->usedLists);
    free(pool->freeLists);
    return 0;
}

disp_vm_pool_t *disp_vm_create_pool_with_zones(disp_adapter_t *adapter, disp_surface_t *surface, int align,
                                               int zoneCount, int *zoneSizes)
{
    return disp_vm_create_pool_internal(adapter, surface, align, zoneCount, zoneSizes);
}

disp_vm_pool_t *disp_vm_create_pool(disp_adapter_t *adapter, disp_surface_t *surface, int align)
{
    int size = surface->stride;

    return disp_vm_create_pool_internal(adapter, surface, align, 1, &size);
}

static disp_vm_block_t *alloc_rect(disp_vm_pool_t *pool, int width, unsigned height, unsigned flags)
{
    disp_vm_block_t *freebie = NULL;
    disp_vm_block_t *iter;
    disp_vm_block_t *newbie;
    unsigned poolFlags;
    unsigned required = flags & ~DISP_SURFACE_PAGE_ALIGNED;
    int align = flags & DISP_SURFACE_PAGE_ALIGNED ? PAGE_ALIGN : 0;
    unsigned stride;
    int rest;

    poolFlags = pool->flags & DISP_SURFACE_FLAG_MASK;
    if ((poolFlags & required) != required)
        return NULL;
    if (align < pool->align)
        align = pool->align;
    if (width < align)
        stride = align;
    else if (align == 0 || width == width / align * align)
        stride = width;
    else
        stride = align * (width / align) + align;

    for (iter = pool->free[0]->next; iter != pool->free[0]; iter = iter->next) {
        if (iter->height >= height && iter->stride >= stride &&
            (!(flags & DISP_SURFACE_STRIDE_ALIGNED) || iter->offset % pool->stride == 0)) {
            freebie = iter;
            break;
        }
    }
    if (!freebie)
        return NULL;

    if (freebie->prev)
        freebie->prev->next = freebie->next;
    if (freebie->next)
        freebie->next->prev = freebie->prev;

    rest = freebie->height - height;
    if (rest) {
        newbie = calloc(1, sizeof(*newbie));
        if (newbie) {
            newbie->nabr_above = freebie;
            newbie->nabr_below = NULL;
            newbie->nabr_right = NULL;
            newbie->nabr_left = NULL;
            newbie->height = rest;
            newbie->stride = freebie->stride;
            newbie->offset = newbie->surface.offset = freebie->offset + height * pool->stride;
            newbie->flags = freebie->flags;
            newbie->self = newbie;
            freebie->nabr_below = newbie;
            insert_free_block(pool->free[0], newbie);
        }
    } else
        freebie->nabr_below = NULL;

    rest = freebie->stride - stride;
    if (rest) {
        newbie = calloc(1, sizeof(*newbie));
        if (newbie) {
            newbie->nabr_left = freebie;
            newbie->nabr_below = NULL;
            newbie->nabr_right = NULL;
            newbie->nabr_above = NULL;
            newbie->height = height;
            newbie->stride = rest;
            newbie->offset = newbie->surface.offset = freebie->offset + stride;
            newbie->flags = freebie->flags;
            newbie->self = newbie;
            freebie->nabr_right = newbie;
            insert_free_block(pool->free[0], newbie);
        }
    } else
        freebie->nabr_right = NULL;

    pool->rectUsed->next->prev = freebie;
    freebie->next = pool->rectUsed->next;
    freebie->prev = pool->rectUsed;
    pool->rectUsed->next = freebie;
    freebie->pool = pool;
    freebie->flags |= DISP_SURFACE_RECT | DISP_VM_BLOCK_INUSE;
    freebie->surface.stride = stride;
    freebie->stride = stride;
    freebie->height = height;
    if (freebie->offset % align)
        freebie->surface.offset += align - freebie->offset % align;
    rest = freebie->surface.offset - pool->offset;
    freebie->surface.vidptr = pool->vidptr + rest;
    freebie->surface.paddr = pool->paddr + rest;
    return freebie;
}

static int free_rect(disp_vm_block_t *block)
{
    disp_vm_block_t *nabr;
    int merged;

    if (!block)
        return 0;
    block->flags &= ~DISP_VM_BLOCK_INUSE;
    do {
        merged = 0;
        nabr = block->nabr_right;
        if (nabr && !(nabr->flags & DISP_VM_BLOCK_INUSE) && nabr->height == block->height) {
            block->stride += nabr->stride;
            block->nabr_right = nabr->nabr_right;
            if (nabr->nabr_right)
                nabr->nabr_right->nabr_left = block;
            if (nabr->prev)
                nabr->prev->next = nabr->next;
            if (nabr->next)
                nabr->next->prev = nabr->prev;
            merged = 1;
            free(nabr);
        }
        nabr = block->nabr_below;
        if (nabr && !(nabr->flags & DISP_VM_BLOCK_INUSE) && nabr->stride == block->stride) {
            block->height += nabr->height;
            block->nabr_below = nabr->nabr_below;
            if (nabr->nabr_below)
                nabr->nabr_below->nabr_above = block;
            if (nabr->prev)
                nabr->prev->next = nabr->next;
            if (nabr->next)
                nabr->next->prev = nabr->prev;
            merged = 1;
            free(nabr);
        }
        if (merged) {
            if (block->prev)
                block->prev->next = block->next;
            if (block->next)
                block->next->prev = block->prev;
            insert_free_block(block->pool->free[0], block);
        }
        nabr = block->nabr_left;
        if (nabr && !(nabr->flags & DISP_VM_BLOCK_INUSE) && nabr->height == block->height) {
            block = nabr;
            merged = 1;
        } else {
            nabr = block->nabr_above;
            if (nabr && !(nabr->flags & DISP_VM_BLOCK_INUSE) &&
                (nabr->stride == block->stride) == block->pool->stride) {
                block = nabr;
                merged = 1;
            }
        }
    } while (merged);
    return 0;
}

static disp_vm_block_t *alloc_linear(disp_vm_pool_t *pool, unsigned stride, unsigned height, unsigned flags)
{
    disp_vm_block_t *freebie = NULL;
    disp_vm_block_t *split = NULL;
    disp_vm_block_t *iter;
    disp_vm_block_t *newbie;
    unsigned poolFlags;
    unsigned required = flags & ~(DISP_VM_ZONE_MASK | DISP_SURFACE_PAGE_ALIGNED);
    unsigned index = DISP_VM_ZONE(flags);
    unsigned zone;
    unsigned firstZone;
    int align;
    unsigned lastZone;
    unsigned nbytes;
    int delta;

    if (index >= pool->zoneCount)
        index = 0;
    if (index == 0) {
        firstZone = 0;
        lastZone = pool->zoneCount;
    } else {
        firstZone = index - 1;
        lastZone = index;
    }
    align = flags & DISP_SURFACE_PAGE_ALIGNED ? PAGE_ALIGN : 0;
    poolFlags = pool->flags & DISP_SURFACE_FLAG_MASK;
    if ((poolFlags & required) != required)
        return NULL;
    if (align < pool->align)
        align = pool->align;
    nbytes = stride * height + align;
    VM_ASSERT(493, nbytes);

    for (zone = firstZone; zone < lastZone; zone++) {
        for (iter = pool->free[zone]->next;; iter = iter->next) {
            if (iter == pool->free[zone])
                break;
            if (iter->size >= nbytes) {
                if (!iter->nabr_below)
                    split = iter;
                else {
                    freebie = iter;
                    break;
                }
            }
        }
        if (!freebie) {
            if (split && split->size >= nbytes)
                freebie = split;
            else
                continue;
        }
        freebie->prev->next = freebie->next;
        freebie->next->prev = freebie->prev;
        if (nbytes + 64 < freebie->size) {
            newbie = calloc(1, sizeof(*newbie));
            if (!newbie)
                return NULL;
            freebie->size -= nbytes;
            newbie->size = nbytes;
            newbie->offset = freebie->offset + freebie->size;
            if (freebie->nabr_above)
                freebie->nabr_above->nabr_below = newbie;
            newbie->nabr_above = freebie->nabr_above;
            freebie->nabr_above = newbie;
            newbie->nabr_below = freebie;
            VM_ASSERT(535, !(freebie->flags & DISP_VM_BLOCK_INUSE));
            insert_free_block(pool->free[zone], freebie);
        } else
            newbie = freebie;
        newbie->flags = DISP_VM_BLOCK_INUSE | DISP_VM_TYPE_LINEAR;
        newbie->pool = pool;
        pool->used[zone]->next->prev = newbie;
        newbie->next = pool->used[zone]->next;
        newbie->prev = pool->used[zone];
        newbie->surface.stride = stride;
        newbie->surface.offset = newbie->offset;
        if (newbie->offset % align)
            newbie->surface.offset += align - newbie->offset % align;
        delta = newbie->surface.offset - pool->offset;
        newbie->surface.vidptr = pool->vidptr + delta;
        newbie->surface.paddr = pool->paddr + delta;
        newbie->size = nbytes;
        newbie->self = newbie;
        pool->used[zone]->next = newbie;
        VM_ASSERT(556, newbie->next);
        VM_ASSERT(557, newbie->prev);
        VM_ASSERT(559, newbie->nabr_below == NULL || newbie->nabr_below->nabr_above == newbie);
        VM_ASSERT(561, newbie->nabr_above == NULL || newbie->nabr_above->nabr_below == newbie);
        newbie->zone = zone;
        return newbie;
    }
    return NULL;
}

static int free_linear(disp_vm_block_t *handle)
{
    disp_vm_block_t *nabr = NULL;

    VM_ASSERT(577, handle->flags & DISP_VM_BLOCK_INUSE);
    VM_ASSERT(578, handle->flags & DISP_VM_TYPE_LINEAR);

    handle->prev->next = handle->next;
    handle->next->prev = handle->prev;

    if (handle->nabr_below && !(handle->nabr_below->flags & DISP_VM_BLOCK_INUSE)) {
        nabr = handle->nabr_below;
        nabr->prev->next = nabr->next;
        nabr->next->prev = nabr->prev;
        if (handle->nabr_above)
            handle->nabr_above->nabr_below = nabr;
        nabr->nabr_above = handle->nabr_above;
        nabr->size += handle->size;
        free(handle);
        handle = nabr;
    }
    if (handle->nabr_above && !(handle->nabr_above->flags & DISP_VM_BLOCK_INUSE)) {
        nabr = handle->nabr_above;
        nabr->prev->next = nabr->next;
        nabr->next->prev = nabr->prev;
        if (handle->nabr_below)
            handle->nabr_below->nabr_above = nabr;
        nabr->nabr_below = handle->nabr_below;
        nabr->size += handle->size;
        nabr->offset = handle->offset;
        free(handle);
        handle = nabr;
    }
    handle->flags &= ~DISP_VM_BLOCK_INUSE;
    insert_free_block(handle->pool->free[handle->zone], handle);
    return 0;
}

disp_surface_t *disp_vm_alloc_surface(disp_vm_pool_t *pool, int width, int height, unsigned stride, unsigned format,
                                      unsigned flags)
{
    disp_vm_block_t *block;

    if (stride < width * DISP_FORMAT_BPP(format))
        stride = width * DISP_FORMAT_BPP(format);
    if (pool->flags & DISP_SURFACE_RECT)
        block = alloc_rect(pool, stride, height, flags);
    else
        block = alloc_linear(pool, stride, height, flags);
    if (!block)
        return NULL;
    block->surface.format = format;
    block->surface.height = height;
    block->surface.width = width;
    block->surface.flags = pool->flags | flags;
    block->surface.size = sizeof(block->surface);
    return &block->surface;
}

int disp_vm_free_surface(disp_adapter_t *adapter, disp_surface_t *surface)
{
    disp_vm_block_t *block = *(disp_vm_block_t **)(surface + 1);

    if (!block) {
        errno = EINVAL;
        return -1;
    }
    if (block->flags & DISP_VM_TYPE_LINEAR)
        return free_linear(block);
    VM_ASSERT(661, block->flags & DISP_VM_TYPE_RECT);
    return free_rect(block);
}

unsigned long disp_vm_mem_avail(disp_vm_pool_t *pool, unsigned flags)
{
    disp_vm_block_t *list;
    disp_vm_block_t *iter;
    unsigned avail = 0;
    unsigned i;

    for (i = 0; i < pool->zoneCount; i++) {
        iter = pool->free[i];
        list = iter;
        goto next;
        do {
            avail += iter->size;
next:
            iter = iter->next;
        } while (iter != list);
    }
    return avail;
}

int disp_vm_alloc_surface_external(disp_adapter_t *adapter, int width, int height, unsigned flags)
{
    disp_surface_t surface;

    memset(&surface, 0, sizeof(surface));
    surface.width = width;
    surface.height = height;
    surface.format = DISP_SURFACE_EXTERNAL;
    surface.flags = flags;
    return adapter->callback(adapter->callbackArg, DISP_EVENT_ALLOC_SURFACE, &surface);
}

int disp_vm_free_surface_external(disp_adapter_t *adapter, disp_surface_t *surface)
{
    return adapter->callback(adapter->callbackArg, DISP_EVENT_FREE_SURFACE, surface);
}
