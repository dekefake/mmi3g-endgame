/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "saop.h"

static inline int SaopSvcComp_CheckDefValues(struct SaopSvcComp *comp, void *configMgr)
{
    int ret = 0;

    if (comp == 0)
        ret = 1;
    else if (configMgr == 0) {
        CDispatcher_SendError2Router(comp->cdispatcher, "SaopSvcComp_CheckDefValues(): invalid Parameter.\n");
        ret = 1;
    } else if (ConfigMgr_GetValueIntegerElemDef(configMgr, comp->name->str, "SaopAMXQueueLength", 0, 10, 256, 100,
                                                &comp->queueLength) != 0)
        CDispatcher_SendError2Router(comp->cdispatcher,
            "SaopSvcComp_CheckDefValues(): unable to read the value for SaopAMXQueueLength from the config file.\n");
    return ret;
}

static inline int SaopSvcComp_RegisterCallbacks(struct SaopSvcComp *comp)
{
    int ret = 0;

    if (comp != 0) {
        if (CDispatcher_AddCallMsgListener(comp->cdispatcher, comp->module->name, "SAOP_Debug",
            "debug_mode:[SAOP_NO_DEBUG,SAOP_AMX_DEBUG,SAOP_CC_DEBUG,SAOP_CC_SRC_IN_DEBUG,SAOP_CC_SRC_OUT_DEBUG,SAOP_DE"
            "VICE_DEBUG], debug_options: LIST(1) OF INT, debug_data:[true,false]",
            "saop_error:[SAOP_OK, SAOP_ERROR, SAOP_TIMEOUT]",
                                           Saop_DbgInf_Handler, comp) != 0) {
            CDispatcher_SendError2Router(comp->cdispatcher,
                "SaopSvcComp_RegisterCallbacks(): CDispatcher_AddCallMsgListener() failed.\n");
            ret = 1;
        }
        if (CDispatcher_AddCallMsgListener(comp->cdispatcher, comp->module->name, "SAOP_GetVersion", "",
            "def_version_list: LIST(2) OF STRING, need_version_list:LIST(2) OF STRING, "
            "getversion_error:[SSS_OK,SSS_ERROR,SSS_TIMEOUT]",
                                           Saop_GetVersion_Handler, comp) != 0) {
            CDispatcher_SendError2Router(comp->cdispatcher,
                "SaopSvcComp_RegisterCallbacks(): CDispatcher_AddCallMsgListener() failed.\n");
            ret = 1;
        }
        if (CDispatcher_AddCtrlMsgListener(comp->cdispatcher, comp->module->name, 12, Saop_Reset_Handler, comp) != 0) {
            CDispatcher_SendError2Router(comp->cdispatcher,
                "SaopSvcComp_RegisterCallbacks(): CDispatcher_AddCtrlMsgListener() failed.\n");
            ret = 1;
        }
    } else
        ret = 1;
    return ret;
}

int Saop_SvcComp_Init(struct SaopSvcComp **out, void *cdispatcher, void *configMgr, struct SaopModule *module)
{
    int ret = 0;
    struct SaopSvcComp *comp = 0;

    if (out == 0 || cdispatcher == 0 || configMgr == 0 || module == 0)
        ret = 1;
    else if ((comp = internStarRec_PAL_calloc(1, sizeof(*comp))) == 0) {
            CDispatcher_SendError2Router(cdispatcher, "Saop_SvcComp_Init(): no memory available.\n");
            ret = 1;
    } else {
        {
            comp->cdispatcher = cdispatcher;
            comp->module = module;
            if (CDispatcher_GetInstId(cdispatcher, &comp->instId) != 0) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "Saop_SvcComp_Init(): CDispatcher_GetInstId() failed.\n");
                ret = 1;
            } else if (comp->module->trace != 0) {
                if (SaopDbgInfo_Create(&comp->dbg, comp->module->trace, comp->instId) != 0) {
                    CDispatcher_SendError2Router(comp->cdispatcher, "Saop_SvcComp_Init(): saopMonitorInit failed.\n");
                    ret = 1;
                }
            }
            if (ret == 0) {
                if (dynstring_init(&comp->name) != 0 || dynstring_init(&comp->id) != 0) {
                    CDispatcher_SendError2Router(comp->cdispatcher, "Saop_SvcComp_Init(): dynstring_init failed.\n");
                    ret = 1;
                } else if (dynstring_append(comp->name, "%s_%d", "SAOP", comp->instId) != 0
                           || dynstring_append(comp->id, "%s_%d_%s", "SAOP", comp->instId, "AmxOutput") != 0) {
                    CDispatcher_SendError2Router(comp->cdispatcher, "Saop_SvcComp_Init(): dynstring_append failed.\n");
                    ret = 1;
                } else if (StarRec_PAL_SemaInit(&comp->resetSema, 0) != 0) {
                    CDispatcher_SendError2Router(comp->cdispatcher,
                        "Saop_SvcComp_Init(): StarRec_PAL_SemaInit failed.\n");
                    ret = 1;
                } else if (CDispatcher_GetSvcCompHandle(comp->cdispatcher, comp->module->amxName, &comp->matrix) != 0) {
                    CDispatcher_SendError2Router(comp->cdispatcher, "Saop_SvcComp_Init(): no amx_handle available.\n");
                    ret = 1;
                } else if (SaopSvcComp_CheckDefValues(comp, configMgr) != 0) {
                    CDispatcher_SendError2Router(comp->cdispatcher,
                        "Saop_SvcComp_Init(): TunerSvcComp_GetConfig() failed.\n");
                    ret = 1;
                } else if (StarRec_PAL_ThreadInit(&comp->thread, "SaopCoreThread", 3) != 0) {
                    CDispatcher_SendError2Router(comp->cdispatcher,
                        "SSDsr_Init(): StarRec_PAL_ThreadInit() init of SaopCoreThread failed.");
                    ret = 1;
                } else if (AmxSvcComp_AddOutputChannel(comp->matrix, comp->id->str, comp->queueLength,
                                                       &comp->channel) != 0) {
                    CDispatcher_SendError2Router(comp->cdispatcher,
                        "Saop_SvcComp_Init(): init of amx_output_channel failed.\n");
                    ret = 1;
                } else if (comp->channel->stateChanged(comp->channel, (int)Saop_PreModeSwitchCallBack, (int)comp, 0,
                                                       0) != 0) {
                    CDispatcher_SendError2Router(comp->cdispatcher,
                        "Saop_SvcComp_Init(): setting of the audio matrix pre-mode-switch callback failed.\n");
                    ret = 1;
                } else if (SaopCore_Create(&comp->core, configMgr, cdispatcher, comp->dbg, comp->module->modes,
                                           comp->instId) != 0) {
                    CDispatcher_SendError2Router(comp->cdispatcher,
                        "Saop_SvcComp_Init(): saopCoreManagerInit failed.\n");
                    ret = 1;
                } else if (StarRec_PAL_ThreadCreate(comp->thread, SaopWorkerThread, comp) != 0) {
                    CDispatcher_SendError2Router(comp->cdispatcher,
                        "Saop_SvcComp_Init(): StarRec_PAL_ThreadCreate failed.\n");
                    ret = 1;
                } else if (SaopSvcComp_RegisterCallbacks(comp) != 0) {
                    CDispatcher_SendError2Router(comp->cdispatcher,
                        "Saop_SvcComp_Init(): SaopSvcComp_RegisterCallbacks() failed.\n");
                    ret = 1;
                } else {
                    *out = comp;
                    comp = 0;
                }
            }
        }
        if (comp != 0)
            SaopSvcComp_Destroy(&comp);
    }
    return ret;
}
