/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PCtrl_Owner {
    void *router;
};

struct PCtrl_Inst {
    char pad0[0xb8];
    int *service;
    char padbc[0xc4 - 0xbc];
    int hfpSco;
    char padc8[0xd0 - 0xc8];
    int sppSco;
};

struct PCtrl_ScoEvent {
    struct PCtrl_Owner *owner;
    int svcHandle;
    int connected;
    int type;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int sPCtrl_GetInstBySvcHandle(struct PCtrl_Owner *o, int type, int svc, struct PCtrl_Inst **inst) __asm__("FUN_08140840");
void PCtrlDump(struct PCtrl_Owner *o) __asm__("FUN_081414bc");
int PhoneCtrl_SendEvntHandsfree(struct PCtrl_Owner *o, struct PCtrl_Inst *inst, int connected) __asm__("FUN_0814a71c");
void PCtrl_GcfMsgMgr_Event_ConDisconSCOCB(void *pEvt, int cmd) __asm__("FUN_081427a0");

void PCtrl_GcfMsgMgr_Event_ConDisconSCOCB(void *pEvt, int cmd)
{
    struct PCtrl_ScoEvent *e = pEvt;
    struct PCtrl_Inst *inst = 0;

    if (pEvt == 0)
        return;
    if (e->owner != 0) {
        if (cmd == 1) {
            if (sPCtrl_GetInstBySvcHandle(e->owner, e->type, e->svcHandle, &inst) != 0) {
                CDispatcher_SendError2Router(e->owner->router,
                    "PCtrl_GcfMsgMgr_Event_ConDisconSCOCB(), sPCtrl_GetInstBySvcHandle() failed.");
                PCtrlDump(e->owner);
            } else if (inst->service == 0) {
                CDispatcher_SendError2Router(e->owner->router,
                    "PCtrl_GcfMsgMgr_Event_ConDisconSCOCB(), invalid phone service config data.");
                PCtrlDump(e->owner);
            } else {
                switch (*inst->service) {
                case 1:
                    if (e->connected == 1) {
                        if (inst->hfpSco == 0) {
                            inst->hfpSco = -1;
                            PhoneCtrl_SendEvntHandsfree(e->owner, inst, 1);
                        }
                    } else if (inst->hfpSco == -1) {
                        inst->hfpSco = 0;
                        PhoneCtrl_SendEvntHandsfree(e->owner, inst, 0);
                    }
                    break;
                case 2:
                    if (e->connected == 1) {
                        if (inst->sppSco == 0) {
                            inst->sppSco = -1;
                            PhoneCtrl_SendEvntHandsfree(e->owner, inst, 1);
                        }
                    } else if (inst->sppSco == -1) {
                        inst->sppSco = 0;
                        PhoneCtrl_SendEvntHandsfree(e->owner, inst, 0);
                    }
                    break;
                default:
                    CDispatcher_SendError2Router(e->owner->router,
                        "PCtrl_GcfMsgMgr_Event_ConDisconSCOCB(), invalid phone service.");
                    PCtrlDump(e->owner);
                    break;
                }
            }
        } else
            CDispatcher_SendInfo2Router(e->owner->router,
                "PCtrl_GcfMsgMgr_Event_ConDisconSCOCB(), event BSS_<service>_DISCONNECTED_SCO / BSS_<service>_CONNECTED_SCO aborted.");
    }
    internStarRec_PAL_free(e);
}
