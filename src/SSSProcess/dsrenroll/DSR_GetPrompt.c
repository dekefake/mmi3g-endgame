/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "enroll.h"

int StarRec_IoFileClose(void **file);
int StarRec_IoMemClose(void **file);
int StarRec_IoMemInit(void **file, void *data, int size, int used, int f, int mode);
int StarRec_IoFileCRCInit(void **file, const char *path, int mode, int type);
int StarRec_PAL_SemaWait(void *sema);
int StarRec_PAL_remove(const char *path);
void *StarRec_PAL_memcpy(void *dst, const void *src, unsigned int size);
void *internStarRec_PAL_malloc(int size);
void *internStarRec_PAL_calloc(int count, int size);
int StarRec_PAL_strlen(const char *s);
char *StarRec_PAL_strcpy(char *dst, const char *src);
char *StarRec_PAL_strncpy(char *dst, const char *src, unsigned int len);
char *StarRec_PAL_strcat(char *dst, const char *src);
int itostr(int value, char **str);
const char *playerIsTep(const char *name) __asm__("FUN_080654d0");
int SS_GetCatFilePath(void *cdispatcher, const char *dirname, const char *cat_dirname, const char *cat,
                      const char *filename, char **path) __asm__("FUN_0806d3c0");
int SS_GetFilePath(void *cdispatcher, const char *dirname, const char *filename, char **path) __asm__("FUN_0806d624");
void SS_FreePath(char *path) __asm__("FUN_0806d7a0");
int SSVERulePatternList_SetIncompleteEncodedVEPrompt(void *list, const char *name, void **data) __asm__("FUN_08070994");
int StarRec_EncoderMgr_Prepare(void *mgr, const char *name, void *file, void *callback,
                               void *arg) __asm__("FUN_0809ed4c");
int StarRec_EncoderMgr_Encode(void *mgr, const char *name, void *src) __asm__("FUN_0809ed9c");
int StarRec_EncoderMgr_WriteHeader(void *mgr, const char *name) __asm__("FUN_0809ede4");
int StarRec_EncoderMgr_Abort(void *mgr, const char *name) __asm__("FUN_0809ee24");
int StarRec_EncoderMgr_Finish(void *mgr, const char *name) __asm__("FUN_0809ee64");
int DsrF_GetPrompt(void *handle, int *numSamples, short **samples) __asm__("FUN_080b018c");
void SSDsrEnroll_VEPromptEncodedCb(void *data, void *io, int reason) __asm__("FUN_0806d184");
int DSR_GetPrompt(void *data, struct GCFStruct *msg) __asm__("FUN_0806c51c");

static inline int GetBaseName(const char *name, char **base)
{
    int ret = 1;
    int len;
    int i;
    int n;
    int ext;

    if (name == 0)
        ret = 0;
    else if (base == 0)
        ret = 0;
    else if (*base != 0)
        ret = 0;
    else {
        len = StarRec_PAL_strlen(name);
        if (len == 0)
            ret = 0;
        else {
            i = len - 1;
            while (name[i] != '.' && i != 0)
                i--;
            ext = i == 0 ? 0 : len - i;
            n = len - ext;
            *base = internStarRec_PAL_malloc(n + 1);
            if (*base == 0)
                ret = 0;
            else if (StarRec_PAL_strncpy(*base, name, n) == 0) {
                ret = 0;
                if (*base != 0) {
                    internStarRec_PAL_free(*base);
                    *base = 0;
                }
            } else
                (*base)[n] = 0;
        }
    }
    return ret;
}

static inline int GetVEPromptFilename(struct SSDsrEnroll *enroll, char **filename)
{
    char *base = 0;
    char *num = 0;
    int len = 0;
    int ret = 1;

    if (enroll == 0)
        ret = 0;
    else if (enroll->patternname == 0)
        ret = 0;
    else if (enroll->f40 < 0)
        ret = 0;
    else if (filename == 0)
        ret = 0;
    else if (*filename != 0)
        ret = 0;
    else {
        if (GetBaseName(enroll->patternname, &base) != 1)
            ret = 0;
        else {
            len += StarRec_PAL_strlen(base);
            if (itostr(enroll->f40, &num) != 1)
                ret = 0;
            else {
                len += StarRec_PAL_strlen(num);
                len += StarRec_PAL_strlen(enroll->extension);
                *filename = internStarRec_PAL_malloc(len + 3);
                if (*filename == 0)
                    ret = 0;
                else if (StarRec_PAL_strcpy(*filename, base) == 0)
                    ret = 0;
                else if (StarRec_PAL_strcat(*filename, "_") == 0)
                    ret = 0;
                else if (StarRec_PAL_strcat(*filename, num) == 0)
                    ret = 0;
                else if (StarRec_PAL_strcat(*filename, ".") == 0)
                    ret = 0;
                else if (StarRec_PAL_strcat(*filename, enroll->extension) == 0)
                    ret = 0;
            }
        }
        if (base != 0) {
            internStarRec_PAL_free(base);
            base = 0;
        }
        if (num != 0) {
            internStarRec_PAL_free(num);
            num = 0;
        }
        if (ret == 0 && *filename != 0) {
            internStarRec_PAL_free(*filename);
            *filename = 0;
        }
    }
    return ret;
}

static inline int SSDsrEnroll_StartEncode(struct SSDsrEnroll *enroll, void *src, void *dest)
{
    int ret = 0;

    if (enroll->cdispatcher == 0)
        ret = 1;
    else if (enroll->source == 0) {
        CDispatcher_SendError2Router(enroll->cdispatcher,
            "DSR_GetPrompt: SSDsrEnroll_StartEncode(), invalid parameter ssEnroll->pEncoderMgr !");
        ret = 1;
    } else if (enroll->extension == 0) {
        CDispatcher_SendError2Router(enroll->cdispatcher,
            "DSR_GetPrompt: SSDsrEnroll_StartEncode(), invalid parameter ssEnroll->VEEncoder !");
        ret = 1;
    } else if (enroll->sema == 0) {
        CDispatcher_SendError2Router(enroll->cdispatcher,
            "DSR_GetPrompt: SSDsrEnroll_StartEncode(), invalid parameter ssEnroll->pAbortEncodingSema !");
        ret = 1;
    } else if (src == 0) {
        CDispatcher_SendError2Router(enroll->cdispatcher,
            "DSR_GetPrompt: SSDsrEnroll_StartEncode(), invalid parameter pSrcIoHandle !");
        ret = 1;
    } else if (dest == 0) {
        CDispatcher_SendError2Router(enroll->cdispatcher,
            "DSR_GetPrompt: SSDsrEnroll_StartEncode(), invalid parameter pDestIoHandle !");
        ret = 1;
    } else {
        if (StarRec_EncoderMgr_Prepare(enroll->source, enroll->extension, dest, SSDsrEnroll_VEPromptEncodedCb,
                                       enroll) != 0) {
            CDispatcher_SendError2Router(enroll->cdispatcher,
                "DSR_GetPrompt: SSDsrEnroll_StartEncode(), StarRec_EncoderMgr_Prepare() failed !");
            ret = 1;
        } else if (StarRec_EncoderMgr_WriteHeader(enroll->source, enroll->extension) != 0) {
            CDispatcher_SendError2Router(enroll->cdispatcher,
                "DSR_GetPrompt: SSDsrEnroll_StartEncode(), StarRec_EncoderMgr_WriteHeader() failed !");
            ret = 1;
        } else if (StarRec_EncoderMgr_Encode(enroll->source, enroll->extension, src) != 0) {
            CDispatcher_SendError2Router(enroll->cdispatcher,
                "DSR_GetPrompt: SSDsrEnroll_StartEncode(), StarRec_EncoderMgr_Encode() failed !");
            ret = 1;
        } else if (StarRec_EncoderMgr_Finish(enroll->source, enroll->extension) != 0) {
            CDispatcher_SendError2Router(enroll->cdispatcher,
                "DSR_GetPrompt: SSDsrEnroll_StartEncode(), StarRec_EncoderMgr_Finish() failed !");
            ret = 1;
        }
        if (ret != 0) {
            if (StarRec_EncoderMgr_Abort(enroll->source, enroll->extension) == 0)
                StarRec_PAL_SemaWait(enroll->sema);
        }
    }
    return ret;
}

static inline const char *GetPrompt(struct SSDsrEnroll *enroll, const char *prompt)
{
    void *io = 0;
    void *data = 0;
    void *file = 0;
    char *filename = 0;
    char *path = 0;
    const char *dest = 0;
    const char *rule = 0;
    const char *text = "DSR_OK";
    short *samples = 0;
    short *buf = 0;
    int numSamples = 0;
    char *base;
    int len;
    int i;
    int ext;
    int n;
    int res;

    if (enroll->cdispatcher == 0)
        text = "DSR_ERROR";
    else if (prompt == 0) {
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_GetPrompt: GetPrompt(), invalid parameter prompt !");
        text = "DSR_ERROR";
    } else if (enroll->patternList == 0) {
        CDispatcher_SendError2Router(enroll->cdispatcher,
            "DSR_GetPrompt: GetPrompt(), invalid parameter ssEnroll->verulepatternlistCompHandle !");
        text = "DSR_ERROR";
    } else if (enroll->source == 0) {
        CDispatcher_SendError2Router(enroll->cdispatcher,
            "DSR_GetPrompt: GetPrompt(), invalid parameter ssEnroll->pEncoderMgr !");
        text = "DSR_ERROR";
    } else if (enroll->extension == 0) {
        CDispatcher_SendError2Router(enroll->cdispatcher,
            "DSR_GetPrompt: GetPrompt(), invalid parameter ssEnroll->VEEncoder !");
        text = "DSR_ERROR";
    } else if (enroll->dsr == 0) {
        CDispatcher_SendError2Router(enroll->cdispatcher,
            "DSR_GetPrompt: GetPrompt(), invalid parameter ssEnroll->recognizer !");
        text = "DSR_ERROR";
    } else if (enroll->enrollRule == 0) {
        CDispatcher_SendError2Router(enroll->cdispatcher,
            "DSR_GetPrompt: GetPrompt(), invalid parameter ssEnroll->rulename !");
        text = "DSR_ERROR";
    } else if (enroll->sema == 0) {
        CDispatcher_SendError2Router(enroll->cdispatcher,
            "DSR_GetPrompt: GetPrompt(), invalid parameter ssEnroll->pAbortEncodingSema !");
        text = "DSR_ERROR";
    } else if (enroll->f40 < 0) {
        CDispatcher_SendError2Router(enroll->cdispatcher,
            "DSR_GetPrompt: GetPrompt(), invalid parameter ssEnroll->pattern_nr !");
        text = "DSR_ERROR";
    } else {
        if (StarRec_PAL_MutexWait(enroll->mutex) != 0)
            CDispatcher_SendError2Router(enroll->cdispatcher,
                "DSR_GetPrompt: GetPrompt(), WaitMutex() pLockEncodingMutex failed !");
        if (enroll->number >= 0) {
            CDispatcher_SendError2Router(enroll->cdispatcher,
                "DSR_GetPrompt: GetPrompt(), Encoding VE prompt is running yet !");
            text = "DSR_ERROR";
            if (SSDsr_SetErrorMsg(enroll->dsr, "Error: Encoding VE prompt is running yet", 0) != 1)
                CDispatcher_SendError2Router(enroll->cdispatcher,
                    "DSR_GetPrompt: GetPrompt(), SSDsr_SetErrorMsg() failed");
        } else if (StarRec_PAL_strcmp(prompt, "") == 0) {
            if (SSVERulePatternList_SetIncompleteEncodedVEPrompt(enroll->patternList, 0, 0) != 0) {
                CDispatcher_SendError2Router(enroll->cdispatcher,
                    "DSR_GetPrompt: GetPrompt(), SSVERulePatternList_SetIncompleteEncodedVEPrompt() StarRec_NULL "
                    "failed !");
                text = "DSR_ERROR";
                if (SSDsr_SetErrorMsg(enroll->dsr, "Error: Access to VE prompt is memory is locked", 0) != 1)
                    CDispatcher_SendError2Router(enroll->cdispatcher,
                        "DSR_GetPrompt: GetPrompt(), SSDsr_SetErrorMsg() failed");
            } else {
                rule = playerIsTep(enroll->enrollRule);
                if (rule == 0) {
                    CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_GetPrompt: GetPrompt(), No VE rule set !");
                    text = "DSR_ERROR";
                    if (SSDsr_SetErrorMsg(enroll->dsr, "Error: No VE rule set", 0) != 1)
                        CDispatcher_SendError2Router(enroll->cdispatcher,
                            "DSR_GetPrompt: GetPrompt(), SSDsr_SetErrorMsg() failed");
                } else if (GetVEPromptFilename(enroll, &filename) != 1) {
                    CDispatcher_SendError2Router(enroll->cdispatcher,
                        "DSR_GetPrompt: GetPrompt(), unable to get VE prompt filename !");
                    text = "DSR_ERROR";
                    if (SSDsr_SetErrorMsg(enroll->dsr, "Error: Unable to get VE prompt filename", 0) != 1)
                        CDispatcher_SendError2Router(enroll->cdispatcher,
                            "DSR_GetPrompt: GetPrompt(), SSDsr_SetErrorMsg() failed");
                } else {
                    if (SS_GetCatFilePath(enroll->cdispatcher, "ve_dirname", "ve_cat_dirnames", rule, filename,
                        &path) != 1) {
                        if (SS_GetFilePath(enroll->cdispatcher, "ve_dirname", filename, &path) != 1) {
                            if (path != 0) {
                                SS_FreePath(path);
                                path = 0;
                            }
                            CDispatcher_SendError2Router(enroll->cdispatcher,
                                "DSR_GetPrompt: GetPrompt(), Unable to get full VE filepath !");
                            text = "DSR_ERROR";
                            if (SSDsr_SetErrorMsg(enroll->dsr, "Error: Unable to get full VE filepath", 0) != 1)
                                CDispatcher_SendError2Router(enroll->cdispatcher,
                                    "DSR_GetPrompt: GetPrompt(), SSDsr_SetErrorMsg() failed");
                        }
                    }
                    dest = filename;
                }
            }
        } else {
            if (SS_GetFilePath(enroll->cdispatcher, "veprompt_dirname", prompt, &path) != 1) {
                CDispatcher_SendError2Router(enroll->cdispatcher,
                    "DSR_GetPrompt: GetPrompt(), Unable to get VE prompt path !");
                text = "DSR_ERROR";
                if (SSDsr_SetErrorMsg(enroll->dsr, "Error: Unable to get VE prompt path", 0) != 1)
                    CDispatcher_SendError2Router(enroll->cdispatcher,
                        "DSR_GetPrompt: GetPrompt(), SSDsr_SetErrorMsg() failed");
            } else
                dest = prompt;
        }
        if (enroll->number > 0)
            enroll->f92[2] = 0;
        if (StarRec_PAL_strcmp(text, "DSR_ERROR") != 0) {
            if (path == 0) {
                CDispatcher_SendError2Router(enroll->cdispatcher,
                    "DSR_GetPrompt: GetPrompt(), Passed file name or internal path invalid !");
                text = "DSR_ERROR";
                if (SSDsr_SetErrorMsg(enroll->dsr, "Error: Passed file name or internal path invalid", 0) != 1)
                    CDispatcher_SendError2Router(enroll->cdispatcher,
                        "DSR_GetPrompt: GetPrompt(), SSDsr_SetErrorMsg() failed");
            } else if (DsrF_GetPrompt(SSDsr_GetF12(enroll->dsr), &numSamples, &samples) != 0) {
                CDispatcher_SendError2Router(enroll->cdispatcher,
                    "DSR_GetPrompt: GetPrompt(), DsrF_GetPrompt() failed !");
                text = "DSR_ERROR";
                if (SSDsr_SetErrorMsg(enroll->dsr, "DSR ", DSR_GetErrorText(SSDsr_GetF12(enroll->dsr))) != 1)
                    CDispatcher_SendError2Router(enroll->cdispatcher,
                        "DSR_GetPrompt: GetPrompt(), SSDsr_SetErrorMsg() failed");
            } else if (numSamples <= 0) {
                CDispatcher_SendError2Router(enroll->cdispatcher,
                    "DSR_GetPrompt: GetPrompt(), Invalid number of samples of VE prompt PCM trainings data available "
                    "in the DSR !");
                text = "DSR_ERROR";
                if (SSDsr_SetErrorMsg(enroll->dsr,
                    "Error: Invalid number of samples of VE prompt PCM trainings data available in the DSR", 0) != 1)
                    CDispatcher_SendError2Router(enroll->cdispatcher,
                        "DSR_GetPrompt: GetPrompt(), SSDsr_SetErrorMsg() failed");
            } else if (samples == 0) {
                CDispatcher_SendError2Router(enroll->cdispatcher,
                    "DSR_GetPrompt: GetPrompt(), No VE prompt PCM trainings data available in the DSR !");
                text = "DSR_ERROR";
                if (SSDsr_SetErrorMsg(enroll->dsr, "Error: No VE prompt PCM trainings data available in the DSR",
                    0) != 1)
                    CDispatcher_SendError2Router(enroll->cdispatcher,
                        "DSR_GetPrompt: GetPrompt(), SSDsr_SetErrorMsg() failed");
            } else {
                buf = internStarRec_PAL_malloc(numSamples * 2);
                if (buf == 0) {
                    CDispatcher_SendError2Router(enroll->cdispatcher,
                        "DSR_GetPrompt: GetPrompt(), Can not allocate memory !");
                    text = "DSR_ERROR";
                    if (SSDsr_SetErrorMsg(enroll->dsr, "Error: Can not allocate memory", 0) != 1)
                        CDispatcher_SendError2Router(enroll->cdispatcher,
                            "DSR_GetPrompt: GetPrompt(), SSDsr_SetErrorMsg() failed");
                } else if (StarRec_PAL_memcpy(buf, samples, numSamples * 2) == 0) {
                    CDispatcher_SendError2Router(enroll->cdispatcher,
                        "DSR_GetPrompt: GetPrompt(), Copy DSR VE prompt data failed !");
                    text = "DSR_ERROR";
                    if (SSDsr_SetErrorMsg(enroll->dsr, "Error: Copy DSR VE prompt data failed", 0) != 1)
                        CDispatcher_SendError2Router(enroll->cdispatcher,
                            "DSR_GetPrompt: GetPrompt(), SSDsr_SetErrorMsg() failed");
                } else if (StarRec_IoMemInit(&data, buf, numSamples * 2, numSamples * 2, 0, 2) != 0) {
                    CDispatcher_SendError2Router(enroll->cdispatcher,
                        "DSR_GetPrompt: GetPrompt(), Initialization of the memory to encode failed !");
                    text = "DSR_ERROR";
                    if (SSDsr_SetErrorMsg(enroll->dsr, "Error: Initialization of the memory to encode failed", 0) != 1)
                        CDispatcher_SendError2Router(enroll->cdispatcher,
                            "DSR_GetPrompt: GetPrompt(), SSDsr_SetErrorMsg() failed");
                } else if (StarRec_IoMemInit(&io, buf, numSamples * 2, numSamples * 2, 0, 2) != 0) {
                    CDispatcher_SendError2Router(enroll->cdispatcher,
                        "DSR_GetPrompt: GetPrompt(), Initialization of the memory to encode failed !");
                    text = "DSR_ERROR";
                    if (SSDsr_SetErrorMsg(enroll->dsr, "Error: Initialization of the memory to encode failed", 0) != 1)
                        CDispatcher_SendError2Router(enroll->cdispatcher,
                            "DSR_GetPrompt: GetPrompt(), SSDsr_SetErrorMsg() failed");
                } else if (StarRec_IoFileCRCInit(&file, path, 3, 2) != 0) {
                    CDispatcher_SendError2Router(enroll->cdispatcher,
                        "DSR_GetPrompt: GetPrompt(), Open the file to encode to failed !");
                    text = "DSR_ERROR";
                    if (SSDsr_SetErrorMsg(enroll->dsr, "Error: Open the file to encode to failed", 0) != 1)
                        CDispatcher_SendError2Router(enroll->cdispatcher,
                            "DSR_GetPrompt: GetPrompt(), SSDsr_SetErrorMsg() failed");
                } else if (dest == 0) {
                    CDispatcher_SendError2Router(enroll->cdispatcher,
                        "DSR_GetPrompt: GetPrompt(), No filename found for VE prompt !");
                    text = "DSR_ERROR";
                    if (SSDsr_SetErrorMsg(enroll->dsr, "Error: No filename found for VE prompt", 0) != 1)
                        CDispatcher_SendError2Router(enroll->cdispatcher,
                            "DSR_GetPrompt: GetPrompt(), SSDsr_SetErrorMsg() failed");
                } else {
                    len = StarRec_PAL_strlen(dest);
                    i = len - 1;
                    while (dest[i] != '.' && i != 0)
                        i--;
                    ext = i == 0 ? 0 : len - i;
                    n = len - ext;
                    base = internStarRec_PAL_calloc(n + 1, 1);
                    if (base == 0) {
                        CDispatcher_SendError2Router(enroll->cdispatcher,
                            "DSR_GetPrompt: GetPrompt(), Can not allocate memory !");
                        text = "DSR_ERROR";
                        if (SSDsr_SetErrorMsg(enroll->dsr, "Error: Can not allocate memory", 0) != 1)
                            CDispatcher_SendError2Router(enroll->cdispatcher,
                                "DSR_GetPrompt: GetPrompt(), SSDsr_SetErrorMsg() failed");
                    } else if (StarRec_PAL_strncpy(base, dest, n) == 0) {
                        CDispatcher_SendError2Router(enroll->cdispatcher,
                            "DSR_GetPrompt: GetPrompt(), Copy the VE prompt filename failed !");
                        text = "DSR_ERROR";
                        if (SSDsr_SetErrorMsg(enroll->dsr, "Error: Copy the VE prompt filename failed", 0) != 1)
                            CDispatcher_SendError2Router(enroll->cdispatcher,
                                "DSR_GetPrompt: GetPrompt(), SSDsr_SetErrorMsg() failed");
                    } else {
                        enroll->rulename = internStarRec_PAL_malloc(StarRec_PAL_strlen(enroll->enrollRule) + 1);
                        if (enroll->rulename == 0) {
                            CDispatcher_SendError2Router(enroll->cdispatcher,
                                "DSR_GetPrompt: GetPrompt(), Can not allocate memory for rule name!");
                            text = "DSR_ERROR";
                            if (SSDsr_SetErrorMsg(enroll->dsr, "Error: Can not allocate memory for rule name", 0) != 1)
                                CDispatcher_SendError2Router(enroll->cdispatcher,
                                    "DSR_GetPrompt: GetPrompt(), SSDsr_SetErrorMsg() failed");
                        } else if (StarRec_PAL_strcpy(enroll->rulename, enroll->enrollRule) == 0) {
                            CDispatcher_SendError2Router(enroll->cdispatcher,
                                "DSR_GetPrompt: GetPrompt(), Copy the rule name failed !");
                            text = "DSR_ERROR";
                            if (SSDsr_SetErrorMsg(enroll->dsr, "Error: Copy the rule name failed", 0) != 1)
                                CDispatcher_SendError2Router(enroll->cdispatcher,
                                    "DSR_GetPrompt: GetPrompt(), SSDsr_SetErrorMsg() failed");
                        } else if (SSDsrEnroll_StartEncode(enroll, io, file) != 0) {
                            CDispatcher_SendError2Router(enroll->cdispatcher,
                                "DSR_GetPrompt: GetPrompt(), Start encoding the VE prompt training data failed !");
                            text = "DSR_ERROR";
                            if (SSDsr_SetErrorMsg(enroll->dsr,
                                "Error: Start encoding the VE prompt training data failed", 0) != 1)
                                CDispatcher_SendError2Router(enroll->cdispatcher,
                                    "DSR_GetPrompt: GetPrompt(), SSDsr_SetErrorMsg() failed");
                        } else if (SSVERulePatternList_SetIncompleteEncodedVEPrompt(enroll->patternList, base,
                                                                                    &data) != 0) {
                            CDispatcher_SendError2Router(enroll->cdispatcher,
                                "DSR_GetPrompt: GetPrompt(), Can not set VE prompt data !");
                            text = "DSR_ERROR";
                            if (SSDsr_SetErrorMsg(enroll->dsr, "Error: Can not set VE prompt data", 0) != 1)
                                CDispatcher_SendError2Router(enroll->cdispatcher,
                                    "DSR_GetPrompt: GetPrompt(), SSDsr_SetErrorMsg() failed");
                            if (StarRec_EncoderMgr_Abort(enroll->source, enroll->extension) == 0)
                                StarRec_PAL_SemaWait(enroll->sema);
                        } else {
                            enroll->number = enroll->f40;
                            if (StarRec_PAL_MutexSignal(enroll->mutex) != 0)
                                CDispatcher_SendError2Router(enroll->cdispatcher,
                                    "DSR_GetPrompt: GetPrompt(), SignalMutex() pLockEncodingMutex failed !");
                        }
                    }
                    if (base != 0)
                        internStarRec_PAL_free(base);
                }
            }
        }
        if (StarRec_PAL_strcmp(text, "DSR_ERROR") == 0) {
            if (StarRec_PAL_MutexSignal(enroll->mutex) != 0)
                CDispatcher_SendError2Router(enroll->cdispatcher,
                    "DSR_GetPrompt: GetPrompt(), SignalMutex() pLockEncodingMutex failed !");
            if (data != 0)
                StarRec_IoMemClose(&data);
            if (io != 0)
                StarRec_IoMemClose(&io);
            if (file != 0) {
                StarRec_IoFileClose(&file);
                StarRec_PAL_remove(path);
            }
            if (buf != 0)
                internStarRec_PAL_free(buf);
            if (enroll->number < 0 && enroll->rulename != 0) {
                internStarRec_PAL_free(enroll->rulename);
                enroll->rulename = 0;
            }
            samples = 0;
            if (path != 0) {
                SS_FreePath(path);
                path = 0;
            }
        } else if (StarRec_PAL_strcmp(prompt, "") == 0 && enroll->f92[3] != 1) {
            if (path != 0) {
                SS_FreePath(path);
                path = 0;
            }
        } else {
            enroll->lastPattern = path;
            path = 0;
        }
        if (filename != 0) {
            internStarRec_PAL_free(filename);
            filename = 0;
        }
    }
    return text;
}

int DSR_GetPrompt(void *data, struct GCFStruct *msg)
{
    struct SSDsrEnroll *enroll = 0;
    const char *prompt = 0;
    struct GCFStruct *resp = 0;
    const char *text = 0;
    int send = 0;

    if (data == 0)
        return 1;
    enroll = data;
    if (msg == 0) {
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_GetPrompt: Passed parameter msg invalid");
        return 1;
    }
    if (SSDsr_SetErrorMsg(enroll->dsr, 0, 0) != 1)
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_GetPrompt: SSDsr_SetErrorMsg() failed");
    if (msg->type == 3) {
        StarRec_PAL_MutexWait(enroll->mutex);
        if (enroll->number >= 0 && enroll->source != 0 && enroll->extension != 0 && enroll->f64 != 0) {
            StarRec_PAL_MutexSignal(enroll->mutex);
            SSDsrEnroll_StorePattern(enroll, enroll->number, enroll->rulename);
        } else
            StarRec_PAL_MutexSignal(enroll->mutex);
        return 0;
    }
    if (msg->type != 1) {
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_GetPrompt: Invalid message type");
        return 1;
    }
    if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_GetPrompt: Can't create response header");
        return 1;
    }
    if (GCFStruct_GetString(msg, "prompt", &prompt) != 0) {
        GCFStruct_FreeGCFStruct(resp);
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_GetPrompt: Unable to get parameter prompt");
        return 1;
    }
    text = GetPrompt(enroll, prompt);
    if (text == 0) {
        GCFStruct_FreeGCFStruct(resp);
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_GetPrompt: Fatal Error");
        return 1;
    }
    if (StarRec_PAL_strcmp(prompt, "") == 0 && enroll->f92[3] != 1)
        send = 1;
    else if (StarRec_PAL_strcmp(text, "DSR_ERROR") == 0)
        send = 1;
    if (send == 1) {
        if (GCFStruct_AppendIdentFV(resp, "getprompt_error", text) != 0) {
            GCFStruct_FreeGCFStruct(resp);
            CDispatcher_SendError2Router(enroll->cdispatcher,
                "DSR_GetPrompt: Can't create response message error parameter");
            return 1;
        }
        if (CDispatcher_SendGCFStruct2Router(enroll->cdispatcher, resp) != 0) {
            GCFStruct_FreeGCFStruct(resp);
            CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_GetPrompt: Can't send response message");
            return 1;
        }
    } else {
        if (enroll->f64 != 0) {
            GCFStruct_FreeGCFStruct(resp);
            CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_GetPrompt: Internal response message set yet");
            return 1;
        }
        enroll->f64 = resp;
        resp = 0;
    }
    return 0;
}
