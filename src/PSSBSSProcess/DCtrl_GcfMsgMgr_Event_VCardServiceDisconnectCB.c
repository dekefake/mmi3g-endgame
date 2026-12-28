/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DCtrl {
    void *owner;
};

struct DCtrl_comp {
    int type;
    char name[0x40];
    int gapHandle;
    int state;
    char address[0x12];
};

struct DCtrl_ServiceEvent {
    struct DCtrl *d;
    char address[0x12];
};

int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
void *StarRec_PAL_memset(void *d, int c, unsigned n) __asm__("StarRec_PAL_memset");
int DCtrl_GetVCardCompDataByAddress(struct DCtrl *d, const char *address,
                                    struct DCtrl_comp **ppCompData) __asm__("FUN_080b5818");
int DCtrl_VCardClose_Call(struct DCtrl *d, struct DCtrl_comp *comp) __asm__("FUN_080b6544");
int DCtrl_BssGapServiceDisconnected_Call(struct DCtrl *d, int handle, int service, int status) __asm__("FUN_080b6880");
void DCtrl_GcfMsgMgr_Event_VCardServiceDisconnectCB(void *pEvt, int cmd) __asm__("FUN_080b5b68");

void DCtrl_GcfMsgMgr_Event_VCardServiceDisconnectCB(void *pEvt, int cmd)
{
    struct DCtrl_ServiceEvent *e = pEvt;
    struct DCtrl_comp *comp = 0;
    int status = 0;

    if (pEvt == 0)
        return;
    if (e->d != 0) {
        if (cmd == 1) {
            if (DCtrl_GetVCardCompDataByAddress(e->d, e->address, &comp) == 1)
                CDispatcher_SendError2Router(e->d->owner,
                    "DCtrl_GcfMsgMgr_Event_VCardServiceDisconnectCB(), unknown GAP handle, ignore event VCARD_SERVICE_DISCONNECT.");
            else if (comp == 0)
                CDispatcher_SendError2Router(e->d->owner,
                    "DCtrl_GcfMsgMgr_Event_VCardServiceDisconnectCB(), invalid vCard component.");
            else if (comp->state != 1)
                CDispatcher_SendError2Router(e->d->owner,
                    "DCtrl_GcfMsgMgr_Event_VCardServiceDisconnectCB(), vCard component not opened.");
            else if (DCtrl_VCardClose_Call(e->d, comp) == 0) {
                comp->state = 0;
                status = 1;
                StarRec_PAL_memset(comp->address, 0, sizeof(comp->address));
            }
            if (comp != 0) {
                if (DCtrl_BssGapServiceDisconnected_Call(e->d, comp->gapHandle, 1, status) != 0)
                    CDispatcher_SendError2Router(e->d->owner,
                        "DCtrl_GcfMsgMgr_Event_VCardServiceDisconnectCB(), function call DCtrl_BssGapServiceConnected_Call() failed.");
                else
                    comp->gapHandle = -1;
            }
        } else if (cmd == 2)
            CDispatcher_SendInfo2Router(e->d->owner,
                "DCtrl_GcfMsgMgr_Event_VCardServiceDisconnectCB(), event BSS_GAP_SERVICE_DISCONNECT aborted.");
        else
            CDispatcher_SendInfo2Router(e->d->owner,
                "DCtrl_GcfMsgMgr_Event_VCardServiceDisconnectCB(), event BSS_GAP_SERVICE_DISCONNECT discarded.");
    }
    internStarRec_PAL_free(e);
}
