/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "spm.h"

int GCFStruct_InitFV(struct GCFFV **fv, const char *name);
int GCFStruct_SetFV_Value(struct GCFFV *fv, int type, const char *value);
int GCFStruct_FreeFV(struct GCFFV *fv);
int SPMMatchSetSimpleRespGCFStruct(struct GCFStruct *msg, unsigned status) __asm__("FUN_0807d2a4");

int SPMMatchSetSimpleRespGCFStruct(struct GCFStruct *msg, unsigned status)
{
    int ret = 1;

    if (msg == 0) {
        ret = 0;
    } else if (GCFStruct_InitFV(&msg->values, "spm_error") != 0) {
        ret = 0;
    } else {
        switch (status) {
        case 1:
            if (GCFStruct_SetFV_Value(msg->values, 1, "SPM_OK") != 0)
                ret = 0;
            break;
        case 2:
            if (GCFStruct_SetFV_Value(msg->values, 1, "SPM_BUSY") != 0)
                ret = 0;
            break;
        case 3:
            if (GCFStruct_SetFV_Value(msg->values, 1, "SPM_ABORTED") != 0)
                ret = 0;
            break;
        case 4:
            if (GCFStruct_SetFV_Value(msg->values, 1, "SPM_ERROR_INVALID_LIST") != 0)
                ret = 0;
            break;
        case 5:
            if (GCFStruct_SetFV_Value(msg->values, 1, "SPM_ERROR_NOT_ENOUGH_MEMORY") != 0)
                ret = 0;
            break;
        case 6:
            if (GCFStruct_SetFV_Value(msg->values, 1, "SPM_ERROR") != 0)
                ret = 0;
            break;
        case 0:
            ret = 0;
            break;
        }
    }
    if (ret != 1 && msg != 0 && msg->values != 0) {
        GCFStruct_FreeFV(msg->values);
        msg->values = 0;
    }
    return ret;
}
