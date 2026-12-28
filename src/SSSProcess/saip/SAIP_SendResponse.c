/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "saipmodule.h"

int SAIP_SendResponse(struct Saip *saip, int result, struct GCFStruct *gcf)
{
    int ret = 1;
    struct GCFStruct *resp = 0;
    void *cdispatcher = 0;
    const char *name = 0;

    if (saip == 0) {
        ret = 0;
    } else {
        SAIP_GetName(saip, &name);
        if (gcf == 0) {
            SAIP_SendError(saip, "saip_BuildAndSendSimpleResp: invalid GCF message.");
            ret = 0;
        } else if (SAIP_GetCDispatcherHandle(saip, &cdispatcher) != 1) {
            SAIP_SendError(saip, "saip_BuildAndSendSimpleResp: SAIP_GetCDispacherHandle() failed.");
            ret = 0;
        } else if (cdispatcher == 0) {
            ret = 0;
        } else {
            SAIP_GetName(saip, &name);
            if (GCFStruct_CreateRespHeader(gcf, &resp) != 0) {
                SAIP_SendError(saip, "saip_BuildAndSendSimpleResp(): GCFStruct_CreateRespHeader() failed.\n");
                ret = 0;
            }
        }
        if (ret == 1) {
            switch (result) {
#define RESP(s) \
    if (GCFStruct_AppendIdentFV(resp, "saip_error", s) != 0) { \
        SAIP_SendError(saip, "saip_BuildAndSendSimpleResp(): GCFStruct_AppendIdentFV() failed.\n"); \
        ret = 0; \
        GCFStruct_FreeGCFStruct(resp); \
    } \
    break
            case 0:
                ret = 0;
                GCFStruct_FreeGCFStruct(resp);
                break;
            case 1:
                RESP("SAIP_OK");
            case 2:
                RESP("SAIP_ERROR_NO_MEMORY");
            case 3:
                RESP("SAIP_ERROR_DEFAULT");
            case 4:
                RESP("SAIP_ERROR_INVALID_PARAM");
            case 5:
                RESP("SAIP_ERROR_INVALID_HANDLE");
            case 6:
                RESP("SAIP_ERROR_CONFIG");
            case 7:
                RESP("SAIP_AUDIO_ERROR");
            case 8:
                RESP("SAIP_SSE_ERROR");
            case 9:
                RESP("SAIP_SRC_ERROR");
            }
            if (ret == 1) {
                if (CDispatcher_SendGCFStruct2Router(cdispatcher, resp) != 0) {
                    SAIP_SendError(saip,
                                   "saip_BuildAndSendSimpleResp(): CDispatcher_SendGCFStruct2Router() failed.\n");
                    GCFStruct_FreeGCFStruct(resp);
                    ret = 0;
                }
            }
        }
    }
    return ret;
}
