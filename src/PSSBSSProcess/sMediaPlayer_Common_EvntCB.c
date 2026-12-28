/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct MediaPlayer {
    void *owner;
};

struct MediaPlayer_evnt {
    int type;
    char pad4[16];
    const char *name;
};

struct MediaPlayer_evntHandler {
    const char *name;
    int (*fn)(struct MediaPlayer *m, struct MediaPlayer_evnt *ev);
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");

int sMediaPlayer_Common_EvntCB(struct MediaPlayer *m, struct MediaPlayer_evnt *ev) __asm__("FUN_081fdcf8");

void sMediaPlayer_EvntAvrcpKeyIndication() __asm__("FUN_081fe0d4");
void sMediaPlayer_EvntAvrcpPlayStatusChanged() __asm__("FUN_081fe1f4");
void sMediaPlayer_EvntAvrcpTrackChanged() __asm__("FUN_081fe2c8");
void sMediaPlayer_EvntAvrcpTrackReachedEnd() __asm__("FUN_081fe354");
void sMediaPlayer_EvntAvrcpTrackReachedStart() __asm__("FUN_081fe388");
void sMediaPlayer_EvntAvrcpPosChanged() __asm__("FUN_081fe3bc");
void sMediaPlayer_EvntAvrcpBatteryStatusChanged() __asm__("FUN_081fe494");
void sMediaPlayer_EvntAvrcpSystemStatusChanged() __asm__("FUN_081fe5a4");
void MediaRm_Nop() __asm__("FUN_081fe6b4");

const struct MediaPlayer_evntHandler MediaPlayer_evntHandlers[] __asm__("d_0838de00") = {
    { "BSS_AVRCP_APP_EVENT_KEY_INDICATION", sMediaPlayer_EvntAvrcpKeyIndication },
    { "BSS_AVRCP_PLAY_STATUS_CHANGED", sMediaPlayer_EvntAvrcpPlayStatusChanged },
    { "BSS_AVRCP_TRACK_CHANGED", sMediaPlayer_EvntAvrcpTrackChanged },
    { "BSS_AVRCP_TRACK_REACHED_END", sMediaPlayer_EvntAvrcpTrackReachedEnd },
    { "BSS_AVRCP_TRACK_REACHED_START", sMediaPlayer_EvntAvrcpTrackReachedStart },
    { "BSS_AVRCP_PLAY_POS_CHANGED", sMediaPlayer_EvntAvrcpPosChanged },
    { "BSS_AVRCP_BATT_STATUS_CHANGED", sMediaPlayer_EvntAvrcpBatteryStatusChanged },
    { "BSS_AVRCP_SYSTEM_STATUS_CHANGED", sMediaPlayer_EvntAvrcpSystemStatusChanged },
    { "BSS_AVRCP_PLAYER_SETTING_CHANGED", MediaRm_Nop },
    { 0 },
};

int sMediaPlayer_Common_EvntCB(struct MediaPlayer *m, struct MediaPlayer_evnt *ev)
{
    int ret = 0;
    int handled = 0;
    struct MediaPlayer_evntHandler *h;
    char buf[128];

    if (m == 0)
        ret = 1;
    else if (ev == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sMediaPlayer_Common_EvntCB(), invalid parameter \"pEvntGCFStruct\".");
    } else if (ev->type != 4) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sMediaPlayer_Common_EvntCB(), invalid message type.");
    } else {
        h = MediaPlayer_evntHandlers;
        while (h->name != 0) {
            if (StarRec_PAL_strcmp(h->name, ev->name) == 0) {
                handled = 1;
                if (h->fn == 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(m->owner, "sMediaPlayer_Common_EvntCB(), invalid function pointer.");
                } else
                    ret = h->fn(m, ev);
            } else
                h++;
            if (handled)
                break;
        }
        if (!handled) {
            StarRec_PAL_sprintf(buf, "sMediaPlayer_Common_EvntCB() unhandled event=%s.", ev->name);
            ret = 1;
            CDispatcher_SendError2Router(m->owner, buf);
        }
    }
    return ret;
}

