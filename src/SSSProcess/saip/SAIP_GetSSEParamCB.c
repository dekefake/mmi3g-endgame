/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "saipmodule.h"

static inline int SAIP_SendSSEDataResponse(struct Saip *saip, int result, const char *data, struct GCFStruct *gcf)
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
            SAIP_SendError(saip, "saip_BuildAndSendGetSSEDataResp: invalid GCF message.");
            ret = 0;
        } else if (SAIP_GetCDispatcherHandle(saip, &cdispatcher) != 1) {
            SAIP_SendError(saip, "saip_BuildAndSendGetSSEDataResp: SAIP_GetCDispacherHandle() failed.");
            ret = 0;
        } else if (cdispatcher == 0) {
            ret = 0;
        } else if (GCFStruct_CreateRespHeader(gcf, &resp) != 0) {
            SAIP_SendError(saip, "saip_BuildAndSendGetSSEDataResp(): GCFStruct_CreateRespHeader() failed.\n");
            ret = 0;
        } else {
            switch (result) {
#define RESP(s, value) \
    if (GCFStruct_AppendIdentFV(resp, "saip_error", s) != 0) { \
        SAIP_SendError(saip, "saip_BuildAndSendSimpleResp(): GCFStruct_AppendIdentFV() failed.\n"); \
        GCFStruct_FreeGCFStruct(resp); \
        ret = 0; \
    } else if (GCFStruct_AppendStringFV(resp, "sse_param", value) != 0) { \
        SAIP_SendError(saip, "saip_BuildAndSendGetSSEDataResp(): GCFStruct_AppendStringFV() failed.\n"); \
        GCFStruct_FreeGCFStruct(resp); \
        ret = 0; \
    } \
    break
            case 0:
                GCFStruct_FreeGCFStruct(resp);
                ret = 0;
                break;
            case 1:
                RESP("SAIP_OK", data);
            case 2:
                RESP("SAIP_ERROR_NO_MEMORY", "");
            case 3:
                RESP("SAIP_ERROR_DEFAULT", "");
            case 4:
                RESP("SAIP_ERROR_INVALID_PARAM", "");
            case 5:
                RESP("SAIP_ERROR_INVALID_HANDLE", "");
            case 6:
                RESP("SAIP_ERROR_CONFIG", "");
            case 7:
                RESP("SAIP_AUDIO_ERROR", "");
            case 8:
                RESP("SAIP_SSE_ERROR", "");
            case 9:
                RESP("SAIP_SRC_ERROR", "");
            }
        }
        if (ret == 1) {
            if (CDispatcher_SendGCFStruct2Router(cdispatcher, resp) != 0) {
                SAIP_SendError(saip, "saip_BuildAndSendGetVersionResp(): CDispatcher_SendGCFStruct2Router() failed.\n");
                GCFStruct_FreeGCFStruct(resp);
                ret = 0;
            }
        }
    }
    return ret;
}

int SAIP_GetSSEParamCB(struct Saip *saip, struct GCFStruct *gcf)
{
    int ret = 0;
    const char *id = 0;
    char *data = 0;
    const char *name = 0;
    int res;

    if (saip == 0 || gcf == 0)
        ret = 1;
    else {
        SAIP_GetName(saip, &name);
        if (gcf->type != 1) {
            SAIP_SendError(saip, "SAIP_GetSSEParamCB: Invalid GCF message type.");
            ret = 1;
            res = 3;
        } else if (GCFStruct_GetString(gcf, "sse_param_id", &id) != 0) {
            SAIP_SendError(saip, "SAIP_GetSSEParamCB: GCFStruct_GetString(sse_data_label) failed.");
            res = 3;
        } else if (SAIP_WaitSAIPMutex(saip) != 1) {
            SAIP_SendError(saip, "SAIP_GetSSEData: SAIP_WaitSAIPMutex() failed.");
            res = 3;
        } else {
            res = SAIP_GetSSEData(saip, id, &data);
            if (res != 1)
                SAIP_SendError(saip, "SAIP_GetSSEParamCB: SAIP_GetSSEData() failed.");
            if (SAIP_SignalSAIPMutex(saip) != 1) {
                SAIP_SendError(saip, "SAIP_GetSSEParamCB: SAIP_SignalSAIPMutex() failed.");
                res = 3;
            }
        }
        SAIP_SendSSEDataResponse(saip, res, data, gcf);
        if (data != 0) {
            internStarRec_PAL_free(data);
            data = 0;
        }
    }
    return ret;
}
