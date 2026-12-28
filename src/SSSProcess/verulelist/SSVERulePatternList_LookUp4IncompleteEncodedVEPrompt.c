/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "verulelist.h"

int itostr(int value, char **str);

int SSVERulePatternList_LookUp4IncompleteEncodedVEPrompt(struct VERulePatternList *handle, int number,
                                                         const char *rulename, int lock,
                                                         void **data) __asm__("FUN_080706d4");

int SSVERulePatternList_LookUp4IncompleteEncodedVEPrompt(struct VERulePatternList *handle, int number,
                                                         const char *rulename, int lock, void **data)
{
    struct VERulePatternList *list = 0;
    char *numStr = 0;
    char *buf = 0;
    char *prefixed = 0;
    int ret = 0;
    unsigned int len = 0;
    unsigned int dot = 0;
    unsigned int extLen = 0;
    unsigned int baseLen = 0;

    if (handle == 0) {
        ret = 1;
    } else {
        list = handle;
        if (list->cdispatcher == 0) {
            ret = 1;
        } else if (list->promptMutex == 0) {
            CDispatcher_SendError2Router(list->cdispatcher,
                "SSVERulePatternList_LookUp4IncompleteEncodedVEPrompt(): invalid parameter "
                "SSVERulePatternListSvcComp->LockVEPromptEntryMutex.");
            ret = 1;
        } else if (rulename == 0) {
            CDispatcher_SendError2Router(list->cdispatcher,
                "SSVERulePatternList_LookUp4IncompleteEncodedVEPrompt(): invalid parameter pRulename.");
            ret = 1;
        } else if (number < 0) {
            CDispatcher_SendError2Router(list->cdispatcher,
                "SSVERulePatternList_LookUp4IncompleteEncodedVEPrompt(): invalid parameter iPattern_Nr.");
            ret = 1;
        } else if (data == 0) {
            CDispatcher_SendError2Router(list->cdispatcher,
                "SSVERulePatternList_LookUp4IncompleteEncodedVEPrompt(): invalid parameter pVEPrompt.");
            ret = 1;
        } else if (*data != 0) {
            CDispatcher_SendError2Router(list->cdispatcher,
                "SSVERulePatternList_LookUp4IncompleteEncodedVEPrompt(): invalid parameter (*pVEPrompt).");
            ret = 1;
        } else {
            if (StarRec_PAL_MutexWait(list->promptMutex) != 0)
                CDispatcher_SendError2Router(list->cdispatcher,
                    "SSVERulePatternList_LookUp4IncompleteEncodedVEPrompt(): StarRec_PAL_MutexWait() failed.");
            if (lock == 0) {
                list->promptLocked = 0;
            } else if (list->promptName != 0) {
                struct VERulePatternList *owner = list;
                const char *name = rulename;

                if (owner == 0)
                    ret = 1;
                else if (name == 0)
                    ret = 1;
                else if (StarRec_PAL_strncmp(name, "@voice:", 7) != 0) {
                    prefixed = internStarRec_PAL_malloc(StarRec_PAL_strlen(name) + 8);
                    if (prefixed == 0) {
                        CDispatcher_SendError2Router(owner->cdispatcher,
                            "SSVERulePatternList_LookUp4IncompleteEncodedVEPrompt(): Can not allocate memory.");
                        ret = 1;
                    } else if (StarRec_PAL_strcpy(prefixed, "@voice:") == 0) {
                        CDispatcher_SendError2Router(list->cdispatcher,
                            "SSVERulePatternList_LookUp4IncompleteEncodedVEPrompt(): StarRec_PAL_strcpy() failed.");
                        ret = 1;
                    } else if (StarRec_PAL_strcat(prefixed, rulename) == 0) {
                        CDispatcher_SendError2Router(list->cdispatcher,
                            "SSVERulePatternList_LookUp4IncompleteEncodedVEPrompt(): StarRec_PAL_strcat() failed.");
                        ret = 1;
                    } else {
                        rulename = prefixed;
                    }
                }
                if (ret != 1) {
                    rulename = SSVERulePatternList_GetPatternfile4VERule(list, rulename);
                    if (rulename == 0) {
                        CDispatcher_SendError2Router(list->cdispatcher,
                            "SSVERulePatternList_LookUp4IncompleteEncodedVEPrompt(): pPatternfileName reference not "
                            "found.");
                        ret = 1;
                    } else {
                        len = StarRec_PAL_strlen(rulename);
                        dot = len - 1;
                        while (rulename[dot] != '.' && dot != 0)
                            dot--;
                        if (dot != 0)
                            extLen = len - dot;
                        else
                            extLen = 0;
                        baseLen = len - extLen;
                        if (itostr(number, &numStr) != 1) {
                            CDispatcher_SendError2Router(list->cdispatcher,
                                "SSVERulePatternList_LookUp4IncompleteEncodedVEPrompt(): itostr() failed.");
                            ret = 1;
                        } else if (numStr == 0) {
                            CDispatcher_SendError2Router(list->cdispatcher,
                                "SSVERulePatternList_LookUp4IncompleteEncodedVEPrompt(): invalid string pattern "
                                "number.");
                            ret = 1;
                        } else if ((buf = internStarRec_PAL_malloc((baseLen += StarRec_PAL_strlen(numStr)) + 2)) == 0) {
                            CDispatcher_SendError2Router(list->cdispatcher,
                                "SSVERulePatternList_LookUp4IncompleteEncodedVEPrompt(): Can not allocated memory for "
                                "the file name string.");
                            ret = 1;
                        } else if (StarRec_PAL_strncpy(buf, rulename, len - extLen) == 0) {
                            CDispatcher_SendError2Router(list->cdispatcher,
                                "SSVERulePatternList_LookUp4IncompleteEncodedVEPrompt(): StarRec_PAL_strncpy() "
                                "failed.");
                            ret = 1;
                        } else {
                            buf[len - extLen] = 0;
                            if (StarRec_PAL_strcat(buf, "_") == 0 || StarRec_PAL_strcat(buf, numStr) == 0) {
                                CDispatcher_SendError2Router(list->cdispatcher,
                                    "SSVERulePatternList_LookUp4IncompleteEncodedVEPrompt(): StarRec_PAL_strcat() "
                                    "failed.");
                                ret = 1;
                            } else if (StarRec_PAL_strcmp(buf, list->promptName) == 0) {
                                if (list->promptData != 0) {
                                    *data = list->promptData;
                                    list->promptLocked = lock;
                                } else {
                                    CDispatcher_SendError2Router(list->cdispatcher,
                                        "SSVERulePatternList_LookUp4IncompleteEncodedVEPrompt(): VE Prompt data not "
                                        "set.");
                                    ret = 1;
                                }
                            }
                        }
                        if (numStr != 0) {
                            internStarRec_PAL_free(numStr);
                            numStr = 0;
                        }
                        if (buf != 0)
                            internStarRec_PAL_free(buf);
                    }
                }
                if (prefixed != 0)
                    internStarRec_PAL_free(prefixed);
            }
            if (StarRec_PAL_MutexSignal(list->promptMutex) != 0)
                CDispatcher_SendError2Router(list->cdispatcher,
                    "SSVERulePatternList_LookUp4IncompleteEncodedVEPrompt(): StarRec_PAL_MutexSignal() failed.");
        }
    }
    return ret;
}
