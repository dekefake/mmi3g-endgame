/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "dsr.h"

int DsrF_SetSpeakerParams(int handle, unsigned char *data, unsigned short *size)
{
    unsigned int state;
    int err;
    int ret = DsrF_CheckState(handle, 1, 2, 5, 10, 12, 15, DSR_ANY_STATE);

    if (ret != 0)
        return ret;
    state = DSR_handles[handle]->state;
    if (Srec_IsLoading(DSR_handles[handle]->srec) == 1) {
        DsrF_ReportState(handle);
        DsrParam_MutexSignal(DSR_handles[handle]->mutex);
        return 2;
    }
    if (DsrF_IsBusy(handle) && DSR_handles[handle]->config->keepVoice == 0) {
        StarRec_PAL_strcpy(DSR_handles[handle]->message,
            "DsrP_KeepVoiceEnrollment mismatch for adaptive parameters update and VE-training");
        DsrParam_MutexSignal(DSR_handles[handle]->mutex);
        return 2;
    }
    if (DSR_handles[handle]->state == 4 || DSR_handles[handle]->state == 14 || DSR_handles[handle]->state == 11 || DSR_handles[handle]->state == 13)
        DSR_handles[handle]->state = 3;
    ret = Srec_ResetSession(DSR_handles[handle]->srec, DSR_handles[handle]->config->echoCancel, DSR_handles[handle]->config->primarySignal,
                           DSR_handles[handle]->config->referenceSignal, DSR_handles[handle]->config->clearedSignal, DSR_handles[handle]->config->keepVoice,
                           DSR_handles[handle]->config->keepText, DSR_handles[handle]->config->disableAdaptation, DSR_handles[handle]->config->cleanSubset);
    if (ret != 0) {
        StarRec_PAL_strcpy(DSR_handles[handle]->message, "fatal error opening recognizer channel: ");
        StarRec_PAL_strcat(DSR_handles[handle]->message, Srec_GetErrorText(DSR_handles[handle]->srec));
        DsrParam_MutexSignal(DSR_handles[handle]->mutex);
        return ret;
    }
    if (Srec_IsTrainingReady(DSR_handles[handle]->srec) == 1) {
        if (Srec_IsAdapting(DSR_handles[handle]->srec) == 0) {
            err = Srec_StartTraining(DSR_handles[handle]->srec, -1);
            if (err == 1) {
                StarRec_PAL_strcpy(DSR_handles[handle]->message, "error: training already started");
                DsrParam_MutexSignal(DSR_handles[handle]->mutex);
                return 62;
            }
            if (err == 2) {
                StarRec_PAL_strcpy(DSR_handles[handle]->message, "error: not enough memory");
                DsrParam_MutexSignal(DSR_handles[handle]->mutex);
                return 9;
            }
        } else {
            err = Srec_RestartTraining(DSR_handles[handle]->srec);
            if (err == 1) {
                StarRec_PAL_strcpy(DSR_handles[handle]->message, "error: not enough memory");
                DsrParam_MutexSignal(DSR_handles[handle]->mutex);
                return 9;
            }
            if (err == 2) {
                StarRec_PAL_strcpy(DSR_handles[handle]->message, "error: unknown");
                DsrParam_MutexSignal(DSR_handles[handle]->mutex);
                return 69;
            }
        }
    }
    if (data == 0) {
        *size = Srec_GetSaveSize(DSR_handles[handle]->srec);
    } else {
        int code = Srec_SetAdaptiveParams(DSR_handles[handle]->srec, data);

        if (code != 0) {
            StarRec_PAL_strcpy(DSR_handles[handle]->message, "fatal error setting adaptive parameters");
            StarRec_PAL_strcat(DSR_handles[handle]->message, Srec_GetErrorText(DSR_handles[handle]->srec));
            DsrParam_MutexSignal(DSR_handles[handle]->mutex);
            return code;
        }
        if (Srec_IsTrainingReady(DSR_handles[handle]->srec) == 1) {
            if (Srec_Adapt(DSR_handles[handle]->srec) != 0) {
                StarRec_PAL_strcpy(DSR_handles[handle]->message, "error: not in adaptation mode");
                StarRec_PAL_strcat(DSR_handles[handle]->message, Srec_GetErrorText(DSR_handles[handle]->srec));
                DsrParam_MutexSignal(DSR_handles[handle]->mutex);
                return 69;
            }
        }
    }
    if (state == 14 || state == 11 || state == 13)
        DSR_handles[handle]->state = state;
    else
        DSR_handles[handle]->state = 4;
    DsrParam_MutexSignal(DSR_handles[handle]->mutex);
    return 0;
}
