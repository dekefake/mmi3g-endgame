/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "saipmodule.h"

static inline int SAIP_CheckSSEVersion(void *cdispatcher)
{
    int count = 0;
    int *numbers = 0;
    int ret = 1;
    const char *version = 0;
    const char *comment = 0;

    if (cdispatcher == 0)
        ret = 4;
    else {
        sseGetVersion(&count, &numbers, &version, &comment);
        if (count != 4 || numbers == 0) {
            CDispatcher_SendError2Router(cdispatcher,
                "SAIP_Init(): invalid SSE version number returned by sseGetVersion().");
            ret = 3;
        } else if (numbers[0] != 2) {
            CDispatcher_SendError2Router(cdispatcher, "SAIP_Init(): incompatible SSE main version number.");
            ret = 3;
        } else if (numbers[1] <= 5) {
            CDispatcher_SendError2Router(cdispatcher, "SAIP_Init(): incompatible sub version number.");
            ret = 3;
        }
    }
    return ret;
}

int SAIP_Init(struct Saip **out, void *cdispatcher, void *configMgr, struct SaipModule *svc)
{
    int ret = 0;
    struct Saip *saip = 0;
    dynstring_t *errors = 0;
    int instId = 0;
    struct SaipModule *module = svc;

    if (out == 0 || cdispatcher == 0 || configMgr == 0 || svc == 0)
        ret = 1;
    if (ret == 0) {
        if (SAIP_CheckSSEVersion(cdispatcher) != 1) {
            CDispatcher_SendError2Router(cdispatcher, "SAIP_Init(): SAIP_CheckSSEVersion() failed.");
            ret = 1;
        }
    }
    if (ret == 0 && module != 0) {
        if (CDispatcher_GetInstId(cdispatcher, &instId) != 0) {
            SAIP_TraceError(cdispatcher, instId, 0, "SAIP_Init(): CDispatcher_GetInstId() failed.");
            ret = 1;
        } else if (SAIP_InitHandle(&saip, cdispatcher, configMgr, svc, instId) != 1) {
            SAIP_TraceError(cdispatcher, instId, 0, "SAIP_Init(): SAIP_InitHandle() failed.");
            ret = 1;
        }
    }
    if (ret == 0 && module != 0) {
        if (dynstring_init(&errors) != 0) {
            SAIP_SendError(saip, "SPM_Init(): dynstring_init() failed.");
            ret = 1;
        } else if (dynstring_append(errors, "saip_error:[%s]",
            "SAIP_TIMEOUT,                SAIP_OK,                SAIP_ERROR_NO_MEMORY,                "
            "SAIP_ERROR_DEFAULT,                SAIP_ERROR_INVALID_PARAM,                SAIP_ERROR_INVALID_HANDLE,    "
            "            SAIP_ERROR_CONFIG,                SAIP_AUDIO_ERROR,                SAIP_SSE_ERROR,            "
            "    SAIP_SRC_ERROR,                SAIP_ERROR_NOT_IMPLEMENTED") != 0) {
            SAIP_SendError(saip, "(): dynstring_append() failed.");
            ret = 1;
        } else if (CDispatcher_AddCallMsgListener(cdispatcher, module->name, "SAIP_Debug",
            "debug_mode:[SAIP_NO_DEBUG,SAIP_DEVICE_DEBUG,SAIP_CC_SRC_DEBUG,SAIP_SSE_DEBUG,                 "
            "SAIP_SSE_INTERNAL_DEBUG,SAIP_SSE_INTERNAL_DEBUG_OFF,SAIP_AMX_DEBUG,SAIP_DEVICE_IN_DEBUG,SAIP_CC_DEBUG], "
            "debug_options:LIST(1) OF INT, debug_data:[true,false]", errors->str,
                                                  SAIP_StartDebugCB, saip) != 0) {
            SAIP_SendError(saip, "SAIP_Init(): CDispatcher_AddSvcCall(SAIP_StartDebug) failed.");
            ret = 1;
        } else if (CDispatcher_AddCallMsgListener(cdispatcher, module->name, "SAIP_GetVersion", "",
            "def_version_list: LIST(2) OF STRING, need_version_list:LIST(2) OF STRING, "
            "getversion_error:[SSS_OK,SSS_ERROR,SSS_TIMEOUT]",
                                                  SAIP_GetVersionCB, saip) != 0) {
            SAIP_SendError(saip, "SAIP_Init(): CDispatcher_AddSvcCall(SAIP_GetVersion) failed.");
            ret = 1;
        } else if (CDispatcher_AddCallMsgListener(cdispatcher, module->name, "SAIP_SetEvent",
            "mode:[SAIP_MODE_SET,SAIP_MODE_RESET], event_trigger:[SAIP_PRE_MODE_SWITCH,SAIP_CYCLE_TIME],               "
            "  event_cycle_time:INT, event_params:LIST(1) OF STRING, evnt_dest_addr:STRING", errors->str,
                                                  SAIP_SetEventCB, saip) != 0) {
            SAIP_SendError(saip, "SAIP_Init(): CDispatcher_AddSvcCall(SAIP_SetEvent) failed.");
            ret = 1;
        } else if (CDispatcher_AddCallMsgListener(cdispatcher, module->name, "SAIP_SetSSEParam",
            "sse_param_id:STRING, sse_param:STRING", errors->str,
                                                  SAIP_SetSSEParamCB, saip) != 0) {
            SAIP_SendError(saip, "SAIP_Init(): CDispatcher_AddSvcCall(SAIP_SetSSEParam) failed.");
            ret = 1;
        } else if (dynstring_append(errors, ",sse_param:STRING") != 0) {
            SAIP_SendError(saip, "SAIP_Init(): dynstring_append() failed.");
            ret = 1;
        } else if (CDispatcher_AddCallMsgListener(cdispatcher, module->name, "SAIP_GetSSEParam",
            "sse_param_id:STRING", errors->str,
                                                  SAIP_GetSSEParamCB, saip) != 0) {
            SAIP_SendError(saip, "SAIP_Init(): CDispatcher_AddSvcCall(SAIP_GetSSEParam) failed.");
            ret = 1;
        } else if (CDispatcher_AddCtrlMsgListener(cdispatcher, module->name, 12, SAIP_PreSetModeCB, saip) != 0) {
            SAIP_SendError(saip, "SAIP_Init(): CDispatcher_AddSvcCall(SAIP_StopDebug) failed.");
            ret = 1;
        }
    }
    if (ret != 0 && saip != 0)
        ret = SAIP_DeInit(&saip);
    if (errors != 0) {
        if (dynstring_deInit(&errors) != 0) {
            SAIP_SendError(saip, "SPM_Init(): dynstring_init() failed.");
            ret = 1;
        }
    }
    if (out != 0)
        *out = saip;
    return ret;
}
