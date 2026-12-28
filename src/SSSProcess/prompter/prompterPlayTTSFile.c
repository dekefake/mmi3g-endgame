/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "prompter.h"

int prompterGetPrompterInstance(struct PromptComp *comp, const char *domain, struct PromptInst **inst,
                                const char **name) __asm__("FUN_080545d0");
int GCFStruct_CreateRespHeader(struct GCFStruct *gcf, struct GCFStruct **resp);
int GCFStruct_GetString(struct GCFStruct *gcf, const char *key, const char **value);
int prompterPlay_StartPrompterThread(struct PromptInst *inst, unsigned int id, const char *data, unsigned int len,
                                     struct GCFStruct *gcf) __asm__("FUN_08056e98");
int StarRec_DecoderMgr_SetParam(void *mgr, void *decoder, const char *name, const char *value) __asm__("FUN_0809e9a0");
int prompterSendPlayTTSFileResp(struct GCFStruct *gcf, void *cdispatcher, const char *status) __asm__("FUN_0805bd94");

int prompterPlayTTSFile(void *arg, struct GCFStruct *gcf) __asm__("FUN_0805be00");

int prompterPlayTTSFile(void *arg, struct GCFStruct *gcf)
{
    struct PromptComp *comp = 0;
    struct PromptInst *inst = 0;
    struct GCFStruct *resp = 0;
    const char *domain = 0;
    const char *file = 0;
    const char *type = 0;
    const char *status = 0;
    int ret = 0;

    if (arg == 0) {
        ret = 1;
    } else {
        comp = arg;
        if (comp->cdispatcher == 0) {
            ret = 1;
        } else if (gcf == 0) {
            CDispatcher_SendError2Router(comp->cdispatcher, "prompterPlayTTSFile: Invalid parameter pGCFStrct");
            ret = 1;
        } else if (gcf->type != 1) {
            CDispatcher_SendError2Router(comp->cdispatcher, "prompterPlayTTSFile: Invalid message type");
            ret = 1;
        } else if (GCFStruct_CreateRespHeader(gcf, &resp) != 0) {
            CDispatcher_SendError2Router(comp->cdispatcher, "prompterPlayTTSFile: Can't create response header");
            ret = 1;
        } else {
            if (prompterGetPrompterInstance(comp, "SDS", &inst, &domain) != 1) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "prompterPlayTTSFile: prompterGetPrompterInstance() failed");
                status = "PROMPTER_ERROR";
            } else if (inst == 0) {
                CDispatcher_SendError2Router(comp->cdispatcher, "prompterPlayTTSFile: Invalid domain name");
                status = "PROMPTER_ERROR";
            } else {
                if (StarRec_PAL_MutexWait(inst->runningMutex) != 0) {
                    CDispatcher_SendError2Router(comp->cdispatcher,
                        "prompterPlayTTSFile: StarRec_PAL_MutexWait() failed");
                }
                if (inst->running == 1) {
                    if (StarRec_PAL_MutexSignal(inst->runningMutex) != 0) {
                        CDispatcher_SendError2Router(comp->cdispatcher,
                            "prompterPlayTTSFile: StarRec_PAL_MutexSignal() failed");
                    }
                    status = "PROMPTER_RUNNING";
                } else {
                    if (StarRec_PAL_MutexSignal(inst->runningMutex) != 0) {
                        CDispatcher_SendError2Router(comp->cdispatcher,
                            "prompterPlayTTSFile: StarRec_PAL_MutexSignal() failed");
                    }
                    if (GCFStruct_GetString(gcf, "tts_file", &file) != 0) {
                        CDispatcher_SendError2Router(comp->cdispatcher,
                            "prompterPlayTTSFile: Can not get file name string");
                        status = "PROMPTER_ERROR";
                    } else if (StarRec_PAL_strlen(file) == 0) {
                        CDispatcher_SendError2Router(comp->cdispatcher,
                            "prompterPlayTTSFile: Invalid parameter pTTSFile");
                        status = "PROMPTER_ERROR";
                    } else if (GCFStruct_GetIdentifier(gcf, "tts_type", &type) != 0) {
                        CDispatcher_SendError2Router(comp->cdispatcher,
                            "prompterPlayTTSFile: Can not get file type string");
                        status = "PROMPTER_ERROR";
                    } else if (StarRec_DecoderMgr_SetParam(inst->f100, inst->ttsDecoder, "Mode", type) != 0) {
                        CDispatcher_SendError2Router(comp->cdispatcher,
                            "prompterPlayTTSFile: StarRec_DecoderMgr_SetParam() failed");
                        status = "PROMPTER_ERROR";
                    } else {
                        if (StarRec_PAL_MutexWait(inst->runningMutex) != 0) {
                            CDispatcher_SendError2Router(comp->cdispatcher,
                                "prompterPlayTTSFile: StarRec_PAL_MutexWait() failed");
                        }
                        if (inst->gcf != 0 || inst->runningDomain != 0 || inst->running == 1) {
                            if (StarRec_PAL_MutexSignal(inst->runningMutex) != 0) {
                                CDispatcher_SendError2Router(comp->cdispatcher,
                                    "prompterPlayTTSFile: StarRec_PAL_MutexSignal() failed");
                            }
                            if (inst->gcf != 0) {
                                CDispatcher_SendError2Router(comp->cdispatcher,
                                    "prompterPlayTTSFile: pPromptInstHdl->pRespGCFStruct is not NULL");
                                status = "PROMPTER_ERROR";
                            } else if (inst->runningDomain != 0) {
                                CDispatcher_SendError2Router(comp->cdispatcher,
                                    "prompterPlayTTSFile: pPromptInstHdl->pRunningPromptDomainString is not NULL");
                                status = "PROMPTER_ERROR";
                            } else {
                                CDispatcher_SendError2Router(comp->cdispatcher,
                                    "prompterPlayTTSFile: Prompt running yet");
                                status = "PROMPTER_RUNNING";
                            }
                        } else {
                            inst->running = 1;
                            inst->gcf = resp;
                            inst->runningDomain = domain;
                            if (StarRec_PAL_MutexSignal(inst->runningMutex) != 0) {
                                CDispatcher_SendError2Router(comp->cdispatcher,
                                    "prompterPlayTTSFile: StarRec_PAL_MutexSignal() failed");
                            }
                            if (prompterPlay_StartPrompterThread(inst, 3, file, StarRec_PAL_strlen(file) + 1, 0) != 1) {
                                inst->gcf = 0;
                                inst->runningDomain = 0;
                                CDispatcher_SendError2Router(comp->cdispatcher,
                                    "prompterPlayTTSFile: prompterPlay_StartPrompterThread() failed");
                                if (StarRec_PAL_MutexWait(inst->runningMutex) != 0) {
                                    CDispatcher_SendError2Router(comp->cdispatcher,
                                        "prompterPlayTTSFile: StarRec_PAL_MutexWait() failed");
                                }
                                inst->running = 0;
                                if (StarRec_PAL_MutexSignal(inst->runningMutex) != 0) {
                                    CDispatcher_SendError2Router(comp->cdispatcher,
                                        "prompterPlayTTSFile: StarRec_PAL_MutexSignal() failed");
                                }
                                status = "PROMPTER_ERROR";
                                if (StarRec_DecoderMgr_SetParam(inst->f100, inst->ttsDecoder, "Reset",
                                                                "") != 0) {
                                    CDispatcher_SendError2Router(comp->cdispatcher,
                                        "prompterPlayTTSFile: StarRec_DecoderMgr_SetParam() failed");
                                }
                            }
                        }
                    }
                }
            }
            if (status != 0) {
                if (prompterSendPlayTTSFileResp(resp, comp->cdispatcher, status) != 1) {
                    CDispatcher_SendError2Router(comp->cdispatcher,
                        "prompterPlayTTSFile: Unable to send response message");
                    GCFStruct_FreeGCFStruct(resp);
                    ret = 1;
                }
            }
            resp = 0;
        }
    }
    return ret;
}
