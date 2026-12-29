/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "spm.h"

int GCFStruct_FreeGCFStruct(struct GCFStruct *gcf);

int SPMMatchFreeRespGCFStruct(struct GCFStruct **gcf) __asm__("FUN_0807d1dc");

int SPMMatchFreeRespGCFStruct(struct GCFStruct **gcf)
{
    if (gcf == 0)
        return 0;
    if (*gcf == 0)
        return 1;
    return GCFStruct_FreeGCFStruct(*gcf) == 0;
}
