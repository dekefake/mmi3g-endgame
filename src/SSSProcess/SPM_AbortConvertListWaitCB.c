/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "spm/spm.h"

int SPMConvertSetAbortFlag(void *converter, int flag) __asm__("FUN_080758a8");
int SPMConvertSetAbort(void *converter) __asm__("FUN_08077bb4");

int SPM_AbortConvertListWaitCB(struct SPM *spm, struct GCFStruct *msg) __asm__("FUN_08072524");

int SPM_AbortConvertListWaitCB(struct SPM *spm, struct GCFStruct *msg)
{
    if (spm == 0 || msg == 0)
        return 1;
    if (SPMConvertSetAbortFlag(spm->converter, 1) != 1)
        CDispatcher_SendError2Router(spm->cdispatcher,
            "SPM_AbortConvertListWaitCB: SPMConvertSetAbortFlag() failed");
    else if (SPMConvertSetAbort(spm->converter) != 1)
        CDispatcher_SendError2Router(spm->cdispatcher,
            "SPM_AbortConvertListWaitCB: SPMConvertSetAbort() failed");
    return 0;
}
