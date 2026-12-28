/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GCFStruct;

struct PCtrl_Owner {
    void *router;
};

struct PCtrl_Inst {
    int modem;
    char name[0x40];
    int type;
    char pad48[0xb8 - 0x48];
    int *service;
};

struct PCtrl_ConnectServiceData {
    struct PCtrl_Owner *owner;
    char name[0x40];
    char service[0x40];
    struct GCFStruct *gcf;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFStruct_FreeGCFStruct(struct GCFStruct *gcf) __asm__("GCFStruct_FreeGCFStruct");
int PCtrl_GetInstByName(struct PCtrl_Owner *o, const char *name, struct PCtrl_Inst **inst) __asm__("FUN_0814029c");
int sPCtrl_Connect(struct PCtrl_Owner *o, const char *addr, const char *service, const char *name, int a, int b) __asm__("FUN_08141828");
int PCtrl_SendGCFResp(struct PCtrl_Owner *o, struct GCFStruct *gcf, const char *name, const char *value) __asm__("FUN_08149a3c");
void PCtrlDump(struct PCtrl_Owner *o) __asm__("FUN_081414bc");
void PCtrl_GcfMsgMgr_Call_ConnectServiceCB(void *pv, int cmd) __asm__("FUN_08142c40");

void PCtrl_GcfMsgMgr_Call_ConnectServiceCB(void *pv, int cmd)
{
    struct PCtrl_ConnectServiceData *d = pv;
    struct PCtrl_Inst *inst = 0;
    const char *result = "PHONE_CTRL_ERROR";

    if (pv == 0)
        return;
    if (d->owner != 0) {
        if (cmd == 1) {
            if (PCtrl_GetInstByName(d->owner, d->name, &inst) != 0) {
                CDispatcher_SendError2Router(d->owner->router,
                    "PCtrl_GcfMsgMgr_Call_DisconnectServiceCB(), PCtrl_GetInstByName() failed.");
                PCtrlDump(d->owner);
            } else if (inst->service != 0) {
                CDispatcher_SendError2Router(d->owner->router,
                    "PCtrl_GcfMsgMgr_Call_ConnectServiceCB(), instance already connected.");
                PCtrlDump(d->owner);
            } else if (inst->modem == 1) {
                if (inst->type == 1) {
                    if (sPCtrl_Connect(d->owner, "00:00:00:00:00:00", d->service, d->name, -1, cmd) == 0)
                        result = "PHONE_CTRL_OK";
                } else {
                    CDispatcher_SendError2Router(d->owner->router,
                        "PCtrl_GcfMsgMgr_Call_ConnectServiceCB(), allowed only with modem instances of type MODEM_TYPE_NAD .");
                    PCtrlDump(d->owner);
                }
            } else {
                CDispatcher_SendError2Router(d->owner->router,
                    "PCtrl_GcfMsgMgr_Call_ConnectServiceCB(), allowed only with modem instances.");
                PCtrlDump(d->owner);
            }
            if (PCtrl_SendGCFResp(d->owner, d->gcf, "result", result) != 0)
                CDispatcher_SendError2Router(d->owner->router,
                    "PCtrl_GcfMsgMgr_Call_ConnectServiceCB(): function call PCtrl_SendGCFResp() failed.");
            else
                d->gcf = 0;
        } else if (cmd == 2) {
            if (PCtrl_SendGCFResp(d->owner, d->gcf, "result", "PHONE_CTRL_ABORTED") != 0)
                CDispatcher_SendError2Router(d->owner->router,
                    "PCtrl_GcfMsgMgr_Call_ConnectServiceCB(): function call PCtrl_SendGCFResp() failed.");
            else
                d->gcf = 0;
            CDispatcher_SendInfo2Router(d->owner->router,
                "PCtrl_GcfMsgMgr_Call_ConnectServiceCB(), system call PhoneCtrl_ConnectService aborted.");
        } else
            CDispatcher_SendInfo2Router(d->owner->router,
                "PCtrl_GcfMsgMgr_Call_ConnectServiceCB(), system call PhoneCtrl_ConnectService discarded.");
    }
    if (d->gcf != 0)
        GCFStruct_FreeGCFStruct(d->gcf);
    internStarRec_PAL_free(d);
}
