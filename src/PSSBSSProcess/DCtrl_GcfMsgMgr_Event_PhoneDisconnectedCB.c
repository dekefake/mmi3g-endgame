/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DCtrl {
    void *owner;
    char pad4[0x50 - 4];
    void *compList;
};

struct DCtrl_comp {
    unsigned int type;
    char name[0x40];
    char address[0x14];
};

struct DCtrl_PhoneEvent {
    struct DCtrl *d;
    char address[0x40];
};

int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int StarRec_LL_getFirst(void *list, void *item) __asm__("StarRec_LL_getFirst");
int StarRec_LL_getNext(void *list, void *item) __asm__("StarRec_LL_getNext");
int DCtrl_PhonebookClose_Call(struct DCtrl *d, struct DCtrl_comp *comp) __asm__("FUN_080b604c");
int DCtrl_DeviceDataClose_Call(struct DCtrl *d, struct DCtrl_comp *comp) __asm__("FUN_080b6c6c");
int DCtrl_SMSClose_Call(struct DCtrl *d, struct DCtrl_comp *comp) __asm__("FUN_080b6fdc");
void DCtrl_GcfMsgMgr_Event_PhoneDisconnectedCB(void *pEvt, int cmd) __asm__("FUN_080b55e0");

void DCtrl_GcfMsgMgr_Event_PhoneDisconnectedCB(void *pEvt, int cmd)
{
    struct DCtrl_PhoneEvent *e = pEvt;
    struct DCtrl_comp *comp = 0;
    int n = 0;

    if (pEvt == 0)
        return;
    if (e->d != 0) {
        if (cmd == 1) {
            if (StarRec_LL_getFirst(e->d->compList, &comp) != 0)
                CDispatcher_SendError2Router(e->d->owner,
                    "DCtrl_GcfMsgMgr_Event_PhoneDisconnectedCB(), function call StarRec_LL_getFirst() failed.");
            else {
                while (comp != 0) {
                    switch (comp->type) {
                    case 0:
                        if (StarRec_PAL_strcmp(comp->address, e->address) == 0) {
                            DCtrl_PhonebookClose_Call(e->d, comp);
                            n++;
                        }
                        break;
                    case 2:
                        if (StarRec_PAL_strcmp(comp->address, e->address) == 0) {
                            DCtrl_DeviceDataClose_Call(e->d, comp);
                            n++;
                        }
                        break;
                    case 3:
                        if (StarRec_PAL_strcmp(comp->address, e->address) == 0) {
                            DCtrl_SMSClose_Call(e->d, comp);
                            n++;
                        }
                        break;
                    }
                    comp = 0;
                    if (StarRec_LL_getNext(e->d->compList, &comp) != 0)
                        comp = 0;
                }
                if (n == 0)
                    CDispatcher_SendInfo2Router(e->d->owner,
                        "DCtrl_GcfMsgMgr_Event_PhoneDisconnectedCB(), device not assigned to any instance, ignore event PHONECTRL_PHONE_DISCONNECTED.");
            }
        } else if (cmd == 2)
            CDispatcher_SendInfo2Router(e->d->owner,
                "DCtrl_GcfMsgMgr_Event_PhoneDisconnectedCB(), event PHONECTRL_PHONE_DISCONNECTED aborted.");
        else
            CDispatcher_SendInfo2Router(e->d->owner,
                "DCtrl_GcfMsgMgr_Event_PhoneDisconnectedCB(), event PHONECTRL_PHONE_DISCONNECTED discarded.");
    }
    internStarRec_PAL_free(e);
}
