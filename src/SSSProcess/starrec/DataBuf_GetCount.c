/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "signal.h"

int DataBuf_GetCount(struct DataBuf *buf)
{
    if (buf == 0)
        return 0;
    if (buf->end >= buf->pos)
        return buf->end - buf->pos;
    return buf->size + buf->end - buf->pos;
}
