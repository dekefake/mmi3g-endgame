/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "verulelist.h"

int SSVERulePatternList_SetVERulePatternInList(struct VERulePatternList *handle, const char *rulename,
                                               const char *patternfile)
{
    struct VERulePatternList *list;
    struct VERulePattern *p;

    if (handle == 0)
        return 1;
    list = handle;
    if (rulename == 0) {
        CDispatcher_SendError2Router(list->cdispatcher,
            "SSVERulePatternList_SetVERulePatternInList(): invalid parameter rulename.");
        return 1;
    }
    if (patternfile == 0) {
        CDispatcher_SendError2Router(list->cdispatcher,
            "SSVERulePatternList_SetVERulePatternInList(): invalid parameter patternfile.");
        return 1;
    }
    if (list->mutex == 0) {
        CDispatcher_SendError2Router(list->cdispatcher,
            "SSVERulePatternList_SetVERulePatternInList(): invalid parameter LockWrite2ListMutex.");
        return 1;
    }
    if (StarRec_PAL_MutexWait(list->mutex) != 0) {
        CDispatcher_SendError2Router(list->cdispatcher,
            "SSVERulePatternList_SetVERulePatternInList: StarRec_PAL_MutexWait() failed");
        return 1;
    }
    if (list->head == 0) {
        list->head = CreateVERulePatternListElement(list, rulename, patternfile);
        if (StarRec_PAL_MutexSignal(list->mutex) != 0) {
            CDispatcher_SendError2Router(list->cdispatcher,
                "SSVERulePatternList_SetVERulePatternInList: StarRec_PAL_MutexSignal() failed");
        }
        return 0;
    }
    p = list->head;
    for (;;) {
        if (p->rulename == 0) {
            if (StarRec_PAL_MutexSignal(list->mutex) != 0) {
                CDispatcher_SendError2Router(list->cdispatcher,
                    "SSVERulePatternList_SetVERulePatternInList: StarRec_PAL_MutexSignal() failed");
            }
            CDispatcher_SendError2Router(list->cdispatcher,
                "SSVERulePatternList_SetVERulePatternInList(): list element contains no rulename.");
            return 1;
        }
        if (StarRec_PAL_strcmp(p->rulename, rulename) == 0) {
            if (p->patternfile == 0) {
                if (StarRec_PAL_MutexSignal(list->mutex) != 0) {
                    CDispatcher_SendError2Router(list->cdispatcher,
                        "SSVERulePatternList_SetVERulePatternInList: StarRec_PAL_MutexSignal() failed");
                }
                CDispatcher_SendError2Router(list->cdispatcher,
                    "SSVERulePatternList_SetVERulePatternInList(): list element contains no patternfile.");
                return 1;
            }
            if (StarRec_PAL_strcmp(p->patternfile, patternfile) == 0) {
                if (StarRec_PAL_MutexSignal(list->mutex) != 0) {
                    CDispatcher_SendError2Router(list->cdispatcher,
                        "SSVERulePatternList_SetVERulePatternInList: StarRec_PAL_MutexSignal() failed");
                }
                return 1;
            }
            internStarRec_PAL_free(p->patternfile);
            p->patternfile = internStarRec_PAL_malloc(StarRec_PAL_strlen(patternfile) + 1);
            if (p->patternfile == 0) {
                if (StarRec_PAL_MutexSignal(list->mutex) != 0) {
                    CDispatcher_SendError2Router(list->cdispatcher,
                        "SSVERulePatternList_SetVERulePatternInList: StarRec_PAL_MutexSignal() failed");
                }
                CDispatcher_SendError2Router(list->cdispatcher,
                    "SSVERulePatternList_SetVERulePatternInList(): StarRec_PAL_malloc() failed.");
                return 1;
            }
            if (StarRec_PAL_strcpy(p->patternfile, patternfile) == 0) {
                if (StarRec_PAL_MutexSignal(list->mutex) != 0) {
                    CDispatcher_SendError2Router(list->cdispatcher,
                        "SSVERulePatternList_SetVERulePatternInList: StarRec_PAL_MutexSignal() failed");
                }
                CDispatcher_SendError2Router(list->cdispatcher,
                    "SSVERulePatternList_SetVERulePatternInList(): gcf_strcpy() failed.");
                return 1;
            }
            if (StarRec_PAL_MutexSignal(list->mutex) != 0) {
                CDispatcher_SendError2Router(list->cdispatcher,
                    "SSVERulePatternList_SetVERulePatternInList: StarRec_PAL_MutexSignal() failed");
            }
            return 0;
        }
        if (p->next == 0) {
            p->next = CreateVERulePatternListElement(list, rulename, patternfile);
            if (StarRec_PAL_MutexSignal(list->mutex) != 0) {
                CDispatcher_SendError2Router(list->cdispatcher,
                    "SSVERulePatternList_SetVERulePatternInList: StarRec_PAL_MutexSignal() failed");
            }
            return 0;
        }
        p = p->next;
    }
}
