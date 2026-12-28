/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DeviceData {
    void *owner;
};

struct DeviceData_evnt {
    int type;
    char pad4[16];
    const char *name;
};

struct DeviceData_evntHandler {
    const char *name;
    int (*fn)(struct DeviceData *m, struct DeviceData_evnt *ev);
};

int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");

int sDeviceData_Common_EvntCB(struct DeviceData *m, struct DeviceData_evnt *ev) __asm__("FUN_0808a91c");

void sDeviceData_PhoneSimState_EvntCB() __asm__("FUN_0808b518");
void sDeviceData_PhoneLockState_EvntCB() __asm__("FUN_0808b62c");
void sDeviceData_Startup_EvntCB() __asm__("FUN_0808b710");
void sDeviceData_PhonePhonebookEntry_EvntCB() __asm__("FUN_0808b930");
void sDeviceData_BssFbusDisconnected_EvntCB() __asm__("FUN_0808c068");
void sDeviceData_BssIrmcDisconnected_EvntCB() __asm__("FUN_0808c14c");
void sDeviceData_BssPbapDisconnected_EvntCB() __asm__("FUN_0808c5c0");
void sDeviceData_DADeviceData_EvntCB() __asm__("FUN_0808d0d8");
void sDeviceData_PhoneCallList_EvntCB() __asm__("FUN_0808d31c");
void sDeviceData_PhoneSuppService_EvntCB() __asm__("FUN_0808d630");
void sDeviceData_SimServiceConnected_EvntCB() __asm__("FUN_0808d88c");
void sDeviceData_SimServiceDisconnected_EvntCB() __asm__("FUN_0808d928");
void sDeviceData_SimServiceError_EvntCB() __asm__("FUN_0808d9ec");
void sDeviceData_BssPBFTPDisconnected_EvntCB() __asm__("FUN_0808da88");
void sDeviceData_BssPbapAuthenticationRequired_EvntCB() __asm__("FUN_0808db6c");

const struct DeviceData_evntHandler DeviceData_evntHandlers[] __asm__("d_082a281c") = {
    { "PHONE_EV_SIMSTATE", sDeviceData_PhoneSimState_EvntCB },
    { "PHONE_EV_LOCKSTATE", sDeviceData_PhoneLockState_EvntCB },
    { "STARTUP", sDeviceData_Startup_EvntCB },
    { "PHONE_EV_PHONEBOOK_ENTRY", sDeviceData_PhonePhonebookEntry_EvntCB },
    { "BSS_FBUS_DISCONNECTED", sDeviceData_BssFbusDisconnected_EvntCB },
    { "BSS_IRMC_DISCONNECTED", sDeviceData_BssIrmcDisconnected_EvntCB },
    { "BSS_PBAP_DISCONNECTED", sDeviceData_BssPbapDisconnected_EvntCB },
    { "DATA_ACCESS_EV_DEVICEDATA", sDeviceData_DADeviceData_EvntCB },
    { "PHONE_EV_CALLLIST", sDeviceData_PhoneCallList_EvntCB },
    { "PHONE_EV_SUPPSERVICE", sDeviceData_PhoneSuppService_EvntCB },
    { "SIMSERVICE_EV_CONNECTED", sDeviceData_SimServiceConnected_EvntCB },
    { "SIMSERVICE_EV_DISCONNECTED", sDeviceData_SimServiceDisconnected_EvntCB },
    { "SIMSERVICE_EV_ERROR", sDeviceData_SimServiceError_EvntCB },
    { "BSS_PBFTP_DISCONNECTED", sDeviceData_BssPBFTPDisconnected_EvntCB },
    { "BSS_PBAP_AUTHENTICATION_REQUIRED", sDeviceData_BssPbapAuthenticationRequired_EvntCB },
    { 0 },
};

int sDeviceData_Common_EvntCB(struct DeviceData *m, struct DeviceData_evnt *ev)
{
    int handled = 0;
    int ret = 0;
    struct DeviceData_evntHandler *h;
    char buf[128];

    if (m == 0)
        ret = 1;
    else if (ev == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sDeviceData_Common_EvntCB(), invalid parameter \"pEvntGCFStruct\".");
    } else if (ev->type != 4) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sDeviceData_Common_EvntCB(), invalid message type.");
    } else {
        h = DeviceData_evntHandlers;
        while (h->name != 0) {
            if (StarRec_PAL_strcmp(h->name, ev->name) == 0) {
                handled = 1;
                if (h->fn == 0) {
                    CDispatcher_SendError2Router(m->owner, "sDeviceData_Common_EvntCB(), invalid function pointer.");
                } else
                    ret = h->fn(m, ev);
            } else
                h++;
            if (handled)
                break;
        }
        if (!handled) {
            StarRec_PAL_sprintf(buf, "sDeviceData_Common_EvntCB() ignore event=[%s].", ev->name);
            CDispatcher_SendInfo2Router(m->owner, buf);
        }
    }
    return ret;
}

