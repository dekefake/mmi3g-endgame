/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "prompter.h"

int prompterGetPrompterInstance(struct PromptComp *comp, const char *domain, struct PromptInst **inst,
                                const char **name) __asm__("FUN_080545d0");
int GCFStruct_CreateRespHeader(struct GCFStruct *gcf, struct GCFStruct **resp);
int GCFStruct_GetString(struct GCFStruct *gcf, const char *key, const char **value);
int GCFStruct_GetInteger(struct GCFStruct *gcf, const char *key, unsigned int **value);
int prompterSetErrorAndSendResp(void *cdispatcher, struct GCFStruct *gcf, const char *name,
                                const char *value) __asm__("FUN_0805b004");

static inline int prompterSendSetUserLevelResp(void *cdispatcher, struct GCFStruct *gcf, const char *status)
{
    int ret = 1;

    if (cdispatcher == 0) {
        ret = 6;
    } else if (gcf == 0) {
        CDispatcher_SendError2Router(cdispatcher,
            "prompt_SetUserLevel: prompterSendSetUserLevelResp(), invalid parameter pRespGCFStruct !");
        ret = 6;
    } else if (status == 0) {
        CDispatcher_SendError2Router(cdispatcher,
            "prompt_SetUserLevel: prompterSendSetUserLevelResp(), invalid parameter pErrorValue !");
        ret = 6;
    } else if (prompterSetErrorAndSendResp(cdispatcher, gcf, "setlev_error", status) != 1) {
        CDispatcher_SendError2Router(cdispatcher,
            "prompt_SetUserLevel: prompterSendSetUserLevelResp(), can't create and send response message");
        ret = 9;
    }
    return ret;
}

int prompt_SetUserLevel(void *arg, struct GCFStruct *gcf) __asm__("FUN_0805e61c");

int prompt_SetUserLevel(void *arg, struct GCFStruct *gcf)
{
    int mismatch = 0;
    struct PromptComp *comp = 0;
    struct PromptInst *inst = 0;
    const char *name = 0;
    struct GCFStruct *resp = 0;
    unsigned int *level = 0;
    int ret = 0;
    const char *status;

    if (arg == 0) {
        ret = 1;
    } else {
        comp = arg;
        if (comp->cdispatcher == 0) {
            ret = 1;
        } else if (gcf == 0) {
            CDispatcher_SendError2Router(comp->cdispatcher, "prompt_SetUserLevel: Invalid parameter pGCFStrct");
            ret = 1;
        } else if (gcf->type != 1) {
            CDispatcher_SendError2Router(comp->cdispatcher, "prompt_SetUserLevel: Invalid message type");
            ret = 1;
        } else if (GCFStruct_CreateRespHeader(gcf, &resp) != 0) {
            CDispatcher_SendError2Router(comp->cdispatcher, "prompt_SetUserLevel: Can't create response header");
            ret = 1;
        } else {
            if (prompterGetPrompterInstance(comp, "SDS", &inst, &name) != 1) {
                CDispatcher_SendError2Router(comp->cdispatcher, "prompterGetPrompterInstance() failed");
                status = "PROMPTER_ERROR";
            } else if (inst == 0) {
                CDispatcher_SendError2Router(comp->cdispatcher, "prompt_SetUserLevel: Invalid domain name");
                status = "PROMPTER_ERROR";
            } else {
                if (StarRec_PAL_MutexWait(inst->runningMutex) != 0) {
                    CDispatcher_SendError2Router(comp->cdispatcher,
                        "prompt_SetUserLevel: StarRec_PAL_MutexWait() failed");
                }
                if (inst->runningDomain == 0)
                    mismatch = 1;
                else if (StarRec_PAL_strcmp(inst->runningDomain, "SDS") != 0)
                    mismatch = 1;
                if (inst->running == 1 && mismatch == 0) {
                    if (StarRec_PAL_MutexSignal(inst->runningMutex) != 0) {
                        CDispatcher_SendError2Router(comp->cdispatcher,
                            "prompt_SetUserLevel: StarRec_PAL_MutexSignal() failed");
                    }
                    status = "PROMPTER_RUNNING";
                } else {
                    if (StarRec_PAL_MutexSignal(inst->runningMutex) != 0) {
                        CDispatcher_SendError2Router(comp->cdispatcher,
                            "prompt_SetUserLevel: StarRec_PAL_MutexSignal() failed");
                    }
                    if (GCFStruct_GetInteger(gcf, "level", &level) != 0) {
                        CDispatcher_SendError2Router(comp->cdispatcher, "prompt_SetUserLevel: Can not get user level");
                        status = "PROMPTER_ERROR";
                    } else {
                        if (StarRec_PAL_MutexWait(inst->runningMutex) != 0) {
                            CDispatcher_SendError2Router(comp->cdispatcher,
                                "prompt_SetUserLevel: StarRec_PAL_MutexWait() userlevel failed");
                        }
                        if (*level <= 15) {
                            inst->userlevel = *level;
                            status = "PROMPTER_OK";
                        } else {
                            CDispatcher_SendError2Router(comp->cdispatcher, "prompt_SetUserLevel: Invalid user level");
                            status = "PROMPTER_ERROR";
                        }
                        if (StarRec_PAL_MutexSignal(inst->runningMutex) != 0) {
                            CDispatcher_SendError2Router(comp->cdispatcher,
                                "prompt_SetUserLevel: StarRec_PAL_MutexSignal() userlevel failed");
                        }
                    }
                }
            }
            if (prompterSendSetUserLevelResp(comp->cdispatcher, resp, status) != 1) {
                GCFStruct_FreeGCFStruct(resp);
                resp = 0;
                CDispatcher_SendError2Router(comp->cdispatcher, "prompt_SetUserLevel: Unable to send response message");
            }
        }
    }
    return ret;
}
