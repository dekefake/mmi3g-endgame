/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "spm.h"

int GCFCreator_Create(struct GCFStruct *gcf, char **msg);

int SPMConvertCreateMsgFromGCFStruct(struct GCFStruct *gcf, char **msg) __asm__("FUN_080782e8");

int SPMConvertCreateMsgFromGCFStruct(struct GCFStruct *gcf, char **msg)
{
    if (gcf == 0 || msg == 0)
        return 0;
    return GCFCreator_Create(gcf, msg) == 0;
}
