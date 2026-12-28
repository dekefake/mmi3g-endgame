/* cflags: -gcc=2.95 -qnx -O0 -fno-delayed-branch */
#include <stdlib.h>
#include "gn_abs.h"

#define GNMEMERR_Busy GN_ERROR(GNPKG_Memory, GNERR_Busy)
#define GNMEMERR_NotInited GN_ERROR(GNPKG_Memory, GNERR_NotInited)

static gn_bool_t gnmem_initialized __asm__("d_0822b8fc") = GN_FALSE;

gn_error_t gnmem_query_availability(void *info)
{
    if (gnmem_initialized == GN_TRUE)
        return GNMEMERR_Busy;
    else
        return GNMEMERR_NotInited;
}

gn_error_t gnmem_initialize(void *heap, size_t size)
{
    if (gnmem_initialized == GN_TRUE)
        return GNMEMERR_Busy;
    gnmem_initialized = GN_TRUE;
    return GN_SUCCESS;
}

gn_error_t gnmem_shutdown(void)
{
    if (!gnmem_initialized)
        return GNMEMERR_NotInited;
    gnmem_initialized = GN_FALSE;
    return GN_SUCCESS;
}

void *_gnmem_calloc(size_t count, size_t size)
{
    gn_uchar_t *block;
    size_t i;

    block = _gnmem_malloc(count * size);
    if (block != NULL) {
        for (i = 0; i < count * size; i++)
            block[i] = 0;
    }
    return block;
}

void *_gnmem_malloc(size_t size)
{
    if (!gnmem_initialized)
        return NULL;
    return malloc(size);
}

void *_gnmem_realloc(void *block, size_t size)
{
    if (!gnmem_initialized)
        return NULL;
    return realloc(block, size);
}

gn_error_t _gnmem_free(void *block)
{
    if (!gnmem_initialized)
        return GNMEMERR_NotInited;
    if (block == NULL)
        return GN_SUCCESS;
    free(block);
    return GN_SUCCESS;
}
