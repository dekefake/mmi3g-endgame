/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct RcMode {
    int code;
    const char *name;
};

struct GcfSrv {
    void *owner;
    char pad4[0xc0 - 4];
    void *grc;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_GetString(void *msg, const char *name, const char **value) __asm__("GCFStruct_GetString");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
void GRemoteCtrl_ModeChanged(void *grc, int mode) __asm__("FUN_081076fc");
int sRemoteCtrl_EvntModeChanged(void *handle, void *msg) __asm__("FUN_080fee50");

const struct RcMode rcModes[] __asm__("d_082eed98") = {
    { 0, "BSS_BTHS_MODE_ACTIVE" },
    { 1, "BSS_BTHS_MODE_SNIFF" },
    { 2, "BSS_BTHS_MODE_PARK" },
    { 3, "BSS_BTHS_MODE_HOLD" },
    { 4, "BSS_SPPCRD_MODE_ACTIVE" },
    { 5, "BSS_SPPCRD_MODE_SNIFF" },
    { 6, "BSS_SPPCRD_MODE_PARK" },
    { 7, "BSS_SPPCRD_MODE_HOLD" },
    { 0 },
};

int sRemoteCtrl_EvntModeChanged(void *handle, void *msg)
{
    int failed = 0;
    struct GcfSrv *c;
    const char *mode = 0;
    const struct RcMode *m;

    if (handle == 0) {
        failed = 1;
    } else {
        c = handle;
        if (msg == 0) {
            CDispatcher_SendError2Router(c->owner, "sRemoteCtrl_EvntModeChanged: Invalid message.");
            failed = 1;
        } else if (GCFStruct_GetString(msg, "mode", &mode) != 0) {
            CDispatcher_SendError2Router(c->owner,
                "sRemoteCtrl_EvntModeChanged: GCFStruct_GetInteger(RCCTRL_EV_MODECHANGED_MODE) failed.");
            failed = 1;
        } else {
            for (m = rcModes; m->name != 0; m++)
                if (StarRec_PAL_strcmp(m->name, mode) == 0)
                    break;
            GRemoteCtrl_ModeChanged(c->grc, m->code);
        }
    }
    return failed;
}
