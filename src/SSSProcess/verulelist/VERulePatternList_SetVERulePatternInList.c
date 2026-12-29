/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "../gcf.h"
#include "verulelist.h"

int CDispatcher_SendGCFStruct2Router(void *cdispatcher, struct GCFStruct *gcf);

int VERulePatternList_SetVERulePatternInList(struct VERulePatternList *handle, struct GCFStruct *msg)
{
    struct VERulePatternList *list = 0;
    const char *rulename = 0;
    const char *patternfile = 0;
    struct GCFStruct *resp = 0;
    int ret;

    if (handle == 0)
        return 1;
    list = handle;
    if (msg == 0) {
        CDispatcher_SendError2Router(list->cdispatcher,
            "VERulePatternList_SetVERulePatternInList(): invalid parameter msg.");
        return 1;
    }
    if (msg->type != GCF_CALL) {
        CDispatcher_SendError2Router(list->cdispatcher,
            "VERulePatternList_SetVERulePatternInList: Invalid GCF message type");
        return 1;
    }
    if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
        CDispatcher_SendError2Router(list->cdispatcher,
            "VERulePatternList_SetVERulePatternInList: Can't create response header");
        return 1;
    }
    if (GCFStruct_GetString(msg, "verule", &rulename) != 0) {
        GCFStruct_FreeGCFStruct(resp);
        CDispatcher_SendError2Router(list->cdispatcher,
            "VERulePatternList_SetVERulePatternInList: GCFStruct_GetString() verule failed.");
        return 1;
    }
    if (GCFStruct_GetString(msg, "patternfile", &patternfile) != 0) {
        GCFStruct_FreeGCFStruct(resp);
        CDispatcher_SendError2Router(list->cdispatcher,
            "VERulePatternList_SetVERulePatternInList: GCFStruct_GetString() patternfile failed.");
        return 1;
    }
    if (SSVERulePatternList_FindVERuleInList(list, rulename, patternfile) != 0 &&
        SSVERulePatternList_SetVERulePatternInList(list, rulename, patternfile) != 0)
        ret = GCFStruct_AppendIdentFV(resp, "error", "VERulePatternList_Error_Default");
    else
        ret = GCFStruct_AppendIdentFV(resp, "error", "VERulePatternList_Error_None");
    if (ret != 0) {
        GCFStruct_FreeGCFStruct(resp);
        CDispatcher_SendError2Router(list->cdispatcher,
            "VERulePatternList_SetVERulePatternInList: GCFStruct_AppendIdentFV() failed");
        return 1;
    }
    if (CDispatcher_SendGCFStruct2Router(list->cdispatcher, resp) != 0) {
        GCFStruct_FreeGCFStruct(resp);
        CDispatcher_SendError2Router(list->cdispatcher,
            "VERulePatternList_SetVERulePatternInList: CDispatcher_SendGCFStruct2Router() failed");
        return 1;
    }
    return 0;
}
