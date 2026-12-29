/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "dsr.h"

static inline int DsrF_Adapt(int handle)
{
    int ret = DsrF_CheckState(handle, 4, DSR_END_STATES);
    struct Srec *srec;
    int err;

    if (ret == 0) {
        srec = DSR_handles[handle]->srec;
        if (Srec_IsAdapting(srec) == 1) {
            err = Srec_SetTrainingWord(srec, 0);
            if (err == 0) {
                switch (Srec_Adapt(srec)) {
                case 0:
                    break;
                case 1:
                    err = -30;
                    break;
                case 3:
                    err = -5;
                    break;
                default:
                    err = -64;
                    break;
                }
            }
            switch (err) {
            case 0:
            case -31:
                break;
            case -30:
                StarRec_PAL_strcpy(DSR_handles[handle]->message, "error: not in adaptation mode");
                ret = 63;
                break;
            default:
                StarRec_PAL_strcpy(DSR_handles[handle]->message, "error: unknown");
                ret = 21;
                break;
            case -5:
                StarRec_PAL_strcpy(DSR_handles[handle]->message, "error: not enough memory");
                ret = 9;
                break;
            }
        }
        DsrParam_MutexSignal(DSR_handles[handle]->mutex);
    }
    return ret;
}

int DsrF_RequestResultAlternativeEx(unsigned int handle, unsigned int index, unsigned int *count, unsigned int **words,
    unsigned short **confidences, unsigned short *rejected)
{
    if (handle > 63 || DSR_handles[handle] == 0)
        return 1;
    if (DSR_handles[handle]->state >= 1 && DSR_handles[handle]->state <= 3) {
        DsrF_ReportState(handle);
        return 2;
    }
    if (index == 0 && DSR_handles[handle]->event.count != 0 && DSR_handles[handle]->state == 4) {
        int ret = DsrF_Adapt(handle);
        if (ret != 0 && ret != 63)
            return ret;
    }
    DsrParam_MutexWait(DSR_handles[handle]->mutex);
    if (DSR_handles[handle]->srec->f608 == 1 && index < DSR_handles[handle]->event.count) {
        struct DsrLists *lists = DSR_handles[handle]->lists;
        *count = lists->lengths[index];
        *words = lists->words[index];
        *rejected = lists->weights[index];
        *confidences = lists->confidences[index];
    } else {
        *count = 0;
        *rejected = -1;
        *words = 0;
        *confidences = 0;
    }
    DsrParam_MutexSignal(DSR_handles[handle]->mutex);
    return 0;
}
