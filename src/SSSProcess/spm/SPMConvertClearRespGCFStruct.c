/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "response.h"

int SPMConvertClearRespGCFStruct(struct GCFStruct *resp) __asm__("FUN_08078048");

int SPMConvertClearRespGCFStruct(struct GCFStruct *resp)
{
    if (resp == 0)
        return 0;
    return GCFStruct_FreeFV(resp->values) == 0;
}
