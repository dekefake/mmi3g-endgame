/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "prompter.h"

int prompterGetPrompterInstance(struct PromptComp *comp, const char *domain, struct PromptInst **inst,
                                const char **name) __asm__("FUN_080545d0");
int GCFStruct_CreateRespHeader(struct GCFStruct *gcf, struct GCFStruct **resp);
int GCFStruct_GetString(struct GCFStruct *gcf, const char *key, const char **value);
struct Prompt;
int prompterParsePromptParameter(struct GCFStruct *gcf, struct Prompt ***params,
                                 int *numParams) __asm__("FUN_08057034");
int prompterStartPrompterThread(struct PromptInst *inst, const char *conceptName, struct Prompt **params,
                                int numParams) __asm__("FUN_080574b0");
int prompterDisplayText(struct PromptInst *inst, const char *conceptName, struct Prompt **params, int numParams,
                        char **displayText) __asm__("FUN_08057708");
void prompterFreePrompts(struct Prompt **prompts, int count) __asm__("FUN_08054074");
int prompterSendPromptResp(struct GCFStruct *gcf, void *cdispatcher, const char *status, int selected,
                           const char *text) __asm__("FUN_0805e858");

int prompterPlayDomain(void *arg, struct GCFStruct *gcf) __asm__("FUN_0805f968");

int prompterPlayDomain(void *arg, struct GCFStruct *gcf)
{
    struct PromptComp *comp = 0;
    struct PromptInst *inst = 0;
    struct GCFStruct *resp = 0;
    const char *concept = 0;
    const char *outputType = 0;
    const char *domain = 0;
    char *text = 0;
    const char *name = 0;
    struct Prompt **params = 0;
    int numParams = 0;
    const char *status = 0;
    int ret = 0;

    if (arg == 0) {
        ret = 1;
    } else {
        comp = arg;
        if (comp->cdispatcher == 0) {
            ret = 1;
        } else if (gcf == 0) {
            CDispatcher_SendError2Router(comp->cdispatcher, "prompterPlayDomain: Invalid parameter pGCFStrct");
            ret = 1;
        } else if (gcf->type != 1) {
            CDispatcher_SendError2Router(comp->cdispatcher, "prompterPlayDomain: Invalid message type");
            ret = 1;
        } else if (GCFStruct_CreateRespHeader(gcf, &resp) != 0) {
            CDispatcher_SendError2Router(comp->cdispatcher, "prompterPlayDomain: Can't create response header");
            ret = 1;
        } else {
            if (GCFStruct_GetString(gcf, "domain", &domain) != 0) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "prompterPlayDomain: GCFStruct_GetString() domain failed");
            } else if (StarRec_PAL_strlen(domain) == 0) {
                CDispatcher_SendError2Router(comp->cdispatcher, "prompterPlayDomain: Invalid parameter domain");
            } else if (prompterGetPrompterInstance(comp, domain, &inst, &name) != 1) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "prompterPlayDomain: prompterGetPrompterInstance() failed");
                status = "PROMPTER_ERROR";
            } else if (inst == 0) {
                CDispatcher_SendError2Router(comp->cdispatcher, "prompterPlayDomain: Invalid domain name");
                status = "PROMPTER_ERROR";
            } else {
                if (StarRec_PAL_MutexWait(inst->runningMutex) != 0) {
                    CDispatcher_SendError2Router(comp->cdispatcher,
                        "prompterPlayDomain: StarRec_PAL_MutexWait() failed");
                }
                if (inst->running == 1) {
                    if (StarRec_PAL_MutexSignal(inst->runningMutex) != 0) {
                        CDispatcher_SendError2Router(comp->cdispatcher,
                            "prompterPlayDomain: StarRec_PAL_MutexSignal() failed");
                    }
                    status = "PROMPTER_RUNNING";
                } else {
                    if (StarRec_PAL_MutexSignal(inst->runningMutex) != 0) {
                        CDispatcher_SendError2Router(comp->cdispatcher,
                            "prompterPlayDomain: StarRec_PAL_MutexSignal() failed");
                    }
                    if (GCFStruct_GetIdentifier(gcf, "concept", &concept) != 0) {
                        CDispatcher_SendError2Router(comp->cdispatcher,
                            "prompterPlayDomain: Can not get the concept name");
                        status = "PROMPTER_ERROR";
                    } else if (GCFStruct_GetIdentifier(gcf, "outputtype", &outputType) != 0) {
                        CDispatcher_SendError2Router(comp->cdispatcher,
                            "prompterPlayDomain: Can not get the output type");
                        status = "PROMPTER_ERROR";
                    } else if (inst->otdLoaded == 0) {
                        CDispatcher_SendError2Router(comp->cdispatcher, "prompterPlayDomain: OTD file is not loaded");
                        status = "PROMPTER_ERROR_NO_OTD";
                    } else if (prompterParsePromptParameter(gcf, &params, &numParams) != 1) {
                        CDispatcher_SendError2Router(comp->cdispatcher,
                            "prompterPlayDomain: prompterParsePromptParameter() failed");
                        status = "PROMPTER_ERROR";
                    } else if (StarRec_PAL_strcmp("OUT_SPEECH", outputType) == 0) {
                        if (StarRec_PAL_MutexWait(inst->runningMutex) != 0) {
                            CDispatcher_SendError2Router(comp->cdispatcher,
                                "prompterPlayDomain: StarRec_PAL_MutexWait() failed");
                        }
                        if (inst->gcf != 0 || inst->runningDomain != 0 || inst->running == 1) {
                            if (StarRec_PAL_MutexSignal(inst->runningMutex) != 0) {
                                CDispatcher_SendError2Router(comp->cdispatcher,
                                    "prompterPlayDomain: StarRec_PAL_MutexSignal() failed");
                            }
                            if (inst->gcf != 0) {
                                CDispatcher_SendError2Router(comp->cdispatcher,
                                    "prompterPlayDomain: pPromptInstHdl->pRespGCFStruct is not NULL");
                                status = "PROMPTER_ERROR";
                            } else if (inst->runningDomain != 0) {
                                CDispatcher_SendError2Router(comp->cdispatcher,
                                    "prompterPlayDomain: pPromptInstHdl->pRunningPromptDomainString is not NULL");
                                status = "PROMPTER_ERROR";
                            } else {
                                CDispatcher_SendError2Router(comp->cdispatcher,
                                    "prompterPlayDomain: Prompt running yet");
                                status = "PROMPTER_RUNNING";
                            }
                            prompterFreePrompts(params, numParams);
                        } else {
                            inst->running = 1;
                            inst->domainPromptRunning = 1;
                            inst->gcf = resp;
                            inst->runningDomain = name;
                            if (StarRec_PAL_MutexSignal(inst->runningMutex) != 0) {
                                CDispatcher_SendError2Router(comp->cdispatcher,
                                    "prompterPlayDomain: StarRec_PAL_MutexSignal() failed");
                            }
                            if (prompterStartPrompterThread(inst, concept, params, numParams) != 1) {
                                inst->gcf = 0;
                                inst->runningDomain = 0;
                                status = "PROMPTER_ERROR";
                                prompterFreePrompts(params, numParams);
                                CDispatcher_SendError2Router(comp->cdispatcher,
                                    "prompterPlayDomain: prompterStartPrompterThread() failed");
                                if (StarRec_PAL_MutexWait(inst->runningMutex) != 0) {
                                    CDispatcher_SendError2Router(comp->cdispatcher,
                                        "prompterPlayDomain: StarRec_PAL_MutexWait() failed");
                                }
                                inst->running = 0;
                                inst->domainPromptRunning = 1;
                                if (StarRec_PAL_MutexSignal(inst->runningMutex) != 0) {
                                    CDispatcher_SendError2Router(comp->cdispatcher,
                                        "prompterPlayDomain: StarRec_PAL_MutexSignal() failed");
                                }
                            }
                        }
                    } else if (StarRec_PAL_strcmp("OUT_TEXT", outputType) == 0) {
                        if (prompterDisplayText(inst, concept, params, numParams, &text) != 1) {
                            status = "PROMPTER_ERROR";
                            CDispatcher_SendError2Router(comp->cdispatcher,
                                "prompterPlayDomain: prompterDisplayText() failed");
                        } else if (prompterSendPromptResp(resp, comp->cdispatcher, "PROMPTER_OK", 0, text) != 1) {
                            CDispatcher_SendError2Router(comp->cdispatcher,
                                "prompterPlayDomain: prompterSendPromptResp() Display Text failed");
                            ret = 1;
                        }
                        resp = 0;
                        prompterFreePrompts(params, numParams);
                        if (text != 0) {
                            internStarRec_PAL_free(text);
                            text = 0;
                        }
                    } else {
                        CDispatcher_SendError2Router(comp->cdispatcher, "prompterPlayDomain: Invalid output type");
                        status = "PROMPTER_ERROR";
                        resp = 0;
                        prompterFreePrompts(params, numParams);
                    }
                }
            }
            if (status != 0) {
                if (prompterSendPromptResp(resp, comp->cdispatcher, status, 0, "''") != 1) {
                    GCFStruct_FreeGCFStruct(resp);
                    CDispatcher_SendError2Router(comp->cdispatcher,
                        "prompterPlayDomain: prompterSendPromptResp() failed");
                    ret = 1;
                }
                resp = 0;
            }
        }
    }
    return ret;
}
