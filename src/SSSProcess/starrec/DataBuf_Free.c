/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "signal.h"

void DataBuf_Free(struct DataBuf **buf)
{
    if (*buf != 0)
        internStarRec_PAL_free((*buf)->data);
    SIG_FREE(*buf);
}
