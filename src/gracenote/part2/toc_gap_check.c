/* cflags: -gcc=2.95 -qnx -O -fno-delayed-branch -fno-function-cse */
#include "toc_storage.h"

gn_uint32_t is_gap_storage_okay(const gn_uint32_t *offset, gn_uint32_t count)
{
    gn_uint32_t i = 0;

    if (offset[0] > 0xffff)
        return 0;
    for (; i < count - 1; i++) {
        if (offset[i + 1] - offset[i] > 0xffff)
            return 0;
    }
    return 1;
}
