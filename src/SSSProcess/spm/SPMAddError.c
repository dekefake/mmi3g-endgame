/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "spm.h"

int GCFStruct_InitFV(void **fv, const char *name);
int GCFStruct_SetFV_Value(void *fv, int type, const char *value);
int GCFStruct_FreeFV(void *fv);
struct GCFMessage {
    struct GCFStruct header;
    int f20;
    void *body;
};

int SPMAddError(struct GCFMessage *msg, unsigned status) __asm__("FUN_0807d2a4");

int SPMAddError(struct GCFMessage *msg, unsigned status)
{
    int ret = 1;

    if (msg == 0) {
        ret = 0;
    } else if (GCFStruct_InitFV(&msg->body, "spm_error") != 0) {
        ret = 0;
    } else {
        switch (status) {
        case 1:
            if (GCFStruct_SetFV_Value(msg->body, 1, "SPM_OK") != 0)
                ret = 0;
            break;
        case 2:
            if (GCFStruct_SetFV_Value(msg->body, 1, "SPM_BUSY") != 0)
                ret = 0;
            break;
        case 3:
            if (GCFStruct_SetFV_Value(msg->body, 1, "SPM_ABORTED") != 0)
                ret = 0;
            break;
        case 4:
            if (GCFStruct_SetFV_Value(msg->body, 1, "SPM_ERROR_INVALID_LIST") != 0)
                ret = 0;
            break;
        case 5:
            if (GCFStruct_SetFV_Value(msg->body, 1, "SPM_ERROR_NOT_ENOUGH_MEMORY") != 0)
                ret = 0;
            break;
        case 6:
            if (GCFStruct_SetFV_Value(msg->body, 1, "SPM_ERROR") != 0)
                ret = 0;
            break;
        case 0:
            ret = 0;
            break;
        }
    }
    if (ret != 1 && msg != 0 && msg->body != 0) {
        GCFStruct_FreeFV(msg->body);
        msg->body = 0;
    }
    return ret;
}
