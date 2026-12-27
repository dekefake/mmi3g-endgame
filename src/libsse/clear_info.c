#include "sse.h"

int clear_info(void *h, int *count, void *info)
{
    int ret = 0x118;

    if (h == 0 || count == 0)
        ret = 0x101;
    else {
        StarRec_PAL_memset(info, 0, 40);
        *count = 0;
    }
    return ret;
}
