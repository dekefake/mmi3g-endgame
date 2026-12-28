/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "prompter.h"

int prompterGetPrompterInstance(struct PromptComp *comp, const char *domain, struct PromptInst **inst,
                                const char **name) __asm__("FUN_080545d0");
int GCFStruct_CreateRespHeader(struct GCFStruct *gcf, struct GCFStruct **resp);
int GCFStruct_GetString(struct GCFStruct *gcf, const char *key, const char **value);
int GCFStruct_GetInteger(struct GCFStruct *gcf, const char *key, int **value);
int prompterSetErrorAndSendResp(void *cdispatcher, struct GCFStruct *gcf, const char *name,
                                const char *value) __asm__("FUN_0805b004");
int StarRec_DecoderMgr_SetParam(void *mgr, void *decoder, const char *name, const char *value) __asm__("FUN_0809e9a0");

static inline int prompterSendTTSSetParamDomainResp(void *cdispatcher, struct GCFStruct *gcf, const char *status)
{
    int ret = 1;

    if (cdispatcher == 0) {
        ret = 6;
    } else if (gcf == 0) {
        CDispatcher_SendError2Router(cdispatcher,
            "prompt_TTSSetParamDomain: prompterSendTTSSetParamDomainResp(), invalid parameter pRespGCFStruct !");
        ret = 6;
    } else if (status == 0) {
        CDispatcher_SendError2Router(cdispatcher,
            "prompt_TTSSetParamDomain: prompterSendTTSSetParamDomainResp(), invalid parameter pErrorValue !");
        ret = 6;
    } else if (prompterSetErrorAndSendResp(cdispatcher, gcf, "ttssetparamdomain_error", status) != 1) {
        CDispatcher_SendError2Router(cdispatcher,
            "prompt_TTSSetParamDomain: prompterSendTTSSetParamDomainResp(), can't create and send response message");
        ret = 9;
    }
    return ret;
}

int prompterTTSSetParamDomain(void *arg, struct GCFStruct *gcf) __asm__("FUN_0805d2c8");

int prompterTTSSetParamDomain(void *arg, struct GCFStruct *gcf)
{
    struct PromptComp *comp = 0;
    struct PromptInst *inst = 0;
    struct GCFStruct *resp = 0;
    const char *name = 0;
    const char *domain = 0;
    const char *param = 0;
    const char *value = 0;
    int ret = 0;
    const char *status = "PROMPTER_ERROR";

    if (arg == 0) {
        ret = 1;
    } else {
        comp = arg;
        if (comp->cdispatcher == 0) {
            ret = 1;
        } else if (gcf == 0) {
            CDispatcher_SendError2Router(comp->cdispatcher, "prompterTTSSetParamDomain: Invalid parameter pGCFStruct");
            ret = 1;
        } else if (gcf->type != 1) {
            CDispatcher_SendError2Router(comp->cdispatcher, "prompterTTSSetParamDomain: Invalid message type");
            ret = 1;
        } else if (GCFStruct_CreateRespHeader(gcf, &resp) != 0) {
            CDispatcher_SendError2Router(comp->cdispatcher, "prompterTTSSetParamDomain: Invalid message type");
            ret = 1;
        } else {
            if (GCFStruct_GetString(gcf, "domain", &domain) != 0) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "prompterTTSSetParamDomain: GCFStruct_GetString() domain failed");
            } else if (StarRec_PAL_strlen(domain) == 0) {
                CDispatcher_SendError2Router(comp->cdispatcher, "prompterTTSSetParamDomain: Invalid parameter domain");
            } else if (GCFStruct_GetString(gcf, "tts_param", &param) != 0) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "prompterTTSSetParamDomain: GCFStruct_GetString() tts_param failed.");
            } else if (GCFStruct_GetString(gcf, "tts_value", &value) != 0) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "prompterTTSSetParamDomain: GCFStruct_GetString() tts_value failed.");
            } else if (prompterGetPrompterInstance(comp, domain, &inst, &name) != 1) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "prompterTTSSetParamDomain: prompterGetPrompterInstance() failed");
            } else if (inst == 0) {
                CDispatcher_SendError2Router(comp->cdispatcher, "prompterTTSSetParamDomain: Invalid prompt instance");
            } else if (StarRec_DecoderMgr_SetParam(inst->f100, inst->ttsDecoder, param, value) != 0) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "prompterTTSSetParamDomain: StarRec_DecoderMgr_SetParam() failed.");
            } else {
                status = "PROMPTER_OK";
            }
            if (prompterSendTTSSetParamDomainResp(comp->cdispatcher, resp, status) != 1) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "prompterTTSSetParamDomain: Unable to send response message");
                GCFStruct_FreeGCFStruct(resp);
                ret = 1;
            }
        }
    }
    return ret;
}
