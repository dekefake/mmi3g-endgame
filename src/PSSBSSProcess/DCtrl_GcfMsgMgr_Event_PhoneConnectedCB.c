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
    char service[0x40];
    char sysCall[0x40];
};

int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int StarRec_LL_getFirst(void *list, void *item) __asm__("StarRec_LL_getFirst");
int StarRec_LL_getNext(void *list, void *item) __asm__("StarRec_LL_getNext");
int DCtrl_PhonebookOpen_Call(struct DCtrl *d, struct DCtrl_comp *comp, const char *pAddress,
                             const char *pService) __asm__("FUN_080b5e40");
int DCtrl_DeviceDataOpen_Call(struct DCtrl *d, struct DCtrl_comp *comp, const char *pAddress,
                              const char *pService) __asm__("FUN_080b6a60");
int DCtrl_SMSOpen_Call(struct DCtrl *d, struct DCtrl_comp *comp, const char *pAddress,
                       const char *pService) __asm__("FUN_080b6dd0");
void DCtrl_GcfMsgMgr_Event_PhoneConnectedCB(void *pEvt, int cmd) __asm__("FUN_080b5490");

void DCtrl_GcfMsgMgr_Event_PhoneConnectedCB(void *pEvt, int cmd)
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
                    "DCtrl_GcfMsgMgr_Event_PhoneConnectedCB(), function call StarRec_LL_getFirst() failed.");
            else {
                while (comp != 0) {
                    switch (comp->type) {
                    case 0:
                        if (StarRec_PAL_strcmp(comp->address, e->address) == 0) {
                            DCtrl_PhonebookOpen_Call(e->d, comp, e->sysCall, e->service);
                            n++;
                        }
                        break;
                    case 2:
                        if (StarRec_PAL_strcmp(comp->address, e->address) == 0) {
                            DCtrl_DeviceDataOpen_Call(e->d, comp, e->sysCall, e->service);
                            n++;
                        }
                        break;
                    case 3:
                        if (StarRec_PAL_strcmp(comp->address, e->address) == 0) {
                            DCtrl_SMSOpen_Call(e->d, comp, e->sysCall, e->service);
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
                        "DCtrl_GcfMsgMgr_Event_PhoneConnectedCB(), device not assigned to any instance, ignore event PHONECTRL_PHONE_CONNECTED.");
            }
        } else if (cmd == 2)
            CDispatcher_SendInfo2Router(e->d->owner,
                "DCtrl_GcfMsgMgr_Event_PhoneConnectedCB(), event PHONECTRL_PHONE_CONNECTED aborted.");
        else
            CDispatcher_SendInfo2Router(e->d->owner,
                "DCtrl_GcfMsgMgr_Event_PhoneConnectedCB(), event PHONECTRL_PHONE_CONNECTED discarded.");
    }
    internStarRec_PAL_free(e);
}
