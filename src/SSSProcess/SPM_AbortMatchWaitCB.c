/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "spm/spm.h"

int SPMMatchSetAbortFlag(void *matcher, int flag) __asm__("FUN_08078e50");

int SPM_AbortMatchWaitCB(struct SPM *spm, struct GCFStruct *msg) __asm__("FUN_08073218");

int SPM_AbortMatchWaitCB(struct SPM *spm, struct GCFStruct *msg)
{
    if (spm == 0 || msg == 0)
        return 1;
    if (SPMMatchSetAbortFlag(spm->matcher, 1) != 1)
        CDispatcher_SendError2Router(spm->cdispatcher,
            "SPM_AbortMatchWaitCB(): ***ERROR*** SPMMatchSetAbortFlag() failed");
    return 0;
}
