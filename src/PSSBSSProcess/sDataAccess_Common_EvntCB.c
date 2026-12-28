/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DataAccess {
    void *owner;
    char pad04[0xbc - 0x04];
    int opened;
};

struct DataAccess_evnt {
    int type;
    char pad4[16];
    const char *name;
};

struct DataAccess_evntHandler {
    const char *name;
    int (*fn)(struct DataAccess *m, struct DataAccess_evnt *ev);
};

int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");

int sDataAccess_Common_EvntCB(struct DataAccess *m, struct DataAccess_evnt *ev) __asm__("FUN_08067868");

void sDataAccess_Handle_ImrcEvnt() __asm__("FUN_08067960");
void sDataAccess_Handle_FBusEvnt() __asm__("FUN_08067ad8");
void sDataAccess_Handle_OppPullEvnt() __asm__("FUN_08067c50");

const struct DataAccess_evntHandler DataAccess_evntHandlers[] __asm__("d_0826cd4c") = {
    { "DATA_ACCESS_EV_IRMC_CONNECTED", sDataAccess_Handle_ImrcEvnt },
    { "DATA_ACCESS_EV_IRMC_CONNECT_ERROR", sDataAccess_Handle_ImrcEvnt },
    { "DATA_ACCESS_EV_IRMC_DISCONNECTED", sDataAccess_Handle_ImrcEvnt },
    { "DATA_ACCESS_EV_IRMC_DATA_RECEIVED", sDataAccess_Handle_ImrcEvnt },
    { "DATA_ACCESS_EV_IRMC_XOFF", sDataAccess_Handle_ImrcEvnt },
    { "DATA_ACCESS_EV_IRMC_PULL_COMPLETE", sDataAccess_Handle_ImrcEvnt },
    { "DATA_ACCESS_EV_IRMC_PULL_ERROR", sDataAccess_Handle_ImrcEvnt },
    { "DATA_ACCESS_EV_IRMC_ABORTED", sDataAccess_Handle_ImrcEvnt },
    { "DATA_ACCESS_EV_IRMC_INVALID", sDataAccess_Handle_ImrcEvnt },
    { "DATA_ACCESS_EV_FBUS_CONNECTED", sDataAccess_Handle_FBusEvnt },
    { "DATA_ACCESS_EV_FBUS_CONNECT_ERROR", sDataAccess_Handle_FBusEvnt },
    { "DATA_ACCESS_EV_FBUS_DISCONNECTED", sDataAccess_Handle_FBusEvnt },
    { "DATA_ACCESS_EV_FBUS_DATA_SENT", sDataAccess_Handle_FBusEvnt },
    { "DATA_ACCESS_EV_FBUS_DATA_SEND_ERROR", sDataAccess_Handle_FBusEvnt },
    { "DATA_ACCESS_EV_FBUS_DATA_RECEIVED", sDataAccess_Handle_FBusEvnt },
    { "DATA_ACCESS_EV_FBUS_XOFF", sDataAccess_Handle_FBusEvnt },
    { "VCARD_EV_OPP_PULLSTART", sDataAccess_Handle_OppPullEvnt },
    { "VCARD_EV_OPP_PULLCOMPLETE", sDataAccess_Handle_OppPullEvnt },
    { 0 },
};

int sDataAccess_Common_EvntCB(struct DataAccess *m, struct DataAccess_evnt *ev)
{
    int handled = 0;
    int ret = 0;
    struct DataAccess_evntHandler *h;
    char buf[128];

    if (m == 0)
        ret = 1;
    else if (ev == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sDataAccess_Common_EvntCB(), invalid parameter \"pEvntGCFStruct\".");
    } else if (ev->type != 4) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sDataAccess_Common_EvntCB(), invalid message type.");
    } else {
        h = DataAccess_evntHandlers;
        while (h->name != 0) {
            if (StarRec_PAL_strcmp(h->name, ev->name) == 0) {
                handled = 1;
                if (h->fn == 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(m->owner, "sDataAccess_Common_EvntCB(), invalid function pointer.");
                } else if (m->opened == 1)
                    ret = h->fn(m, ev);
                else {
                    CDispatcher_SendInfo2Router(m->owner,
                        "sDataAccess_Common_EvntCB(), current Event <pEvntName> could not be handled => service not Open.");
                    CDispatcher_SendInfo2Router(m->owner, ev->name);
                }
            } else
                h++;
            if (handled)
                break;
        }
        if (!handled) {
            ret = 1;
            StarRec_PAL_sprintf(buf, "sDataAccess_Common_EvntCB() unhandled event=%s.", ev->name);
            CDispatcher_SendError2Router(m->owner, buf);
        }
    }
    return ret;
}

