/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "spm.h"

int GCFStruct_FreeGCFStruct(struct GCFStruct *gcf);

int SPMConvertFreeRespGCFStruct(struct GCFStruct **resp) __asm__("FUN_08077f7c");

int SPMConvertFreeRespGCFStruct(struct GCFStruct **resp)
{
    int rc;

    if (resp == 0)
        return 0;
    rc = GCFStruct_FreeGCFStruct(*resp);
    *resp = 0;
    return rc == 0;
}
