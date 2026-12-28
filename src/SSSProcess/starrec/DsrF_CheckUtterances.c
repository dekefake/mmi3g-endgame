/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "dsr.h"

int Srec_FindModel(void *srec, const char *name, int *index) __asm__("FUN_080b5cc4");
int Srec_FinishTraining(void *srec, int rule, int *value, unsigned int *count, int **results) __asm__("FUN_080ba6e8");
int DsrF_CheckUtterances(int handle, const char *rulename, int *patternId, unsigned int *count, int **list)
    __asm__("FUN_080aee78");

int DsrF_CheckUtterances(int handle, const char *rulename, int *patternId, unsigned int *count, int **list)
{
    int index;
    void *srec;
    struct Dsr **dsr;
    int type;
    int ret = DsrF_CheckState(handle, 11, 13, DSR_END_STATES);

    if (ret == 0) {
        if (rulename == 0 || patternId == 0 || count == 0 || list == 0) {
            dsr = &DSR_handles[handle];
            StarRec_PAL_strcpy((*dsr)->message, "error: invalid pointer");
            DsrParam_MutexSignal((*dsr)->mutex);
            return 21;
        }
        *patternId = -1;
        dsr = &DSR_handles[handle];
        srec = (*dsr)->srec;
        type = Srec_FindModel(srec, rulename, &index);
        if (type < 0) {
            StarRec_PAL_strcpy((*dsr)->message, "error: could not find: ");
            StarRec_PAL_strcat((*dsr)->message, rulename);
            DsrParam_MutexSignal((*dsr)->mutex);
            return 50;
        }
        if (type != 5) {
            StarRec_PAL_strcpy((*dsr)->message, "error: not for voice enrollment: ");
            StarRec_PAL_strcat((*dsr)->message, rulename);
            DsrParam_MutexSignal((*dsr)->mutex);
            return 53;
        }
        switch (Srec_FinishTraining(srec, index, patternId, count, list)) {
        case 0:
            ret = 0;
            break;
        case -3:
            StarRec_PAL_strcpy(DSR_handles[handle]->message, "error: not enough memory");
            ret = 9;
            break;
        case -2:
        case -4:
        case -7:
        case -10:
            StarRec_PAL_strcpy(DSR_handles[handle]->message, "error: not enough utterances");
            ret = 59;
            break;
        case -5:
            if (*patternId != -1) {
                StarRec_PAL_strcpy(DSR_handles[handle]->message, "error: pattern too similar to other patterns");
                ret = 55;
            } else {
                StarRec_PAL_strcpy(DSR_handles[handle]->message,
                    "error: pattern too similar to entry of external rule");
                ret = 73;
            }
            break;
        default:
            StarRec_PAL_strcpy(DSR_handles[handle]->message, "fatal error");
            ret = 21;
            break;
        }
        DsrParam_MutexSignal(DSR_handles[handle]->mutex);
    }
    return ret;
}
