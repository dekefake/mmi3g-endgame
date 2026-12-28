/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "verulelist.h"

struct GCFStruct {
    int type;
};

int CDispatcher_SendGCFStruct2Router(void *cdispatcher, struct GCFStruct *gcf);
int GCFStruct_CreateRespHeader(struct GCFStruct *req, struct GCFStruct **resp);
int GCFStruct_GetString(struct GCFStruct *gcf, const char *name, const char **value);
int GCFStruct_AppendIdentFV(struct GCFStruct *gcf, const char *name, const char *value);
int GCFStruct_FreeGCFStruct(struct GCFStruct *gcf);
int VERulePatternList_SetVERulePatternInList(struct VERulePatternList *handle, struct GCFStruct *msg)
    __asm__("FUN_08070ce8");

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
    if (msg->type != 1) {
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
