/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "dsr.h"

static inline int DsrF_RunRecorded(int handle, struct DsrConfig *config)
{
    struct DsrEvent *event;
    unsigned int count;
    int ret;

    if ((Srec_GetDataTypes(DSR_handles[handle]->srec) & 64) == 0) {
        StarRec_PAL_strcpy(DSR_handles[handle]->message, "error: Datatype to process is not implemented");
        return 21;
    }
    ret = Srec_ProcessRecorded(DSR_handles[handle]->srec, 4);
    if (ret == 1) {
        StarRec_PAL_strcpy(DSR_handles[handle]->message, "error: no data recorded");
        return 68;
    }
    if (ret == 2) {
        StarRec_PAL_strcpy(DSR_handles[handle]->message, "error: wrong data type");
        return 68;
    }
    if (ret == 3) {
        StarRec_PAL_strcpy(DSR_handles[handle]->message, "error: recorded data size to long");
        return 68;
    }
    if (config->call == 0)
        return 0;
    ret = DsrF_GetEvent(handle, &event);
    if (ret != 0)
        return ret;
    count = event->type;
    if (config->last != count && count != 0) {
        config->call(handle, 0, event, config->arg);
        config->last = count;
    }
    return 0;
}

static inline int DsrF_ProcessPcm(int handle, void *data, unsigned int size, void *reference, unsigned int referenceSize)
{
    int state;
    int ret;

    for (;;) {
        state = Srec_Lock(DSR_handles[handle]->srec, 13);
        if (size <= 512) {
            Srec_SetInput(DSR_handles[handle]->srec, data, size);
        } else if (size != 0) {
            StarRec_PAL_strcpy(DSR_handles[handle]->message, "size of PCM (UserSigPtr) data exceeded");
            ret = 13;
            break;
        }
        if (Srec_HasReference(DSR_handles[handle]->srec)) {
            if (referenceSize - 1 <= 511) {
                Srec_SetReference(DSR_handles[handle]->srec, reference, referenceSize);
            } else if (referenceSize != 0) {
                StarRec_PAL_strcpy(DSR_handles[handle]->message, "size of PCM (RefSigPtr) data exceeded");
                ret = 13;
                break;
            }
        }
        ret = Srec_ProcessInput(DSR_handles[handle]->srec, DSR_handles[handle]->state);
        if (ret != 0) {
            StarRec_PAL_strcpy(DSR_handles[handle]->message, "fatal error processing PCM data: ");
            StarRec_PAL_strcat(DSR_handles[handle]->message, Srec_GetErrorText(DSR_handles[handle]->srec));
        }
        break;
    }
    Srec_LeavePhase(DSR_handles[handle]->srec, state);
    return ret;
}

int DsrF_TransferPcmData(int handle, void *data, unsigned int size, void *reference, unsigned int referenceSize)
{
    int ret = DsrF_CheckState(handle, 1, 2, 3, DSR_ANY_STATE);

    if (ret == 0) {
        if (Srec_IsOffline(DSR_handles[handle]->srec)) {
            if (data != 0 || reference != 0 || size != 0 || referenceSize != 0) {
                StarRec_PAL_strcpy(DSR_handles[handle]->message, "invalid parameter");
                ret = 5;
            } else {
                int state = Srec_Lock(DSR_handles[handle]->srec, 14);

                ret = DsrF_RunRecorded(handle, DSR_handles[handle]->config);
                Srec_LeavePhase(DSR_handles[handle]->srec, state);
            }
        } else {
            if (referenceSize == 0 && reference == 0 && Srec_HasReference(DSR_handles[handle]->srec) == 0)
                ret = DsrF_ProcessPcm(handle, data, size, reference, referenceSize);
            else {
                ret = 21;
                StarRec_PAL_strcpy(DSR_handles[handle]->message, "echo compensation currently not supported");
            }
            if (ret == 0)
                ret = DsrF_UpdateState(handle);
        }
        DsrParam_MutexSignal(DSR_handles[handle]->mutex);
    }
    return ret;
}
