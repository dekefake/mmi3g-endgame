/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-cse-follow-jumps -fno-cse-skip-blocks */
struct RcFlags {
    void *owner;
    unsigned int b0 : 1;
    unsigned int b1 : 1;
    unsigned int swdl : 1;
};

struct GcfSrv {
    void *owner;
    char pad4[0xc0 - 4];
    struct RcFlags *grc;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_GetInteger(void *req, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int RcssSwDl_IsActive(void *p) __asm__("FUN_081003dc");
int sRemoteCtrl_EvntSwdl(void *handle, void *msg) __asm__("FUN_080ffc0c");

int sRemoteCtrl_EvntSwdl(void *handle, void *msg)
{
    int failed = 0;
    struct GcfSrv *c;
    int *mode = 0;

    if (handle == 0) {
        failed = 1;
    } else {
        c = handle;
        if (msg == 0) {
            CDispatcher_SendError2Router(c->owner, "sRemoteCtrl_EvntSwdl: Invalid message.");
            failed = 1;
        } else if (GCFStruct_GetInteger(msg, "mode", &mode) != 0) {
            CDispatcher_SendError2Router(c->owner,
                "sRemoteCtrl_EvntSwdl: GCFStruct_GetInteger(RCCTRL_SC_SWDL_MODE) failed.");
            failed = 1;
        } else {
            c->grc->swdl = *mode;
            if (c->grc->swdl == 0)
                RcssSwDl_IsActive(c->grc);
        }
    }
    return failed;
}
