/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "verulelist.h"

int SSVERulePatternList_FindVERuleInList(struct VERulePatternList *handle, const char *rulename,
                                         const char *patternfile)
{
    struct VERulePatternList *list;
    struct VERulePattern *p;
    struct VERulePattern *next;

    if (handle == 0)
        return 1;
    list = handle;
    if (rulename == 0) {
        CDispatcher_SendError2Router(list->cdispatcher,
            "SSVERulePatternList_FindVERuleInList(): invalid parameter rulename.");
        return 1;
    }
    if (patternfile == 0) {
        CDispatcher_SendError2Router(list->cdispatcher,
            "SSVERulePatternList_FindVERuleInList(): invalid parameter patternfile.");
        return 1;
    }
    if (list->mutex == 0) {
        CDispatcher_SendError2Router(list->cdispatcher,
            "SSVERulePatternList_FindVERuleInList(): invalid parameter LockWrite2ListMutex.");
        return 1;
    }
    p = list->head;
    if (p == 0)
        return 1;
    if (StarRec_PAL_MutexWait(list->mutex) != 0) {
        CDispatcher_SendError2Router(list->cdispatcher,
            "SSVERulePatternList_FindVERuleInList: StarRec_PAL_MutexWait() failed");
        return 1;
    }
    for (;;) {
        if (p->rulename == 0)
            break;
        if (StarRec_PAL_strcmp(p->rulename, rulename) == 0) {
            if (p->patternfile == 0)
                break;
            if (StarRec_PAL_strcmp(p->patternfile, patternfile) != 0)
                break;
            if (StarRec_PAL_MutexSignal(list->mutex) != 0) {
                CDispatcher_SendError2Router(list->cdispatcher,
                    "SSVERulePatternList_FindVERuleInList: StarRec_PAL_MutexSignal() failed");
            }
            return 0;
        }
        next = p->next;
        if (next == 0)
            break;
        p = next;
    }
    if (StarRec_PAL_MutexSignal(list->mutex) != 0) {
        CDispatcher_SendError2Router(list->cdispatcher,
            "SSVERulePatternList_FindVERuleInList: StarRec_PAL_MutexSignal() failed");
    }
    return 1;
}
