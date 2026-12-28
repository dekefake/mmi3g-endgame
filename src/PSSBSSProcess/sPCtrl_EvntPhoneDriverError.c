/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PhoneCtrl {
    void *owner;
    char pad4[0x20 - 4];
    void *gcfMsgMgr;
};

struct PhoneCtrl_inst;

struct PhoneCtrl_drvErrEvnt {
    struct PhoneCtrl *c;
    struct PhoneCtrl_inst *inst;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_GetString(void *req, const char *key, const char **value) __asm__("GCFStruct_GetString");
int PCtrl_GetInstByName(struct PhoneCtrl *c, const char *name, struct PhoneCtrl_inst **inst) __asm__("FUN_0814029c");
void *StarRec_PAL_memset(void *d, int c, unsigned n) __asm__("StarRec_PAL_memset");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFMsgMgr_InsertEvent(void *mgr, void *ctx, void (*cb)(void)) __asm__("GCFMsgMgr_InsertEvent");
void PCtrl_GcfMsgMgr_Event_PhoneDriverErrorCB(void) __asm__("FUN_08142f14");

int sPCtrl_EvntPhoneDriverError(struct PhoneCtrl *c, void *ev) __asm__("FUN_0814a63c");

int sPCtrl_EvntPhoneDriverError(struct PhoneCtrl *c, void *ev)
{
    int ret = 0;
    const char *instance = 0;
    struct PhoneCtrl_inst *inst = 0;
    struct PhoneCtrl_drvErrEvnt *de;

    if (c == 0)
        ret = 1;
    else if (ev == 0) {
        ret = 1;
        CDispatcher_SendError2Router(c->owner, "sPCtrl_EvntPhoneDriverError(), invalid parameter \"pEvntGCFStruct\".");
    } else if (GCFStruct_GetString(ev, "instance", &instance) != 0)
        CDispatcher_SendError2Router(c->owner,
            "sPCtrl_EvntPhoneDriverError(), function call GCFStruct_GetString(instance) failed.");
    else if (PCtrl_GetInstByName(c, instance, &inst) != 0)
        CDispatcher_SendError2Router(c->owner,
            "PhoneCtrl_DeviceConnect(), unknown phone name or phone will not be supported.");
    else if ((de = internStarRec_PAL_malloc(sizeof(*de))) == 0)
        CDispatcher_SendError2Router(c->owner,
            "sPCtrl_EvntPhoneDriverError(), function call StarRec_PAL_malloc() failed.");
    else {
        StarRec_PAL_memset(de, 0, sizeof(*de));
        de->c = c;
        de->inst = inst;
        if (GCFMsgMgr_InsertEvent(c->gcfMsgMgr, de, PCtrl_GcfMsgMgr_Event_PhoneDriverErrorCB) != 0) {
            internStarRec_PAL_free(de);
            CDispatcher_SendError2Router(c->owner,
                "sPCtrl_EvntServiceConnect(), function call GCFMsgMgr_InsertEvent() failed.");
        }
    }
    return ret;
}
