/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int GCFStruct_AppendIdentFV(void *resp, const char *ident, const char *fmt, ...) __asm__("GCFStruct_AppendIdentFV");
int CDispatcher_SendGCFStruct2Router(void *owner, void *resp) __asm__("CDispatcher_SendGCFStruct2Router");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");

int sSimService_SendGCFResp(void **s, void *resp, const char *name, const char *value) __asm__("FUN_08154c9c");

int sSimService_SendGCFResp(void **s, void *resp, const char *name, const char *value)
{
    int ret = 0;

    if (s == 0)
        ret = 1;
    else if (resp == 0 || name == 0 || value == 0) {
        CDispatcher_SendError2Router(*s, "sSimService_SendGCFResp()    : invalid parameter.");
        ret = 1;
    } else if (GCFStruct_AppendIdentFV(resp, name, value) != 0) {
        CDispatcher_SendError2Router(*s, "sSimService_SendGCFResp()    : GCFStruct_AppendIdentFV() failed.");
        ret = 1;
    } else if (CDispatcher_SendGCFStruct2Router(*s, resp) != 0) {
        CDispatcher_SendError2Router(*s, "sSimService_SendGCFResp()    : CDispatcher_SendGCFStruct2Router() failed.");
        ret = 1;
    }
    return ret;
}
