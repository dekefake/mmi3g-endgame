/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "dsr.h"

int uint2dezstr(unsigned int value, char *dest);

int DsrResult_Get(unsigned int handle, unsigned int index, int param, void *value)
{
    struct Dsr **dsr;
    char *message;
    int ret;

    if (handle >= 64 || *(dsr = &DSR_handles[handle]) == 0)
        return 1;
    DsrParam_MutexWait((*dsr)->mutex);
    if ((*dsr)->state - 1 < 3) {
        DsrF_ReportState(handle);
        DsrParam_MutexSignal((*dsr)->mutex);
        return 2;
    }
    if (index >= (unsigned int)(*dsr)->lists->count) {
        message = StarRec_PAL_strcpy((*dsr)->message, "alternative ");
        uint2dezstr(index, message + StarRec_PAL_strlen(message));
        StarRec_PAL_strcat(message, " out of range");
        DsrParam_MutexSignal((*dsr)->mutex);
        return 6;
    }
    ret = 0;
    switch (param) {
    case 1:
        *(int *)value = DSR_handles[handle]->lists->lengths[index];
        break;
    case 2:
        *(int *)value = (int)DSR_handles[handle]->lists->words[index];
        break;
    case 3:
        *(int *)value = (int)DSR_handles[handle]->lists->begins[index];
        break;
    case 4:
        *(int *)value = (int)DSR_handles[handle]->lists->ends[index];
        break;
    case 5:
        *(int *)value = (int)DSR_handles[handle]->lists->scores[index];
        break;
    case 6:
        *(int *)value = (int)DSR_handles[handle]->lists->confidences[index];
        break;
    case 7:
        *(short *)value = DSR_handles[handle]->lists->weights[index];
        break;
    case 8:
        if (index == 0) {
            *(int *)value = (int)DSR_handles[handle]->lists->inVoc;
        } else {
            StarRec_PAL_strcpy(DSR_handles[handle]->message, "InVoc Score not defined for Alternative");
            ret = 5;
        }
        break;
    case 9:
        *(int *)value = DSR_handles[handle]->lists->values[index];
        break;
    default:
        StarRec_PAL_strcpy((*dsr)->message, "invalid parameter");
        ret = 5;
        break;
    }
    DsrParam_MutexSignal(DSR_handles[handle]->mutex);
    return ret;
}
