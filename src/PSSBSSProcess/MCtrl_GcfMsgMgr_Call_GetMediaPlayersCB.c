/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GCFStruct;

struct MCtrl_inst {
    int busy;
    char name[0x40];
    int type;
    char pad48[0x1a0 - 0x48];
};

struct MCtrl {
    void *owner;
    char pad4[0x10 - 4];
    unsigned int count;
    struct MCtrl_inst *inst;
};

struct MCtrl_sysCallData {
    struct MCtrl *m;
    struct GCFStruct *gcf;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendWarning2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int CDispatcher_SendGCFStruct2Router(void *owner, struct GCFStruct *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFStruct_FreeGCFStruct(struct GCFStruct *gcf) __asm__("GCFStruct_FreeGCFStruct");
int GCFStruct_InitListFV(void **list, const char *name) __asm__("GCFStruct_InitListFV");
int StringList_Append(void *list, const char *s) __asm__("GCFStruct_AppendStringListFV");
int StringList_Destroy(void *list) __asm__("GCFStruct_FreeFV");
int GCFStruct_AppendFV(struct GCFStruct *gcf, void *list) __asm__("GCFStruct_AppendFV");
int GCFStruct_AppendIdentListFV(void *list, const char *ident) __asm__("GCFStruct_AppendIdentListFV");
int GCFStruct_AppendIdentFV(struct GCFStruct *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int MCtrl_GetMediaTypeString(int value, const char **s) __asm__("FUN_081fb924");
int MCtrl_SendGCFResp(struct MCtrl *m, struct GCFStruct *gcf, const char *name, const char *value) __asm__("FUN_081fbbc4");
void MCtrl_GcfMsgMgr_Call_GetMediaPlayersCB(void *pv, int cmd) __asm__("FUN_0822a2e0");

void MCtrl_GcfMsgMgr_Call_GetMediaPlayersCB(void *pv, int cmd)
{
    struct MCtrl_sysCallData *pData = pv;
    int ret = 0;
    void *names = 0;
    void *types = 0;
    const char *typeStr = 0;
    const char *result = "MEDIA_CTRL_OK";
    unsigned int i;

    if (pv == 0)
        return;
    if (pData->m != 0) {
        if (cmd == 1) {
            if (GCFStruct_InitListFV(&names, "media_name") != 0) {
                ret = 1;
                CDispatcher_SendError2Router(pData->m->owner,
                    "MCtrl_GcfMsgMgr_Call_GetMediaPlayersCB(), function call GCFStruct_InitFV(media_name) failed.");
            } else {
                for (i = 0; i < pData->m->count; i++) {
                    if (pData->m->inst[i].busy == 0 && StringList_Append(names, pData->m->inst[i].name) != 0) {
                        ret = 1;
                        i = pData->m->count;
                        CDispatcher_SendError2Router(pData->m->owner,
                            "MCtrl_GcfMsgMgr_Call_GetMediaPlayersCB(), function call GCFStruct_AppendStringListFV() failed.");
                    }
                }
                if (ret == 0) {
                    if (GCFStruct_AppendFV(pData->gcf, names) != 0) {
                        ret = 1;
                        StringList_Destroy(names);
                        CDispatcher_SendError2Router(pData->m->owner,
                            "MCtrl_GcfMsgMgr_Call_GetMediaPlayersCB(), function call GCFStruct_AppendFV() failed.");
                    }
                } else
                    StringList_Destroy(names);
            }
            if (ret == 0) {
                if (GCFStruct_InitListFV(&types, "media_type") != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(pData->m->owner,
                        "MCtrl_GcfMsgMgr_Call_GetMediaPlayersCB(), function call GCFStruct_InitFV( media_type) failed");
                } else {
                    for (i = 0; i < pData->m->count; i++) {
                        if (pData->m->inst[i].busy != 0)
                            ;
                        else if (MCtrl_GetMediaTypeString(pData->m->inst[i].type, &typeStr) != 0) {
                            ret = 1;
                            CDispatcher_SendError2Router(pData->m->owner,
                                "MCtrl_GcfMsgMgr_Call_GetMediaPlayersCB(), function call MCtrl_GetMediaTypeString() failed");
                        } else if (GCFStruct_AppendIdentListFV(types, typeStr) != 0) {
                            ret = 1;
                            i = pData->m->count;
                            CDispatcher_SendError2Router(pData->m->owner,
                                "MCtrl_GcfMsgMgr_Call_GetMediaPlayersCB(), function call GCFStruct_AppendIdentListFV() failed");
                        }
                    }
                    if (ret == 0) {
                        if (GCFStruct_AppendFV(pData->gcf, types) != 0) {
                            ret = 1;
                            StringList_Destroy(types);
                            CDispatcher_SendError2Router(pData->m->owner,
                                "MCtrl_GcfMsgMgr_Call_GetMediaPlayersCB(), function call GCFStruct_AppendFV() failed");
                        }
                    } else
                        StringList_Destroy(types);
                }
            }
            if (ret != 0)
                result = "MEDIA_CTRL_ERROR";
            if (GCFStruct_AppendIdentFV(pData->gcf, "result", result) != 0) {
                CDispatcher_SendError2Router(pData->m->owner,
                    "MCtrl_GcfMsgMgr_Call_GetMediaPlayersCB(), function call GCFStruct_AppendIdentFV(result) failed");
            } else if (CDispatcher_SendGCFStruct2Router(pData->m->owner, pData->gcf) != 0)
                CDispatcher_SendError2Router(pData->m->owner,
                    "MCtrl_GcfMsgMgr_Call_GetMediaPlayersCB(), function call CDispatcher_SendGCFStruct2Router() failed");
            else
                pData->gcf = 0;
        } else if (cmd == 2) {
            if (MCtrl_SendGCFResp(pData->m, pData->gcf, "result", "MEDIA_CTRL_ERROR") != 0)
                CDispatcher_SendError2Router(pData->m->owner,
                    "MCtrl_GcfMsgMgr_Call_GetMediaPlayersCB(), function call MCtrl_SendGCFResp() failed.");
            else
                pData->gcf = 0;
            CDispatcher_SendWarning2Router(pData->m->owner,
                "MCtrl_GcfMsgMgr_Call_GetMediaPlayersCB(), system call MediaCtrl_GetMediaPlayers aborted.");
        } else
            CDispatcher_SendWarning2Router(pData->m->owner,
                "MCtrl_GcfMsgMgr_Call_GetMediaPlayersCB(), system call MediaCtrl_GetMediaPlayers discarded.");
    }
    if (pData->gcf != 0)
        GCFStruct_FreeGCFStruct(pData->gcf);
    internStarRec_PAL_free(pData);
}
