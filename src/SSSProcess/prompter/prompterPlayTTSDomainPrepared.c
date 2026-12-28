/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "prompter.h"

int prompterGetPrompterInstance(struct PromptComp *comp, const char *domain, struct PromptInst **inst,
                                const char **name) __asm__("FUN_080545d0");
int GCFStruct_CreateRespHeader(struct GCFStruct *gcf, struct GCFStruct **resp);
int GCFStruct_GetString(struct GCFStruct *gcf, const char *key, const char **value);
int GCFStruct_GetInteger(struct GCFStruct *gcf, const char *key, int **value);
int prompterSetErrorAndSendResp(void *cdispatcher, struct GCFStruct *gcf, const char *name,
                                const char *value) __asm__("FUN_0805b004");
struct PromptDomain *prompterGetPreProcDataDomainArrayElem(struct PromptInst *inst,
                                                           const char *domain) __asm__("FUN_080547d4");
int prompterPlay_StartPrompterThread(struct PromptInst *inst, unsigned int id, const void *data, unsigned int len,
                                     struct GCFStruct *gcf) __asm__("FUN_08056e98");
int StarRec_DecoderMgr_SetParam(void *mgr, void *decoder, const char *name, const char *value) __asm__("FUN_0809e9a0");

static inline int prompterSendPlayTTSDomain_PreparedResp(void *cdispatcher, struct GCFStruct *gcf, const char *status)
{
    int ret = 1;

    if (cdispatcher == 0) {
        ret = 6;
    } else if (gcf == 0) {
        CDispatcher_SendError2Router(cdispatcher,
            "prompt_PlayTTSDomainPrepared: prompterSendPlayTTSDomain_PreparedResp(), invalid parameter pRespGCFStruct "
            "!");
        ret = 6;
    } else if (status == 0) {
        CDispatcher_SendError2Router(cdispatcher,
            "prompt_PlayTTSDomainPrepared: prompterSendPlayTTSDomain_PreparedResp(), invalid parameter pErrorValue !");
        ret = 6;
    } else if (prompterSetErrorAndSendResp(cdispatcher, gcf, "playttsdomainprepared_error", status) != 1) {
        CDispatcher_SendError2Router(cdispatcher,
            "prompt_PlayTTSDomainPrepared: prompterSendPlayTTSDomain_PreparedResp(), can't create and send response "
            "message");
        ret = 9;
    }
    return ret;
}

int prompterPlayTTSDomainPrepared(void *arg, struct GCFStruct *gcf) __asm__("FUN_0805cba8");

int prompterPlayTTSDomainPrepared(void *arg, struct GCFStruct *gcf)
{
    struct PromptComp *comp = 0;
    struct PromptInst *inst = 0;
    struct GCFStruct *resp = 0;
    const char *status = "PROMPTER_ERROR";
    const char *name = 0;
    const char *domain = 0;
    int *handle = 0;
    int ret = 0;
    struct PromptDomain *elem;

    if (arg == 0) {
        ret = 1;
    } else {
        comp = arg;
        if (comp->cdispatcher == 0) {
            ret = 1;
        } else if (gcf == 0) {
            CDispatcher_SendError2Router(comp->cdispatcher,
                "prompterPlayTTSDomainPrepared: Invalid parameter pGCFStruct");
            ret = 1;
        } else if (gcf->type != 1) {
            CDispatcher_SendError2Router(comp->cdispatcher, "prompterPlayTTSDomainPrepared: Invalid message type");
            ret = 1;
        } else if (GCFStruct_CreateRespHeader(gcf, &resp) != 0) {
            CDispatcher_SendError2Router(comp->cdispatcher, "prompterPlayTTSDomainPrepared: Invalid message type");
            ret = 1;
        } else {
            if (GCFStruct_GetString(gcf, "domain", &domain) != 0) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "prompterPlayTTSDomainPrepared: GCFStruct_GetString() domain failed");
            } else if (StarRec_PAL_strlen(domain) == 0) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "prompterPlayTTSDomainPrepared: Invalid parameter domain");
            } else if (GCFStruct_GetInteger(gcf, "handle", &handle) != 0) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "prompterPlayTTSDomainPrepared: GCFStruct_GetInteger() handle failed");
            } else if (*handle < 0) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "prompterPlayTTSDomainPrepared: Invalid parameter handle (value to small)");
            } else if (prompterGetPrompterInstance(comp, domain, &inst, &name) != 1) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "prompterPlayTTSDomainPrepared: prompterGetPrompterInstance() failed");
            } else if (inst == 0) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "prompterPlayTTSDomainPrepared: Invalid prompt instance");
            } else {
                if (StarRec_PAL_MutexWait(inst->runningMutex) != 0) {
                    CDispatcher_SendError2Router(comp->cdispatcher,
                        "prompterPlayTTSDomainPrepared: StarRec_PAL_MutexWait() failed");
                }
                if (inst->running == 1) {
                    if (StarRec_PAL_MutexSignal(inst->runningMutex) != 0) {
                        CDispatcher_SendError2Router(comp->cdispatcher,
                            "prompterPlayTTSDomainPrepared: StarRec_PAL_MutexSignal() failed");
                    }
                    status = "PROMPTER_RUNNING";
                } else {
                    elem = prompterGetPreProcDataDomainArrayElem(inst, domain);
                    if (elem == 0) {
                        CDispatcher_SendError2Router(comp->cdispatcher,
                            "prompterPlayTTSDomainPrepared: prompterGetPreProcDataDomainArrayElem() failed");
                    } else if (elem->count <= *handle) {
                        CDispatcher_SendError2Router(comp->cdispatcher,
                            "prompterPlayTTSDomainPrepared: Invalid parameter handle (value to big)");
                    } else {
                        inst->running = 1;
                        inst->runningDomain = name;
                        if (elem->handles[*handle].f0 != 2) {
                            CDispatcher_SendError2Router(comp->cdispatcher,
                                "prompterPlayTTSDomainPrepared: There is no prepared message for this handle");
                            inst->running = 0;
                            inst->runningDomain = 0;
                        } else if (StarRec_DecoderMgr_SetParam(inst->f100, inst->ttsDecoder, "Mode",
                                                               "DecodePreProcData") != 0) {
                            CDispatcher_SendError2Router(comp->cdispatcher,
                                "prompterPlayTTSDomainPrepared: StarRec_DecoderMgr_SetParam() failed");
                            inst->running = 0;
                            inst->runningDomain = 0;
                        } else if (prompterPlay_StartPrompterThread(inst, 6, elem->handles[*handle].f4,
                                                                    elem->handles[*handle].f8, 0) != 1) {
                            CDispatcher_SendError2Router(comp->cdispatcher,
                                "prompterPlayTTSDomainPrepared: Unable to send TTS string to the prompter thread");
                            inst->running = 0;
                            inst->runningDomain = 0;
                        } else {
                            status = "PROMPTER_OK";
                        }
                    }
                    if (StarRec_PAL_MutexSignal(inst->runningMutex) != 0) {
                        CDispatcher_SendError2Router(comp->cdispatcher,
                            "prompterPlayTTSDomainPrepared: StarRec_PAL_MutexSignal() failed");
                    }
                }
            }
            if (prompterSendPlayTTSDomain_PreparedResp(comp->cdispatcher, resp, status) != 1) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "prompterPlayTTSDomainPrepare: Unable to send response message");
                GCFStruct_FreeGCFStruct(resp);
                ret = 1;
            }
        }
    }
    return ret;
}
