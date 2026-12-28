/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "uar_syscalls.h"

int uarSysCallRegisterSystemCalls(struct uar *uar)
{
    int ret;

    if (uar == 0) {
        ret = 4;
        uarError(0, 1, "uarSysCallRegisterSystemCalls(), invalid parameter \"uar\"",
            "sss/SW/uniaudioreader/uar_syscalls.c", 166);
    } else if (uar->compParams->prefix == 0) {
        ret = 4;
        uarError(uar->cdispatcher, 1,
            "uarSysCallRegisterSystemCalls(), invalid parameter \"uar->compParams->prefix\"",
            "sss/SW/uniaudioreader/uar_syscalls.c", 173);
    } else if (StarRec_PAL_strlen(uar->compParams->prefix) == 0) {
        ret = 4;
        uarError(uar->cdispatcher, 1,
            "uarSysCallRegisterSystemCalls(), the length of universal audio reader prefix must at least one "
            "character", "sss/SW/uniaudioreader/uar_syscalls.c", 179);
    } else {
        ret = CDispatcher_AddCtrlMsgListener(uar->cdispatcher, uar->compParams->instId, 12, uarSysCallCtrlReset, uar);
        if (ret != 0)
            uarError(uar->cdispatcher, 1,
                "uarSysCallRegisterSystemCalls(), CDispatcher_AddCallMsgListener() failed \"MESSAGE_CTRL_RSET\"",
                "sss/SW/uniaudioreader/uar_syscalls.c", 192);
        else {
            uar->syscallPlay =
                internStarRec_PAL_malloc(StarRec_PAL_strlen(uar->compParams->prefix) + StarRec_PAL_strlen("_Play") + 1);
            if (uar->syscallPlay == 0) {
                ret = 5;
                uarError(uar->cdispatcher, 1,
                    "uarSysCallRegisterSystemCalls(), function call StarRec_PAL_malloc() failed",
                    "sss/SW/uniaudioreader/uar_syscalls.c", 215);
            } else {
                *uar->syscallPlay = 0;
                StarRec_PAL_strcpy(uar->syscallPlay, uar->compParams->prefix);
                StarRec_PAL_strcat(uar->syscallPlay, "_Play");
                ret = CDispatcher_AddCallMsgListener(uar->cdispatcher, uar->compParams->instId, uar->syscallPlay,
                                                     "filename: LIST (1) OF STRING",
                                                         "error:[UAR_OK,UAR_ERROR,UAR_IDLE,UAR_ABORTED,UAR_PLAYING,UAR"
                                                         "_PREP_PLAYING,UAR_FILE_NOT_EXIST,UAR_DECODER_ERROR,UAR_COMM_"
                                                         "ERROR,UAR_TIMEOUT]", uarSysCallPlayCallback, uar);
                if (ret != 0)
                    uarError(uar->cdispatcher, 1,
                        "uarSysCallRegisterSystemCalls(), CDispatcher_AddCallMsgListener() failed \"<prefix>_Play\"",
                        "sss/SW/uniaudioreader/uar_syscalls.c", 237);
            }
            uar->syscallStop =
                internStarRec_PAL_malloc(StarRec_PAL_strlen(uar->compParams->prefix) + StarRec_PAL_strlen("_Stop") + 1);
            if (uar->syscallStop == 0) {
                ret = 5;
                uarError(uar->cdispatcher, 1,
                    "uarSysCallRegisterSystemCalls(), function call StarRec_PAL_malloc() failed",
                    "sss/SW/uniaudioreader/uar_syscalls.c", 259);
            } else {
                *uar->syscallStop = 0;
                StarRec_PAL_strcpy(uar->syscallStop, uar->compParams->prefix);
                StarRec_PAL_strcat(uar->syscallStop, "_Stop");
                ret = CDispatcher_AddCallMsgListener(uar->cdispatcher, uar->compParams->instId, uar->syscallStop,
                                                     "",
                                                         "error:[UAR_OK,UAR_ERROR,UAR_IDLE,UAR_ABORTED,UAR_PLAYING,UAR"
                                                         "_PREP_PLAYING,UAR_FILE_NOT_EXIST,UAR_DECODER_ERROR,UAR_COMM_"
                                                         "ERROR,UAR_TIMEOUT]", uarSysCallStopCallback, uar);
                if (ret != 0)
                    uarError(uar->cdispatcher, 1,
                        "uarSysCallRegisterSystemCalls(), CDispatcher_AddCallMsgListener() failed \"<prefix>_Stop\"",
                        "sss/SW/uniaudioreader/uar_syscalls.c", 281);
            }
            uar->syscallGetStatus = internStarRec_PAL_malloc(StarRec_PAL_strlen(uar->compParams->prefix) +
                                                             StarRec_PAL_strlen("_GetStatus") + 1);
            if (uar->syscallGetStatus == 0) {
                ret = 5;
                uarError(uar->cdispatcher, 1,
                    "uarSysCallRegisterSystemCalls(), function call StarRec_PAL_malloc() failed",
                    "sss/SW/uniaudioreader/uar_syscalls.c", 304);
            } else {
                *uar->syscallGetStatus = 0;
                StarRec_PAL_strcpy(uar->syscallGetStatus, uar->compParams->prefix);
                StarRec_PAL_strcat(uar->syscallGetStatus, "_GetStatus");
                ret = CDispatcher_AddCallMsgListener(uar->cdispatcher, uar->compParams->instId, uar->syscallGetStatus,
                                                     "",
                                                         "error:[UAR_OK,UAR_ERROR,UAR_IDLE,UAR_ABORTED,UAR_PLAYING,UAR"
                                                         "_PREP_PLAYING,UAR_FILE_NOT_EXIST,UAR_DECODER_ERROR,UAR_COMM_"
                                                         "ERROR,UAR_TIMEOUT]", uarSysCallGetStatusCallback, uar);
                if (ret != 0)
                    uarError(uar->cdispatcher, 1,
                        "uarSysCallRegisterSystemCalls(), CDispatcher_AddCallMsgListener() failed "
                        "\"<prefix>_GetStatus\"", "sss/SW/uniaudioreader/uar_syscalls.c", 326);
            }
            uar->syscallWait = internStarRec_PAL_malloc(StarRec_PAL_strlen(uar->compParams->prefix) +
                                                        StarRec_PAL_strlen("_GetStatus") + 1);
            if (uar->syscallWait == 0) {
                ret = 5;
                uarError(uar->cdispatcher, 1,
                    "uarSysCallRegisterSystemCalls(), function call StarRec_PAL_malloc() failed",
                    "sss/SW/uniaudioreader/uar_syscalls.c", 348);
            } else {
                *uar->syscallWait = 0;
                StarRec_PAL_strcpy(uar->syscallWait, uar->compParams->prefix);
                StarRec_PAL_strcat(uar->syscallWait, "_Wait");
                ret = CDispatcher_AddCallMsgListener(uar->cdispatcher, uar->compParams->instId, uar->syscallWait,
                                                     "",
                                                         "error:[UAR_OK,UAR_ERROR,UAR_IDLE,UAR_ABORTED,UAR_PLAYING,UAR"
                                                         "_PREP_PLAYING,UAR_FILE_NOT_EXIST,UAR_DECODER_ERROR,UAR_COMM_"
                                                         "ERROR,UAR_TIMEOUT]", uarSysCallWaitCallback, uar);
                if (ret != 0)
                    uarError(uar->cdispatcher, 1,
                        "uarSysCallRegisterSystemCalls(), CDispatcher_AddCallMsgListener() failed \"<prefix>_Wait\"",
                        "sss/SW/uniaudioreader/uar_syscalls.c", 370);
                else {
                    ret = CDispatcher_AddAbrtMsgListener(uar->cdispatcher, uar->compParams->instId, uar->syscallWait,
                                                         uarAbortWaitCallback, uar);
                    if (ret != 0)
                        uarError(uar->cdispatcher, 1,
                            "uarSysCallRegisterSystemCalls(), CDispatcher_AddAbrtMsgListener() failed "
                            "\"<prefix>_Wait\"", "sss/SW/uniaudioreader/uar_syscalls.c", 384);
                }
            }
        }
    }
    return ret;
}

int uarSysCallCtrlReset(void *handle, struct GCFStruct *gcfstrct)
{
    struct uar *uar = 0;
    int ret = 0;
    struct GCFStruct *gcf = 0;

    if (handle == 0) {
        ret = 1;
        uarError(uar, 1, "uarSysCallCtrlReset(), invalid handle \"handle\"", "sss/SW/uniaudioreader/uar_syscalls.c",
            438);
    } else {
        uar = handle;
        if (gcfstrct == 0) {
            ret = 1;
            uarError(uar->cdispatcher, 1, "uarSysCallCtrlReset(), invalid parameter \"gcfstrct\"",
                "sss/SW/uniaudioreader/uar_syscalls.c", 448);
        } else if (gcfstrct->type != 5) {
            ret = 1;
            uarError(uar->cdispatcher, 1, "uarSysCallCtrlReset(), invalid message type",
                "sss/SW/uniaudioreader/uar_syscalls.c", 457);
        } else if (gcfstrct->ctrl == 12) {
            if (StarRec_PAL_MutexWait(uar->mutexLLAccess) != 0) {
                ret = 1;
                uarError(uar->cdispatcher, 1, "uarSysCallCtrlReset(), function call StarRec_PAL_WaitMutex() failed",
                    "sss/SW/uniaudioreader/uar_syscalls.c", 476);
            } else {
                int r = StarRec_LL_getFirst(uar->lstWaitSysCalls, &gcf);

                while (r == 0) {
                    if (StarRec_LL_remove(uar->lstWaitSysCalls, gcf) != 0) {
                        ret = 1;
                        uarError(uar->cdispatcher, 1,
                            "uarSysCallCtrlReset(), function call StarRec_LL_remove() failed",
                            "sss/SW/uniaudioreader/uar_syscalls.c", 494);
                    } else if (GCFStruct_AppendIdentFV(gcf, "error", "UAR_ABORTED") != 0) {
                        ret = 1;
                        GCFStruct_FreeGCFStruct(gcf);
                        uarError(uar->cdispatcher, 1,
                            "uarSysCallCtrlReset(), function call GCFStruct_AppendIdentFV() failed",
                            "sss/SW/uniaudioreader/uar_syscalls.c", 507);
                    } else if (CDispatcher_SendGCFStruct2Router(uar->cdispatcher, gcf) != 0) {
                        ret = 1;
                        GCFStruct_FreeGCFStruct(gcf);
                        uarError(uar->cdispatcher, 1,
                            "uarSysCallCtrlReset(), function call CDispatcher_SendGCFStruct2Router() failed",
                            "sss/SW/uniaudioreader/uar_syscalls.c", 519);
                    }
                    r = StarRec_LL_getNext(uar->lstWaitSysCalls, &gcf);
                }
                if (StarRec_PAL_MutexSignal(uar->mutexLLAccess) != 0) {
                    ret = 1;
                    uarError(uar->cdispatcher, 1,
                        "uarSysCallCtrlReset(), function call StarRec_PAL_WaitMutex() failed",
                        "sss/SW/uniaudioreader/uar_syscalls.c", 535);
                }
                if (uar->comConfig != 0) {
                    if (uar->comConfig->com != 0 && uar->comConfig->com->close(uar->comConfig->com) != 0) {
                        ret = 1;
                        uarError(uar->cdispatcher, 1, "uarSysCallCtrlReset(), function call fnComDeInit() failed.\n",
                            "sss/SW/uniaudioreader/uar_syscalls.c", 552);
                    }
                    if (StarRec_PAL_MutexWait(uar->mutexCommConnect) != 0) {
                        ret = 1;
                        uarError(uar->cdispatcher, 1,
                            "uarSysCallCtrlReset(), function call StarRec_PAL_MutexWait() failed",
                            "sss/SW/uniaudioreader/uar_syscalls.c", 566);
                    } else if (StarRec_PAL_MutexSignal(uar->mutexCommConnect) != 0) {
                        ret = 1;
                        uarError(uar->cdispatcher, 1,
                            "uarSysCallCtrlReset(), function call StarRec_PAL_MutexSignal() failed",
                            "sss/SW/uniaudioreader/uar_syscalls.c", 572);
                    }
                }
                if (uniAudioReaderStop(uar) == 1) {
                    ret = 1;
                    uarError(uar->cdispatcher, 1, "uarSysCallCtrlReset(), function call uniAudioReaderStop() failed",
                        "sss/SW/uniaudioreader/uar_syscalls.c", 588);
                }
            }
        }
    }
    return ret;
}

int uarSysCallSvcComp_SendIdentFVResp(struct uar *uar, struct GCFStruct *callGCFStruct, const char *respFVName,
                                      const char *respFVValue)
{
    int ret = 0;
    struct GCFStruct *resp = 0;

    if (uar == 0) {
        ret = 1;
        uarError(0, 1, "uarSysCallSvcComp_SendIdentFVResp(), invalid parameter \"uar\"",
            "sss/SW/uniaudioreader/uar_syscalls.c", 1456);
    } else if (callGCFStruct == 0) {
        ret = 1;
        uarError(uar->cdispatcher, 1, "AudioReaderSvcComp_SendIdentFVResp(), invalid parameter \"callGCFStruct\"",
            "sss/SW/uniaudioreader/uar_syscalls.c", 1462);
    } else if (respFVName == 0) {
        ret = 1;
        uarError(uar->cdispatcher, 1, "AudioReaderSvcComp_SendIdentFVResp(), invalid parameter \"respFVName\"",
            "sss/SW/uniaudioreader/uar_syscalls.c", 1468);
    } else if (respFVValue == 0) {
        ret = 1;
        uarError(uar->cdispatcher, 1, "AudioReaderSvcComp_SendIdentFVResp(), invalid parameter \"respFVValue\"",
            "sss/SW/uniaudioreader/uar_syscalls.c", 1474);
    } else if (GCFStruct_CreateRespHeader(callGCFStruct, &resp) != 0) {
        ret = 1;
        uarError(uar->cdispatcher, 1,
            "AudioReaderSvcComp_SendIdentFVResp(), function call GCFStruct_CreateRespHeader() failed",
            "sss/SW/uniaudioreader/uar_syscalls.c", 1483);
    } else if (GCFStruct_AppendIdentFV(resp, respFVName, respFVValue) != 0) {
        ret = 1;
        GCFStruct_FreeGCFStruct(resp);
        uarError(uar->cdispatcher, 1,
            "AudioReaderSvcComp_SendIdentFVResp(), function call GCFStruct_AppendIdentFV() failed",
            "sss/SW/uniaudioreader/uar_syscalls.c", 1493);
    } else if (CDispatcher_SendGCFStruct2Router(uar->cdispatcher, resp) != 0) {
        ret = 1;
        GCFStruct_FreeGCFStruct(resp);
        uarError(uar->cdispatcher, 1,
            "AudioReaderSvcComp_SendIdentFVResp(), function call CDispatcher_SendGCFStruct2Router() failed",
            "sss/SW/uniaudioreader/uar_syscalls.c", 1503);
    }
    return ret;
}

int uarSysCallGetStatusCallback(void *handle, struct GCFStruct *gcfstrct)
{
    struct uar *uar = 0;
    int ret = 0;
    const char *error;

    if (handle == 0) {
        ret = 1;
        uarError(uar, 1, "uarSysCallGetStatusCallback(), invalid handle \"handle\"",
            "sss/SW/uniaudioreader/uar_syscalls.c", 1074);
    } else {
        uar = handle;
        if (gcfstrct == 0) {
            ret = 1;
            uarError(uar->cdispatcher, 1, "uarSysCallGetStatusCallback(), invalid parameter \"gcfstrct\"",
                "sss/SW/uniaudioreader/uar_syscalls.c", 1084);
        } else if (gcfstrct->type != 1) {
            ret = 1;
            uarError(uar->cdispatcher, 1, "uarSysCallGetStatusCallback(), invalid message type",
                "sss/SW/uniaudioreader/uar_syscalls.c", 1092);
        } else {
            switch (uarGetStatus(uar)) {
            case 0:
                error = "UAR_ERROR";
                break;
            case 1:
                error = "UAR_IDLE";
                break;
            case 2:
                error = "UAR_PLAYING";
                break;
            case 3:
                error = "UAR_PREP_PLAYING";
                break;
            case 4:
                error = "UAR_FILE_NOT_EXIST";
                break;
            case 5:
                error = "UAR_DECODER_ERROR";
                break;
            case 6:
                error = "UAR_COMM_ERROR";
                break;
            default:
                error = "UAR_ERROR";
                uarError(uar->cdispatcher, 1, "uarSysCallGetStatusCallback(), invalid status type",
                    "sss/SW/uniaudioreader/uar_syscalls.c", 1133);
                break;
            }
            if (uarSysCallSvcComp_SendIdentFVResp(uar, gcfstrct, "error", error) != 0)
                ret = 1;
        }
    }
    return ret;
}

int uarSysCallStopCallback(void *handle, struct GCFStruct *gcfstrct)
{
    struct uar *uar = 0;
    int ret = 0;
    const char *error;

    if (handle == 0) {
        ret = 1;
        uarError(uar, 1, "uarSysCallStopCallback(), invalid handle \"handle\"",
            "sss/SW/uniaudioreader/uar_syscalls.c", 966);
    } else {
        uar = handle;
        if (gcfstrct == 0) {
            ret = 1;
            uarError(uar->cdispatcher, 1, "uarSysCallStopCallback(), invalid parameter \"gcfstrct\"",
                "sss/SW/uniaudioreader/uar_syscalls.c", 976);
        } else if (gcfstrct->type != 1) {
            ret = 1;
            uarError(uar->cdispatcher, 1, "uarSysCallStopCallback(), invalid message type",
                "sss/SW/uniaudioreader/uar_syscalls.c", 984);
        } else {
            switch (uniAudioReaderStop(uar)) {
            case 0:
                error = "UAR_IDLE";
                break;
            case 5:
                error = "UAR_OK";
                break;
            case 1:
                error = "UAR_ERROR";
                uarError(uar->cdispatcher, 1, "uarSysCallStopCallback(), function call uniAudioReaderStop() failed",
                    "sss/SW/uniaudioreader/uar_syscalls.c", 1006);
                break;
            default:
                error = "UAR_ERROR";
                uarError(uar->cdispatcher, 1, "uarSysCallStopCallback(), invalid result type",
                    "sss/SW/uniaudioreader/uar_syscalls.c", 1012);
                break;
            }
            if (uarSysCallSvcComp_SendIdentFVResp(uar, gcfstrct, "error", error) != 0)
                ret = 1;
        }
    }
    return ret;
}
