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

extern char s_08138bcc[], s_08138bfc[], s_08138c28[], s_08138c50[], s_08138c80[], s_08138c90[], s_081364d4[];
extern char s_08138cc8[], s_08136bb4[], s_08136bc0[], s_08136c40[], s_08138cfc[], s_08138d14[], s_08136344[];
extern char s_08138d1c[], s_08138d4c[], s_08138d90[], s_08138dc0[], s_08138dec[], s_08138e2c[], s_08138e50[];
extern char s_08138e9c[], s_08138ea4[], s_08138ec8[], s_08138f20[], s_08138f24[], s_08138f7c[], s_08138fc8[];
extern char s_0813901c[], s_08139074[], s_081390c4[], s_08139114[], s_08139164[], s_0813917c[], s_081391a8[];
extern char s_081391b4[], s_081391d4[], s_0813921c[], s_08139268[], s_08139278[], s_081392c0[], s_08139308[];
extern char s_08139354[], s_0813939c[], s_081393e4[], s_08139430[], s_0813946c[], s_081394a0[], s_081394a4[];
extern char s_081394e4[], s_081394ec[], s_08139534[], s_081364dc[], s_08139574[], s_081395bc[], s_081395fc[];
extern char s_08139644[], s_08139698[], s_081396d0[], s_08139704[], s_0813973c[], s_08139784[], s_08139788[];
extern char s_081397a4[], s_081397b0[], s_081397f0[];

#define SEND_ERROR(e, m) CDispatcher_SendError2Router((e)->cdispatcher, m)

#define SET_ERROR(e, p, m, s) \
    do { \
        if (SSDsr_SetErrorMsg((e)->dsr, p, m) != 1) \
            SEND_ERROR(e, s); \
    } while (0)
#define SET_DSR_ERROR(e, s) SET_ERROR(e, s_08136344, DSR_GetErrorText(SSDsr_GetF12((e)->dsr)), s)
#define SET_TEF_ERROR(e, p) SET_ERROR(e, p, StarRecTEF_GetErrorMessage(tef), s_08138bfc)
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
        if (DSR_SetParam(SSDsr_GetF12(enroll->dsr), 527, s_08138d14) != 0) \
            SET_DSR_ERROR(enroll, s); \
    } while (0)
#define FREE_IGNORE() \
    do { \
        if (ignore != 0) \
            internStarRec_PAL_free(ignore); \
        if (DSR_SetParam(SSDsr_GetF12(enroll->dsr), 530, s_08139784) != 0) \
            SET_DSR_ERROR(enroll, s_08138bfc); \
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
    result = s_081364d4;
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
        SET_ERROR(enroll, s_08138cc8, 0, s_08138bfc);
        return s_081364dc;
    }
    dir = SSDsrEnroll_GetRuleDir(enroll->enrollRule);
    if (dir != 0) {
        if (SS_GetCatFilePath(enroll->cdispatcher, s_08136bb4, s_08136bc0, dir, file, &path) == 0) {
            if (SS_GetMemoPath(enroll->cdispatcher, s_08136bb4, file, &path) == 0) {
                SET_ERROR(enroll, s_08136c40, file, s_08138bfc);
                SS_FreePath(path);
                return s_081364dc;
            }
        }
    } else {
        SET_ERROR(enroll, s_08138cfc, 0, s_08138bfc);
        SS_FreePath(path);
        return s_081364dc;
    }
    if (DSR_SetParam(SSDsr_GetF12(enroll->dsr), 527, s_08138d14) != 0) {
        SET_DSR_ERROR(enroll, s_08138bfc);
        SS_FreePath(path);
        return s_081364dc;
    }
    if (StarRec_IoFileCRCInit(&io, path, 1, 2) != 0) {
        SET_ERROR(enroll, s_08138d1c, path, s_08138d4c);
        SS_FreePath(path);
        return s_081364dc;
    }
    state = StarRecTEF_OpenUniversal(&tef, io, 0, 0, 0, 0);
    if (state != 0) {
        if (StarRec_IoFileClose(&io) != 0)
            SEND_ERROR(enroll, s_08138d90);
        if (state == 1) {
            SS_FreePath(path);
            return s_081364d4;
        }
        SET_ERROR(enroll, s_08138dc0, path, s_08138dec);
        SS_FreePath(path);
        return s_081364dc;
    }
    SS_FreePath(path);
    if (language == 0 && territory == 0) {
        if (StarRecTEF_GetHeaderInformation(tef, &version, &language, &territory, &sep) != 0) {
            SET_TEF_ERROR(enroll, s_08138e2c);
            failed = 1;
        } else if (language != 0) {
            if (dynstring_init(&key) != 0) {
                SEND_ERROR(enroll, s_08138e50);
                failed = 1;
            } else if (dynstring_append(key, s_08138e9c, s_08138ea4, language) != 0) {
                SEND_ERROR(enroll, s_08138ec8);
                failed = 1;
            } else {
                if (territory != 0 && dynstring_append(key, s_08138f20, territory) != 0) {
                    SEND_ERROR(enroll, s_08138f24);
                    failed = 1;
                }
                if (failed == 0) {
                    int err = ConfigMgr_GetValueString(enroll->f4, enroll->config->svcName, key->text, &value, &len);
                    switch (err) {
                    case 0:
                        if (value != 0) {
                            ignore = internStarRec_PAL_malloc(len + 1);
                            if (ignore == 0) {
                                SEND_ERROR(enroll, s_08138f7c);
                                failed = 1;
                            } else if (StarRec_PAL_strncpy(ignore, value, len) == 0) {
                                SEND_ERROR(enroll, s_08138fc8);
                                failed = 1;
                            } else {
                                ignore[len] = 0;
                            }
                        }
                        break;
                    case 9:
                        break;
                    default:
                        SEND_ERROR(enroll, s_0813901c);
                        failed = 1;
                        break;
                    }
                }
            }
            if (key != 0) {
                if (dynstring_deInit(&key) != 0)
                    SEND_ERROR(enroll, s_08139074);
            }
        }
        if (failed == 1) {
            CLOSE_TEF(s_081390c4, s_08139114);
            if (ignore != 0)
                internStarRec_PAL_free(ignore);
            return s_081364dc;
        }
    }
    while (state != 1) {
        state = StarRecTEF_GetTEF33Data(tef, &number, &text, &dataCnt, &data, &phonCnt, &phon);
        if (state != 0) {
            if (state == 1)
                break;
            SET_TEF_ERROR(enroll, s_08139164);
            CLOSE_TEF(s_0813917c, s_08138d90);
            RESET_CODE(s_08138bfc);
            FREE_IGNORE();
            return s_081364dc;
        }
        if (dataCnt == 0 && phonCnt == 0) {
            ortho = 0;
            orthoLen = -1;
            state = StarRecTEF_GetTEFExtraData(tef, s_081391a8, &ortho, &orthoLen);
            if (state != 0 && state != 12) {
                SET_TEF_ERROR(enroll, s_081391b4);
                CLOSE_TEF(s_081391d4, s_0813921c);
                RESET_CODE(s_08138bfc);
                FREE_IGNORE();
                return s_081364dc;
            }
        }
        i = 0;
        running = 1;
        if (phonCnt != 0) {
            if (pseudo != 1) {
                if (DSR_SetParam(SSDsr_GetF12(enroll->dsr), 527, s_08139268) != 0) {
                    SET_DSR_ERROR(enroll, s_08138bfc);
                    CLOSE_TEF(s_0813917c, s_08138d90);
                    RESET_CODE(s_08138bfc);
                    FREE_IGNORE();
                    return s_081364dc;
                }
                g2p = 0;
                pseudo = 1;
            }
        } else if (dataCnt != 0) {
            if (pseudo != 0 || g2p != 0) {
                if (DSR_SetParam(SSDsr_GetF12(enroll->dsr), 527, s_08138d14) != 0) {
                    SET_DSR_ERROR(enroll, s_08138bfc);
                    CLOSE_TEF(s_0813917c, s_08138d90);
                    RESET_CODE(s_08138bfc);
                    FREE_IGNORE();
                    return s_081364dc;
                }
                pseudo = 0;
                g2p = 0;
            }
        } else if (orthoLen > 0) {
            if (g2p != 1) {
                if (DSR_SetParam(SSDsr_GetF12(enroll->dsr), 527, s_081391a8) != 0) {
                    SET_DSR_ERROR(enroll, s_08139278);
                    CLOSE_TEF(s_081392c0, s_08139308);
                    RESET_CODE(s_08138bfc);
                    FREE_IGNORE();
                    return s_081364dc;
                }
                if (ignore != 0) {
                    if (DSR_SetParam(SSDsr_GetF12(enroll->dsr), 530, ignore) != 0) {
                        SET_DSR_ERROR(enroll, s_08139354);
                        CLOSE_TEF(s_0813939c, s_081393e4);
                        RESET_CODE(s_08138bfc);
                        FREE_IGNORE();
                        return s_081364dc;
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
                        SEND_ERROR(enroll, s_08139430);
                    } else if (StarRecTEF_GetState(tef, &line, &column) != 0) {
                        SEND_ERROR(enroll, s_081394a4);
                    } else if (dynstring_append(msg, s_0813946c,
                                                DSR_GetErrorText(SSDsr_GetF12(enroll->dsr)), column, number) != 0) {
                        SEND_ERROR(enroll, s_081394a4);
                    } else {
                        if (text != 0 && dynstring_append(msg, s_081394a0, text) != 0)
                            SEND_ERROR(enroll, s_081394a4);
                        if (phon[i] != 0 && dynstring_append(msg, s_081394e4, phon[i]) != 0)
                            SEND_ERROR(enroll, s_081394a4);
                    }
                    ok = 1;
                    if (SSDsrEnroll_EvaluateTEError(enroll, status, msg->text, (int *)&ok) != 1) {
                        SEND_ERROR(enroll, s_081394ec);
                        CLOSE_TEF(s_0813917c, s_08138d90);
                        FREE_MSG(s_08139534);
                        RESET_CODE(s_08138bfc);
                        FREE_IGNORE();
                        return s_081364dc;
                    }
                    FREE_MSG(s_08139534);
                    if (ok == 0)
                        result = s_081364dc;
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
                        SEND_ERROR(enroll, s_08139430);
                    } else if (StarRecTEF_GetState(tef, &line, &column) != 0) {
                        SEND_ERROR(enroll, s_081394a4);
                    } else if (dynstring_append(msg, s_0813946c,
                                                DSR_GetErrorText(SSDsr_GetF12(enroll->dsr)), column, number) != 0) {
                        SEND_ERROR(enroll, s_081394a4);
                    } else {
                        if (text != 0 && dynstring_append(msg, s_081394a0, text) != 0)
                            SEND_ERROR(enroll, s_081394a4);
                        if (data[i] != 0 && dynstring_append(msg, s_081394e4, data[i]) != 0)
                            SEND_ERROR(enroll, s_081394a4);
                    }
                    ok = 1;
                    if (SSDsrEnroll_EvaluateTEError(enroll, status, msg->text, (int *)&ok) != 1) {
                        SEND_ERROR(enroll, s_081394ec);
                        SET_DSR_ERROR(enroll, s_08138bfc);
                        CLOSE_TEF(s_0813917c, s_08138d90);
                        FREE_MSG(s_08139534);
                        RESET_CODE(s_08138bfc);
                        FREE_IGNORE();
                        return s_081364dc;
                    }
                    if (ok == 0)
                        result = s_081364dc;
                    FREE_MSG(s_08139534);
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
                        SEND_ERROR(enroll, s_08139574);
                    } else if (StarRecTEF_GetState(tef, &line, &column) != 0) {
                        SEND_ERROR(enroll, s_081395fc);
                    } else if (dynstring_append(msg, s_081395bc,
                                                DSR_GetErrorText(SSDsr_GetF12(enroll->dsr)), column, number) != 0) {
                        SEND_ERROR(enroll, s_081395fc);
                    } else {
                        if (text != 0 && dynstring_append(msg, s_081394a0, text) != 0)
                            SEND_ERROR(enroll, s_081394a4);
                    }
                    ok = 1;
                    if (SSDsrEnroll_EvaluateTEError(enroll, status, msg->text, (int *)&ok) != 1) {
                        SEND_ERROR(enroll, s_08139644);
                        SET_DSR_ERROR(enroll, s_08139698);
                        CLOSE_TEF(s_081396d0, s_08139704);
                        FREE_MSG(s_0813973c);
                        RESET_CODE(s_08139698);
                        FREE_IGNORE();
                        return s_081364dc;
                    }
                    if (ok == 0)
                        result = s_081364dc;
                    FREE_MSG(s_0813973c);
                }
                running = 0;
            } else {
                status = DsrF_AddPattern(SSDsr_GetF12(enroll->dsr), number, text, 0);
                if (status != 0) {
                    line = 0;
                    column = 0;
                    if (dynstring_init(&msg) != 0) {
                        SEND_ERROR(enroll, s_08139430);
                    } else if (StarRecTEF_GetState(tef, &line, &column) != 0) {
                        SEND_ERROR(enroll, s_081394a4);
                    } else if (dynstring_append(msg, s_0813946c,
                                                DSR_GetErrorText(SSDsr_GetF12(enroll->dsr)), column, number) != 0) {
                        SEND_ERROR(enroll, s_081394a4);
                    } else {
                        if (text != 0 && dynstring_append(msg, s_081394a0, text) != 0)
                            SEND_ERROR(enroll, s_081394a4);
                    }
                    ok = 1;
                    if (SSDsrEnroll_EvaluateTEError(enroll, status, msg->text, (int *)&ok) != 1) {
                        SEND_ERROR(enroll, s_081394ec);
                        SET_DSR_ERROR(enroll, s_08138bfc);
                        CLOSE_TEF(s_0813917c, s_08138d90);
                        FREE_MSG(s_08139534);
                        RESET_CODE(s_08138bfc);
                        FREE_IGNORE();
                        return s_081364dc;
                    }
                    if (ok == 0)
                        result = s_081364dc;
                    FREE_MSG(s_08139534);
                }
                running = 0;
            }
        }
    }
    RESET_CODE(s_08138bfc);
    FREE_IGNORE();
    CLOSE_TEF(s_0813917c, s_08138d90);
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
        SEND_ERROR(enroll, s_08138bcc);
        return 1;
    }
    if (SSDsr_SetErrorMsg(enroll->dsr, 0, 0) != 1)
        SEND_ERROR(enroll, s_08138bfc);
    if (msg->type != 1) {
        SEND_ERROR(enroll, s_08138c28);
        return 1;
    }
    if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
        SEND_ERROR(enroll, s_08138c50);
        return 1;
    }
    if (GCFStruct_GetString(msg, s_08138c80, &file) != 0) {
        GCFStruct_FreeGCFStruct(resp);
        SEND_ERROR(enroll, s_08138c90);
        return 1;
    }
    result = te_Enroll(enroll, file);
    if (result == 0) {
        GCFStruct_FreeGCFStruct(resp);
        SEND_ERROR(enroll, s_08139788);
        return 1;
    }
    if (GCFStruct_AppendIdentFV(resp, s_081397a4, result) != 0) {
        GCFStruct_FreeGCFStruct(resp);
        SEND_ERROR(enroll, s_081397b0);
        return 1;
    }
    if (CDispatcher_SendGCFStruct2Router(enroll->cdispatcher, resp) != 0) {
        GCFStruct_FreeGCFStruct(resp);
        SEND_ERROR(enroll, s_081397f0);
        return 1;
    }
    return 0;
}
