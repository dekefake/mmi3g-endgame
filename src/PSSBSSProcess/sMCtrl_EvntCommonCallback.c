/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct MediaCtrl {
    void *owner;
    char pad4[4];
    int closing;
    void *mutex;
};

struct MediaCtrl_evnt {
    int type;
    char pad4[16];
    const char *name;
};

struct MediaCtrl_evntHandler {
    const char *name;
    int (*fn)(struct MediaCtrl *m, struct MediaCtrl_evnt *ev);
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int StarRec_PAL_MutexWait(void *m) __asm__("StarRec_PAL_MutexWait");
int StarRec_PAL_MutexSignal(void *m) __asm__("StarRec_PAL_MutexSignal");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
void *StarRec_PAL_memset(void *d, int c, unsigned n) __asm__("StarRec_PAL_memset");
int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
char *StarRec_PAL_strncat(char *dst, const char *src, int n) __asm__("StarRec_PAL_strncat");

int sMCtrl_EvntCommonCallback(struct MediaCtrl *m, struct MediaCtrl_evnt *ev) __asm__("FUN_081fbdac");

void sMCtrl_EvntServiceConnect() __asm__("FUN_081fbef8");
void sMCtrl_EvntServiceDisconnect() __asm__("FUN_081fc068");
void sMCtrl_EvntA2dpStartRequest() __asm__("FUN_081fc440");
void sMCtrl_EvntA2dpDisconnected() __asm__("FUN_081fc504");
void sMCtrl_EvntA2dpIdled() __asm__("FUN_081fc5c0");
void sMCtrl_EvntA2dpSuspended() __asm__("FUN_081fc67c");
void sMCtrl_EvntAvrcpDisconnected() __asm__("FUN_081fc8b0");
void sMCtrl_Startup_Evnt() __asm__("FUN_081fcbb0");
void sMCtrl_EvntAvrcpKeyIndication() __asm__("FUN_081fcc3c");
void sMCtrl_EvntA2dpReconfigureRequest() __asm__("FUN_081fc738");
void sMCtrl_EvntA2dpReopenRequest() __asm__("FUN_081fc7f4");

const struct MediaCtrl_evntHandler MediaCtrl_evntHandlers[] __asm__("d_0838aa1c") = {
    { "BSS_GAP_SERVICE_CONNECT", sMCtrl_EvntServiceConnect },
    { "BSS_GAP_SERVICE_DISCONNECT", sMCtrl_EvntServiceDisconnect },
    { "BSS_A2DP_START_REQUEST", sMCtrl_EvntA2dpStartRequest },
    { "BSS_A2DP_DISCONNECTED", sMCtrl_EvntA2dpDisconnected },
    { "BSS_A2DP_IDLED", sMCtrl_EvntA2dpIdled },
    { "BSS_A2DP_SUSPENDED", sMCtrl_EvntA2dpSuspended },
    { "BSS_AVRCP_DISCONNECTED", sMCtrl_EvntAvrcpDisconnected },
    { "STARTUP", sMCtrl_Startup_Evnt },
    { "BSS_AVRCP_APP_EVENT_KEY_INDICATION", sMCtrl_EvntAvrcpKeyIndication },
    { "BSS_A2DP_RECONFIGURE_REQUEST", sMCtrl_EvntA2dpReconfigureRequest },
    { "BSS_A2DP_REOPEN_REQUEST", sMCtrl_EvntA2dpReopenRequest },
    { 0 },
};

int sMCtrl_EvntCommonCallback(struct MediaCtrl *m, struct MediaCtrl_evnt *ev)
{
    int ret = 0;
    int handled = 0;
    struct MediaCtrl_evntHandler *h;
    char buf[128];

    if (m == 0)
        ret = 1;
    else if (ev == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sMCtrl_EvntCommonCallback(), invalid parameter \"pEvntGCFStruct\".");
    } else if (ev->type != 4) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sMCtrl_EvntCommonCallback(), invalid message type.");
    } else if (StarRec_PAL_MutexWait(m->mutex) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sMCtrl_EvntCommonCallback(), function call StarRec_PAL_MutexWait() failed.");
    } else {
        if (m->closing == 0) {
            h = MediaCtrl_evntHandlers;
            while (h->name != 0) {
                if (StarRec_PAL_strcmp(h->name, ev->name) == 0) {
                    handled = 1;
                    if (h->fn == 0) {
                        ret = 1;
                        CDispatcher_SendError2Router(m->owner,
                            "sMCtrl_EvntCommonCallback(), invalid function pointer.");
                    } else
                        ret = h->fn(m, ev);
                } else
                    h++;
                if (handled)
                    break;
            }
            if (!handled) {
                StarRec_PAL_memset(buf, 0, sizeof(buf));
                ret = 1;
                StarRec_PAL_strcpy(buf, "sMCtrl_EvntCommonCallback() unhandled event ");
                StarRec_PAL_strncat(buf, ev->name, 127 - StarRec_PAL_strlen(buf));
                StarRec_PAL_strncat(buf, ".", 127 - StarRec_PAL_strlen(buf));
                CDispatcher_SendError2Router(m->owner, buf);
            }
        }
        if (StarRec_PAL_MutexSignal(m->mutex) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sMCtrl_EvntCommonCallback(), function call StarRec_PAL_MutexSignal() failed.");
        }
    }
    return ret;
}
