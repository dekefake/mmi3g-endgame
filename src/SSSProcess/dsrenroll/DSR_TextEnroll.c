/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "enroll.h"

struct DynString {
    char *text;
};

int dynstring_init(struct DynString **s);
int dynstring_deInit(struct DynString **s);
int dynstring_append(struct DynString *s, const char *fmt, ...);
void *internStarRec_PAL_malloc(unsigned int size);
char *StarRec_PAL_strncpy(char *dst, const char *src, unsigned int n);
int ConfigMgr_GetValueString(void *mgr, const char *section, const char *key, const char **value, unsigned int *len);
int StarRec_IoFileCRCInit(void **file, const char *path, int mode, int crc);
int StarRec_IoFileClose(void **file);
int StarRecTEF_OpenUniversal(void **tef, void *file, int a, int b, int c, int d);
int StarRecTEF_Close(void *tef);
const char *StarRecTEF_GetErrorMessage(void *tef);
int StarRecTEF_GetHeaderInformation(void *tef, int *version, const char **language, const char **territory, char *sep);
int StarRecTEF_GetTEF33Data(void *tef, int *number, const unsigned char **text, unsigned int *dataCnt,
                            const char ***data, unsigned int *phonCnt, const char ***phon);
int StarRecTEF_GetTEFExtraData(void *tef, const char *key, const char **value, int *len);
int StarRecTEF_GetState(void *tef, int *line, int *column);
int DSR_SetParam(void *handle, int id, ...) __asm__("FUN_080aa180");
int DsrF_AddPattern(void *handle, int number, const unsigned char *text, const char *phon) __asm__("FUN_080afb14");
int SSDsrEnroll_EvaluateTEError(struct SSDsrEnroll *enroll, int status, const char *text, int *ok)
    __asm__("FUN_080659d4");
const char *SSDsrEnroll_GetRuleDir(const char *rule) __asm__("FUN_08065504");
int SS_GetCatFilePath(void *cdispatcher, const char *key, const char *catKey, const char *dir, const char *number,
                      char **path) __asm__("FUN_0806d3c0");
int SS_GetMemoPath(void *cdispatcher, const char *key, const char *number, char **path) __asm__("FUN_0806d624");
void SS_FreePath(char *path) __asm__("FUN_0806d7a0");
int DSR_TextEnroll(void *data, struct GCFStruct *msg) __asm__("FUN_08067f50");

#define SEND_ERROR(e, m) CDispatcher_SendError2Router((e)->cdispatcher, m)

#define SET_ERROR(e, p, m, s) \
    do { \
        if (SSDsr_SetErrorMsg((e)->dsr, p, m) != 1) \
            SEND_ERROR(e, s); \
    } while (0)
#define SET_DSR_ERROR(e, s) SET_ERROR(e, "DSR ", DSR_GetErrorText(SSDsr_GetF12((e)->dsr)), s)
#define SET_TEF_ERROR(e, p) SET_ERROR(e, p, StarRecTEF_GetErrorMessage(tef), \
    "DSR_TextEnroll: SSDsr_SetErrorMsg() failed")
#define CLOSE_TEF(t, f) \
    do { \
        state = StarRecTEF_Close(tef); \
        if (state != 0) \
            SEND_ERROR(enroll, t); \
        if (StarRec_IoFileClose(&io) != 0) \
            SEND_ERROR(enroll, f); \
    } while (0)
#define FREE_MSG(s) \
    do { \
        if (msg != 0) { \
            if (dynstring_deInit(&msg) != 0) \
                SEND_ERROR(enroll, s); \
        } \
    } while (0)
#define RESET_CODE(s) \
    do { \
        if (DSR_SetParam(SSDsr_GetF12(enroll->dsr), 527, "SAMPA") != 0) \
            SET_DSR_ERROR(enroll, s); \
    } while (0)
#define FREE_IGNORE() \
    do { \
        if (ignore != 0) \
            internStarRec_PAL_free(ignore); \
        if (DSR_SetParam(SSDsr_GetF12(enroll->dsr), 530, "") != 0) \
            SET_DSR_ERROR(enroll, "DSR_TextEnroll: SSDsr_SetErrorMsg() failed"); \
    } while (0)

static inline const char *te_Enroll(struct SSDsrEnroll *enroll, const char *file)
{
    char sep;
    char *path;
    void *io;
    void *tef;
    int version;
    const char *language;
    const char *territory;
    struct DynString *key;
    int len;
    const char *value;
    const char **data;
    unsigned int phonCnt;
    const char **phon;
    int number;
    const unsigned char *text;
    unsigned int dataCnt;
    const char *ortho;
    int orthoLen;
    struct DynString *msg;
    int line;
    int column;
    unsigned long ok;
    unsigned int i;
    char *ignore;
    const char *result;
    int running;
    int pseudo;
    int g2p;
    int failed;
    int state;
    int status;
    const char *dir;

    number = 0;
    dataCnt = 0;
    phonCnt = 0;
    line = 0;
    column = 0;
    len = 0;
    orthoLen = 0;
    text = 0;
    path = 0;
    value = 0;
    ignore = 0;
    result = "DSR_OK";
    ortho = 0;
    sep = 0;
    key = 0;
    msg = 0;
    io = 0;
    tef = 0;
    data = 0;
    phon = 0;
    version = 0;
    language = 0;
    territory = 0;
    ok = 0;
    pseudo = 0;
    g2p = 0;
    failed = 0;
    if (file == 0) {
        SET_ERROR(enroll, "Error: Passed file name or internal path invalid", 0,
            "DSR_TextEnroll: SSDsr_SetErrorMsg() failed");
        return "DSR_ERROR";
    }
    dir = SSDsrEnroll_GetRuleDir(enroll->enrollRule);
    if (dir != 0) {
        if (SS_GetCatFilePath(enroll->cdispatcher, "te_dirname", "te_cat_dirnames", dir, file, &path) == 0) {
            if (SS_GetMemoPath(enroll->cdispatcher, "te_dirname", file, &path) == 0) {
                SET_ERROR(enroll, "Error: Can't open file ", file, "DSR_TextEnroll: SSDsr_SetErrorMsg() failed");
                SS_FreePath(path);
                return "DSR_ERROR";
            }
        }
    } else {
        SET_ERROR(enroll, "Error: No TE rulename", 0, "DSR_TextEnroll: SSDsr_SetErrorMsg() failed");
        SS_FreePath(path);
        return "DSR_ERROR";
    }
    if (DSR_SetParam(SSDsr_GetF12(enroll->dsr), 527, "SAMPA") != 0) {
        SET_DSR_ERROR(enroll, "DSR_TextEnroll: SSDsr_SetErrorMsg() failed");
        SS_FreePath(path);
        return "DSR_ERROR";
    }
    if (StarRec_IoFileCRCInit(&io, path, 1, 2) != 0) {
        SET_ERROR(enroll, "Error: StarRec_IoFileCRCInit() Can't open file ", path,
            "DSR_TextEnroll: StarRec_IoFileCRCInit() SSDsr_SetErrorMsg() failed");
        SS_FreePath(path);
        return "DSR_ERROR";
    }
    state = StarRecTEF_OpenUniversal(&tef, io, 0, 0, 0, 0);
    if (state != 0) {
        if (StarRec_IoFileClose(&io) != 0)
            SEND_ERROR(enroll, "DSR_TextEnroll: StarRec_IoFileClose() failed");
        if (state == 1) {
            SS_FreePath(path);
            return "DSR_OK";
        }
        SET_ERROR(enroll, "Error: StarRecTEF_Open() Can't open file ", path,
            "DSR_TextEnroll: StarRecTEF_Open() SSDsr_SetErrorMsg() failed");
        SS_FreePath(path);
        return "DSR_ERROR";
    }
    SS_FreePath(path);
    if (language == 0 && territory == 0) {
        if (StarRecTEF_GetHeaderInformation(tef, &version, &language, &territory, &sep) != 0) {
            SET_TEF_ERROR(enroll, "StarRecTEF_GetHeaderInformation: ");
            failed = 1;
        } else if (language != 0) {
            if (dynstring_init(&key) != 0) {
                SEND_ERROR(enroll, "DSR_TextEnroll: StarRecTEF_GetHeaderInformation(), dynstring_init() failed");
                failed = 1;
            } else if (dynstring_append(key, "%s_%s", "Recognizer_LocaleTEFCharsToIgnore", language) != 0) {
                SEND_ERROR(enroll,
                    "DSR_TextEnroll: StarRecTEF_GetHeaderInformation(), dynstring_append() language failed");
                failed = 1;
            } else {
                if (territory != 0 && dynstring_append(key, "_%s", territory) != 0) {
                    SEND_ERROR(enroll,
                        "DSR_TextEnroll: StarRecTEF_GetHeaderInformation(), dynstring_append() territory failed");
                    failed = 1;
                }
                if (failed == 0) {
                    int err = ConfigMgr_GetValueString(enroll->f4, enroll->config->svcName, key->text, &value, &len);
                    switch (err) {
                    case 0:
                        if (value != 0) {
                            ignore = internStarRec_PAL_malloc(len + 1);
                            if (ignore == 0) {
                                SEND_ERROR(enroll,
                                    "DSR_TextEnroll: StarRecTEF_GetHeaderInformation(), can not allocate memory");
                                failed = 1;
                            } else if (StarRec_PAL_strncpy(ignore, value, len) == 0) {
                                SEND_ERROR(enroll,
                                    "DSR_TextEnroll: StarRecTEF_GetHeaderInformation(), StarRec_PAL_strncpy() failed.");
                                failed = 1;
                            } else {
                                ignore[len] = 0;
                            }
                        }
                        break;
                    case 9:
                        break;
                    default:
                        SEND_ERROR(enroll,
                            "DSR_TextEnroll: StarRecTEF_GetHeaderInformation(), ConfigMgr_GetValueString() failed");
                        failed = 1;
                        break;
                    }
                }
            }
            if (key != 0) {
                if (dynstring_deInit(&key) != 0)
                    SEND_ERROR(enroll, "DSR_TextEnroll: StarRecTEF_GetHeaderInformation(), dynstring_deInit() failed");
            }
        }
        if (failed == 1) {
            CLOSE_TEF("DSR_TextEnroll: StarRecTEF_GetHeaderInformation(), StarRecTEF_Close() failed",
                "DSR_TextEnroll: StarRecTEF_GetHeaderInformation(), StarRec_IoFileClose() failed");
            if (ignore != 0)
                internStarRec_PAL_free(ignore);
            return "DSR_ERROR";
        }
    }
    while (state != 1) {
        state = StarRecTEF_GetTEF33Data(tef, &number, &text, &dataCnt, &data, &phonCnt, &phon);
        if (state != 0) {
            if (state == 1)
                break;
            SET_TEF_ERROR(enroll, "StarRecTEF_GetTEFData: ");
            CLOSE_TEF("DSR_TextEnroll: StarRecTEF_Close() failed", "DSR_TextEnroll: StarRec_IoFileClose() failed");
            RESET_CODE("DSR_TextEnroll: SSDsr_SetErrorMsg() failed");
            FREE_IGNORE();
            return "DSR_ERROR";
        }
        if (dataCnt == 0 && phonCnt == 0) {
            ortho = 0;
            orthoLen = -1;
            state = StarRecTEF_GetTEFExtraData(tef, "Ortho4G2P", &ortho, &orthoLen);
            if (state != 0 && state != 12) {
                SET_TEF_ERROR(enroll, "StarRecTEF_GetTEFExtraData: ");
                CLOSE_TEF("DSR_TextEnroll: StarRecTEF_Close() StarRecTEF_GetTEFExtraData() failed",
                    "DSR_TextEnroll: StarRec_IoFileClose() StarRecTEF_GetTEFExtraData() failed");
                RESET_CODE("DSR_TextEnroll: SSDsr_SetErrorMsg() failed");
                FREE_IGNORE();
                return "DSR_ERROR";
            }
        }
        i = 0;
        running = 1;
        if (phonCnt != 0) {
            if (pseudo != 1) {
                if (DSR_SetParam(SSDsr_GetF12(enroll->dsr), 527, "UTF8PseudoSAMPA") != 0) {
                    SET_DSR_ERROR(enroll, "DSR_TextEnroll: SSDsr_SetErrorMsg() failed");
                    CLOSE_TEF("DSR_TextEnroll: StarRecTEF_Close() failed",
                        "DSR_TextEnroll: StarRec_IoFileClose() failed");
                    RESET_CODE("DSR_TextEnroll: SSDsr_SetErrorMsg() failed");
                    FREE_IGNORE();
                    return "DSR_ERROR";
                }
                g2p = 0;
                pseudo = 1;
            }
        } else if (dataCnt != 0) {
            if (pseudo != 0 || g2p != 0) {
                if (DSR_SetParam(SSDsr_GetF12(enroll->dsr), 527, "SAMPA") != 0) {
                    SET_DSR_ERROR(enroll, "DSR_TextEnroll: SSDsr_SetErrorMsg() failed");
                    CLOSE_TEF("DSR_TextEnroll: StarRecTEF_Close() failed",
                        "DSR_TextEnroll: StarRec_IoFileClose() failed");
                    RESET_CODE("DSR_TextEnroll: SSDsr_SetErrorMsg() failed");
                    FREE_IGNORE();
                    return "DSR_ERROR";
                }
                pseudo = 0;
                g2p = 0;
            }
        } else if (orthoLen > 0) {
            if (g2p != 1) {
                if (DSR_SetParam(SSDsr_GetF12(enroll->dsr), 527, "Ortho4G2P") != 0) {
                    SET_DSR_ERROR(enroll, "DSR_TextEnroll: SSDsr_SetErrorMsg() DSR_PHO_TRANS_CODE_ORTHO4G2P failed");
                    CLOSE_TEF("DSR_TextEnroll: StarRecTEF_Close() DSR_PHO_TRANS_CODE_ORTHO4G2P failed",
                        "DSR_TextEnroll: StarRec_IoFileClose() DSR_PHO_TRANS_CODE_ORTHO4G2P failed");
                    RESET_CODE("DSR_TextEnroll: SSDsr_SetErrorMsg() failed");
                    FREE_IGNORE();
                    return "DSR_ERROR";
                }
                if (ignore != 0) {
                    if (DSR_SetParam(SSDsr_GetF12(enroll->dsr), 530, ignore) != 0) {
                        SET_DSR_ERROR(enroll, "DSR_TextEnroll: SSDsr_SetErrorMsg() DSRP_ORTHO4G2PIGNORESTRINGS failed");
                        CLOSE_TEF("DSR_TextEnroll: StarRecTEF_Close() DSRP_ORTHO4G2PIGNORESTRINGS failed",
                            "DSR_TextEnroll: StarRec_IoFileClose() DSRP_ORTHO4G2PIGNORESTRINGS failed");
                        RESET_CODE("DSR_TextEnroll: SSDsr_SetErrorMsg() failed");
                        FREE_IGNORE();
                        return "DSR_ERROR";
                    }
                }
                g2p = 1;
                pseudo = 0;
            }
        }
        while (running == 1) {
            if (phonCnt != 0) {
                status = DsrF_AddPattern(SSDsr_GetF12(enroll->dsr), number, text, phon[i]);
                if (status != 0) {
                    line = 0;
                    column = 0;
                    if (dynstring_init(&msg) != 0) {
                        SEND_ERROR(enroll, "DSR_TextEnroll: DsrF_AddPattern(), dynstring_init() failed");
                    } else if (StarRecTEF_GetState(tef, &line, &column) != 0) {
                        SEND_ERROR(enroll, "DSR_TextEnroll: DsrF_AddPattern(), dynstring_append() failed");
                    } else if (dynstring_append(msg, "DSR_TextEnroll: DsrF_AddPattern(), %s. Line %d: %d ",
                                                DSR_GetErrorText(SSDsr_GetF12(enroll->dsr)), column, number) != 0) {
                        SEND_ERROR(enroll, "DSR_TextEnroll: DsrF_AddPattern(), dynstring_append() failed");
                    } else {
                        if (text != 0 && dynstring_append(msg, "%s ", text) != 0)
                            SEND_ERROR(enroll, "DSR_TextEnroll: DsrF_AddPattern(), dynstring_append() failed");
                        if (phon[i] != 0 && dynstring_append(msg, "%s )", phon[i]) != 0)
                            SEND_ERROR(enroll, "DSR_TextEnroll: DsrF_AddPattern(), dynstring_append() failed");
                    }
                    ok = 1;
                    if (SSDsrEnroll_EvaluateTEError(enroll, status, msg->text, (int *)&ok) != 1) {
                        SEND_ERROR(enroll, "DSR_TextEnroll: DsrF_AddPattern(), SSDsrEnroll_EvaluateTEError() failed");
                        CLOSE_TEF("DSR_TextEnroll: StarRecTEF_Close() failed",
                            "DSR_TextEnroll: StarRec_IoFileClose() failed");
                        FREE_MSG("DSR_TextEnroll: DsrF_AddPattern(), dynstring_deinit() failed");
                        RESET_CODE("DSR_TextEnroll: SSDsr_SetErrorMsg() failed");
                        FREE_IGNORE();
                        return "DSR_ERROR";
                    }
                    FREE_MSG("DSR_TextEnroll: DsrF_AddPattern(), dynstring_deinit() failed");
                    if (ok == 0)
                        result = "DSR_ERROR";
                }
                i++;
                if (i == phonCnt)
                    running = 0;
            } else if (dataCnt != 0) {
                status = DsrF_AddPattern(SSDsr_GetF12(enroll->dsr), number, text, data[i]);
                if (status != 0) {
                    line = 0;
                    column = 0;
                    if (dynstring_init(&msg) != 0) {
                        SEND_ERROR(enroll, "DSR_TextEnroll: DsrF_AddPattern(), dynstring_init() failed");
                    } else if (StarRecTEF_GetState(tef, &line, &column) != 0) {
                        SEND_ERROR(enroll, "DSR_TextEnroll: DsrF_AddPattern(), dynstring_append() failed");
                    } else if (dynstring_append(msg, "DSR_TextEnroll: DsrF_AddPattern(), %s. Line %d: %d ",
                                                DSR_GetErrorText(SSDsr_GetF12(enroll->dsr)), column, number) != 0) {
                        SEND_ERROR(enroll, "DSR_TextEnroll: DsrF_AddPattern(), dynstring_append() failed");
                    } else {
                        if (text != 0 && dynstring_append(msg, "%s ", text) != 0)
                            SEND_ERROR(enroll, "DSR_TextEnroll: DsrF_AddPattern(), dynstring_append() failed");
                        if (data[i] != 0 && dynstring_append(msg, "%s )", data[i]) != 0)
                            SEND_ERROR(enroll, "DSR_TextEnroll: DsrF_AddPattern(), dynstring_append() failed");
                    }
                    ok = 1;
                    if (SSDsrEnroll_EvaluateTEError(enroll, status, msg->text, (int *)&ok) != 1) {
                        SEND_ERROR(enroll, "DSR_TextEnroll: DsrF_AddPattern(), SSDsrEnroll_EvaluateTEError() failed");
                        SET_DSR_ERROR(enroll, "DSR_TextEnroll: SSDsr_SetErrorMsg() failed");
                        CLOSE_TEF("DSR_TextEnroll: StarRecTEF_Close() failed",
                            "DSR_TextEnroll: StarRec_IoFileClose() failed");
                        FREE_MSG("DSR_TextEnroll: DsrF_AddPattern(), dynstring_deinit() failed");
                        RESET_CODE("DSR_TextEnroll: SSDsr_SetErrorMsg() failed");
                        FREE_IGNORE();
                        return "DSR_ERROR";
                    }
                    if (ok == 0)
                        result = "DSR_ERROR";
                    FREE_MSG("DSR_TextEnroll: DsrF_AddPattern(), dynstring_deinit() failed");
                }
                i++;
                if (i == dataCnt)
                    running = 0;
            } else if (orthoLen > 0) {
                status = DsrF_AddPattern(SSDsr_GetF12(enroll->dsr), number, text, ortho);
                if (status != 0) {
                    line = 0;
                    column = 0;
                    if (dynstring_init(&msg) != 0) {
                        SEND_ERROR(enroll, "DSR_TextEnroll: DsrF_AddPattern(), dynstring_init() ortho4G2P failed");
                    } else if (StarRecTEF_GetState(tef, &line, &column) != 0) {
                        SEND_ERROR(enroll, "DSR_TextEnroll: DsrF_AddPattern(), dynstring_append() ortho4G2P failed");
                    } else if (dynstring_append(msg, "DSR_TextEnroll: DsrF_AddPattern() ortho4G2P, %s. Line %d: %d ",
                                                DSR_GetErrorText(SSDsr_GetF12(enroll->dsr)), column, number) != 0) {
                        SEND_ERROR(enroll, "DSR_TextEnroll: DsrF_AddPattern(), dynstring_append() ortho4G2P failed");
                    } else {
                        if (text != 0 && dynstring_append(msg, "%s ", text) != 0)
                            SEND_ERROR(enroll, "DSR_TextEnroll: DsrF_AddPattern(), dynstring_append() failed");
                    }
                    ok = 1;
                    if (SSDsrEnroll_EvaluateTEError(enroll, status, msg->text, (int *)&ok) != 1) {
                        SEND_ERROR(enroll,
                            "DSR_TextEnroll: DsrF_AddPattern(), SSDsrEnroll_EvaluateTEError() ortho4G2P failed");
                        SET_DSR_ERROR(enroll, "DSR_TextEnroll: SSDsr_SetErrorMsg() ortho4G2P failed");
                        CLOSE_TEF("DSR_TextEnroll: StarRecTEF_Close() ortho4G2P failed",
                            "DSR_TextEnroll: StarRec_IoFileClose() ortho4G2P failed");
                        FREE_MSG("DSR_TextEnroll: DsrF_AddPattern(), dynstring_deinit() ortho4G2P failed");
                        RESET_CODE("DSR_TextEnroll: SSDsr_SetErrorMsg() ortho4G2P failed");
                        FREE_IGNORE();
                        return "DSR_ERROR";
                    }
                    if (ok == 0)
                        result = "DSR_ERROR";
                    FREE_MSG("DSR_TextEnroll: DsrF_AddPattern(), dynstring_deinit() ortho4G2P failed");
                }
                running = 0;
            } else {
                status = DsrF_AddPattern(SSDsr_GetF12(enroll->dsr), number, text, 0);
                if (status != 0) {
                    line = 0;
                    column = 0;
                    if (dynstring_init(&msg) != 0) {
                        SEND_ERROR(enroll, "DSR_TextEnroll: DsrF_AddPattern(), dynstring_init() failed");
                    } else if (StarRecTEF_GetState(tef, &line, &column) != 0) {
                        SEND_ERROR(enroll, "DSR_TextEnroll: DsrF_AddPattern(), dynstring_append() failed");
                    } else if (dynstring_append(msg, "DSR_TextEnroll: DsrF_AddPattern(), %s. Line %d: %d ",
                                                DSR_GetErrorText(SSDsr_GetF12(enroll->dsr)), column, number) != 0) {
                        SEND_ERROR(enroll, "DSR_TextEnroll: DsrF_AddPattern(), dynstring_append() failed");
                    } else {
                        if (text != 0 && dynstring_append(msg, "%s ", text) != 0)
                            SEND_ERROR(enroll, "DSR_TextEnroll: DsrF_AddPattern(), dynstring_append() failed");
                    }
                    ok = 1;
                    if (SSDsrEnroll_EvaluateTEError(enroll, status, msg->text, (int *)&ok) != 1) {
                        SEND_ERROR(enroll, "DSR_TextEnroll: DsrF_AddPattern(), SSDsrEnroll_EvaluateTEError() failed");
                        SET_DSR_ERROR(enroll, "DSR_TextEnroll: SSDsr_SetErrorMsg() failed");
                        CLOSE_TEF("DSR_TextEnroll: StarRecTEF_Close() failed",
                            "DSR_TextEnroll: StarRec_IoFileClose() failed");
                        FREE_MSG("DSR_TextEnroll: DsrF_AddPattern(), dynstring_deinit() failed");
                        RESET_CODE("DSR_TextEnroll: SSDsr_SetErrorMsg() failed");
                        FREE_IGNORE();
                        return "DSR_ERROR";
                    }
                    if (ok == 0)
                        result = "DSR_ERROR";
                    FREE_MSG("DSR_TextEnroll: DsrF_AddPattern(), dynstring_deinit() failed");
                }
                running = 0;
            }
        }
    }
    RESET_CODE("DSR_TextEnroll: SSDsr_SetErrorMsg() failed");
    FREE_IGNORE();
    CLOSE_TEF("DSR_TextEnroll: StarRecTEF_Close() failed", "DSR_TextEnroll: StarRec_IoFileClose() failed");
    return result;
}

int DSR_TextEnroll(void *data, struct GCFStruct *msg)
{
    struct SSDsrEnroll *enroll = 0;
    const char *file = 0;
    struct GCFStruct *resp = 0;
    const char *result = 0;

    if (data == 0)
        return 1;
    enroll = data;
    if (msg == 0) {
        SEND_ERROR(enroll, "DSR_TextEnroll: Passed parameter msg invalid");
        return 1;
    }
    if (SSDsr_SetErrorMsg(enroll->dsr, 0, 0) != 1)
        SEND_ERROR(enroll, "DSR_TextEnroll: SSDsr_SetErrorMsg() failed");
    if (msg->type != 1) {
        SEND_ERROR(enroll, "DSR_TextEnroll: Invalid message type");
        return 1;
    }
    if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
        SEND_ERROR(enroll, "DSR_TextEnroll: Can't create response header");
        return 1;
    }
    if (GCFStruct_GetString(msg, "te_descript_ref", &file) != 0) {
        GCFStruct_FreeGCFStruct(resp);
        SEND_ERROR(enroll, "DSR_TextEnroll: Unable to get parameter te_descript_ref");
        return 1;
    }
    result = te_Enroll(enroll, file);
    if (result == 0) {
        GCFStruct_FreeGCFStruct(resp);
        SEND_ERROR(enroll, "DSR_TextEnroll: Fatal Error");
        return 1;
    }
    if (GCFStruct_AppendIdentFV(resp, "te_error", result) != 0) {
        GCFStruct_FreeGCFStruct(resp);
        SEND_ERROR(enroll, "DSR_TextEnroll: Can't create response message error parameter");
        return 1;
    }
    if (CDispatcher_SendGCFStruct2Router(enroll->cdispatcher, resp) != 0) {
        GCFStruct_FreeGCFStruct(resp);
        SEND_ERROR(enroll, "DSR_TextEnroll: Can't send response message");
        return 1;
    }
    return 0;
}
