/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PhoneCtrl {
    void *owner;
};

struct PhoneCtrl_inst {
    int pad0;
    char name[1];
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateEvnt(const char *dest, const char *name, void **evt) __asm__("GCFStruct_CreateEvnt");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");

int PhoneCtrl_SendEvntHandsfree(struct PhoneCtrl *c, struct PhoneCtrl_inst *inst, int on) __asm__("FUN_0814a71c");

int PhoneCtrl_SendEvntHandsfree(struct PhoneCtrl *c, struct PhoneCtrl_inst *inst, int on)
{
    int ret = 0;
    void *gcf = 0;
    const char *mode;

    if (c == 0)
        ret = 1;
    else if (inst == 0) {
        ret = 1;
        CDispatcher_SendError2Router(c->owner, "PhoneCtrl_SendEvntHandsfree(), invalid parameter \"pInstData\".");
    } else if (GCFStruct_CreateEvnt(inst->name, "PHONECTRL_HANDSFREE", &gcf) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(c->owner, "PhoneCtrl_SendEvntHandsfree(), GCFStruct_CreateEvnt() failed.");
    } else {
        mode = on == 1 ? "PHONE_HANDSFREE_ON" : "PHONE_HANDSFREE_OFF";
        if (GCFStruct_AppendIdentFV(gcf, "mode", mode) != 0) {
            ret = 1;
            GCFStruct_FreeGCFStruct(gcf);
            CDispatcher_SendError2Router(c->owner,
                "PhoneCtrl_SendEvntHandsfree(), GCFStruct_AppendIdentFV(mode) failed.");
        } else if (CDispatcher_SendGCFStruct2Router(c->owner, gcf) != 0) {
            ret = 1;
            GCFStruct_FreeGCFStruct(gcf);
            CDispatcher_SendError2Router(c->owner,
                "PhoneCtrl_SendEvntHandsfree(), CDispatcher_SendGCFStruct2Router() failed.");
        }
    }
    return ret;
}
