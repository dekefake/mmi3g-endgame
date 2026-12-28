/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-cse-follow-jumps -fno-cse-skip-blocks */
struct GcfSrv {
    void *owner;
    char pad4[0x24 - 4];
    const char *instance;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
void *RemoteCtrl_GetGcfStruct(struct GcfSrv *c, const char *name) __asm__("FUN_080fd19c");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int RemoteCtrl_SendGcfMsg(struct GcfSrv *c, void *gcf) __asm__("FUN_080fd3e0");
int RemoteCtrl_SwitchAudio(void *handle, int mode) __asm__("FUN_080fec90");

int RemoteCtrl_SwitchAudio(void *handle, int mode)
{
    int failed = 0;
    struct GcfSrv *c;
    void *gcf;

    if (handle == 0) {
        failed = 1;
    } else {
        c = handle;
        gcf = RemoteCtrl_GetGcfStruct(c, "RcCtrl_SwitchAudio");
        if (gcf == 0) {
            CDispatcher_SendError2Router(c->owner, "RemoteCtrl_SwitchAudio(): RemoteCtrl_CreateGcfHeader() failed.");
            failed = 1;
        } else if (GCFStruct_AppendIntFV(gcf, "mode", mode) != 0
                   || GCFStruct_AppendStringFV(gcf, "instance", c->instance) != 0) {
            CDispatcher_SendError2Router(c->owner, "RemoteCtrl_SwitchAudio(): Error appending data!.");
            failed = 1;
        } else if (RemoteCtrl_SendGcfMsg(c, gcf) == 0) {
            CDispatcher_SendError2Router(c->owner, "RemoteCtrl_SwitchAudio(): RemoteCtrl_SendGcfMsg() failed.");
            failed = 1;
        }
    }
    return failed;
}
