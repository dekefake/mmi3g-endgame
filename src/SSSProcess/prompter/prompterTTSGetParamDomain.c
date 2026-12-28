/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "prompter.h"

int prompterGetPrompterInstance(struct PromptComp *comp, const char *domain, struct PromptInst **inst,
                                const char **name) __asm__("FUN_080545d0");
int GCFStruct_CreateRespHeader(struct GCFStruct *gcf, struct GCFStruct **resp);
int GCFStruct_GetString(struct GCFStruct *gcf, const char *key, const char **value);
int GCFStruct_GetInteger(struct GCFStruct *gcf, const char *key, int **value);
int prompterSetErrorAndSendResp(void *cdispatcher, struct GCFStruct *gcf, const char *name,
                                const char *value) __asm__("FUN_0805b004");
int StarRec_DecoderMgr_GetParam(void *mgr, void *decoder, const char *name, void *value,
                                unsigned int *size) __asm__("FUN_0809ea00");

static inline int prompterSendTTSGetParamDomainResp(void *cdispatcher, struct GCFStruct *gcf, const char *value,
                                                    const char *status)
{
    int ret = 1;

    if (cdispatcher == 0) {
        ret = 6;
    } else if (gcf == 0) {
        CDispatcher_SendError2Router(cdispatcher,
            "prompt_TTSGetParamDomain: prompterSendTTSGetParamDomainResp(), invalid parameter pRespGCFStruct !");
        ret = 6;
    } else if (value == 0) {
        CDispatcher_SendError2Router(cdispatcher,
            "prompt_TTSGetParamDomain: prompterSendTTSGetParamDomainResp(), invalid parameter pTTSParameter !");
        ret = 6;
    } else if (status == 0) {
        CDispatcher_SendError2Router(cdispatcher,
            "prompt_TTSGetParamDomain: prompterSendTTSGetParamDomainResp(), invalid parameter pErrorValue !");
        ret = 6;
    } else if (GCFStruct_AppendStringFV(gcf, "tts_value", value) != 0) {
        CDispatcher_SendError2Router(cdispatcher,
            "prompt_TTSGetParamDomain: prompterSendTTSGetParamDomainResp()(), can't create response message tts "
            "parameter");
        ret = 9;
    } else if (prompterSetErrorAndSendResp(cdispatcher, gcf, "ttsgetparamdomain_error", status) != 1) {
        CDispatcher_SendError2Router(cdispatcher,
            "prompt_TTSGetParamDomain: prompterSendTTSGetParamDomainResp(), can't create and send response message");
        ret = 9;
    }
    return ret;
}

int prompterTTSGetParamDomain(void *arg, struct GCFStruct *gcf) __asm__("FUN_0805d078");

int prompterTTSGetParamDomain(void *arg, struct GCFStruct *gcf)
{
    struct PromptComp *comp = 0;
    struct PromptInst *inst = 0;
    struct GCFStruct *resp = 0;
    const char *status = "PROMPTER_ERROR";
    const char *domain = 0;
    const char *param = 0;
    char *value = 0;
    const char *name = 0;
    unsigned int size = 0;
    int ret = 0;
    const char *result;

    if (arg == 0) {
        ret = 1;
    } else {
        comp = arg;
        if (comp->cdispatcher == 0) {
            ret = 1;
        } else if (gcf == 0) {
            CDispatcher_SendError2Router(comp->cdispatcher, "prompterTTGetParamDomain: Invalid parameter pGCFStruct");
            ret = 1;
        } else if (gcf->type != 1) {
            CDispatcher_SendError2Router(comp->cdispatcher, "prompterTTGetParamDomain: Invalid message type");
            ret = 1;
        } else if (GCFStruct_CreateRespHeader(gcf, &resp) != 0) {
            CDispatcher_SendError2Router(comp->cdispatcher, "prompterTTGetParamDomain: Invalid message type");
            ret = 1;
        } else {
            if (GCFStruct_GetString(gcf, "domain", &domain) != 0) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "prompterTTSGetParamDomain: GCFStruct_GetString() domain failed");
            } else if (StarRec_PAL_strlen(domain) == 0) {
                CDispatcher_SendError2Router(comp->cdispatcher, "prompterTTSGetParamDomain: Invalid parameter domain");
            } else if (GCFStruct_GetString(gcf, "tts_param", &param) != 0) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "prompterTTSGetParamDomain: GCFStruct_GetString() tts_param failed.");
            } else if (prompterGetPrompterInstance(comp, domain, &inst, &name) != 1) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "prompterTTSGetParamDomain: prompterGetPrompterInstance() failed");
            } else if (inst == 0) {
                CDispatcher_SendError2Router(comp->cdispatcher, "prompterTTSGetParamDomain: Invalid prompt instance");
            } else {
                if (StarRec_DecoderMgr_GetParam(inst->f100, inst->ttsDecoder, param, value, &size) != 0) {
                    CDispatcher_SendError2Router(comp->cdispatcher,
                        "prompterTTSGetParamDomain: StarRec_DecoderMgr_GetParam() failed.");
                } else if (size == 0) {
                    CDispatcher_SendError2Router(comp->cdispatcher,
                        "prompterTTSGetParamDomain: Invalid length of parameter value.");
                } else {
                    value = internStarRec_PAL_calloc(size, 1);
                    if (value == 0) {
                        CDispatcher_SendError2Router(comp->cdispatcher,
                            "prompterTTSGetParamDomain: StarRec_PAL_calloc() failed.");
                    } else if (StarRec_DecoderMgr_GetParam(inst->f100, inst->ttsDecoder, param, value, &size) != 0) {
                        CDispatcher_SendError2Router(comp->cdispatcher,
                            "prompterTTSGetParamDomain: StarRec_DecoderMgr_GetParam() failed.");
                    } else {
                        status = "PROMPTER_OK";
                    }
                }
            }
            if (StarRec_PAL_strcmp("PROMPTER_OK", status) != 0)
                result = "";
            else
                result = value;
            if (prompterSendTTSGetParamDomainResp(comp->cdispatcher, resp, result, status) != 1) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "prompterTTSGetParamDomain: Unable to send response message");
                GCFStruct_FreeGCFStruct(resp);
                ret = 1;
            }
            if (value != 0)
                internStarRec_PAL_free(value);
        }
    }
    return ret;
}
