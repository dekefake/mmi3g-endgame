/* cflags: -gcc=nto2.95 -qnx -O -fno-delayed-branch -fno-function-cse */
#include "toc_storage.h"

gn_uint32_t convert_toc_from_gap_storage(gn_uint16_t *storage, gn_uint32_t *toc)
{
    gn_uint32_t *offset;
    gn_uint32_t total;
    gn_uint32_t i;

    if (!(STORAGE_FLAGS(storage) & TOC_STORAGE_GAPS))
        TOC_COUNT(toc) = 0;
    else {
        if (STORAGE_COUNT(storage) > TOC_MAX_OFFSETS - 1)
            return 1;
        TOC_COUNT(toc) = STORAGE_COUNT(storage) + 1;
        TOC_OFFSET(toc, 0) = STORAGE_FIRST(storage);
        total = TOC_OFFSET(toc, 0);
        offset = &TOC_OFFSET(toc, 1);
        for (i = 0; i < STORAGE_COUNT(storage); i++) {
            total += STORAGE_GAP(storage, i);
            *offset++ = total;
        }
    }
    return 0;
}

gn_uint32_t convert_toc_from_offset_storage(gn_uint16_t *storage, gn_uint32_t *toc)
{
    if (!(STORAGE_FLAGS(storage) & TOC_STORAGE_OFFSETS))
        TOC_COUNT(toc) = 0;
    else {
        if (STORAGE_COUNT(storage) > TOC_MAX_OFFSETS)
            return 1;
        TOC_COUNT(toc) = STORAGE_COUNT(storage);
        gnmem_memcpy(&TOC_OFFSET(toc, 0), STORAGE_DATA(storage), TOC_COUNT(toc) * sizeof(gn_uint32_t));
    }
    return 0;
}

gn_int32_t toc_storage_size(gn_uint16_t *storage)
{
    if (STORAGE_FLAGS(storage) & TOC_STORAGE_ENCRYPTED)
        return 432;
    if (STORAGE_FLAGS(storage) & TOC_STORAGE_GAPS)
        return gap_storage_size(STORAGE_COUNT(storage) + 1);
    if (STORAGE_FLAGS(storage) & TOC_STORAGE_OFFSETS)
        return offset_storage_size(STORAGE_COUNT(storage));
    return -1;
}

gn_int32_t gap_storage_size(gn_uint32_t count)
{
    return (count << 1) + 4;
}

gn_int32_t offset_storage_size(gn_uint32_t count)
{
    return count * sizeof(gn_uint32_t) + 4;
}
