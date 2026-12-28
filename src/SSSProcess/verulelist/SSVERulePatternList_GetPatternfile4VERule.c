/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "verulelist.h"

char *SSVERulePatternList_GetPatternfile4VERule(struct VERulePatternList *handle, const char *rulename)
{
    struct VERulePatternList *list;
    struct VERulePattern *p;

    if (handle == 0)
        return 0;
    list = handle;
    if (rulename == 0) {
        CDispatcher_SendError2Router(list->cdispatcher,
            "SSVERulePatternList_GetPatternfile4VERule(): invalid parameter rulename.");
        return 0;
    }
    if (list->mutex == 0) {
        CDispatcher_SendError2Router(list->cdispatcher,
            "SSVERulePatternList_GetPatternfile4VERule(): invalid parameter LockWrite2ListMutex.");
        return 0;
    }
    p = list->head;
    if (p == 0)
        return 0;
    if (StarRec_PAL_MutexWait(list->mutex) != 0) {
        CDispatcher_SendError2Router(list->cdispatcher,
            "SSVERulePatternList_GetPatternfile4VERule: StarRec_PAL_MutexWait() failed");
        return 0;
    }
    for (;;) {
        if (p->rulename == 0) {
            if (StarRec_PAL_MutexSignal(list->mutex) != 0) {
                CDispatcher_SendError2Router(list->cdispatcher,
                    "SSVERulePatternList_GetPatternfile4VERule: StarRec_PAL_MutexSignal() failed");
            }
            CDispatcher_SendError2Router(list->cdispatcher,
                "SSVERulePatternList_GetPatternfile4VERule(): list element contains no rulename.");
            return 0;
        }
        if (StarRec_PAL_strcmp(p->rulename, rulename) == 0) {
            if (p->patternfile == 0) {
                if (StarRec_PAL_MutexSignal(list->mutex) != 0) {
                    CDispatcher_SendError2Router(list->cdispatcher,
                        "SSVERulePatternList_GetPatternfile4VERule: StarRec_PAL_MutexSignal() failed");
                }
                CDispatcher_SendError2Router(list->cdispatcher,
                    "SSVERulePatternList_GetPatternfile4VERule(): list element contains no patternfile.");
                return 0;
            }
            if (StarRec_PAL_MutexSignal(list->mutex) != 0) {
                CDispatcher_SendError2Router(list->cdispatcher,
                    "SSVERulePatternList_GetPatternfile4VERule: StarRec_PAL_MutexSignal() failed");
            }
            return p->patternfile;
        }
        if (p->next == 0) {
            if (StarRec_PAL_MutexSignal(list->mutex) != 0) {
                CDispatcher_SendError2Router(list->cdispatcher,
                    "SSVERulePatternList_GetPatternfile4VERule: StarRec_PAL_MutexSignal() failed");
            }
            return 0;
        }
        p = p->next;
    }
}
