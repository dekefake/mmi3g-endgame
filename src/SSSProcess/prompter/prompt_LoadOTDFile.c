/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "prompter.h"

int prompterGetPrompterInstance(struct PromptComp *comp, const char *domain, struct PromptInst **inst,
                                const char **name) __asm__("FUN_080545d0");
int GCFStruct_CreateRespHeader(struct GCFStruct *gcf, struct GCFStruct **resp);
int GCFStruct_GetString(struct GCFStruct *gcf, const char *key, const char **value);
int GCFStruct_GetInteger(struct GCFStruct *gcf, const char *key, int **value);
int prompterSetErrorAndSendResp(void *cdispatcher, struct GCFStruct *gcf, const char *name,
                                const char *value) __asm__("FUN_0805b004");
int prompterLoadOTD(struct PromptInst *inst, const unsigned char *fileName,
                    const char *filePath) __asm__("FUN_08057904");

static inline const char *prompterLoadOTDFile(struct PromptInst *inst, const unsigned char *file)
{
    const char *status = "PROMPTER_OK";
    char *dir;
    unsigned int len;
    int done = 0;

    if (inst == 0 || inst->cdispatcher == 0) {
        status = "PROMPTER_ERROR";
    } else if (inst->f160 == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompterLoadOTDFile: Passed parameter pPromptInstHdl->pDynStrOTDFilepath invalid");
        status = "PROMPTER_ERROR";
    } else if (file == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher, "prompterLoadOTDFile: Passed parameter pOTDFile invalid");
        status = "PROMPTER_ERROR";
    } else {
        len = StarRec_PAL_strlen((const char *)file);
        if (len > 4) {
            if (prompterLoadOTD(inst, file, inst->f160->str) != 1) {
                CDispatcher_SendError2Router(inst->cdispatcher, "prompterLoadOTDFile: prompterLoadOTD() failed");
                status = "PROMPTER_ERROR_LOAD_OTD";
            } else {
                len--;
                while (done != 1 && file[len] != '/' && file[len] != 92) {
                    if (len != 0)
                        len--;
                    else
                        done = 1;
                }
                if (len > 1) {
                    dir = internStarRec_PAL_calloc(len + 2, 1);
                    if (dir == 0) {
                        CDispatcher_SendError2Router(inst->cdispatcher, "prompterLoadOTDFile: Can not allocate memory");
                        status = "PROMPTER_ERROR";
                    } else if (StarRec_PAL_strncpy(dir, (const char *)file, len + 1) == 0) {
                        CDispatcher_SendError2Router(inst->cdispatcher,
                            "prompterLoadOTDFile: StarRec_PAL_strncpy() failed");
                        status = "PROMPTER_ERROR";
                    } else if (inst->subdir == 0) {
                        if (dynstring_init(&inst->subdir) != 0) {
                            CDispatcher_SendError2Router(inst->cdispatcher,
                                "prompterLoadOTDFile: dynstring_init() failed");
                            status = "PROMPTER_ERROR";
                        } else if (dynstring_append(inst->subdir, dir) != 0) {
                            dynstring_deInit(&inst->subdir);
                            CDispatcher_SendError2Router(inst->cdispatcher,
                                "prompterLoadOTDFile: dynstring_append() failed");
                            status = "PROMPTER_ERROR";
                        }
                    } else if (dynstring_reset(inst->subdir) != 0) {
                        CDispatcher_SendError2Router(inst->cdispatcher,
                            "prompterLoadOTDFile: dynstring_reset() failed");
                        status = "PROMPTER_ERROR";
                    } else if (dynstring_append(inst->subdir, dir) != 0) {
                        dynstring_deInit(&inst->subdir);
                        CDispatcher_SendError2Router(inst->cdispatcher,
                            "prompterLoadOTDFile: dynstring_append() failed");
                        status = "PROMPTER_ERROR";
                    }
                    if (dir != 0)
                        internStarRec_PAL_free(dir);
                } else if (inst->subdir != 0) {
                    dynstring_deInit(&inst->subdir);
                }
            }
        } else {
            CDispatcher_SendError2Router(inst->cdispatcher, "prompterLoadOTDFile: Invalid OTD-filename length");
            status = "PROMPTER_ERROR";
        }
    }
    return status;
}

static inline int prompterSendLoadOTDFileResp(void *cdispatcher, struct GCFStruct *gcf, const char *status)
{
    int ret = 1;

    if (cdispatcher == 0) {
        ret = 6;
    } else if (gcf == 0) {
        CDispatcher_SendError2Router(cdispatcher,
            "prompt_LoadOTDFile: prompterSendLoadOTDFileResp(), invalid parameter pRespGCFStruct !");
        ret = 6;
    } else if (status == 0) {
        CDispatcher_SendError2Router(cdispatcher,
            "prompt_LoadOTDFile: prompterSendLoadOTDFileResp(), invalid parameter pErrorValue !");
        ret = 6;
    } else if (prompterSetErrorAndSendResp(cdispatcher, gcf, "loadotd_error", status) != 1) {
        CDispatcher_SendError2Router(cdispatcher,
            "prompt_LoadOTDFile: prompterSendLoadOTDFileResp(), can't create and send response message");
        ret = 9;
    }
    return ret;
}

int prompt_LoadOTDFile(void *arg, struct GCFStruct *gcf) __asm__("FUN_0805dea0");

int prompt_LoadOTDFile(void *arg, struct GCFStruct *gcf)
{
    struct PromptComp *comp = 0;
    struct PromptInst *inst = 0;
    struct GCFStruct *resp = 0;
    const char *file = 0;
    const char *name = 0;
    int mismatch = 0;
    int ret = 0;
    const char *status = "PROMPTER_ERROR";

    if (arg == 0) {
        ret = 1;
    } else {
        comp = arg;
        if (comp->cdispatcher == 0) {
            ret = 1;
        } else if (gcf == 0) {
            CDispatcher_SendError2Router(comp->cdispatcher, "prompt_LoadOTDFile: Invalid parameter pGCFStrct");
            ret = 1;
        } else if (gcf->type != 1) {
            CDispatcher_SendError2Router(comp->cdispatcher, "prompt_LoadOTDFile: Invalid message type");
            ret = 1;
        } else if (GCFStruct_CreateRespHeader(gcf, &resp) != 0) {
            CDispatcher_SendError2Router(comp->cdispatcher, "prompt_LoadOTDFile: Can't create response header");
            ret = 1;
        } else {
            if (prompterGetPrompterInstance(comp, "SDS", &inst, &name) != 1) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "prompt_LoadOTDFile: prompterGetPrompterInstance() failed");
            } else if (inst == 0) {
                CDispatcher_SendError2Router(comp->cdispatcher, "prompt_LoadOTDFile: Invalid domain name");
            } else {
                if (StarRec_PAL_MutexWait(inst->runningMutex) != 0) {
                    CDispatcher_SendError2Router(comp->cdispatcher,
                        "prompt_LoadOTDFile: StarRec_PAL_MutexWait() failed");
                }
                if (inst->runningDomain == 0)
                    mismatch = 1;
                else if (StarRec_PAL_strcmp(inst->runningDomain, "SDS") != 0)
                    mismatch = 1;
                if (inst->running == 1 && mismatch == 0) {
                    if (StarRec_PAL_MutexSignal(inst->runningMutex) != 0) {
                        CDispatcher_SendError2Router(comp->cdispatcher,
                            "prompt_LoadOTDFile: StarRec_PAL_MutexSignal() failed");
                    }
                    status = "PROMPTER_RUNNING";
                } else {
                    if (StarRec_PAL_MutexSignal(inst->runningMutex) != 0) {
                        CDispatcher_SendError2Router(comp->cdispatcher,
                            "prompt_LoadOTDFile: StarRec_PAL_MutexSignal() failed");
                    }
                    if (GCFStruct_GetString(gcf, "otd_file", &file) != 0) {
                        CDispatcher_SendError2Router(comp->cdispatcher,
                            "prompt_LoadOTDFile: Can not get parameter otd_file");
                    } else {
                        status = prompterLoadOTDFile(inst, (const unsigned char *)file);
                        if (status == 0) {
                            CDispatcher_SendError2Router(comp->cdispatcher,
                                "prompt_LoadOTDFile: Invalid return value of prompterCheckOTDFileData()");
                            status = "PROMPTER_ERROR";
                        }
                    }
                }
            }
            if (prompterSendLoadOTDFileResp(comp->cdispatcher, resp, status) != 1) {
                CDispatcher_SendError2Router(comp->cdispatcher, "prompt_LoadOTDFile: Can not send response message");
                GCFStruct_FreeGCFStruct(resp);
                ret = 1;
            }
            resp = 0;
        }
    }
    return ret;
}
