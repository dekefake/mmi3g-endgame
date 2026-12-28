/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "prompter.h"

int prompterSetResetAMXModeRespMsgCb(void *arg, struct GCFStruct *gcf) __asm__("FUN_08054140");

int prompterSetResetAMXModeRespMsgCb(void *arg, struct GCFStruct *gcf)
{
    struct PromptInst *inst = 0;
    const char *err = 0;
    int ret = 0;

    if (arg == 0) {
        ret = 1;
    } else {
        inst = arg;
        if (inst->cdispatcher == 0) {
            ret = 1;
        } else {
            if (inst->wait4ModeSwitch == 0) {
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompterSetResetAMXModeRespMsgCb: Invalid parameter pLocalPromptInstHdl->pPromptWait4ModeSwitch");
                ret = 1;
            } else if (inst->amxModeMutex == 0) {
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompterSetResetAMXModeRespMsgCb: Invalid parameter "
                    "pLocalPromptInstHdl->pPromptAMXModeReSetMutex");
                ret = 1;
            } else if (gcf == 0) {
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompterSetResetAMXModeRespMsgCb: Invalid parameter pGCFStrct");
                ret = 1;
            } else if (gcf->type != 2) {
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompterSetResetAMXModeRespMsgCb: Invalid message type");
                ret = 1;
            } else if (StarRec_PAL_strcmp(*gcf->src, "AudioMatrix_SetModeLayer") != 0) {
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompterSetResetAMXModeRespMsgCb: Invalid source address");
            } else if (GCFStruct_GetIdentifier(gcf, "error", &err) != 0) {
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompterSetResetAMXModeRespMsgCb: GCFStruct_GetIdentifier() failed");
            } else {
                if (StarRec_PAL_strcmp(err, "AudioMatrix_Error_None") != 0) {
                    if (StarRec_PAL_strcmp(err, "AudioMatrix_Error_Default") != 0) {
                        CDispatcher_SendError2Router(inst->cdispatcher,
                            "prompterSetResetAMXModeRespMsgCb: Invalid error return value in GCF response message");
                    } else {
                        CDispatcher_SendError2Router(inst->cdispatcher,
                            "prompterSetResetAMXModeRespMsgCb: Set or reset AMX mode failed");
                    }
                }
                if (StarRec_PAL_MutexWait(inst->amxModeMutex) != 0) {
                    CDispatcher_SendError2Router(inst->cdispatcher,
                        "prompterSetResetAMXModeRespMsgCb: StarRec_PAL_MutexWait() failed");
                }
                if (inst->setPending == 1) {
                    if (StarRec_PAL_strcmp(err, "AudioMatrix_Error_None") != 0) {
                        if (StarRec_PAL_strcmp(err, "AudioMatrix_Error_Default") != 0) {
                            CDispatcher_SendError2Router(inst->cdispatcher,
                                "prompterSetResetAMXModeRespMsgCb: Invalid error return value in GCF response message");
                            inst->setFailed = 1;
                        } else {
                            CDispatcher_SendError2Router(inst->cdispatcher,
                                "prompterSetResetAMXModeRespMsgCb: Set or reset AMX mode failed");
                            inst->setFailed = 1;
                        }
                    } else
                        inst->setFailed = 0;
                    inst->setPending = 0;
                    if (inst->setWaiting == 1) {
                        if (StarRec_PAL_SemaSignal(inst->wait4ModeSwitch) != 0) {
                            CDispatcher_SendError2Router(inst->cdispatcher,
                                "prompterSetResetAMXModeRespMsgCb: StarRec_PAL_SemaSignal() failed");
                        } else
                            inst->setWaiting = 0;
                    }
                } else if (inst->resetPending == 1) {
                    if (StarRec_PAL_strcmp(err, "AudioMatrix_Error_None") != 0) {
                        if (StarRec_PAL_strcmp(err, "AudioMatrix_Error_Default") != 0) {
                            CDispatcher_SendError2Router(inst->cdispatcher,
                                "prompterSetResetAMXModeRespMsgCb: Invalid error return value in GCF response message");
                            inst->resetFailed = 1;
                        } else {
                            CDispatcher_SendError2Router(inst->cdispatcher,
                                "prompterSetResetAMXModeRespMsgCb: Set or reset AMX mode failed");
                            inst->resetFailed = 1;
                        }
                    } else
                        inst->resetFailed = 0;
                    inst->resetPending = 0;
                    if (inst->resetWaiting == 1) {
                        if (StarRec_PAL_SemaSignal(inst->wait4ModeSwitch) != 0) {
                            CDispatcher_SendError2Router(inst->cdispatcher,
                                "prompterSetResetAMXModeRespMsgCb: StarRec_PAL_SemaSignal() failed");
                        } else
                            inst->resetWaiting = 0;
                    }
                } else {
                    inst->resetFailed = 0;
                    inst->setFailed = 0;
                    inst->resetPending = 0;
                    inst->setPending = 0;
                    CDispatcher_SendInfo2Router(inst->cdispatcher,
                        "prompterSetResetAMXModeRespMsgCb: No AMX mode set or reset pending.");
                }
                if (StarRec_PAL_MutexSignal(inst->amxModeMutex) != 0) {
                    CDispatcher_SendError2Router(inst->cdispatcher,
                        "prompterSetResetAMXModeRespMsgCb: StarRec_PAL_MutexSignal() failed");
                }
            }
        }
    }
    return ret;
}
