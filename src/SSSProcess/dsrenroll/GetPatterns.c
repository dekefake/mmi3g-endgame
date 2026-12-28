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
int DSR_ReadPattern(void *handle, const char *rulename, int *size, void **data) __asm__("FUN_080af350");
void *StarRec_PAL_fopen(const char *path, const char *mode);
int StarRec_PAL_fwrite(const void *data, int size, int count, void *file);
int StarRec_PAL_fclose(void *file);
int StarRec_PAL_remove(const char *path);
const char *GetPatterns(struct SSDsrEnroll *enroll, const char *rulename, const char *pattern) __asm__("FUN_08066228");

const char *GetPatterns(struct SSDsrEnroll *enroll, const char *rulename, const char *pattern)
{
    int category;
    void *file;
    int rc = 0;
    char *path = 0;
    void *data = 0;
    int size = -1;

    if (enroll == 0)
        return "DSR_ERROR";
    if (rulename == 0) {
        if (SSDsr_SetErrorMsg(enroll->dsr, "Error: Passed rule name invalid", 0) != 1) {
            CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_GetPatterns: SSDsr_SetErrorMsg() failed");
        }
        return "DSR_ERROR";
    }
    if (pattern == 0) {
        if (SSDsr_SetErrorMsg(enroll->dsr, "Error: Passed pattern name invalid", 0) != 1) {
            CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_GetPatterns: SSDsr_SetErrorMsg() failed");
        }
        return "DSR_ERROR";
    }
    category = playerIsTep(rulename);
    if (category != 0) {
        if (playerHasVepExtension(pattern) != 1) {
            if (SSDsr_SetErrorMsg(enroll->dsr, "Error: VE pattern file name don't contain a '.vep' extension ",
                0) != 1) {
                CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_GetPatterns: SSDsr_SetErrorMsg() failed");
            }
            return "DSR_ERROR";
        }
        if (SS_GetCategoryPath(enroll->cdispatcher, "ve_dirname", "ve_cat_dirnames", category, pattern, &path) == 0 &&
            SS_GetMemoPath(enroll->cdispatcher, "ve_dirname", pattern, &path) == 0) {
            if (SSDsr_SetErrorMsg(enroll->dsr, "Error: Unable to get full VE filepath", 0) != 1) {
                CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_GetPatterns: SSDsr_SetErrorMsg() failed");
            }
            SS_FreePath(path);
            return "DSR_ERROR";
        }
        if (SSVERulePatternList_FindVERuleInList(enroll->patternList, rulename, pattern) != 0) {
            if (SSDsr_SetErrorMsg(enroll->dsr, "Error: Pattern file not set or invalid internal path", 0) != 1) {
                CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_GetPatterns: SSDsr_SetErrorMsg() failed");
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
                CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_GetPatterns: SSDsr_SetErrorMsg() failed");
            }
            return "DSR_ERROR";
        }
        if (SS_GetCategoryPath(enroll->cdispatcher, "te_dirname", "te_cat_dirnames", category, pattern, &path) == 0 &&
            SS_GetMemoPath(enroll->cdispatcher, "te_dirname", pattern, &path) == 0) {
            if (SSDsr_SetErrorMsg(enroll->dsr, "Error: Unable to get full TE filepath", 0) != 1) {
                CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_GetPatterns: SSDsr_SetErrorMsg() failed");
            }
            SS_FreePath(path);
            return "DSR_ERROR";
        }
        } else {
            if (SSDsr_SetErrorMsg(enroll->dsr, "Error: No VE or TE rule", 0) != 1) {
                CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_GetPatterns: SSDsr_SetErrorMsg() failed");
            }
            return "DSR_ERROR";
        }
    }
    if (DSR_ReadPattern(SSDsr_GetF12(enroll->dsr), rulename, &size, &data) != 0) {
        if (SSDsr_SetErrorMsg(enroll->dsr, "DSR ", DSR_GetErrorText(SSDsr_GetF12(enroll->dsr))) != 1) {
            CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_GetPatterns: SSDsr_SetErrorMsg() failed");
        }
        SS_FreePath(path);
        return "DSR_ERROR";
    }
    if (data != 0) {
        file = StarRec_PAL_fopen(path, "cwb");
        if (file == 0) {
            if (SSDsr_SetErrorMsg(enroll->dsr, "Error: Can't open file ", path) != 1) {
                CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_GetPatterns: SSDsr_SetErrorMsg() failed");
            }
            SS_FreePath(path);
            return "DSR_ERROR";
        }
        if (StarRec_PAL_fwrite(data, size, 1, file) != 1 && size > 0) {
            if (SSDsr_SetErrorMsg(enroll->dsr, "Error: Can't write to file ", path) != 1) {
                CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_GetPatterns: SSDsr_SetErrorMsg() failed");
            }
            SS_FreePath(path);
            if (StarRec_PAL_fclose(file) != 0) {
                CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_GetPatterns: Can't close the pattern file");
            }
            return "DSR_ERROR";
        }
        if (StarRec_PAL_fclose(file) != 0) {
            CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_GetPatterns: Can't close the pattern file");
        }
    } else {
        rc = StarRec_PAL_remove(path);
        if (rc != 0 && rc != 4) {
            if (SSDsr_SetErrorMsg(enroll->dsr, "Error: Can't remove file ", path) != 1) {
                CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_GetPatterns: SSDsr_SetErrorMsg() failed");
            }
            SS_FreePath(path);
            return "DSR_ERROR";
        }
    }
    SS_FreePath(path);
    return "DSR_OK";
}
