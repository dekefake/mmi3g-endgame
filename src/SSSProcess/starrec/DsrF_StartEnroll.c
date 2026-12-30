/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "dsr.h"

static inline int Srec_MapError(int error)
{
    switch (error) {
    case 0:
    case -5:
    case -10:
    case -13:
        return error;
    }
    return -30000;
}

int DsrF_StartEnroll(int handle, const char *name, int value)
{
    int ret = 0;
    int err = DsrF_CheckState(handle, 4, DSR_END_STATES);
    struct Srec *srec;
    int index;
    int type;

    if (err != 0)
        return err;
    srec = DSR_handles[handle]->srec;
    type = Srec_FindModel(srec, name, &index);
    if (type == 5) {
        ret = Srec_StartWords(srec, index, value);
        if (ret == -12) {
            ret = Srec_StartNet(srec, 2, index, value);
            if (ret == 0)
                DSR_handles[handle]->state = 14;
        }
    } else if (type == 7 || type == 11) {
        ret = Srec_StartNet(srec, 0, index, value);
        if (ret == 0)
            DSR_handles[handle]->state = 15;
    } else if (type < 0)
        ret = -13;
    if (ret == 0) {
        DSR_handles[handle]->config->modelType = type;
        DSR_handles[handle]->config->model = index;
        DSR_handles[handle]->config->modelValue = value;
    }
    if (ret == -7) {
        StarRec_PAL_strcpy(DSR_handles[handle]->message, "error: invalid pattern number ");
        err = 21;
    } else {
        err = DsrF_ReportModel(Srec_MapError(ret), DSR_handles[handle]->message, name);
    }
    DsrParam_MutexSignal(DSR_handles[handle]->mutex);
    return err;
}
