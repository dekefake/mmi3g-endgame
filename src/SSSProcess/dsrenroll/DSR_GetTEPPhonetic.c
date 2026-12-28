/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "enroll.h"

struct DynString {
    char *text;
};

int dynstring_init(struct DynString **s);
int dynstring_deInit(struct DynString **s);
int dynstring_append(struct DynString *s, const char *fmt, ...);
int dynstring_reset(struct DynString *s);
int GCFStruct_AppendStringListFV(void *fv, const char *value);
int StarRec_PAL_strlen(const char *s);
char *StarRec_PAL_strchr(const char *s, int c);
char *StarRec_PAL_strcpy(char *dst, const char *src);
int DsrF_GetTEPhonetic(void *handle, const char *text, const char *rulename, char *phon,
                       int *inconsistent) __asm__("FUN_080b1df8");
int SSDsrEnroll_EvaluateTEError(struct SSDsrEnroll *enroll, int status, const char *text,
                                int *ok) __asm__("FUN_080659d4");
int SSDsr_GetStringList(void *dsr, struct GCFStruct *msg, const char *name, const char ***list) __asm__("FUN_080e6844");
void SSDsr_FreeList(const char ***list) __asm__("FUN_080e6804");
int DSR_GetTEPPhonetic(void *data, struct GCFStruct *msg) __asm__("FUN_0806ac7c");

#define SEND_ERROR(e, m) CDispatcher_SendError2Router((e)->cdispatcher, m)
#define SET_ERROR(e, p, m)                                                                                             \
    do {                                                                                                               \
        if (SSDsr_SetErrorMsg((e)->dsr, p, m) != 1)                                                                    \
            SEND_ERROR(e, "DSR_GetTEPPhonetic: SSDsr_SetErrorMsg() failed"); \
    } while (0)

static inline const char *SSDsrEnroll_GetTEPPhonetic(struct SSDsrEnroll *enroll, const char *rulename,
                                                     const char **list, const char *ttsInfo,
                                                     int *consistent, void *tags)
{
    char phon[1039] = "\0";
    unsigned int len;
    const char *result = "DSR_OK";
    struct DynString *elem = 0;
    struct DynString *text = 0;
    unsigned int i = 0;
    int status;
    int inconsistent = 0;
    int stop = 0;
    int ok = 0;

    if (enroll->cdispatcher == 0) {
        result = "DSR_ERROR";
    } else if (enroll->dsr == 0) {
        SEND_ERROR(enroll, "DSR_GetTEPPhonetic: SSDsrEnroll_GetTEPPhonetic(), invalid parameter ssEnroll->recognizer !");
        result = "DSR_ERROR";
    } else if (rulename == 0) {
        SEND_ERROR(enroll, "DSR_GetTEPPhonetic: SSDsrEnroll_GetTEPPhonetic(), invalid parameter pRulename !");
        result = "DSR_ERROR";
    } else if (list == 0) {
        SEND_ERROR(enroll, "DSR_GetTEPPhonetic: SSDsrEnroll_GetTEPPhonetic(), invalid parameter ppOrthographyArray !");
        result = "DSR_ERROR";
    } else if (*list == 0 || list[i] == 0) {
        SEND_ERROR(enroll, "DSR_GetTEPPhonetic: SSDsrEnroll_GetTEPPhonetic(), invalid parameter *ppOrthographyArray !");
        result = "DSR_ERROR";
    } else if (ttsInfo == 0) {
        SEND_ERROR(enroll, "DSR_GetTEPPhonetic: SSDsrEnroll_GetTEPPhonetic(), invalid parameter ttsInfo!");
        result = "DSR_ERROR";
    } else if (consistent == 0) {
        SEND_ERROR(enroll, "DSR_GetTEPPhonetic: SSDsrEnroll_GetTEPPhonetic(), invalid parameter pPhoConsistency !");
        result = "DSR_ERROR";
    } else if (tags == 0 || list[i] == 0) {
        SEND_ERROR(enroll, "DSR_GetTEPPhonetic: SSDsrEnroll_GetTEPPhonetic(), invalid parameter pPhoTagListFV !");
        result = "DSR_ERROR";
    } else if (dynstring_init(&elem) != 0) {
        SET_ERROR(enroll, "Error: dynstring_init() failed !", 0);
        SEND_ERROR(enroll, "DSR_GetTEPPhonetic: SSDsrEnroll_GetTEPPhonetic(), dynstring_init() failed !");
        result = "DSR_ERROR";
    } else {
        *consistent = 1;
        while (list[i] != 0 && !stop) {
            phon[0] = 0;
            if (i < 10) {
                len = StarRec_PAL_strlen(list[i]);
                if (len > 1022 || len == 0) {
                    CDispatcher_SendInfo2Router(enroll->cdispatcher, "DSR_GetTEPPhonetic: SSDsrEnroll_GetTEPPhonetic(), invalid orthography length !");
                    *consistent = 0;
                } else {
                    status = DsrF_GetTEPhonetic(SSDsr_GetF12(enroll->dsr), list[i], rulename, phon, &inconsistent);
                    if (status != 0) {
                        if (dynstring_init(&text) != 0) {
                            SEND_ERROR(enroll, "DSR_GetTEPPhonetic: DsrF_GetTEPhonetic(), dynstring_init() failed");
                        } else if (dynstring_append(text, "DSR_GetTEPPhonetic: DsrF_GetTEPhonetic(), %s parameter ( ",
                                       DSR_GetErrorText(SSDsr_GetF12(enroll->dsr))) != 0) {
                            SEND_ERROR(enroll, "DSR_GetTEPPhonetic: DsrF_GetTEPhonetic(), dynstring_append() failed");
                        } else {
                            if (list[i] != 0 && dynstring_append(text, "%s ", list[i]) != 0)
                                SEND_ERROR(enroll, "DSR_GetTEPPhonetic: DsrF_GetTEPhonetic(), dynstring_append() failed");
                            if (rulename != 0 && dynstring_append(text, "%s ", rulename) != 0)
                                SEND_ERROR(enroll, "DSR_GetTEPPhonetic: DsrF_GetTEPhonetic(), dynstring_append() failed");
                            if (dynstring_append(text, "%s )", phon) != 0)
                                SEND_ERROR(enroll, "DSR_GetTEPPhonetic: DsrF_GetTEPhonetic(), dynstring_append() failed");
                        }
                        ok = 1;
                        if (SSDsrEnroll_EvaluateTEError(enroll, status, text->text, &ok) != 1) {
                            SEND_ERROR(enroll, "DSR_GetTEPPhonetic: DsrF_GetTEPhonetic(), SSDsrEnroll_EvaluateTEError() failed");
                            SET_ERROR(enroll, "DSR ", DSR_GetErrorText(SSDsr_GetF12(enroll->dsr)));
                            if (text != 0) {
                                if (dynstring_deInit(&text) != 0)
                                    SEND_ERROR(enroll, "DSR_GetTEPPhonetic: DsrF_GetTEPhonetic(), dynstring_deinit() failed");
                            }
                            result = "DSR_ERROR";
                            *consistent = 0;
                            stop = 1;
                        } else {
                            if (ok == 0) {
                                result = "DSR_ERROR";
                                *consistent = 0;
                            }
                            if (text != 0) {
                                if (dynstring_deInit(&text) != 0)
                                    SEND_ERROR(enroll, "DSR_GetTEPPhonetic: DsrF_GetTEPhonetic(), dynstring_deinit() failed");
                            }
                        }
                    }
                }
                if (StarRec_PAL_strchr(phon, '"') != 0 && !stop) {
                    char escaped[1039] = "";
                    unsigned int j = 0;
                    int k = 0;
                    char c;

                    do {
                        c = phon[k];
                        if (j > 1037) {
                            if (c != 0)
                                stop = 1;
                            c = 0;
                        } else if (c == '"') {
                            if (j <= 1036) {
                                escaped[j] = '\\';
                                j++;
                            } else {
                                c = 0;
                                stop = 1;
                            }
                        }
                        escaped[j] = c;
                        j++;
                        k++;
                    } while (c != 0);
                    if (!stop) {
                        StarRec_PAL_strcpy(phon, escaped);
                    } else {
                        SET_ERROR(enroll, "Error: unable to escape symbols in phonetic string", 0);
                        SEND_ERROR(enroll,
                            "DSR_GetTEPPhonetic: SSDsrEnroll_GetTEPPhonetic(), Error: unable to escape symbols in "
                            "phonetic string");
                        result = "DSR_ERROR";
                        stop = 1;
                        *consistent = 0;
                    }
                }
                if (stop != 1) {
                    if (inconsistent == 0 && *consistent == 1)
                        *consistent = 0;
                    if (dynstring_append(elem, "<phoneme alphabet=\"x-StarRec-sampa\" ph=\"%s\"%s> %s </phoneme>", phon,
                        ttsInfo, list[i]) != 0) {
                        SET_ERROR(enroll, "Error: Can not create phonetic tag element !", 0);
                        SEND_ERROR(enroll,
                            "DSR_GetTEPPhonetic: SSDsrEnroll_GetTEPPhonetic(), can not create phonetic tag element !");
                        result = "DSR_ERROR";
                        *consistent = 0;
                        stop = 1;
                    } else if (GCFStruct_AppendStringListFV(tags, elem->text) != 0) {
                        SET_ERROR(enroll, "Error: Can not add phonetic tag element to feature value string list !", 0);
                        SEND_ERROR(enroll,
                            "DSR_GetTEPPhonetic: SSDsrEnroll_GetTEPPhonetic(), can not add phonetic tag element to "
                            "feature value string list !");
                        stop = 1;
                        *consistent = 0;
                        result = "DSR_ERROR";
                    } else if (dynstring_reset(elem) != 0) {
                        SET_ERROR(enroll, "Error: Can not reset the phonetic tag element !", 0);
                        SEND_ERROR(enroll,
                            "DSR_GetTEPPhonetic: SSDsrEnroll_GetTEPPhonetic(), can not reset the phonetic tag element "
                            "!");
                        *consistent = 0;
                        result = "DSR_ERROR";
                        stop = 1;
                    } else {
                        i++;
                    }
                }
            } else {
                SET_ERROR(enroll, "Error: Number of orthography elements in the list > 10.", 0);
                SEND_ERROR(enroll,
                    "DSR_GetTEPPhonetic: SSDsrEnroll_GetTEPPhonetic(), number of orthography elements in the list > 10 "
                    "!");
                result = "DSR_ERROR";
                *consistent = 0;
                stop = 1;
            }
        }
        if (dynstring_deInit(&elem) != 0)
            SEND_ERROR(enroll, "DSR_GetTEPPhonetic: SSDsrEnroll_GetTEPPhonetic(), dynstring_deInit() failed !");
    }
    return result;
}

int DSR_GetTEPPhonetic(void *data, struct GCFStruct *msg)
{
    struct SSDsrEnroll *enroll = 0;
    struct GCFStruct *resp = 0;
    void *tags = 0;
    const char *rulename = 0;
    const char **list = 0;
    int consistent = 0;
    int ret = 0;
    const char *result;

    if (data == 0) {
        ret = 1;
        goto out;
    }
    enroll = data;
    if (enroll->cdispatcher == 0) {
        ret = 1;
    } else if (msg == 0) {
        SEND_ERROR(enroll, "DSR_GetTEPPhonetic: Passed parameter msg invalid");
        ret = 1;
    } else if (SSDsr_SetErrorMsg(enroll->dsr, 0, 0) != 1) {
        SEND_ERROR(enroll, "DSR_GetTEPPhonetic: SSDsr_SetErrorMsg() failed");
        ret = 1;
    } else if (msg->type != 1) {
        SEND_ERROR(enroll, "DSR_GetTEPPhonetic: Invalid message type");
        ret = 1;
    } else if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
        SEND_ERROR(enroll, "DSR_GetTEPPhonetic: Can not create response header");
        ret = 1;
    } else if (GCFStruct_GetString(msg, "rulename", &rulename) != 0) {
        SEND_ERROR(enroll, "DSR_GetTEPPhonetic: Unable to get parameter rulename");
        ret = 1;
    } else if (GCFStruct_InitListFV(&tags, "pho_tag_list") != 0) {
        SEND_ERROR(enroll, "DSR_GetTEPPhonetic: Can not create response message parameter pho_tag_list");
        ret = 1;
    } else if (SSDsr_GetStringList(enroll->dsr, msg, "ortho_list", &list) != 0) {
        SEND_ERROR(enroll, "DSR_GetTEPPhonetic: Can not get parameter ortho_list");
        ret = 1;
    } else {
        if ((result = SSDsrEnroll_GetTEPPhonetic(enroll, rulename, list, enroll->f124, &consistent, tags)) == 0) {
            SEND_ERROR(enroll, "DSR_GetTEPPhonetic: SSDsrEnroll_GetTEPPhonetic() failed");
            ret = 1;
        } else {
            if (GCFStruct_AppendFV(resp, tags) != 0)
                SEND_ERROR(enroll,
                    "DSR_GetTEPPhonetic: Can not append phonetic tag list string list to response message");
            if (consistent != 1) {
                if (GCFStruct_AppendIdentFV(resp, "pho_consistency", "false") != 0)
                    SEND_ERROR(enroll, "DSR_GetTEPPhonetic: Can not create response message parameter getteppho_error");
            } else {
                if (GCFStruct_AppendIdentFV(resp, "pho_consistency", "true") != 0)
                    SEND_ERROR(enroll, "DSR_GetTEPPhonetic: Can not create response message parameter getteppho_error");
            }
            if (GCFStruct_AppendIdentFV(resp, "getteppho_error", result) != 0)
                SEND_ERROR(enroll, "DSR_GetTEPPhonetic: Can not create response message parameter getteppho_error");
            if (CDispatcher_SendGCFStruct2Router(enroll->cdispatcher, resp) != 0) {
                SEND_ERROR(enroll, "DSR_GetTEPPhonetic: Can not send response message");
                ret = 1;
            } else {
                resp = 0;
                tags = 0;
            }
        }
        if (list != 0)
            SSDsr_FreeList(&list);
    }
    if (tags) {
        GCFStruct_FreeFV(tags);
        tags = 0;
    }
    if (resp != 0)
        GCFStruct_FreeGCFStruct(resp);
out:
    return ret;
}
