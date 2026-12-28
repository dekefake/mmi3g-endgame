/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "verulelist.h"

int StarRec_IoPtrGet(void *io, void **ptr);
int StarRec_IoMemClose(void **io);

int SSVERulePatternList_SetIncompleteEncodedVEPrompt(struct VERulePatternList *handle, const char *name, void **data)
{
    struct VERulePatternList *list = 0;
    void *buf = 0;
    int ret = 0;

    if (handle == 0) {
        ret = 1;
    } else {
        list = handle;
        if (list->cdispatcher == 0) {
            ret = 1;
        } else if (name == 0 && data != 0) {
            CDispatcher_SendError2Router(list->cdispatcher,
                "SSVERulePatternList_SetIncompleteEncodedVEPrompt(): invalid parameter pVEPromptName.");
            ret = 1;
        } else if (data == 0 && name != 0) {
            CDispatcher_SendError2Router(list->cdispatcher,
                "SSVERulePatternList_SetIncompleteEncodedVEPrompt(): invalid parameter pVEPromptData.");
            ret = 1;
        } else if (data != 0 && *data == 0) {
            CDispatcher_SendError2Router(list->cdispatcher,
                "SSVERulePatternList_SetIncompleteEncodedVEPrompt(): invalid parameter (*pVEPromptData).");
            ret = 1;
        }
        if (ret != 1) {
            if (StarRec_PAL_MutexWait(list->promptMutex) != 0) {
                CDispatcher_SendError2Router(list->cdispatcher,
                    "SSVERulePatternList_SetIncompleteEncodedVEPrompt(): StarRec_PAL_MutexWait() failed.");
            }
            if (list->promptLocked == 1) {
                ret = 1;
            } else if (data == 0 && name == 0) {
                if (list->promptData != 0) {
                    if (StarRec_IoPtrGet(list->promptData, &buf) != 0) {
                        CDispatcher_SendError2Router(list->cdispatcher,
                            "SSVERulePatternList_SetIncompleteEncodedVEPrompt(): StarRec_IoPtrGet() failed.");
                        ret = 1;
                    } else {
                        if (buf != 0) {
                            internStarRec_PAL_free(buf);
                            buf = 0;
                        }
                        if (StarRec_IoMemClose(&list->promptData) != 0) {
                            CDispatcher_SendError2Router(list->cdispatcher,
                                "SSVERulePatternList_SetIncompleteEncodedVEPrompt(): StarRec_IoMemClose() failed.");
                            ret = 1;
                        }
                        if (list->promptName != 0) {
                            internStarRec_PAL_free(list->promptName);
                            list->promptName = 0;
                        }
                    }
                }
            } else {
                if (list->promptData != 0 || list->promptName != 0) {
                    CDispatcher_SendError2Router(list->cdispatcher,
                        "SSVERulePatternList_SetIncompleteEncodedVEPrompt(): VE prompt entries already set.");
                    ret = 1;
                } else {
                    list->promptName = internStarRec_PAL_malloc(StarRec_PAL_strlen(name) + 1);
                    if (list->promptName == 0) {
                        CDispatcher_SendError2Router(list->cdispatcher,
                            "SSVERulePatternList_SetIncompleteEncodedVEPrompt(): Can not allocated memory for the file "
                            "name string.");
                        ret = 1;
                    } else if (StarRec_PAL_strcpy(list->promptName, name) == 0) {
                        CDispatcher_SendError2Router(list->cdispatcher,
                            "SSVERulePatternList_SetIncompleteEncodedVEPrompt(): StarRec_PAL_strcpy() failed.");
                        ret = 1;
                        if (list->promptName != 0) {
                            internStarRec_PAL_free(list->promptName);
                            list->promptName = 0;
                        }
                    } else {
                        if (data != 0) {
                            list->promptData = *data;
                            *data = 0;
                        }
                    }
                }
            }
            if (StarRec_PAL_MutexSignal(list->promptMutex) != 0) {
                CDispatcher_SendError2Router(list->cdispatcher,
                    "SSVERulePatternList_SetIncompleteEncodedVEPrompt(): StarRec_PAL_MutexSignal() failed.");
            }
        }
    }
    return ret;
}
