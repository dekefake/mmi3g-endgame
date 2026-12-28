/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PhoneCtrl {
    void *owner;
    char pad4[0xc - 4];
    int closing;
    void *mutex;
};

struct PhoneCtrl_evnt {
    int type;
    char pad4[16];
    const char *name;
};

struct PhoneCtrl_evntHandler {
    const char *name;
    int (*fn)(struct PhoneCtrl *m, struct PhoneCtrl_evnt *ev);
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int StarRec_PAL_MutexWait(void *m) __asm__("StarRec_PAL_MutexWait");
int StarRec_PAL_MutexSignal(void *m) __asm__("StarRec_PAL_MutexSignal");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
void *StarRec_PAL_memset(void *d, int c, unsigned n) __asm__("StarRec_PAL_memset");
int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
char *StarRec_PAL_strncat(char *dst, const char *src, int n) __asm__("StarRec_PAL_strncat");

int sPCtrl_EvntCommonCallback(struct PhoneCtrl *m, struct PhoneCtrl_evnt *ev) __asm__("FUN_08149c24");

void sPCtrl_EvntServiceConnect() __asm__("FUN_08149d70");
void sPCtrl_EvntServiceDisconnect() __asm__("FUN_08149ee0");
void sPCtrl_EvntHfpConnDisconnSCO() __asm__("FUN_0814a2b8");
void sPCtrl_EvntSppConnDisconnSCO() __asm__("FUN_0814a3c4");
void sPCtrl_EvntHfpDisconnected() __asm__("FUN_0814a7e8");
void sPCtrl_EvntSppDisconnected() __asm__("FUN_0814a8e4");
void sPCtrl_EvntSapDisconnected() __asm__("FUN_0814a9e0");
void sPCtrl_EvntDunDisconnected() __asm__("FUN_0814b848");
void sPCtrl_EvntPhoneLineState() __asm__("FUN_0814a4cc");
void sPCtrl_EvntNADPower() __asm__("FUN_0814ad14");
void sPCtrl_EvntPhonePower() __asm__("FUN_0814ac58");
void sPCtrl_Startup_Evnt() __asm__("FUN_0814b6b0");
void sPCtrl_EvntPhoneDriverError() __asm__("FUN_0814a63c");
void sPCtrl_EvntSimServiceError() __asm__("FUN_0814aadc");
void sPCtrl_EvntSimServiceDisconnect() __asm__("FUN_0814abc0");
void sPCtrl_EvntPhoneSIMState() __asm__("FUN_0814adf8");

const struct PhoneCtrl_evntHandler PhoneCtrl_evntHandlers[] __asm__("d_08346c94") = {
    { "BSS_GAP_SERVICE_CONNECT", sPCtrl_EvntServiceConnect },
    { "BSS_GAP_SERVICE_DISCONNECT", sPCtrl_EvntServiceDisconnect },
    { "BSS_HFP_CONNECTED_SCO", sPCtrl_EvntHfpConnDisconnSCO },
    { "BSS_HFP_DISCONNECTED_SCO", sPCtrl_EvntHfpConnDisconnSCO },
    { "BSS_SPPCRD_CONNECTED_SCO", sPCtrl_EvntSppConnDisconnSCO },
    { "BSS_SPPCRD_DISCONNECTED_SCO", sPCtrl_EvntSppConnDisconnSCO },
    { "BSS_HFP_DISCONNECTED", sPCtrl_EvntHfpDisconnected },
    { "BSS_SPPCRD_DISCONNECTED", sPCtrl_EvntSppDisconnected },
    { "BSS_SAP_DISCONNECTED", sPCtrl_EvntSapDisconnected },
    { "BSS_DUN_DISCONNECTED", sPCtrl_EvntDunDisconnected },
    { "PHONE_EV_LINESTATE", sPCtrl_EvntPhoneLineState },
    { "PHONE_EV_NADPOWER", sPCtrl_EvntNADPower },
    { "NET_ACCESS_EV_PHONE_POWER", sPCtrl_EvntPhonePower },
    { "STARTUP", sPCtrl_Startup_Evnt },
    { "PHONE_EV_DRIVER_ERROR", sPCtrl_EvntPhoneDriverError },
    { "SIMSERVICE_EV_ERROR", sPCtrl_EvntSimServiceError },
    { "SIMSERVICE_EV_DISC_REMOTE", sPCtrl_EvntSimServiceDisconnect },
    { "PHONE_EV_SIMSTATE", sPCtrl_EvntPhoneSIMState },
    { 0 },
};

int sPCtrl_EvntCommonCallback(struct PhoneCtrl *m, struct PhoneCtrl_evnt *ev)
{
    int ret = 0;
    int handled = 0;
    struct PhoneCtrl_evntHandler *h;
    char buf[128];

    if (m == 0)
        ret = 1;
    else if (ev == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sPCtrl_EvntCommonCallback(), invalid parameter \"pEvntGCFStruct\".");
    } else if (ev->type != 4) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sPCtrl_EvntCommonCallback(), invalid message type.");
    } else if (StarRec_PAL_MutexWait(m->mutex) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sPCtrl_EvntCommonCallback(), function call StarRec_PAL_MutexWait() failed.");
    } else {
        if (m->closing == 0) {
            h = PhoneCtrl_evntHandlers;
            while (h->name != 0) {
                if (StarRec_PAL_strcmp(h->name, ev->name) == 0) {
                    handled = 1;
                    if (h->fn == 0) {
                        ret = 1;
                        CDispatcher_SendError2Router(m->owner,
                            "sPCtrl_EvntCommonCallback(), invalid function pointer.");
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
                StarRec_PAL_strcpy(buf, "sPCtrl_EvntCommonCallback() unhandled event ");
                StarRec_PAL_strncat(buf, ev->name, 127 - StarRec_PAL_strlen(buf));
                StarRec_PAL_strncat(buf, ".", 127 - StarRec_PAL_strlen(buf));
                CDispatcher_SendError2Router(m->owner, buf);
            }
        }
        if (StarRec_PAL_MutexSignal(m->mutex) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sPCtrl_EvntCommonCallback(), function call StarRec_PAL_MutexSignal() failed.");
        }
    }
    return ret;
}
