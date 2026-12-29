/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "signal.h"

int DataBuf_Reset(struct DataBuf *buf)
{
    if (buf == 0)
        return 3;
    buf->pos = buf->end;
    return 0;
}
