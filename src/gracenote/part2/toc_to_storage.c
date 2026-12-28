/* cflags: -gcc=2.95 -qnx -O -fno-delayed-branch -fno-function-cse */
#include "toc_storage.h"

gn_uint32_t convert_toc_for_gap_storage(const gn_uint32_t *offset, gn_uint32_t count, gn_uint16_t *storage,
                                        gn_uint32_t size)
{
    gn_uint32_t kind = TOC_STORAGE_GAPS;
    gn_uint32_t gap;
    gn_uint32_t i;

    if (size >= gap_storage_size(count)) {
        STORAGE_FLAGS(storage) |= kind;
        STORAGE_COUNT(storage) = count - 1;
        if (offset[0] > 0xffff)
            return 0;
        STORAGE_FIRST(storage) = offset[0];
        for (i = 0; i < STORAGE_COUNT(storage); i++) {
            gap = offset[i + 1] - offset[i];
            if (gap > 0xffff)
                return 0;
            STORAGE_GAP(storage, i) = gap;
        }
    } else
        kind = 0;
    return kind;
}

gn_uint32_t convert_toc_for_offset_storage(const gn_uint32_t *offset, gn_uint32_t count, gn_uint16_t *storage,
                                           gn_uint32_t size)
{
    gn_uint32_t kind = TOC_STORAGE_OFFSETS;

    if (size >= offset_storage_size(count)) {
        STORAGE_FLAGS(storage) |= kind;
        STORAGE_COUNT(storage) = count;
        gnmem_memcpy(STORAGE_DATA(storage), offset, count * sizeof(gn_uint32_t));
    } else
        kind = 0;
    return kind;
}
