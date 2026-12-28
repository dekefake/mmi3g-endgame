/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer -fno-rerun-cse-after-loop */
#include "dsrservice.h"

int GCFStruct_AppendIdentFV(void *msg, const char *name, const char *value);
int DsrF_Initialize(void) __asm__("FUN_080ac104");
int DsrF_Abort(int handle) __asm__("FUN_080afa84");
const char *DsrF_GetErrorText(int handle) __asm__("FUN_080aee48");
int SSDsr_GetStarRecParam(struct SSDsr *dsr, const char *name, char **value) __asm__("FUN_080eb3fc");
int SSDsr_SetVersionListsInRespGCFStruct(struct SSDsr *dsr, void *response, const char *version, const char *info)
    __asm__("FUN_080edc90");
int DSR_GetVersion(struct SSDsr *handle, struct DsrMessage *msg) __asm__("FUN_080ee0cc");

static inline int SSDsr_GetVersion(struct SSDsr *dsr, const char **version, char **info)
{
    char *value = 0;
    int ret = 0;

    if (dsr->router == 0) {
        ret = 3;
    } else if (*version != 0) {
        if (SSDsr_SetErrorMsg(dsr, "Error: Passed parameter *pSvcVersionNumber invalid.", 0) != 1)
            CDispatcher_SendError2Router(dsr->router, "DSR_GetVersion: SSDsr_GetVersion(), SSDsr_SetErrorMsg() failed");
        CDispatcher_SendError2Router(dsr->router,
            "DSR_GetVersion: SSDsr_GetVersion(), invalid parameter *pSvcVersionNumber");
        ret = 3;
    } else if (info == 0) {
        ret = 3;
    } else if (*info != 0) {
        if (SSDsr_SetErrorMsg(dsr, "Error: Passed parameter *pDSRVersionInfo invalid.", 0) != 1)
            CDispatcher_SendError2Router(dsr->router, "DSR_GetVersion: SSDsr_GetVersion(), SSDsr_SetErrorMsg() failed");
        CDispatcher_SendError2Router(dsr->router,
            "DSR_GetVersion: SSDsr_GetVersion(), invalid parameter *pDSRVersionInfo");
        ret = 3;
    } else if (dsr->handle >= 0) {
        if (SSDsr_SetErrorMsg(dsr, "Error: Recognizer is initialized yet.", 0) != 1)
            CDispatcher_SendError2Router(dsr->router, "DSR_GetVersion: SSDsr_GetVersion(), SSDsr_SetErrorMsg() failed");
        CDispatcher_SendError2Router(dsr->router, "DSR_GetVersion: SSDsr_GetVersion(), Recognizer is initialized yet.");
        ret = 3;
    } else {
        dsr->handle = DsrF_Initialize();
        if (dsr->handle < 0) {
            if (SSDsr_SetErrorMsg(dsr, "DSR_GetVersion(): SSDsr_GetVersion(), DsrF_Initialize() failed.", 0) != 1)
                CDispatcher_SendError2Router(dsr->router,
                    "DSR_GetVersion: SSDsr_GetVersion(), SSDsr_SetErrorMsg() failed");
            CDispatcher_SendError2Router(dsr->router, "DSR_GetVersion: SSDsr_GetVersion(), DsrF_Initialize() failed");
            ret = 3;
        } else {
            if (SSDsr_GetStarRecParam(dsr, "DsrI_Info", &value) != 0) {
                if (SSDsr_SetErrorMsg(dsr, "DSR ", DsrF_GetErrorText(dsr->handle)) != 1)
                    CDispatcher_SendError2Router(dsr->router,
                        "DSR_GetVersion: SSDsr_GetVersion(), SSDsr_SetErrorMsg() failed");
                ret = 3;
                CDispatcher_SendError2Router(dsr->router,
                    "DSR_GetVersion: SSDsr_GetVersion(), DsrF_GetStarRecParam() failed");
            } else {
                *info = value;
                value = 0;
                *version = "1.5.6";
            }
            if (value != 0) {
                internStarRec_PAL_free(value);
                value = 0;
            }
            if (DsrF_Abort(dsr->handle) != 0) {
                if (SSDsr_SetErrorMsg(dsr, "DSR ", DsrF_GetErrorText(dsr->handle)) != 1)
                    CDispatcher_SendError2Router(dsr->router,
                        "DSR_GetVersion: SSDsr_GetVersion(), SSDsr_SetErrorMsg() failed");
                ret = 3;
                CDispatcher_SendError2Router(dsr->router, "DSR_GetVersion: SSDsr_GetVersion(), DsrF_Finish() failed");
            }
            dsr->handle = -1;
            if (ret != 0) {
                if (*info != 0) {
                    internStarRec_PAL_free(*info);
                    *info = 0;
                }
                *version = 0;
            }
        }
    }
    return ret;
}

int DSR_GetVersion(struct SSDsr *handle, struct DsrMessage *msg)
{
    struct SSDsr *dsr = 0;
    void *response = 0;
    char *info = 0;
    const char *version = 0;
    int ret = 0;

    if (handle == 0) {
        ret = 1;
    } else {
        dsr = handle;
        if (dsr->router == 0) {
            ret = 1;
        } else if (msg == 0) {
            CDispatcher_SendError2Router(dsr->router, "DSR_GetVersion: Passed parameter msg invalid");
            ret = 1;
        } else if (SSDsr_SetErrorMsg(dsr, 0, 0) != 1) {
            CDispatcher_SendError2Router(dsr->router, "DSR_GetVersion: SSDsr_SetErrorMsg() failed");
            ret = 1;
        } else if (msg->type != 1) {
            CDispatcher_SendError2Router(dsr->router, "DSR_GetVersion: Invalid message type");
            ret = 1;
        } else if (GCFStruct_CreateRespHeader(msg, &response) != 0) {
            CDispatcher_SendError2Router(dsr->router, "DSR_GetVersion: Can not create response header");
            ret = 1;
        } else if (SSDsr_GetVersion(dsr, &version, &info) != 0) {
            if (SSDsr_SetVersionListsInRespGCFStruct(dsr, response, version, info) != 0) {
                CDispatcher_SendError2Router(dsr->router,
                    "DSR_GetVersion: Can not create response message parameter def_version_list");
                ret = 1;
            } else if (GCFStruct_AppendIdentFV(response, "getversion_error", "SSS_ERROR") != 0) {
                CDispatcher_SendError2Router(dsr->router,
                    "DSR_GetVersion: Can not create response message parameter getversion_error");
                ret = 1;
            }
        } else {
            if (SSDsr_SetVersionListsInRespGCFStruct(dsr, response, version, info) != 0) {
                CDispatcher_SendError2Router(dsr->router,
                    "DSR_GetVersion: Can not create response message parameter def_version_list");
                ret = 1;
            } else if (GCFStruct_AppendIdentFV(response, "getversion_error", "SSS_OK") != 0) {
                CDispatcher_SendError2Router(dsr->router,
                    "DSR_GetVersion: Can not create response message parameter getversion_error");
                ret = 1;
            }
        }
        if (ret == 0) {
            if (CDispatcher_SendGCFStruct2Router(dsr->router, response) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(dsr->router, "DSR_GetVersion: Can not send response message");
            } else {
                response = 0;
            }
        }
        if (response != 0)
            GCFStruct_FreeGCFStruct(response);
        if (info != 0) {
            internStarRec_PAL_free(info);
            info = 0;
        }
    }
    return ret;
}
