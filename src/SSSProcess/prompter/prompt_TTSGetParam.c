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

static inline int prompterSendTTSGetParamResp(struct GCFStruct *gcf, void *cdispatcher, const char *value,
                                              const char *status)
{
    int ret = 1;

    if (cdispatcher == 0) {
        ret = 6;
    } else if (gcf == 0) {
        CDispatcher_SendError2Router(cdispatcher,
            "prompt_TTSGetParam: prompterSendTTSGetParamResp(), invalid parameter pRespGCFStruct !");
        ret = 6;
    } else if (status == 0) {
        CDispatcher_SendError2Router(cdispatcher,
            "prompt_TTSGetParam: prompterSendTTSGetParamResp(), invalid parameter pErrorValue !");
        ret = 6;
    } else if (GCFStruct_AppendStringFV(gcf, "tts_value", value) != 0) {
        CDispatcher_SendError2Router(cdispatcher,
            "prompt_TTSGetParam: prompterSendTTSGetParamResp(), can't create response message tts parameter");
        ret = 9;
    } else if (prompterSetErrorAndSendResp(cdispatcher, gcf, "ttsgetparam_error", status) != 1) {
        CDispatcher_SendError2Router(cdispatcher,
            "prompt_TTSGetParam: prompterSendTTSGetParamResp(), can't create and send response message");
        ret = 9;
    }
    return ret;
}

int prompt_TTSGetParam(void *arg, struct GCFStruct *gcf) __asm__("FUN_0805e260");

int prompt_TTSGetParam(void *arg, struct GCFStruct *gcf)
{
    struct PromptComp *comp;
    int ret = 0;
    struct PromptInst *inst = 0;
    struct GCFStruct *resp = 0;
    const char *name = 0;
    const char *param = 0;
    unsigned int size = 0;
    char *value = 0;
    const char *status;
    const char *result;

    if (arg == 0) {
        ret = 1;
    } else {
        comp = arg;
        if (comp->cdispatcher == 0) {
            ret = 1;
        } else if (gcf == 0) {
            CDispatcher_SendError2Router(comp->cdispatcher, "prompt_TTSGetParam: Invalid parameter pGCFStrct");
            ret = 1;
        } else if (gcf->type != 1) {
            CDispatcher_SendError2Router(comp->cdispatcher, "prompt_TTSGetParam: Invalid message type");
            ret = 1;
        } else if (GCFStruct_CreateRespHeader(gcf, &resp) != 0) {
            CDispatcher_SendError2Router(comp->cdispatcher, "prompt_TTSGetParam: Can't create response header");
            ret = 1;
        } else {
            if (prompterGetPrompterInstance(comp, "SDS", &inst, &name) != 1) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "prompt_TTSGetParam: prompterGetPrompterInstance() failed");
                status = "PROMPTER_ERROR";
            } else if (inst == 0) {
                CDispatcher_SendError2Router(comp->cdispatcher, "prompt_TTSGetParam: Invalid domain name");
                status = "PROMPTER_ERROR";
            } else if (GCFStruct_GetString(gcf, "tts_param", &param) != 0) {
                CDispatcher_SendError2Router(comp->cdispatcher, "prompt_TTSGetParam: Can not get parameter key");
                status = "PROMPTER_ERROR";
            } else if (StarRec_DecoderMgr_GetParam(inst->f100, inst->ttsDecoder, param, 0, &size) != 0) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "prompt_TTSGetParam: StarRec_DecoderMgr_GetParam() length failed");
                status = "PROMPTER_ERROR";
            } else if (size == 0) {
                CDispatcher_SendError2Router(comp->cdispatcher, "prompt_TTSGetParam: Invalid TTS value length");
                status = "PROMPTER_ERROR";
            } else {
                value = internStarRec_PAL_calloc(size, 1);
                if (value == 0) {
                    CDispatcher_SendError2Router(comp->cdispatcher, "prompt_TTSGetParam: Can not allocate memory");
                    status = "PROMPTER_ERROR";
                } else if (StarRec_DecoderMgr_GetParam(inst->f100, inst->ttsDecoder, param, value, &size) != 0) {
                    CDispatcher_SendError2Router(comp->cdispatcher,
                        "prompt_TTSGetParam: StarRec_DecoderMgr_GetParam() failed");
                    status = "PROMPTER_ERROR";
                } else {
                    status = "PROMPTER_OK";
                }
            }
            if (StarRec_PAL_strcmp("PROMPTER_OK", status) != 0)
                result = "";
            else
                result = value;
            if (prompterSendTTSGetParamResp(resp, comp->cdispatcher, result, status) != 1) {
                ret = 1;
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "prompt_TTSGetParam: prompterSendTTSGetParamResp() failed");
                GCFStruct_FreeGCFStruct(resp);
                resp = 0;
            }
            if (value != 0)
                internStarRec_PAL_free(value);
        }
    }
    return ret;
}
