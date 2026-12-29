/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "spm/response.h"

int SPMConvert_ClearResponse(struct GCFMessage *resp) __asm__("FUN_08078048");

int SPMConvert_ClearResponse(struct GCFMessage *resp)
{
    if (resp == 0)
        return 0;
    return GCFStruct_FreeFV(resp->values) == 0;
}
