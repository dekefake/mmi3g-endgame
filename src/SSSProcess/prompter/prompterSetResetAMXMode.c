/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "prompter.h"

int prompterGetAMXMode4DomainName(struct PromptInst *inst, const char *domain, char **mode) __asm__("FUN_08054970");

int prompterSetResetAMXMode(struct PromptInst *inst, int option) __asm__("FUN_08054a6c");

int prompterSetResetAMXMode(struct PromptInst *inst, int option)
{
    int ret = 1;
    char *mode = 0;
    struct GCFStruct *gcf = 0;

    if (inst != 0 && inst->cdispatcher != 0) {
        if (inst->name == 0) {
            CDispatcher_SendError2Router(inst->cdispatcher,
                "prompterSetResetAMXMode: Invalid parameter pPromptInstHdl->pPrompterInstanceName");
        } else if (inst->amxModeMutex == 0) {
            CDispatcher_SendError2Router(inst->cdispatcher,
                "prompterSetResetAMXMode: Invalid parameter pPromptInstHdl->pPromptAMXModeReSetMutex");
        } else if (inst->runningDomain == 0) {
            CDispatcher_SendError2Router(inst->cdispatcher,
                "prompterSetResetAMXMode: Invalid parameter pPromptInstHdl->pRunningPromptDomainString");
        } else {
            if (GCFStruct_Init(&gcf) != 0) {
                CDispatcher_SendError2Router(inst->cdispatcher, "prompterSetResetAMXMode: GCFStruct_Init() failed !");
                ret = 9;
            } else if (GCFStruct_AddGCFAddr(&gcf->src, inst->name) != 0) {
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompterSetResetAMXMode: GCFStruct_AddGCFAddr() failed !");
                ret = 9;
            } else if (GCFStruct_AddGCFAddr(&gcf->dst, "AudioMatrix_SetModeLayer") != 0) {
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompterSetResetAMXMode: GCFStruct_AddGCFAddr() dest failed !");
                ret = 9;
            } else {
                inst->msgCount++;
                gcf->type = 1;
                gcf->id = inst->msgCount;
                if (prompterGetAMXMode4DomainName(inst, inst->runningDomain, &mode) != 1) {
                    CDispatcher_SendError2Router(inst->cdispatcher,
                        "prompterSetResetAMXMode: prompterGetAMXMode4DomainName() failed");
                } else if (mode == 0) {
                    CDispatcher_SendError2Router(inst->cdispatcher, "prompterSetResetAMXMode: AMX mode name not found");
                } else if (GCFStruct_AppendStringFV(gcf, "mode_name", mode) != 0) {
                    CDispatcher_SendError2Router(inst->cdispatcher,
                        "prompterSetResetAMXMode: GCFStruct_AppendStringFV() failed !");
                    ret = 9;
                } else {
                    if (option == 1) {
                        if (GCFStruct_AppendIdentFV(gcf, "set_option", "AUDIOMATRIX_SET") != 0) {
                            CDispatcher_SendError2Router(inst->cdispatcher,
                                "prompterSetResetAMXMode: GCFStruct_AppendIntFV() failed !");
                            ret = 9;
                        }
                    } else if (GCFStruct_AppendIdentFV(gcf, "set_option", "AUDIOMATRIX_RESET") != 0) {
                        CDispatcher_SendError2Router(inst->cdispatcher,
                            "prompterSetResetAMXMode: GCFStruct_AppendIntFV() reset failed !");
                        ret = 9;
                    }
                    if (ret == 1) {
                        if (StarRec_PAL_MutexWait(inst->amxModeMutex) != 0) {
                            CDispatcher_SendError2Router(inst->cdispatcher,
                                "prompterSetResetAMXMode: StarRec_PAL_MutexWait() failed");
                        }
                        if (option == 1)
                            inst->setPending = 1;
                        else
                            inst->resetPending = 1;
                        if (StarRec_PAL_MutexSignal(inst->amxModeMutex) != 0) {
                            CDispatcher_SendError2Router(inst->cdispatcher,
                                "prompterSetResetAMXMode: StarRec_PAL_MutexSignal() failed");
                        }
                        if (CDispatcher_SendGCFStruct2Router(inst->cdispatcher, gcf) != 0) {
                            ret = 9;
                            CDispatcher_SendError2Router(inst->cdispatcher,
                                "prompterSetResetAMXMode: CDispatcher_SendGCFStruct2Router() failed !");
                            if (StarRec_PAL_MutexWait(inst->amxModeMutex) != 0) {
                                CDispatcher_SendError2Router(inst->cdispatcher,
                                    "prompterSetResetAMXMode: StarRec_PAL_MutexWait() failed");
                            }
                            if (option == 1)
                                inst->setPending = 0;
                            else
                                inst->resetPending = 0;
                            if (StarRec_PAL_MutexSignal(inst->amxModeMutex) != 0) {
                                CDispatcher_SendError2Router(inst->cdispatcher,
                                    "prompterSetResetAMXMode: StarRec_PAL_MutexSignal() failed");
                            }
                        } else
                            gcf = 0;
                    }
                }
            }
            if (gcf != 0)
                GCFStruct_FreeGCFStruct(gcf);
        }
    }
    return ret;
}
