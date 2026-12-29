/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "dsr.h"

int DsrF_GetPrompt(int handle, int *count, short **samples)
{
    int ret = DsrF_CheckState(handle, DSR_ANY_STATE);

    if (ret == 0) {
        if (DSR_handles[handle]->config->recordUtterance == 0
            && (DSR_handles[handle]->config->recordPrompt == 0 || DSR_handles[handle]->config->modelType != 5)) {
            StarRec_PAL_strcpy(DSR_handles[handle]->message, "error: utterance recording not enabled");
            ret = 21;
        } else if (count != 0 && samples != 0)
            *samples = Srec_GetUtterance(DSR_handles[handle]->srec, count, DSR_handles[handle]->config->volumeScale);
        else {
            ret = 21;
            StarRec_PAL_strcpy(DSR_handles[handle]->message, "error: invalid pointer");
        }
        DsrParam_MutexSignal(DSR_handles[handle]->mutex);
    }
    return ret;
}
