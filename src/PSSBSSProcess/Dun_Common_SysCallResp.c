/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct Dun {
    void *owner;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");

int Dun_Common_SysCallResp(struct Dun *m, void *resp, const char *name, const char *value) __asm__("FUN_08166834");

int Dun_Common_SysCallResp(struct Dun *m, void *resp, const char *name, const char *value)
{
    int ret = 0;

    if (m == 0)
        ret = 1;
    else if (resp == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "Dun_Common_SysCallResp(), invalid parameter \"pCallGCFStruct\".");
    } else if (name == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "Dun_Common_SysCallResp(), invalid parameter \"pRespFVName\".");
    } else if (value == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "Dun_Common_SysCallResp(), invalid parameter \"pRespFVValue\".");
    } else if (GCFStruct_AppendIdentFV(resp, name, value) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "Dun_Common_SysCallResp(), function call GCFStruct_AppendIdentFV() failed");
    } else if (CDispatcher_SendGCFStruct2Router(m->owner, resp) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "Dun_Common_SysCallResp(), function call CDispatcher_SendGCFStruct2Router() failed");
    }
    return ret;
}
