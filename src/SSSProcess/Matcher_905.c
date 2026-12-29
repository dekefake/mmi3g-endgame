/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "spm/spm.h"

int GCFCreator_Create(struct GCFStruct *gcf, char **msg);

int SPMMatchCreateMsgFromGCFStruct(struct GCFStruct *gcf, char **msg) __asm__("FUN_0807f968");

int SPMMatchCreateMsgFromGCFStruct(struct GCFStruct *gcf, char **msg)
{
    if (gcf == 0 || msg == 0)
        return 0;
    return GCFCreator_Create(gcf, msg) == 0;
}
