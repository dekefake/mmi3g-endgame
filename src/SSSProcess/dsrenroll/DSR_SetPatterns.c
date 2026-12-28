/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "enroll.h"

int playerIsTep(const char *name) __asm__("FUN_080654d0");
int playerIsVepFile(const char *name) __asm__("FUN_08065504");
int playerHasVepExtension(const char *name) __asm__("FUN_0806554c");
int playerHasTepExtension(const char *name) __asm__("FUN_080655a0");
int SS_GetCategoryPath(void *cdispatcher, const char *key, const char *categories, int category, const char *name,
                       char **path) __asm__("FUN_0806d3c0");
int SS_GetMemoPath(void *cdispatcher, const char *key, const char *name, char **path) __asm__("FUN_0806d624");
void SS_FreePath(char *path) __asm__("FUN_0806d7a0");
int SSVERulePatternList_FindVERuleInList(void *list, const char *rulename, const char *pattern) __asm__("FUN_0807030c");
int SSVERulePatternList_SetVERulePatternInList(void *list, const char *rulename, const char *pattern)
    __asm__("FUN_0807015c");
int DSR_WritePatterns(void *handle, const char *rulename, const void *data) __asm__("FUN_080af244");
int SendCall2VERulePatternListSvcComp(struct SSDsrEnroll *enroll, const char *callname, const char *rulename,
                                      const char *patternfile) __asm__("FUN_08066618");
void *StarRec_PAL_fopen(const char *path, const char *mode);
int StarRec_PAL_fread(void *data, int size, int count, void *file);
int StarRec_PAL_fseek(void *file, int off, int whence);
int StarRec_PAL_ftell(void *file);
int StarRec_PAL_fclose(void *file);
int StarRec_PAL_remove(const char *path);
void *internStarRec_PAL_malloc(unsigned int size);

static inline const char *SetPatterns(struct SSDsrEnroll *enroll, const char *rulename, const char *pattern)
{
    char *path = 0;
    void *file;
    void *data;
    int category;
    int size;
    int rc;

    if (rulename == 0) {
        if (SSDsr_SetErrorMsg(enroll->dsr, "Error: Passed rule name invalid", 0) != 1) {
            CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_SetPatterns: SSDsr_SetErrorMsg() failed");
        }
        return "DSR_ERROR";
    }
    if (pattern == 0) {
        if (SSDsr_SetErrorMsg(enroll->dsr, "Error: Passed pattern name invalid", 0) != 1) {
            CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_SetPatterns: SSDsr_SetErrorMsg() failed");
        }
        return "DSR_ERROR";
    }
    if ((int)SSDsr_GetF12(enroll->dsr) < 0) {
        if (SSDsr_SetErrorMsg(enroll->dsr, "Error: Invalid DSR handle", 0) != 1) {
            CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_SetPatterns: SSDsr_SetErrorMsg() failed");
        }
        return "DSR_ERROR";
    }
    category = playerIsTep(rulename);
    if (category != 0) {
        if (playerHasVepExtension(pattern) != 1) {
            if (SSDsr_SetErrorMsg(enroll->dsr, "Error: VE pattern file name don't contain a '.vep' extension ",
                0) != 1) {
                CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_SetPatterns: SSDsr_SetErrorMsg() failed");
            }
            return "DSR_ERROR";
        }
        if (SS_GetCategoryPath(enroll->cdispatcher, "ve_dirname", "ve_cat_dirnames", category, pattern, &path) == 0 &&
            SS_GetMemoPath(enroll->cdispatcher, "ve_dirname", pattern, &path) == 0) {
            if (SSDsr_SetErrorMsg(enroll->dsr, "Error: Unable to get full VE filepath", 0) != 1) {
                CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_SetPatterns: SSDsr_SetErrorMsg() failed");
            }
            SS_FreePath(path);
            return "DSR_ERROR";
        }
    } else {
        category = playerIsVepFile(rulename);
        if (category != 0) {
        if (playerHasTepExtension(pattern) != 1) {
            if (SSDsr_SetErrorMsg(enroll->dsr, "Error: TE pattern file name don't contain a '.tep' extension ",
                0) != 1) {
                CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_SetPatterns: SSDsr_SetErrorMsg() failed");
            }
            return "DSR_ERROR";
        }
        if (SS_GetCategoryPath(enroll->cdispatcher, "te_dirname", "te_cat_dirnames", category, pattern, &path) == 0 &&
            SS_GetMemoPath(enroll->cdispatcher, "te_dirname", pattern, &path) == 0) {
            CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_SetPatterns: unable to get full filepath");
            if (SSDsr_SetErrorMsg(enroll->dsr, "Error: Unable to get full TE filepath", 0) != 1) {
                CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_SetPatterns: SSDsr_SetErrorMsg() failed");
            }
            SS_FreePath(path);
            return "DSR_ERROR";
        }
        } else {
            if (SSDsr_SetErrorMsg(enroll->dsr, "Error: No VE or TE rule", 0) != 1) {
                CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_SetPatterns: SSDsr_SetErrorMsg() failed");
            }
            SS_FreePath(path);
            return "DSR_ERROR";
        }
    }
    file = StarRec_PAL_fopen(path, "crb");
    if (file == 0) {
        StarRec_PAL_remove(path);
        if (playerIsTep(rulename) != 0) {
            if (SSVERulePatternList_FindVERuleInList(enroll->patternList, rulename, pattern) != 0 &&
                SSVERulePatternList_SetVERulePatternInList(enroll->patternList, rulename, pattern) != 0) {
                CDispatcher_SendError2Router(enroll->cdispatcher,
                    "DSR_SetPatterns: Set reference rule - patternfile failed");
                if (SSDsr_SetErrorMsg(enroll->dsr, "Error: Set reference rule - patternfile failed", 0) != 1) {
                    CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_SetPatterns: SSDsr_SetErrorMsg() failed");
                }
                if (path != 0)
                    SS_FreePath(path);
                return "DSR_ERROR";
            }
            if (enroll->config->callname != 0) {
                if (SendCall2VERulePatternListSvcComp(enroll, enroll->config->callname, rulename, pattern) != 1) {
                    CDispatcher_SendError2Router(enroll->cdispatcher,
                        "DSR_SetPatterns: SendCall2VERulePatternListSvcComp() failed");
                    if (SSDsr_SetErrorMsg(enroll->dsr, "Error: SendCall2VERulePatternListSvcComp() failed", 0) != 1) {
                        CDispatcher_SendError2Router(enroll->cdispatcher,
                            "DSR_SetPatterns: SSDsr_SetErrorMsg() failed");
                    }
                    if (path != 0)
                        SS_FreePath(path);
                    return "DSR_ERROR";
                }
            }
        }
        if (path != 0)
            SS_FreePath(path);
        return "DSR_OK";
    }
    if (StarRec_PAL_fseek(file, 0, 2) != 0) {
        if (SSDsr_SetErrorMsg(enroll->dsr, "Error: Incapable for seeking in file", 0) != 1) {
            CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_SetPatterns: SSDsr_SetErrorMsg() failed");
        }
        if (StarRec_PAL_fclose(file) != 0) {
            CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_SetPatterns: Can't close the pattern file");
        }
        if (path != 0)
            SS_FreePath(path);
        return "DSR_ERROR";
    }
    size = StarRec_PAL_ftell(file);
    if (size != 0) {
        if (size < 0) {
            if (SSDsr_SetErrorMsg(enroll->dsr, "Error: Invalid file size calculated", 0) != 1) {
                CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_SetPatterns: SSDsr_SetErrorMsg() failed");
            }
            if (StarRec_PAL_fclose(file) != 0) {
                CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_SetPatterns: Can't close the pattern file");
            }
            if (path != 0)
                SS_FreePath(path);
            return "DSR_ERROR";
        }
        if (StarRec_PAL_fseek(file, 0, 0) != 0) {
            if (SSDsr_SetErrorMsg(enroll->dsr, "Error: Incapable for seeking in file", 0) != 1) {
                CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_SetPatterns: SSDsr_SetErrorMsg() failed");
            }
            if (StarRec_PAL_fclose(file) != 0) {
                CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_SetPatterns: Can't close the pattern file");
            }
            if (path != 0)
                SS_FreePath(path);
            return "DSR_ERROR";
        }
        data = internStarRec_PAL_malloc(size);
        if (data == 0) {
            if (SSDsr_SetErrorMsg(enroll->dsr, "Error: Allocate memory failed", 0) != 1) {
                CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_SetPatterns: SSDsr_SetErrorMsg() failed");
            }
            if (StarRec_PAL_fclose(file) != 0) {
                CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_SetPatterns: Can't close the pattern file");
            }
            if (path != 0)
                SS_FreePath(path);
            return "DSR_ERROR";
        }
        if (StarRec_PAL_fread(data, size, 1, file) != 1) {
            internStarRec_PAL_free(data);
            if (SSDsr_SetErrorMsg(enroll->dsr, "Error: Read from file failed", 0) != 1) {
                CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_SetPatterns: SSDsr_SetErrorMsg() failed");
            }
            if (StarRec_PAL_fclose(file) != 0) {
                CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_SetPatterns: Can't close the pattern file");
            }
            if (path != 0)
                SS_FreePath(path);
            return "DSR_ERROR";
        }
        rc = DSR_WritePatterns(SSDsr_GetF12(enroll->dsr), rulename, data);
        if (rc != 0) {
            internStarRec_PAL_free(data);
            if (SSDsr_SetErrorMsg(enroll->dsr, "DSR ", DSR_GetErrorText(SSDsr_GetF12(enroll->dsr))) != 1) {
                CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_SetPatterns: SSDsr_SetErrorMsg() failed");
            }
            if (StarRec_PAL_fclose(file) != 0) {
                CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_SetPatterns: Can't close the pattern file");
            }
            if (rc == 48) {
                if (path != 0)
                    StarRec_PAL_remove(path);
                CDispatcher_SendError2Router(enroll->cdispatcher,
                    "DSR_SetPatterns: Classifier do not match pattern data.");
            }
            if (path != 0)
                SS_FreePath(path);
            return "DSR_ERROR";
        }
        internStarRec_PAL_free(data);
    }
    if (path != 0)
        SS_FreePath(path);
    if (StarRec_PAL_fclose(file) != 0) {
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_SetPatterns: Can't close the pattern file");
    }
    if (playerIsTep(rulename) != 0) {
        if (SSVERulePatternList_FindVERuleInList(enroll->patternList, rulename, pattern) != 0 &&
            SSVERulePatternList_SetVERulePatternInList(enroll->patternList, rulename, pattern) != 0) {
            CDispatcher_SendError2Router(enroll->cdispatcher,
                "DSR_SetPatterns: Set reference rule - patternfile failed");
            if (SSDsr_SetErrorMsg(enroll->dsr, "Error: Set reference rule - patternfile failed", 0) != 1) {
                CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_SetPatterns: SSDsr_SetErrorMsg() failed");
            }
            return "DSR_ERROR";
        }
        if (enroll->config->callname != 0) {
            if (SendCall2VERulePatternListSvcComp(enroll, enroll->config->callname, rulename, pattern) != 1) {
                CDispatcher_SendError2Router(enroll->cdispatcher,
                    "DSR_SetPatterns: SendCall2VERulePatternListSvcComp() failed");
                if (SSDsr_SetErrorMsg(enroll->dsr, "Error: SendCall2VERulePatternListSvcComp() failed", 0) != 1) {
                    CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_SetPatterns: SSDsr_SetErrorMsg() failed");
                }
                return "DSR_ERROR";
            }
        }
    }
    return "DSR_OK";
}

int DSR_SetPatterns(struct SSDsrEnroll *handle, struct GCFStruct *msg) __asm__("FUN_0806670c");

int DSR_SetPatterns(struct SSDsrEnroll *handle, struct GCFStruct *msg)
{
    struct SSDsrEnroll *enroll = 0;
    const char *rulename = 0;
    const char *pattern = 0;
    struct GCFStruct *resp = 0;
    const char *status = 0;
    int respond = 0;

    if (handle == 0)
        return 1;
    enroll = handle;
    if (msg == 0) {
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_SetPatterns: Passed parameter msg invalid");
        return 1;
    }
    if (SSDsr_SetErrorMsg(enroll->dsr, 0, 0) != 1) {
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_SetPatterns: SSDsr_SetErrorMsg() failed");
    }
    if (msg->type != 1) {
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_SetPatterns: Invalid message type");
        return 1;
    }
    if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_SetPatterns: Can't create response header");
        return 1;
    }
    if (StarRec_PAL_MutexWait(enroll->f76) != 0) {
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_SetPatterns: WaitMutex() SetPatternRunningMutex failed");
    }
    if (enroll->f92[0] == 1) {
        if (GCFStruct_AppendIdentFV(resp, "setpat_error", "DSR_ERROR") != 0) {
            if (StarRec_PAL_MutexSignal(enroll->f76) != 0) {
                CDispatcher_SendError2Router(enroll->cdispatcher,
                    "DSR_SetPatterns: SignalMutex() SetPatternRunningMutex failed");
            }
            GCFStruct_FreeGCFStruct(resp);
            CDispatcher_SendError2Router(enroll->cdispatcher,
                "DSR_SetPatterns: Can't create response message error parameter");
            return 1;
        }
        if (CDispatcher_SendGCFStruct2Router(enroll->cdispatcher, resp) != 0) {
            if (StarRec_PAL_MutexSignal(enroll->f76) != 0) {
                CDispatcher_SendError2Router(enroll->cdispatcher,
                    "DSR_SetPatterns: SignalMutex() SetPatternRunningMutex failed");
            }
            GCFStruct_FreeGCFStruct(resp);
            CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_SetPatterns: Can't send response message");
            return 1;
        }
        if (StarRec_PAL_MutexSignal(enroll->f76) != 0) {
            CDispatcher_SendError2Router(enroll->cdispatcher,
                "DSR_SetPatterns: SignalMutex() SetPatternRunningMutex failed");
        }
        return 0;
    }
    enroll->f92[0] = 1;
    if (GCFStruct_GetString(msg, "rulename", &rulename) != 0) {
        enroll->f92[0] = 0;
        if (StarRec_PAL_MutexSignal(enroll->f76) != 0) {
            CDispatcher_SendError2Router(enroll->cdispatcher,
                "DSR_SetPatterns: SignalMutex() SetPatternRunningMutex failed");
        }
        GCFStruct_FreeGCFStruct(resp);
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_SetPatterns: Unable to get parameter rulename");
        return 1;
    }
    if (GCFStruct_GetString(msg, "pattern", &pattern) != 0) {
        enroll->f92[0] = 0;
        if (StarRec_PAL_MutexSignal(enroll->f76) != 0) {
            CDispatcher_SendError2Router(enroll->cdispatcher,
                "DSR_SetPatterns: SignalMutex() SetPatternRunningMutex failed");
        }
        GCFStruct_FreeGCFStruct(resp);
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_SetPatterns: Unable to get parameter pattern");
        return 1;
    }
    status = SetPatterns(enroll, rulename, pattern);
    if (status == 0) {
        enroll->f92[0] = 0;
        if (StarRec_PAL_MutexSignal(enroll->f76) != 0) {
            CDispatcher_SendError2Router(enroll->cdispatcher,
                "DSR_SetPatterns: SignalMutex() SetPatternRunningMutex failed");
        }
        GCFStruct_FreeGCFStruct(resp);
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_SetPatterns: Fatal Error");
        return 1;
    }
    if (playerIsVepFile(rulename) != 0)
        respond = 1;
    else if (StarRec_PAL_strcmp(status, "DSR_OK") != 0)
        respond = 1;
    else if (enroll->config->callname == 0)
        respond = 1;
    if (respond == 1) {
        if (GCFStruct_AppendIdentFV(resp, "setpat_error", status) != 0) {
            enroll->f92[0] = 0;
            if (StarRec_PAL_MutexSignal(enroll->f76) != 0) {
                CDispatcher_SendError2Router(enroll->cdispatcher,
                    "DSR_SetPatterns: SignalMutex() SetPatternRunningMutex failed");
            }
            GCFStruct_FreeGCFStruct(resp);
            CDispatcher_SendError2Router(enroll->cdispatcher,
                "DSR_SetPatterns: Can't create response message error parameter");
            return 1;
        }
        if (CDispatcher_SendGCFStruct2Router(enroll->cdispatcher, resp) != 0) {
            enroll->f92[0] = 0;
            if (StarRec_PAL_MutexSignal(enroll->f76) != 0) {
                CDispatcher_SendError2Router(enroll->cdispatcher,
                    "DSR_SetPatterns: SignalMutex() SetPatternRunningMutex failed");
            }
            GCFStruct_FreeGCFStruct(resp);
            CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_SetPatterns: Can't send response message");
            return 1;
        }
        enroll->f92[0] = 0;
    } else {
        if (enroll->f56 != 0) {
            enroll->f92[0] = 0;
            if (StarRec_PAL_MutexSignal(enroll->f76) != 0) {
                CDispatcher_SendError2Router(enroll->cdispatcher,
                    "DSR_SetPatterns: SignalMutex() SetPatternRunningMutex failed");
            }
            GCFStruct_FreeGCFStruct(enroll->f56);
            enroll->f56 = 0;
            CDispatcher_SendError2Router(enroll->cdispatcher,
                "DSR_SetPatterns: Internal error, ssEnroll->SetPatternRespGCFStruct not NULL");
            return 1;
        }
        enroll->f56 = resp;
        resp = 0;
    }
    if (StarRec_PAL_MutexSignal(enroll->f76) != 0) {
        CDispatcher_SendError2Router(enroll->cdispatcher,
            "DSR_SetPatterns: SignalMutex() SetPatternRunningMutex failed");
    }
    return 0;
}
