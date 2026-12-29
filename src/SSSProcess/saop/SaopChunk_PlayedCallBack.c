/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "saop.h"

int SaopChunk_PlayedCallBack(struct SaopChunk *chunk, void *buffer)
{
    int ret;

    if (chunk == 0 || buffer == 0)
        ;
    else
        ret = SaopChunk_Done(chunk);
    return ret;
}
