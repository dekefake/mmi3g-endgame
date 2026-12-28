/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "enroll.h"

struct DynString {
    char *text;
};

struct Text2 {
    char text[2] __attribute__((aligned(2)));
};

struct EncoderNames {
    const char *name[4];
};

int CDispatcher_GetSvcCompHandle(void *cdispatcher, const char *name, void **handle);
int CDispatcher_AddCallMsgListener(void *cdispatcher, const char *svc, const char *name, const char *params,
                                   const char *resp, void *fn, void *arg);
int CDispatcher_AddAbrtMsgListener(void *cdispatcher, const char *svc, const char *name, void *fn, void *arg);
int CDispatcher_AddCtrlMsgListener(void *cdispatcher, const char *svc, int type, void *fn, void *arg);
int CDispatcher_AddRespMsgListener(void *cdispatcher, const char *svc, const char *name, void *fn, void *arg);
int ConfigMgr_GetValueStringElem(void *mgr, const char *section, const char *key, int elem, const char **value,
                                 unsigned int *len);
int ConfigMgr_GetValueStringDef(void *mgr, const char *section, const char *key, const char *def, const char **value,
                                unsigned int *len);
int ConfigMgr_GetValueIntegerElem(void *mgr, const char *section, const char *key, int elem, int *value);
int ConfigMgr_GetValueIntegerElemDef(void *mgr, const char *section, const char *key, int elem, int min, int max,
                                     int def, int *value);
int ConfigMgr_GetNumValueElems(void *mgr, const char *section, const char *key, unsigned int *count);
int StarRec_PAL_MutexInit(void **m);
int StarRec_PAL_SemaInit(void **sema, int value);
void *internStarRec_PAL_malloc(int size);
void *internStarRec_PAL_calloc(int count, int size);
int StarRec_PAL_strlen(const char *s);
char *StarRec_PAL_strcpy(char *dst, const char *src);
char *StarRec_PAL_strncpy(char *dst, const char *src, unsigned int len);
char *StarRec_PAL_strncat(char *dst, const char *src, unsigned int len);
int itostr(int value, char **str);
int dynstring_init(struct DynString **s);
int dynstring_deInit(struct DynString **s);
int dynstring_append(struct DynString *s, const char *fmt, ...);
int dynstring_reset(struct DynString *s);
int EncMgr_Init(void **mgr) __asm__("FUN_0809ebe0");
int EncMgr_Register(void *mgr, const char *name, void *ops, void *param) __asm__("FUN_0809ec60");
int StarRec_EncoderMgr_SetParam(void *mgr, const char *encoder, const char *name,
                                const char *value) __asm__("FUN_0809eea4");
int SSDsr_Init(void **dsr, void *cdispatcher, void *configMgr, void *params) __asm__("FUN_080e70a0");
int SSDsrEnroll_Destroy(struct SSDsrEnroll **handle) __asm__("FUN_0806582c");
int SSDsrEnroll_CtrlRsetCb(void *data) __asm__("FUN_0806b4e8");
int SSDsrEnroll_SetVERulePatternInListRespMsgCb(void *data, struct GCFStruct *msg) __asm__("FUN_0806b654");
int DSR_Finish(void *data, struct GCFStruct *msg) __asm__("FUN_08069868");
int DSR_GetFreePatternNr(void *data, struct GCFStruct *msg) __asm__("FUN_08065be0");
int DSR_GetNrOfPatterns(void *data, struct GCFStruct *msg) __asm__("FUN_08065dd4");
int DSR_GetPatternNrList(void *data, struct GCFStruct *msg) __asm__("FUN_0806604c");
int DSR_SetPatterns(void *data, struct GCFStruct *msg) __asm__("FUN_0806670c");
int DSR_GetPatterns(void *data, struct GCFStruct *msg) __asm__("FUN_080664cc");
int DSR_DeletePatterns(void *data, struct GCFStruct *msg) __asm__("FUN_08066fd8");
int DSR_CheckConsistency(void *data, struct GCFStruct *msg) __asm__("FUN_08067128");
int DSR_StartEnroll(void *data, struct GCFStruct *msg) __asm__("FUN_08067bc4");
int DSR_TextEnroll(void *data, struct GCFStruct *msg) __asm__("FUN_08067f50");
int DSR_VoiceEnroll(void *data, struct GCFStruct *msg) __asm__("FUN_08069a48");
int DSR_CheckUtterances(void *data, struct GCFStruct *msg) __asm__("FUN_08069f58");
int DSR_GetPrompt(void *data, struct GCFStruct *msg) __asm__("FUN_0806c51c");
int DSR_GetPromptGetStatus(void *data, struct GCFStruct *msg) __asm__("FUN_0806a234");
int DSR_GetPromptWait(void *data, struct GCFStruct *msg) __asm__("FUN_0806a45c");
int DSR_DeletePrompt(void *data, struct GCFStruct *msg) __asm__("FUN_0806a5ec");
int DSR_EndEnroll(void *data, struct GCFStruct *msg) __asm__("FUN_0806a83c");
int DSR_AbortEnroll(void *data, struct GCFStruct *msg) __asm__("FUN_0806aa50");
int DSR_GetTEPPhonetic(void *data, struct GCFStruct *msg) __asm__("FUN_0806ac7c");
int SSDsrEnroll_Init(struct SSDsrEnroll **handle, void *cdispatcher, void *configMgr,
                     struct SSDsrEnrollConfig *config) __asm__("FUN_0806b838");

static inline int SSDsrEnroll_CheckEncoderConfiguration(struct SSDsrEnroll *enroll, void *configMgr)
{
    const char *encoder = 0;
    int j = 0;
    unsigned int len = 0;
    int i = 0;
    int ret = 0;
    struct EncoderNames defaults = { { "wbd", "wav", "ans" } };

    if (enroll == 0)
        ret = 1;
    else if (enroll->cdispatcher == 0)
        ret = 1;
    else if (enroll->config->svcName == 0) {
        CDispatcher_SendError2Router(enroll->cdispatcher,
            "SSDsrEnroll_Init: SSDsrEnroll_CheckEncoderConfiguration(), invalid parameter "
            "ssEnroll->compParams->svcName !");
        ret = 1;
    } else if (configMgr == 0) {
        CDispatcher_SendError2Router(enroll->cdispatcher,
            "SSDsrEnroll_Init: SSDsrEnroll_CheckEncoderConfiguration(), invalid parameter configMgr !");
        ret = 1;
    } else if (enroll->extension != 0) {
        CDispatcher_SendError2Router(enroll->cdispatcher,
            "SSDsrEnroll_Init: SSDsrEnroll_CheckEncoderConfiguration(), invalid parameter ssEnroll->VEEncoder !");
        ret = 1;
    } else {
        switch (ConfigMgr_GetValueStringElem(configMgr, enroll->config->svcName, "Recognizer_Encoder", 0, &encoder,
            &len)) {
        case 0:
            if (encoder != 0) {
                if (enroll->extension != 0) {
                    internStarRec_PAL_free(enroll->extension);
                    enroll->extension = 0;
                }
                enroll->extension = internStarRec_PAL_malloc(len + 1);
                if (enroll->extension == 0) {
                    CDispatcher_SendError2Router(enroll->cdispatcher,
                        "SSDsrEnroll_Init(): SSDsrEnroll_CheckEncoderConfiguration(), encoder CONFIG_MGR_OK, can not "
                        "allocate memory !");
                    ret = 1;
                } else if (StarRec_PAL_strncpy(enroll->extension, encoder, len) == 0) {
                    CDispatcher_SendError2Router(enroll->cdispatcher,
                        "SSDsrEnroll_Init(): SSDsrEnroll_CheckEncoderConfiguration(), StarRec_PAL_strcpy()  encoder "
                        "CONFIG_MGR_OK failed !");
                    ret = 1;
                    internStarRec_PAL_free(enroll->extension);
                    enroll->extension = 0;
                } else
                    enroll->extension[len] = 0;
            }
            break;
        case 9:
            i = 0;
            len = StarRec_PAL_strlen(defaults.name[i]);
            if (len == 0) {
                CDispatcher_SendError2Router(enroll->cdispatcher,
                    "SSDsrEnroll_Init(): SSDsrEnroll_CheckEncoderConfiguration(), StarRec_PAL_strlen() encoder "
                    "CONFIG_MGR_ERROR_NOT_FOUND failed !");
                ret = 1;
            } else {
                if (enroll->extension != 0) {
                    internStarRec_PAL_free(enroll->extension);
                    enroll->extension = 0;
                }
                enroll->extension = internStarRec_PAL_malloc(len + 1);
                if (enroll->extension == 0) {
                    CDispatcher_SendError2Router(enroll->cdispatcher,
                        "SSDsrEnroll_Init(): SSDsrEnroll_CheckEncoderConfiguration(), encoder "
                        "CONFIG_MGR_ERROR_NOT_FOUND, can not allocate memory !");
                    ret = 1;
                } else if (StarRec_PAL_strncpy(enroll->extension, defaults.name[j], len) == 0) {
                    CDispatcher_SendError2Router(enroll->cdispatcher,
                        "SSDsrEnroll_Init(): SSDsrEnroll_CheckEncoderConfiguration(), StarRec_PAL_strcpy() encoder "
                        "CONFIG_MGR_ERROR_NOT_FOUND failed !");
                    ret = 1;
                    internStarRec_PAL_free(enroll->extension);
                    enroll->extension = 0;
                } else
                    enroll->extension[len] = 0;
            }
            break;
        default:
            CDispatcher_SendError2Router(enroll->cdispatcher,
                "SSDsrEnroll_Init(): SSDsrEnroll_CheckEncoderConfiguration(), ConfigMgr_GetValueStringElem() Encoder "
                "key failed !");
            ret = 1;
            break;
        }
    }
    return ret;
}

int SSDsrEnroll_Init(struct SSDsrEnroll **handle, void *cdispatcher, void *configMgr, struct SSDsrEnrollConfig *config)
{
    int ret;
    struct SSDsrEnroll **out = handle;
    struct SSDsrEnroll *enroll = 0;
    struct DynString *usage = 0;
    int sampleRate = 0;
    int promptRate = 0;
    char *rate = 0;
    char *prate = 0;
    unsigned int k = 0;
    int added = 0;
    int i = 0;
    int res;
    const char *tep;
    unsigned int len;

    if (handle == 0)
        ret = 1;
    else if (cdispatcher == 0)
        ret = 1;
    else if (configMgr == 0)
        ret = 1;
    else if (config == 0)
        ret = 1;
    else {
        *handle = 0;
        enroll = internStarRec_PAL_malloc(sizeof(*enroll));
        if (enroll == 0)
            ret = 1;
        else {
            enroll->f4 = configMgr;
            enroll->config = config;
            enroll->dsr = 0;
            if (SSDsr_Init(&enroll->dsr, cdispatcher, configMgr, config) != 0) {
                internStarRec_PAL_free(enroll);
                ret = 1;
            } else if (StarRec_PAL_MutexInit(&enroll->f72) != 0) {
                SSDsrEnroll_Destroy(&enroll);
                ret = 1;
            } else if (StarRec_PAL_MutexInit(&enroll->f76) != 0) {
                SSDsrEnroll_Destroy(&enroll);
                ret = 1;
            } else if (StarRec_PAL_MutexInit(&enroll->f80) != 0) {
                SSDsrEnroll_Destroy(&enroll);
                ret = 1;
            } else if (StarRec_PAL_MutexInit(&enroll->mutex) != 0) {
                SSDsrEnroll_Destroy(&enroll);
                ret = 1;
            } else if (CDispatcher_GetSvcCompHandle(cdispatcher, enroll->config->patternListName,
                                                    &enroll->patternList) != 0) {
                SSDsrEnroll_Destroy(&enroll);
                ret = 1;
            } else {
                enroll->enrollRule = 0;
                enroll->patternname = 0;
                enroll->f52 = 0;
                enroll->f56 = 0;
                enroll->f60 = 0;
                enroll->extension = 0;
                enroll->source = 0;
                enroll->rulename = 0;
                enroll->lastPattern = 0;
                enroll->f64 = 0;
                enroll->f68 = 0;
                enroll->sema = 0;
                enroll->cdispatcher = cdispatcher;
                enroll->f40 = -1;
                enroll->number = -1;
                enroll->ignoredErrors = 0;
                enroll->f120 = 0;
                enroll->f92[0] = 0;
                enroll->f92[2] = 0;
                enroll->f92[1] = 0;
                enroll->f92[3] = 0;
                enroll->f108 = 0;
                enroll->numIgnoredErrors = 0;
                enroll->f124 = 0;
                if (EncMgr_Init(&enroll->source) != 0) {
                    SSDsrEnroll_Destroy(&enroll);
                    ret = 1;
                } else if (SSDsrEnroll_CheckEncoderConfiguration(enroll, configMgr) != 0) {
                    SSDsrEnroll_Destroy(&enroll);
                    ret = 1;
                } else if (StarRec_PAL_SemaInit(&enroll->sema, 0) != 0) {
                    SSDsrEnroll_Destroy(&enroll);
                    ret = 1;
                } else if (ConfigMgr_GetValueIntegerElemDef(configMgr, enroll->config->svcName,
                    "Recognizer_SampleRate", 0, 5000,
                                                            49152, 11025, &sampleRate) != 0) {
                    SSDsrEnroll_Destroy(&enroll);
                    ret = 1;
                } else if (itostr(sampleRate, &rate) != 1) {
                    SSDsrEnroll_Destroy(&enroll);
                    ret = 1;
                } else {
                    res = ConfigMgr_GetValueIntegerElem(configMgr, enroll->config->svcName,
                        "Recognizer_VEPrompt_SampleRate", 0, &promptRate);
                    if (res != 0) {
                        if (__builtin_expect(res != 9, 1)) {
                            SSDsrEnroll_Destroy(&enroll);
                            if (rate != 0) {
                                internStarRec_PAL_free(rate);
                                rate = 0;
                            }
                            ret = 1;
                            goto end;
                        }
                        promptRate = sampleRate;
                    }
                    if (itostr(promptRate, &prate) != 1) {
                        SSDsrEnroll_Destroy(&enroll);
                        if (rate != 0) {
                            internStarRec_PAL_free(rate);
                            rate = 0;
                        }
                        ret = 1;
                        goto end;
                    }
                    tep = 0;
                    len = 0;
                    if (ConfigMgr_GetValueStringDef(configMgr, enroll->config->svcName, "Recognizer_TEP_info",
                        "orthmode=\"ignorepunct\"", &tep,
                                                    &len) == 0) {
                        struct Text2 space = { " " };

                        enroll->f124 = internStarRec_PAL_calloc(len + 2, 1);
                        if (enroll->f124 != 0) {
                            if (StarRec_PAL_strcmp(tep, "none") == 0)
                                len = 0;
                            if (len != 0) {
                                StarRec_PAL_strcpy(enroll->f124, space.text);
                                StarRec_PAL_strncat(enroll->f124, tep, len);
                                len++;
                            }
                            ((char *)enroll->f124)[len] = 0;
                        }
                    }
                    if (enroll->f124 == 0) {
                        SSDsrEnroll_Destroy(&enroll);
                        ret = 1;
                        goto end;
                    }
                    for (; enroll->config->encoders[i].name != 0; i++) {
                        if (StarRec_PAL_strcmp(enroll->config->encoders[i].name, enroll->extension) == 0) {
                            if (EncMgr_Register(enroll->source, enroll->config->encoders[i].name,
                                                enroll->config->encoders[i].ops, enroll->config->encoders[i].param) != 0) {
                                SSDsrEnroll_Destroy(&enroll);
                                if (prate != 0) {
                                    internStarRec_PAL_free(prate);
                                    prate = 0;
                                }
                                if (rate != 0) {
                                    internStarRec_PAL_free(rate);
                                    rate = 0;
                                }
                                ret = 1;
                                goto end;
                            }
                            if (StarRec_EncoderMgr_SetParam(enroll->source, enroll->config->encoders[i].name,
                                                            "InputSampleRateID", rate) != 0) {
                                SSDsrEnroll_Destroy(&enroll);
                                if (prate != 0) {
                                    internStarRec_PAL_free(prate);
                                    prate = 0;
                                }
                                if (rate != 0) {
                                    internStarRec_PAL_free(rate);
                                    rate = 0;
                                }
                                ret = 1;
                                goto end;
                            }
                            if (StarRec_EncoderMgr_SetParam(enroll->source, enroll->config->encoders[i].name,
                                                            "OutputSampleRateID", prate) != 0) {
                                SSDsrEnroll_Destroy(&enroll);
                                if (prate != 0) {
                                    internStarRec_PAL_free(prate);
                                    prate = 0;
                                }
                                if (rate != 0) {
                                    internStarRec_PAL_free(rate);
                                    rate = 0;
                                }
                                ret = 1;
                                goto end;
                            }
                            added = 1;
                        }
                    }
                    if (prate != 0) {
                        internStarRec_PAL_free(prate);
                        prate = 0;
                    }
                    if (rate != 0) {
                        internStarRec_PAL_free(rate);
                        rate = 0;
                    }
                    if (added != 1) {
                        CDispatcher_SendError2Router(enroll->cdispatcher, "SSDsrEnroll_Init(): No encoder added !");
                        SSDsrEnroll_Destroy(&enroll);
                        ret = 1;
                    } else if (ConfigMgr_GetValueIntegerElemDef(configMgr, enroll->config->svcName,
                        "Recognizer_DSRGetPrompt_IsBlocking", 0, 0,
                                                                1, 0, &enroll->f92[3]) != 0) {
                        SSDsrEnroll_Destroy(&enroll);
                        ret = 1;
                    } else if (ConfigMgr_GetValueIntegerElemDef(configMgr, enroll->config->svcName,
                        "Recognizer_SetTEErrorStrictness", 0, 0,
                                                                1, 0, &enroll->f108) != 0) {
                        SSDsrEnroll_Destroy(&enroll);
                        ret = 1;
                    } else {
                        res = ConfigMgr_GetNumValueElems(configMgr, enroll->config->svcName,
                            "Recognizer_TEErrorListToIgnore",
                                                         &enroll->numIgnoredErrors);
                        if (res != 0 && res != 9) {
                            SSDsrEnroll_Destroy(&enroll);
                            ret = 1;
                            goto end;
                        }
                        if (enroll->numIgnoredErrors != 0) {
                            enroll->ignoredErrors = internStarRec_PAL_calloc(enroll->numIgnoredErrors, 4);
                            if (enroll->ignoredErrors == 0) {
                                SSDsrEnroll_Destroy(&enroll);
                                ret = 1;
                                goto end;
                            }
                            for (k = 0; k < enroll->numIgnoredErrors; k++) {
                                if (ConfigMgr_GetValueIntegerElem(configMgr, enroll->config->svcName,
                                    "Recognizer_TEErrorListToIgnore", k,
                                                                  &enroll->ignoredErrors[k]) != 0) {
                                    SSDsrEnroll_Destroy(&enroll);
                                    ret = 1;
                                    goto end;
                                }
                            }
                        }
                        if (CDispatcher_AddCtrlMsgListener(cdispatcher, enroll->config->svcName, 12,
                                                           SSDsrEnroll_CtrlRsetCb, enroll) != 0) {
                            SSDsrEnroll_Destroy(&enroll);
                            ret = 1;
                        } else if (enroll->config->callname != 0 && CDispatcher_AddRespMsgListener(cdispatcher,
                                                                                                   enroll->config->svcName, enroll->config->callname, SSDsrEnroll_SetVERulePatternInListRespMsgCb, enroll) != 0) {
                            SSDsrEnroll_Destroy(&enroll);
                            ret = 1;
                        } else if (dynstring_init(&usage) != 0) {
                            SSDsrEnroll_Destroy(&enroll);
                            ret = 1;
                        } else if (dynstring_append(usage, "recfin_error:[%s]",
                            "DSR_TIMEOUT,DSR_OK,DSR_RECOG_INIT_TIMEOUT,DSR_RECOG_MAX_TIMEOUT,DSR_RECOG_REJECT,DSR_RECO"
                            "G_TOO_SHORT,DSR_ALREADY_ENROLLED,DSR_RULE_MATCH,DSR_VE_NOT_ENOUGH,DSR_VE_PATTERN_SIMILAR,"
                            "DSR_ABORTED,DSR_ERROR") != 0) {
                            dynstring_deInit(&usage);
                            SSDsrEnroll_Destroy(&enroll);
                            ret = 1;
                        } else if (CDispatcher_AddCallMsgListener(cdispatcher, enroll->config->svcName, "DSR_Finish",
                                                                  "", usage->text, DSR_Finish, enroll) != 0) {
                            dynstring_deInit(&usage);
                            SSDsrEnroll_Destroy(&enroll);
                            ret = 1;
                        } else if (dynstring_reset(usage) != 0) {
                            dynstring_deInit(&usage);
                            SSDsrEnroll_Destroy(&enroll);
                            ret = 1;
                        } else if (dynstring_append(usage, "pattern_nr:INT, getpatnr_error:[%s]",
                            "DSR_TIMEOUT,DSR_OK,DSR_RECOG_INIT_TIMEOUT,DSR_RECOG_MAX_TIMEOUT,DSR_RECOG_REJECT,DSR_RECO"
                            "G_TOO_SHORT,DSR_ALREADY_ENROLLED,DSR_RULE_MATCH,DSR_VE_NOT_ENOUGH,DSR_VE_PATTERN_SIMILAR,"
                            "DSR_ABORTED,DSR_ERROR") != 0) {
                            dynstring_deInit(&usage);
                            SSDsrEnroll_Destroy(&enroll);
                            ret = 1;
                        } else if (CDispatcher_AddCallMsgListener(cdispatcher, enroll->config->svcName,
                            "DSR_GetFreePatternNr",
                                                                  "rulename:STRING", usage->text, DSR_GetFreePatternNr,
                                                                      enroll) != 0) {
                            dynstring_deInit(&usage);
                            SSDsrEnroll_Destroy(&enroll);
                            ret = 1;
                        } else if (dynstring_reset(usage) != 0 && dynstring_reset(usage) != 0) {
                            dynstring_deInit(&usage);
                            SSDsrEnroll_Destroy(&enroll);
                            ret = 1;
                        } else if (dynstring_append(usage, "nr_of_patterns:INT, getpatnr_error:[%s]",
                            "DSR_TIMEOUT,DSR_OK,DSR_RECOG_INIT_TIMEOUT,DSR_RECOG_MAX_TIMEOUT,DSR_RECOG_REJECT,DSR_RECO"
                            "G_TOO_SHORT,DSR_ALREADY_ENROLLED,DSR_RULE_MATCH,DSR_VE_NOT_ENOUGH,DSR_VE_PATTERN_SIMILAR,"
                            "DSR_ABORTED,DSR_ERROR") != 0) {
                            dynstring_deInit(&usage);
                            SSDsrEnroll_Destroy(&enroll);
                            ret = 1;
                        } else if (CDispatcher_AddCallMsgListener(cdispatcher, enroll->config->svcName,
                            "DSR_GetNrOfPatterns",
                                                                  "rulename:STRING", usage->text, DSR_GetNrOfPatterns,
                                                                      enroll) != 0) {
                            dynstring_deInit(&usage);
                            SSDsrEnroll_Destroy(&enroll);
                            ret = 1;
                        } else if (dynstring_reset(usage) != 0) {
                            dynstring_deInit(&usage);
                            SSDsrEnroll_Destroy(&enroll);
                            ret = 1;
                        } else if (dynstring_append(usage, "list_of_patterns:LIST OF INT, getpatnr_error:[%s]",
                            "DSR_TIMEOUT,DSR_OK,DSR_RECOG_INIT_TIMEOUT,DSR_RECOG_MAX_TIMEOUT,DSR_RECOG_REJECT,DSR_RECO"
                            "G_TOO_SHORT,DSR_ALREADY_ENROLLED,DSR_RULE_MATCH,DSR_VE_NOT_ENOUGH,DSR_VE_PATTERN_SIMILAR,"
                            "DSR_ABORTED,DSR_ERROR") != 0) {
                            dynstring_deInit(&usage);
                            SSDsrEnroll_Destroy(&enroll);
                            ret = 1;
                        } else if (CDispatcher_AddCallMsgListener(cdispatcher, enroll->config->svcName,
                            "DSR_GetPatternNrList",
                                                                  "rulename:STRING", usage->text, DSR_GetPatternNrList,
                                                                      enroll) != 0) {
                            dynstring_deInit(&usage);
                            SSDsrEnroll_Destroy(&enroll);
                            ret = 1;
                        } else if (dynstring_reset(usage) != 0) {
                            dynstring_deInit(&usage);
                            SSDsrEnroll_Destroy(&enroll);
                            ret = 1;
                        } else if (dynstring_append(usage, "setpat_error:[%s]",
                            "DSR_TIMEOUT,DSR_OK,DSR_RECOG_INIT_TIMEOUT,DSR_RECOG_MAX_TIMEOUT,DSR_RECOG_REJECT,DSR_RECO"
                            "G_TOO_SHORT,DSR_ALREADY_ENROLLED,DSR_RULE_MATCH,DSR_VE_NOT_ENOUGH,DSR_VE_PATTERN_SIMILAR,"
                            "DSR_ABORTED,DSR_ERROR") != 0) {
                            dynstring_deInit(&usage);
                            SSDsrEnroll_Destroy(&enroll);
                            ret = 1;
                        } else if (CDispatcher_AddCallMsgListener(cdispatcher, enroll->config->svcName,
                            "DSR_SetPatterns",
                                                                  "rulename:STRING, pattern:STRING", usage->text,
                                                                      DSR_SetPatterns, enroll) != 0) {
                            dynstring_deInit(&usage);
                            SSDsrEnroll_Destroy(&enroll);
                            ret = 1;
                        } else if (dynstring_reset(usage) != 0) {
                            dynstring_deInit(&usage);
                            SSDsrEnroll_Destroy(&enroll);
                            ret = 1;
                        } else if (dynstring_append(usage, "getpat_error:[%s]",
                            "DSR_TIMEOUT,DSR_OK,DSR_RECOG_INIT_TIMEOUT,DSR_RECOG_MAX_TIMEOUT,DSR_RECOG_REJECT,DSR_RECO"
                            "G_TOO_SHORT,DSR_ALREADY_ENROLLED,DSR_RULE_MATCH,DSR_VE_NOT_ENOUGH,DSR_VE_PATTERN_SIMILAR,"
                            "DSR_ABORTED,DSR_ERROR") != 0) {
                            dynstring_deInit(&usage);
                            SSDsrEnroll_Destroy(&enroll);
                            ret = 1;
                        } else if (CDispatcher_AddCallMsgListener(cdispatcher, enroll->config->svcName,
                            "DSR_GetPatterns",
                                                                  "rulename:STRING, pattern:STRING", usage->text,
                                                                      DSR_GetPatterns, enroll) != 0) {
                            dynstring_deInit(&usage);
                            SSDsrEnroll_Destroy(&enroll);
                            ret = 1;
                        } else if (dynstring_reset(usage) != 0) {
                            dynstring_deInit(&usage);
                            SSDsrEnroll_Destroy(&enroll);
                            ret = 1;
                        } else if (dynstring_append(usage, "delpat_error:[%s]",
                            "DSR_TIMEOUT,DSR_OK,DSR_RECOG_INIT_TIMEOUT,DSR_RECOG_MAX_TIMEOUT,DSR_RECOG_REJECT,DSR_RECO"
                            "G_TOO_SHORT,DSR_ALREADY_ENROLLED,DSR_RULE_MATCH,DSR_VE_NOT_ENOUGH,DSR_VE_PATTERN_SIMILAR,"
                            "DSR_ABORTED,DSR_ERROR") != 0) {
                            dynstring_deInit(&usage);
                            SSDsrEnroll_Destroy(&enroll);
                            ret = 1;
                        } else if (CDispatcher_AddCallMsgListener(cdispatcher, enroll->config->svcName,
                            "DSR_DeletePatterns",
                                                                  "rulename:STRING, pattern_nr:INT", usage->text,
                                                                      DSR_DeletePatterns, enroll) != 0) {
                            dynstring_deInit(&usage);
                            SSDsrEnroll_Destroy(&enroll);
                            ret = 1;
                        } else if (dynstring_reset(usage) != 0) {
                            dynstring_deInit(&usage);
                            SSDsrEnroll_Destroy(&enroll);
                            ret = 1;
                        } else if (dynstring_append(usage, "have_list_of_patterns:LIST(1) OF INT, check_error:[%s]",
                            "DSR_TIMEOUT,DSR_OK,DSR_RECOG_INIT_TIMEOUT,DSR_RECOG_MAX_TIMEOUT,DSR_RECOG_REJECT,DSR_RECO"
                            "G_TOO_SHORT,DSR_ALREADY_ENROLLED,DSR_RULE_MATCH,DSR_VE_NOT_ENOUGH,DSR_VE_PATTERN_SIMILAR,"
                            "DSR_ABORTED,DSR_ERROR") != 0) {
                            dynstring_deInit(&usage);
                            SSDsrEnroll_Destroy(&enroll);
                            ret = 1;
                        } else if (CDispatcher_AddCallMsgListener(cdispatcher, enroll->config->svcName,
                            "DSR_CheckConsistency",
                                                                  "rulename:STRING, list_of_patterns:LIST(1) OF INT, "
                                                                      "check_prompts:[true, false]", usage->text,
                                                                      DSR_CheckConsistency, enroll) != 0) {
                            dynstring_deInit(&usage);
                            SSDsrEnroll_Destroy(&enroll);
                            ret = 1;
                        } else if (dynstring_reset(usage) != 0) {
                            dynstring_deInit(&usage);
                            SSDsrEnroll_Destroy(&enroll);
                            ret = 1;
                        } else if (dynstring_append(usage, "startenroll_error:[%s]",
                            "DSR_TIMEOUT,DSR_OK,DSR_RECOG_INIT_TIMEOUT,DSR_RECOG_MAX_TIMEOUT,DSR_RECOG_REJECT,DSR_RECO"
                            "G_TOO_SHORT,DSR_ALREADY_ENROLLED,DSR_RULE_MATCH,DSR_VE_NOT_ENOUGH,DSR_VE_PATTERN_SIMILAR,"
                            "DSR_ABORTED,DSR_ERROR") != 0) {
                            dynstring_deInit(&usage);
                            SSDsrEnroll_Destroy(&enroll);
                            ret = 1;
                        } else if (CDispatcher_AddCallMsgListener(cdispatcher, enroll->config->svcName,
                            "DSR_StartEnroll",
                                                                  "rulename:STRING, pattern_nr:INT", usage->text,
                                                                      DSR_StartEnroll, enroll) != 0) {
                            dynstring_deInit(&usage);
                            SSDsrEnroll_Destroy(&enroll);
                            ret = 1;
                        } else if (dynstring_reset(usage) != 0) {
                            dynstring_deInit(&usage);
                            SSDsrEnroll_Destroy(&enroll);
                            ret = 1;
                        } else if (dynstring_append(usage, "te_error:[%s]",
                            "DSR_TIMEOUT,DSR_OK,DSR_RECOG_INIT_TIMEOUT,DSR_RECOG_MAX_TIMEOUT,DSR_RECOG_REJECT,DSR_RECO"
                            "G_TOO_SHORT,DSR_ALREADY_ENROLLED,DSR_RULE_MATCH,DSR_VE_NOT_ENOUGH,DSR_VE_PATTERN_SIMILAR,"
                            "DSR_ABORTED,DSR_ERROR") != 0) {
                            dynstring_deInit(&usage);
                            SSDsrEnroll_Destroy(&enroll);
                            ret = 1;
                        } else if (CDispatcher_AddCallMsgListener(cdispatcher, enroll->config->svcName,
                            "DSR_TextEnroll",
                                                                  "te_descript_ref:STRING", usage->text, DSR_TextEnroll,
                                                                      enroll) != 0) {
                            dynstring_deInit(&usage);
                            SSDsrEnroll_Destroy(&enroll);
                            ret = 1;
                        } else if (dynstring_reset(usage) != 0) {
                            dynstring_deInit(&usage);
                            SSDsrEnroll_Destroy(&enroll);
                            ret = 1;
                        } else if (dynstring_append(usage, "ve_error:[%s]",
                            "DSR_TIMEOUT,DSR_OK,DSR_RECOG_INIT_TIMEOUT,DSR_RECOG_MAX_TIMEOUT,DSR_RECOG_REJECT,DSR_RECO"
                            "G_TOO_SHORT,DSR_ALREADY_ENROLLED,DSR_RULE_MATCH,DSR_VE_NOT_ENOUGH,DSR_VE_PATTERN_SIMILAR,"
                            "DSR_ABORTED,DSR_ERROR") != 0) {
                            dynstring_deInit(&usage);
                            SSDsrEnroll_Destroy(&enroll);
                            ret = 1;
                        } else if (CDispatcher_AddCallMsgListener(cdispatcher, enroll->config->svcName,
                            "DSR_VoiceEnroll",
                                                                  "rules:STRING, init_timeout:INT, max_timeout:INT, "
                                                                      "fin_timeout:INT", usage->text, DSR_VoiceEnroll,
                                                                      enroll) != 0) {
                            dynstring_deInit(&usage);
                            SSDsrEnroll_Destroy(&enroll);
                            ret = 1;
                        } else if (CDispatcher_AddAbrtMsgListener(cdispatcher, enroll->config->svcName,
                            "DSR_VoiceEnroll",
                                                                  DSR_VoiceEnroll, enroll) != 0) {
                            dynstring_deInit(&usage);
                            SSDsrEnroll_Destroy(&enroll);
                            ret = 1;
                        } else if (dynstring_reset(usage) != 0) {
                            dynstring_deInit(&usage);
                            SSDsrEnroll_Destroy(&enroll);
                            ret = 1;
                        } else if (dynstring_append(usage,
                            "checkutt_error:[%s], err_pattern_id:INT, uttcount:INT, uttnumbers:LIST OF INT",
                            "DSR_TIMEOUT,DSR_OK,DSR_RECOG_INIT_TIMEOUT,DSR_RECOG_MAX_TIMEOUT,DSR_RECOG_REJECT,DSR_RECO"
                            "G_TOO_SHORT,DSR_ALREADY_ENROLLED,DSR_RULE_MATCH,DSR_VE_NOT_ENOUGH,DSR_VE_PATTERN_SIMILAR,"
                            "DSR_ABORTED,DSR_ERROR") != 0) {
                            dynstring_deInit(&usage);
                            SSDsrEnroll_Destroy(&enroll);
                            ret = 1;
                        } else if (CDispatcher_AddCallMsgListener(cdispatcher, enroll->config->svcName,
                            "DSR_CheckUtterances",
                                                                  "rulename:STRING", usage->text, DSR_CheckUtterances,
                                                                      enroll) != 0) {
                            dynstring_deInit(&usage);
                            SSDsrEnroll_Destroy(&enroll);
                            ret = 1;
                        } else if (dynstring_reset(usage) != 0) {
                            dynstring_deInit(&usage);
                            SSDsrEnroll_Destroy(&enroll);
                            ret = 1;
                        } else if (dynstring_append(usage, "getprompt_error:[%s]",
                            "DSR_TIMEOUT,DSR_OK,DSR_RECOG_INIT_TIMEOUT,DSR_RECOG_MAX_TIMEOUT,DSR_RECOG_REJECT,DSR_RECO"
                            "G_TOO_SHORT,DSR_ALREADY_ENROLLED,DSR_RULE_MATCH,DSR_VE_NOT_ENOUGH,DSR_VE_PATTERN_SIMILAR,"
                            "DSR_ABORTED,DSR_ERROR") != 0) {
                            dynstring_deInit(&usage);
                            SSDsrEnroll_Destroy(&enroll);
                            ret = 1;
                        } else if (CDispatcher_AddCallMsgListener(cdispatcher, enroll->config->svcName, "DSR_GetPrompt",
                                                                  "prompt:STRING", usage->text, DSR_GetPrompt,
                                                                      enroll) != 0) {
                            dynstring_deInit(&usage);
                            SSDsrEnroll_Destroy(&enroll);
                            ret = 1;
                        } else if (CDispatcher_AddAbrtMsgListener(cdispatcher, enroll->config->svcName, "DSR_GetPrompt",
                                                                  DSR_GetPrompt, enroll) != 0) {
                            dynstring_deInit(&usage);
                            SSDsrEnroll_Destroy(&enroll);
                            ret = 1;
                        } else if (dynstring_reset(usage) != 0) {
                            dynstring_deInit(&usage);
                            SSDsrEnroll_Destroy(&enroll);
                            ret = 1;
                        } else if (dynstring_append(usage, "getprgetstatus_error:[%s], busy:[true,false]",
                            "DSR_TIMEOUT,DSR_OK,DSR_RECOG_INIT_TIMEOUT,DSR_RECOG_MAX_TIMEOUT,DSR_RECOG_REJECT,DSR_RECO"
                            "G_TOO_SHORT,DSR_ALREADY_ENROLLED,DSR_RULE_MATCH,DSR_VE_NOT_ENOUGH,DSR_VE_PATTERN_SIMILAR,"
                            "DSR_ABORTED,DSR_ERROR") != 0) {
                            dynstring_deInit(&usage);
                            SSDsrEnroll_Destroy(&enroll);
                            ret = 1;
                        } else if (CDispatcher_AddCallMsgListener(cdispatcher, enroll->config->svcName,
                            "DSR_GetPromptGetStatus",
                                                                  "", usage->text, DSR_GetPromptGetStatus,
                                                                      enroll) != 0) {
                            dynstring_deInit(&usage);
                            SSDsrEnroll_Destroy(&enroll);
                            ret = 1;
                        } else if (dynstring_reset(usage) != 0) {
                            dynstring_deInit(&usage);
                            SSDsrEnroll_Destroy(&enroll);
                            ret = 1;
                        } else if (dynstring_append(usage, "getprwait_error:[%s]",
                            "DSR_TIMEOUT,DSR_OK,DSR_RECOG_INIT_TIMEOUT,DSR_RECOG_MAX_TIMEOUT,DSR_RECOG_REJECT,DSR_RECO"
                            "G_TOO_SHORT,DSR_ALREADY_ENROLLED,DSR_RULE_MATCH,DSR_VE_NOT_ENOUGH,DSR_VE_PATTERN_SIMILAR,"
                            "DSR_ABORTED,DSR_ERROR") != 0) {
                            dynstring_deInit(&usage);
                            SSDsrEnroll_Destroy(&enroll);
                            ret = 1;
                        } else if (CDispatcher_AddCallMsgListener(cdispatcher, enroll->config->svcName,
                            "DSR_GetPromptWait",
                                                                  "", usage->text, DSR_GetPromptWait, enroll) != 0) {
                            dynstring_deInit(&usage);
                            SSDsrEnroll_Destroy(&enroll);
                            ret = 1;
                        } else if (CDispatcher_AddAbrtMsgListener(cdispatcher, enroll->config->svcName,
                            "DSR_GetPromptWait",
                                                                  DSR_GetPromptWait, enroll) != 0) {
                            dynstring_deInit(&usage);
                            SSDsrEnroll_Destroy(&enroll);
                            ret = 1;
                        } else if (dynstring_reset(usage) != 0) {
                            dynstring_deInit(&usage);
                            SSDsrEnroll_Destroy(&enroll);
                            ret = 1;
                        } else if (dynstring_append(usage, "delprompt_error:[%s]",
                            "DSR_TIMEOUT,DSR_OK,DSR_RECOG_INIT_TIMEOUT,DSR_RECOG_MAX_TIMEOUT,DSR_RECOG_REJECT,DSR_RECO"
                            "G_TOO_SHORT,DSR_ALREADY_ENROLLED,DSR_RULE_MATCH,DSR_VE_NOT_ENOUGH,DSR_VE_PATTERN_SIMILAR,"
                            "DSR_ABORTED,DSR_ERROR") != 0) {
                            dynstring_deInit(&usage);
                            SSDsrEnroll_Destroy(&enroll);
                            ret = 1;
                        } else if (CDispatcher_AddCallMsgListener(cdispatcher, enroll->config->svcName,
                            "DSR_DeletePrompt",
                                                                  "prompt:STRING", usage->text, DSR_DeletePrompt,
                                                                      enroll) != 0) {
                            dynstring_deInit(&usage);
                            SSDsrEnroll_Destroy(&enroll);
                            ret = 1;
                        } else if (dynstring_reset(usage) != 0) {
                            dynstring_deInit(&usage);
                            SSDsrEnroll_Destroy(&enroll);
                            ret = 1;
                        } else if (dynstring_append(usage, "endenroll_error:[%s], err_pattern_id:INT",
                            "DSR_TIMEOUT,DSR_OK,DSR_RECOG_INIT_TIMEOUT,DSR_RECOG_MAX_TIMEOUT,DSR_RECOG_REJECT,DSR_RECO"
                            "G_TOO_SHORT,DSR_ALREADY_ENROLLED,DSR_RULE_MATCH,DSR_VE_NOT_ENOUGH,DSR_VE_PATTERN_SIMILAR,"
                            "DSR_ABORTED,DSR_ERROR") != 0) {
                            dynstring_deInit(&usage);
                            SSDsrEnroll_Destroy(&enroll);
                            ret = 1;
                        } else if (CDispatcher_AddCallMsgListener(cdispatcher, enroll->config->svcName, "DSR_EndEnroll",
                                                                  "", usage->text, DSR_EndEnroll, enroll) != 0) {
                            dynstring_deInit(&usage);
                            SSDsrEnroll_Destroy(&enroll);
                            ret = 1;
                        } else if (dynstring_reset(usage) != 0) {
                            dynstring_deInit(&usage);
                            SSDsrEnroll_Destroy(&enroll);
                            ret = 1;
                        } else if (dynstring_append(usage, "abort_error:[%s]",
                            "DSR_TIMEOUT,DSR_OK,DSR_RECOG_INIT_TIMEOUT,DSR_RECOG_MAX_TIMEOUT,DSR_RECOG_REJECT,DSR_RECO"
                            "G_TOO_SHORT,DSR_ALREADY_ENROLLED,DSR_RULE_MATCH,DSR_VE_NOT_ENOUGH,DSR_VE_PATTERN_SIMILAR,"
                            "DSR_ABORTED,DSR_ERROR") != 0) {
                            dynstring_deInit(&usage);
                            SSDsrEnroll_Destroy(&enroll);
                            ret = 1;
                        } else if (CDispatcher_AddCallMsgListener(cdispatcher, enroll->config->svcName,
                            "DSR_AbortEnroll",
                                                                  "", usage->text, DSR_AbortEnroll, enroll) != 0) {
                            dynstring_deInit(&usage);
                            SSDsrEnroll_Destroy(&enroll);
                            ret = 1;
                        } else if (dynstring_reset(usage) != 0) {
                            dynstring_deInit(&usage);
                            SSDsrEnroll_Destroy(&enroll);
                            ret = 1;
                        } else if (dynstring_append(usage,
                            "pho_tag_list:LIST(1) OF STRING, pho_consistency:[true, false], getteppho_error:[%s]",
                            "DSR_TIMEOUT,DSR_OK,DSR_RECOG_INIT_TIMEOUT,DSR_RECOG_MAX_TIMEOUT,DSR_RECOG_REJECT,DSR_RECO"
                            "G_TOO_SHORT,DSR_ALREADY_ENROLLED,DSR_RULE_MATCH,DSR_VE_NOT_ENOUGH,DSR_VE_PATTERN_SIMILAR,"
                            "DSR_ABORTED,DSR_ERROR") != 0) {
                            dynstring_deInit(&usage);
                            SSDsrEnroll_Destroy(&enroll);
                            ret = 1;
                        } else if (CDispatcher_AddCallMsgListener(cdispatcher, enroll->config->svcName,
                            "DSR_GetTEPPhonetic",
                                                                  "ortho_list:LIST(1) OF STRING, rulename:STRING",
                                                                      usage->text, DSR_GetTEPPhonetic, enroll) != 0) {
                            dynstring_deInit(&usage);
                            SSDsrEnroll_Destroy(&enroll);
                            ret = 1;
                        } else if (dynstring_deInit(&usage) != 0) {
                            SSDsrEnroll_Destroy(&enroll);
                            ret = 1;
                        } else {
                            *out = enroll;
                            ret = 0;
                        }
                    }
                }
            }
        }
    }
end:
    return ret;
}
