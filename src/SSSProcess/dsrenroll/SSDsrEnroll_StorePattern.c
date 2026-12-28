/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "enroll.h"

int StarRec_PAL_SemaWait(void *sema);
void *internStarRec_PAL_malloc(int size);
int StarRec_PAL_strlen(const char *s);
char *StarRec_PAL_strcpy(char *dst, const char *src);
char *StarRec_PAL_strcat(char *dst, const char *src);
int SSVERulePatternList_GetFileName4Rule(void *list, int number, const char *rule, char **fileName)
    __asm__("FUN_080703f0");
int SSVERulePatternList_LookUp4IncompleteEncodedVEPrompt(void *list, int number, const char *rule, int flag,
                                                         int *found) __asm__("FUN_080706d4");
int SSVERulePatternList_SetIncompleteEncodedVEPrompt(void *list, const char *name, void **data)
    __asm__("FUN_08070994");
int SSVERulePatternList_RemoveVEPrompt(void *list, const char *name) __asm__("FUN_08070c50");
int StarRec_EncoderMgr_Abort(void *mgr, const char *name) __asm__("FUN_0809ee24");

extern char s_08136290[];

int SSDsrEnroll_StorePattern(struct SSDsrEnroll *enroll, int number, const char *rulename) __asm__("FUN_080655f4");

int SSDsrEnroll_StorePattern(struct SSDsrEnroll *enroll, int number, const char *rulename)
{
    int ret = 1;
    char *fileName = 0;
    int found = 0;
    char *path;
    int len;
    int rc;

    if (enroll == 0)
        ret = 0;
    else if (enroll->patternList == 0)
        ret = 0;
    else if (enroll->extension == 0)
        ret = 0;
    else if (enroll->source == 0)
        ret = 0;
    else if (enroll->sema == 0)
        ret = 0;
    else if (enroll->mutex == 0)
        ret = 0;
    else if (number < 0)
        ret = 0;
    else if (rulename == 0)
        ret = 0;
    else if (SSVERulePatternList_GetFileName4Rule(enroll->patternList, number, rulename, &fileName) != 0)
        ret = 0;
    else {
        len = StarRec_PAL_strlen(fileName);
        if (len == 0) {
            ret = 0;
        } else {
            len += 2;
            len += StarRec_PAL_strlen(enroll->extension);
            path = internStarRec_PAL_malloc(len);
            if (path == 0)
                ret = 0;
            else if (StarRec_PAL_strcpy(path, fileName) == 0)
                ret = 0;
            else if (StarRec_PAL_strcat(path, s_08136290) == 0)
                ret = 0;
            else if (StarRec_PAL_strcat(path, enroll->extension) == 0)
                ret = 0;
            else {
                StarRec_PAL_MutexWait(enroll->mutex);
                if (enroll->rulename != 0) {
                    if (StarRec_PAL_strcmp(enroll->rulename, rulename) == 0 && number == enroll->number) {
                        if (SSVERulePatternList_LookUp4IncompleteEncodedVEPrompt(enroll->patternList, number, rulename,
                                1, &found) != 0) {
                            ret = 0;
                        } else if (found != 0) {
                            found = 0;
                            if (SSVERulePatternList_LookUp4IncompleteEncodedVEPrompt(enroll->patternList, number,
                                    rulename, 0, &found) != 0) {
                                ret = 0;
                            } else {
                                StarRec_PAL_MutexSignal(enroll->mutex);
                                rc = StarRec_EncoderMgr_Abort(enroll->source, enroll->extension);
                                if (rc != 0 && rc != 2) {
                                    ret = 0;
                                } else {
                                    if (rc == 0) {
                                        if (StarRec_PAL_SemaWait(enroll->sema) != 0)
                                            ret = 0;
                                    }
                                    if (SSVERulePatternList_SetIncompleteEncodedVEPrompt(enroll->patternList, 0, 0) != 0)
                                        ret = 0;
                                }
                                StarRec_PAL_MutexWait(enroll->mutex);
                            }
                        } else {
                            found = 0;
                            if (SSVERulePatternList_LookUp4IncompleteEncodedVEPrompt(enroll->patternList, number,
                                    rulename, 0, &found) != 0)
                                ret = 0;
                        }
                        if (enroll->lastPattern != 0) {
                            if (SSVERulePatternList_RemoveVEPrompt(enroll->patternList, enroll->lastPattern) != 0)
                                ret = 0;
                            if (enroll->lastPattern != 0) {
                                internStarRec_PAL_free(enroll->lastPattern);
                                enroll->lastPattern = 0;
                            }
                        } else {
                            if (SSVERulePatternList_RemoveVEPrompt(enroll->patternList, path) != 0)
                                ret = 0;
                        }
                    } else {
                        if (SSVERulePatternList_RemoveVEPrompt(enroll->patternList, path) != 0)
                            ret = 0;
                    }
                } else {
                    if (SSVERulePatternList_RemoveVEPrompt(enroll->patternList, path) != 0)
                        ret = 0;
                }
                __asm__("" : : : "r8", "r11", "r12", "r13");
                StarRec_PAL_MutexSignal(enroll->mutex);
            }
            if (path != 0)
                internStarRec_PAL_free(path);
        }
        if (fileName != 0) {
            internStarRec_PAL_free(fileName);
            fileName = 0;
        }
    }
    return ret;
}
