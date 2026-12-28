/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct RcCtrl {
    void *owner;
    char pad4[0x08 - 4];
    int closing;
    void *mutex;
};

struct RcMsg {
    int type;
    char pad4[0x14 - 4];
    const char *name;
};

struct RcEvnt {
    const char *name;
    int (*fn)(struct RcCtrl *rc, struct RcMsg *msg);
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int StarRec_PAL_MutexWait(void *mutex) __asm__("StarRec_PAL_MutexWait");
int StarRec_PAL_MutexSignal(void *mutex) __asm__("StarRec_PAL_MutexSignal");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
char *StarRec_PAL_strncat(char *dst, const char *src, int n) __asm__("StarRec_PAL_strncat");
int sRcCtrl_EvntCommonCallback(struct RcCtrl *rc, struct RcMsg *msg) __asm__("FUN_08103314");

void sRcCtrl_EvntServiceConnect() __asm__("FUN_08103460");
void sRcCtrl_EvntServiceDisconnect() __asm__("FUN_081035d8");
void sRcCtrl_EvntHspConnDisconnSCO() __asm__("FUN_08103c60");
void sRcCtrl_EvntHfpConnDisconnSCO() __asm__("FUN_08103d60");
void sRcCtrl_EvntSppConnDisconnSCO() __asm__("FUN_08103e5c");
void sRcCtrl_EvntBthsConnDisconnSCO() __asm__("FUN_08103f58");
void sRcCtrl_EvntHspDisconnected() __asm__("FUN_08104300");
void sRcCtrl_EvntHfpDisconnected() __asm__("FUN_081042e8");
void sRcCtrl_EvntSppDisconnected() __asm__("FUN_081042d0");
void sRcCtrl_EvntBthsDisconnected() __asm__("FUN_081042b8");
void sRcCtrl_EvntBthsModeChanged() __asm__("FUN_08104164");
void sRcCtrl_EvntSppModeChanged() __asm__("FUN_0810417c");
void sRcCtrl_EvntMainunitVersion() __asm__("FUN_08104194");

const struct RcEvnt rcEvnts[] __asm__("d_082f38d0") = {
    { "BSS_GAP_SERVICE_CONNECT", sRcCtrl_EvntServiceConnect },
    { "BSS_GAP_SERVICE_DISCONNECT", sRcCtrl_EvntServiceDisconnect },
    { "BSS_HSPGW_CONNECTED_SCO", sRcCtrl_EvntHspConnDisconnSCO },
    { "BSS_HSPGW_DISCONNECTED_SCO", sRcCtrl_EvntHspConnDisconnSCO },
    { "BSS_HFPGW_CONNECTED_SCO", sRcCtrl_EvntHfpConnDisconnSCO },
    { "BSS_HFPGW_DISCONNECTED_SCO", sRcCtrl_EvntHfpConnDisconnSCO },
    { "BSS_SPPCRD_CONNECTED_SCO", sRcCtrl_EvntSppConnDisconnSCO },
    { "BSS_SPPCRD_DISCONNECTED_SCO", sRcCtrl_EvntSppConnDisconnSCO },
    { "BSS_BTHS_CONNECTED_SCO", sRcCtrl_EvntBthsConnDisconnSCO },
    { "BSS_BTHS_DISCONNECTED_SCO", sRcCtrl_EvntBthsConnDisconnSCO },
    { "BSS_HSPGW_DISCONNECTED", sRcCtrl_EvntHspDisconnected },
    { "BSS_HFPGW_DISCONNECTED", sRcCtrl_EvntHfpDisconnected },
    { "BSS_SPPCRD_DISCONNECTED", sRcCtrl_EvntSppDisconnected },
    { "BSS_BTHS_DISCONNECTED", sRcCtrl_EvntBthsDisconnected },
    { "BSS_BTHS_MODE_CHANGED", sRcCtrl_EvntBthsModeChanged },
    { "BSS_SPPCRD_MODE_CHANGED", sRcCtrl_EvntSppModeChanged },
    { "BTHS_EV_MAINUNIT_VERSION", sRcCtrl_EvntMainunitVersion },
    { 0 },
};

int sRcCtrl_EvntCommonCallback(struct RcCtrl *rc, struct RcMsg *msg)
{
    int failed = 0;
    int found = 0;
    const struct RcEvnt *e;
    char buf[128];

    if (rc == 0) {
        failed = 1;
    } else if (msg == 0) {
        failed = 1;
        CDispatcher_SendError2Router(rc->owner, "sRcCtrl_EvntCommonCallback(), invalid parameter \"pEvntGCFStruct\".");
    } else if (msg->type != 4) {
        failed = 1;
        CDispatcher_SendError2Router(rc->owner, "sRcCtrl_EvntCommonCallback(), invalid message type.");
    } else if (StarRec_PAL_MutexWait(rc->mutex) != 0) {
        failed = 1;
        CDispatcher_SendError2Router(rc->owner,
            "sRcCtrl_EvntCommonCallback(), function call StarRec_PAL_MutexWait() failed.");
    } else {
        if (rc->closing == 0) {
            e = rcEvnts;
            while (!found && e->name != 0) {
                if (StarRec_PAL_strcmp(e->name, msg->name) == 0) {
                    found = 1;
                    if (e->fn == 0) {
                        failed = 1;
                        CDispatcher_SendError2Router(rc->owner,
                            "sRcCtrl_EvntCommonCallback(), invalid function pointer.");
                    } else {
                        failed = e->fn(rc, msg);
                    }
                } else {
                    e++;
                }
            }
            if (!found) {
                StarRec_PAL_memset(buf, 0, 128);
                failed = 1;
                StarRec_PAL_strcpy(buf, "sRcCtrl_EvntCommonCallback() unhandled event ");
                StarRec_PAL_strncat(buf, msg->name, 127 - StarRec_PAL_strlen(buf));
                StarRec_PAL_strncat(buf, ".", 127 - StarRec_PAL_strlen(buf));
                CDispatcher_SendError2Router(rc->owner, buf);
            }
        }
        if (StarRec_PAL_MutexSignal(rc->mutex) != 0) {
            failed = 1;
            CDispatcher_SendError2Router(rc->owner,
                "sRcCtrl_EvntCommonCallback(), function call StarRec_PAL_MutexSignal() failed.");
        }
    }
    return failed;
}
