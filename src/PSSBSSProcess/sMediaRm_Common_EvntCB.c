/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct MediaRm {
    void *owner;
};

struct MediaRm_evnt {
    int type;
    char pad4[16];
    const char *name;
};

struct MediaRm_evntHandler {
    const char *name;
    int (*fn)(struct MediaRm *m, struct MediaRm_evnt *ev);
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");

int sMediaRm_Common_EvntCB(struct MediaRm *m, struct MediaRm_evnt *ev) __asm__("FUN_081fffbc");

void sMediaRm_EvntConnectionState() __asm__("FUN_08200144");
void sMediaRm_EvntMediaState() __asm__("FUN_082002a4");
void sMediaRm_EvntStartup() __asm__("FUN_08200450");
void sMediaRm_EvntMediaCommand() __asm__("FUN_08200378");
void sMediaRm_EvntMediaTrackChange() __asm__("FUN_082004dc");
void sMediaRm_EvntMediaPositionChange() __asm__("FUN_08200538");
void sMediaRm_EvntAvrcpBatteryStatusChanged() __asm__("FUN_082005c8");
void sMediaRm_EvntAvrcpSystemStatusChanged() __asm__("FUN_082006c4");

const struct MediaRm_evntHandler MediaRm_evntHandlers[] __asm__("d_0838f814") = {
    { "MEDIAPLAYER_EV_CONNECTIONSTATE", sMediaRm_EvntConnectionState },
    { "MEDIAPLAYER_EV_MEDIASTATE", sMediaRm_EvntMediaState },
    { "STARTUP", sMediaRm_EvntStartup },
    { "MEDIA_EV_COMMAND", sMediaRm_EvntMediaCommand },
    { "MEDIA_EV_TRACK_CHANGED", sMediaRm_EvntMediaTrackChange },
    { "MEDIA_EV_POSITION_CHANGED", sMediaRm_EvntMediaPositionChange },
    { "BSS_AVRCP_BATT_STATUS_CHANGED", sMediaRm_EvntAvrcpBatteryStatusChanged },
    { "BSS_AVRCP_SYSTEM_STATUS_CHANGED", sMediaRm_EvntAvrcpSystemStatusChanged },
    { 0 },
};

int sMediaRm_Common_EvntCB(struct MediaRm *m, struct MediaRm_evnt *ev)
{
    int ret = 0;
    int handled = 0;
    struct MediaRm_evntHandler *h;
    char buf[128];

    if (m == 0)
        ret = 1;
    else if (ev == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sMediaRm_Common_EvntCB(), invalid parameter \"pEvntGCFStruct\".");
    } else if (ev->type != 4) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sMediaRm_Common_EvntCB(), invalid message type.");
    } else {
        h = MediaRm_evntHandlers;
        while (h->name != 0) {
            if (StarRec_PAL_strcmp(h->name, ev->name) == 0) {
                handled = 1;
                if (h->fn == 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(m->owner, "sMediaRm_Common_EvntCB(), invalid function pointer.");
                } else
                    ret = h->fn(m, ev);
            } else
                h++;
            if (handled)
                break;
        }
        if (!handled) {
            StarRec_PAL_sprintf(buf, "sMediaRm_Common_EvntCB() unhandled event=%s.", ev->name);
            ret = 1;
            CDispatcher_SendError2Router(m->owner, buf);
        }
    }
    return ret;
}

