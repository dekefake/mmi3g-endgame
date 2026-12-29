/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "spm.h"

int BuildAndSendSimpleResp(void *cdispatcher, int status, struct GCFStruct *msg)
{
    struct GCFStruct *gcf = 0;
    const char **to = 0;
    const char **from = 0;
    char *out = 0;
    struct GCFFV *fv = 0;
    int ret = 1;

    if (cdispatcher == 0) {
        ret = 0;
    } else if (msg == 0) {
        CDispatcher_SendError2Router(cdispatcher, "BuildAndSendSimpleResp: invalid parameter msg");
        ret = 0;
    } else if (GCFStruct_Init(&gcf) != 0) {
        ret = 0;
    } else if (GCFStruct_AddGCFAddr(&to, *msg->from) != 0) {
        ret = 0;
    } else if (GCFStruct_AddGCFAddr(&from, *msg->to) != 0) {
        ret = 0;
    } else {
        gcf->id = msg->id;
        gcf->type = GCF_RESP;
        gcf->to = to;
        gcf->from = from;
    }
    if (ret == 1) {
        if (GCFStruct_InitFV(&fv, "spm_error") != 0) {
            ret = 0;
            GCFStruct_FreeFV(fv);
        } else {
            switch (status) {
            case 1:
                if (GCFStruct_SetFV_Value(fv, 1, "SPM_OK") != 0) {
                    GCFStruct_FreeFV(fv);
                    ret = 0;
                }
                break;
            case 2:
                if (GCFStruct_SetFV_Value(fv, 1, "SPM_BUSY") != 0) {
                    GCFStruct_FreeFV(fv);
                    ret = 0;
                }
                break;
            case 4:
                if (GCFStruct_SetFV_Value(fv, 1, "SPM_ERROR_INVALID_LIST") != 0) {
                    GCFStruct_FreeFV(fv);
                    ret = 0;
                }
                break;
            case 5:
                if (GCFStruct_SetFV_Value(fv, 1, "SPM_ERROR_NOT_ENOUGH_MEMORY") != 0) {
                    GCFStruct_FreeFV(fv);
                    ret = 0;
                }
                break;
            case 6:
                if (GCFStruct_SetFV_Value(fv, 1, "SPM_ERROR") != 0) {
                    GCFStruct_FreeFV(fv);
                    ret = 0;
                }
                break;
            case 3:
                if (GCFStruct_SetFV_Value(fv, 1, "SPM_ABORTED") != 0) {
                    GCFStruct_FreeFV(fv);
                    ret = 0;
                }
                break;
            case 0:
                GCFStruct_FreeFV(fv);
                ret = 0;
                break;
            }
            if (ret == 1) {
                if (GCFStruct_AppendFV(gcf, fv) != 0) {
                    GCFStruct_FreeFV(fv);
                    ret = 0;
                }
            }
        }
        if (ret == 1) {
            if (GCFCreator_Create(gcf, &out) != 0)
                ret = 0;
            else
                ret = CDispatcher_SendMsg2Router(cdispatcher, out) == 0;
        }
    }
    if (gcf != 0) {
        if (GCFStruct_FreeGCFStruct(gcf) != 0)
            ret = 0;
    }
    if (out != 0)
        internStarRec_PAL_free(out);
    return ret;
}
