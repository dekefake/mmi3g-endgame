/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-cse-follow-jumps -fno-cse-skip-blocks */
struct GcfSrv {
    void *owner;
    char pad4[0xc0 - 4];
    void *grc;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_GetInteger(void *msg, const char *name, int **value) __asm__("GCFStruct_GetInteger");
void GRemoteCtrl_AudioSwitched(void *grc, int mode) __asm__("FUN_0810776c");
int sRemoteCtrl_EvntSwitchAudio(void *handle, void *msg) __asm__("FUN_080feddc");

int sRemoteCtrl_EvntSwitchAudio(void *handle, void *msg)
{
    int failed = 0;
    struct GcfSrv *c;
    int *mode = 0;

    if (handle == 0) {
        failed = 1;
    } else {
        c = handle;
        if (msg == 0) {
            CDispatcher_SendError2Router(c->owner, "sRemoteCtrl_EvntSwitchAudio: Invalid message.");
            failed = 1;
        } else if (GCFStruct_GetInteger(msg, "mode", &mode) != 0) {
            CDispatcher_SendError2Router(c->owner,
                "sRemoteCtrl_EvntSwitchAudio: GCFStruct_GetInteger(RCCTRL_EV_AUDIOSWITCHED_MODE) failed.");
            failed = 1;
        } else {
            GRemoteCtrl_AudioSwitched(c->grc, *mode);
        }
    }
    return failed;
}
