/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "dsr.h"

struct DsrConfig {
    int f0[471];
    int model;
    int modelType;
    int modelValue;
};

struct DsrSrec {
    int f0[152];
    int f608;
};

int Srec_FinishWords(void *srec, int index, int value, int *similar) __asm__("FUN_080bac78");
int Srec_FinishNet(void *srec, int kind, int index) __asm__("FUN_080bcca8");
void Text_AppendNumber(char *dest, int size, const char *prefix, int number, const char *suffix) __asm__("FUN_080af6c4");
int DsrF_FinishModel(int handle, int *similar) __asm__("FUN_080af710");

static inline int DsrF_FinishWords(void *srec, int index, int value, int *similar, char *message, int size)
{
    switch (Srec_FinishWords(srec, index, value, similar)) {
    case 0:
        return 0;
    case -1:
        Text_AppendNumber(message, size, "error: pattern ", value, " already enrolled");
        return 51;
    case -2:
        StarRec_PAL_strcpy(message, "error: utterance too short");
        return 57;
    case -3:
        StarRec_PAL_strcpy(message, "error: not enough memory");
        return 9;
    case -4:
        StarRec_PAL_strcpy(message, "error: utterances too dissimilar");
        return 54;
    case -5:
        if (*similar != -1) {
            Text_AppendNumber(message, size, "error: pattern too similar to pattern [", *similar, "]");
            return 55;
        }
        StarRec_PAL_strcpy(message, "error: pattern too similar to entry of external rule");
        return 73;
    case -7:
        StarRec_PAL_strcpy(message, "error: utterance too long");
        return 56;
    case -9:
        Text_AppendNumber(message, size, "error: pattern number not found: ", value, "");
        return 50;
    case -10:
        StarRec_PAL_strcpy(message, "error: not enough valid utterances");
        return 54;
    default:
        StarRec_PAL_strcpy(message, "fatal error");
        return 21;
    }
}

int DsrF_FinishModel(int handle, int *similar)
{
    struct Dsr **dsr;
    struct DsrConfig *config;
    void *srec;
    int index;
    int type;
    int err;
    int ret = DsrF_CheckState(handle, DSR_ANY_STATE);

    if (ret == 0) {
        if (similar == 0) {
            dsr = &DSR_handles[handle];
            StarRec_PAL_strcpy((*dsr)->message, "error: invalid pointer");
            DsrParam_MutexSignal((*dsr)->mutex);
            return 21;
        }
        *similar = -1;
        dsr = &DSR_handles[handle];
        index = (*dsr)->config->model;
        type = (*dsr)->config->modelType;
        if (index < 0 || type < 0) {
            DsrF_ReportState(handle);
            DsrParam_MutexSignal((*dsr)->mutex);
            return 2;
        }
        srec = (*dsr)->srec;
        if (type == 5) {
            if ((*dsr)->state != 13) {
                DsrF_ReportState(handle);
                DsrParam_MutexSignal((*dsr)->mutex);
                return 2;
            }
            ret = DsrF_FinishWords(srec, index, (*dsr)->config->modelValue, similar, (*dsr)->message, 513);
            ((struct DsrSrec *)srec)->f608 = 0;
        } else if (type == 7 || type == 11) {
            if ((*dsr)->state != 15) {
                DsrF_ReportState(handle);
                ret = 2;
            } else {
                err = Srec_FinishNet(srec, 0, index);
                if (err != 0) {
                    ret = 21;
                    if (err == -5) {
                        ret = 9;
                        StarRec_PAL_strcpy((*dsr)->message, "error: not enough memory");
                    }
                }
            }
        }
        config = DSR_handles[handle]->config;
        config->model = -1;
        config->modelType = -1;
        config->modelValue = -1;
        DSR_handles[handle]->state = 4;
        DsrParam_MutexSignal(DSR_handles[handle]->mutex);
    }
    return ret;
}
