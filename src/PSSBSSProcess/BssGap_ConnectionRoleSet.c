/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssMsg {
    void (*fn)(struct BssMsg *m);
    void *arg;
};

struct BssGap {
    void *owner;
    void *cfg;
    void **dispatcher;
    char *devListFile;
    int bdmRefs;
    void *bdm;
    void *sdap;
    int state;
    int f20;
    char pad24[0x40 - 0x24];
    int resetOngoing;
    char pad44[0x1ac - 0x44];
    struct BssMsg accMsg;
    void *accCall;
    void *accTimer;
    int accMode;
    struct BssMsg secMsg;
    void *secCall;
    void *secTimer;
    int secA;
    int secB;
    void *roleCall;
};

extern struct BssGap bssgap __asm__("d_083b7f54");

struct BdmRoleMsg {
    int type;
    int role;
    int pad[7];
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
void BSS_Lock(void) __asm__("FUN_081a8e2c");
void BSS_Unlock(void) __asm__("FUN_081a8e4c");
int BssGap_RespCommon(void **call, const char *error) __asm__("FUN_081aa30c");
void BssGap_BusyCommon(void *req) __asm__("FUN_081aa394");
int io_write(void *h, void *msg, int flags) __asm__("FUN_081d80c0");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");

int BssGap_DoneConnectionRoleSet(void **call, const char *error) __asm__("FUN_081ac87c");
int BssGap_CallConnectionRoleSetCB(struct BssGap *g, void *req) __asm__("FUN_081ac8f0");

static inline int BssGap_RespConnectionRoleSet(void **call, const char *error)
{
    int ok = 0;

    if (*call == 0)
        CDispatcher_SendError2Router(bssgap.owner, "RespConnectionRoleSet(): invalid response.");
    else if (BssGap_RespCommon(call, error) == 0)
        CDispatcher_SendError2Router(bssgap.owner, "RespConnectionRoleSet(): RespCommon() failed.");
    else
        ok = 1;
    return ok;
}

int BssGap_DoneConnectionRoleSet(void **call, const char *error)
{
    int ok = 0;

    if (BssGap_RespConnectionRoleSet(call, error) == 0)
        CDispatcher_SendError2Router(bssgap.owner, "DoneConnectionRoleSet(): RespDeviceConnect() failed.");
    else
        ok = 1;
    return ok;
}

static inline int BssGap_ExecConnectionRoleSet(struct BssGap *g, int role)
{
    struct BdmRoleMsg msg;
    void **call = &bssgap.roleCall;
    int ok = 0;
    int n;

    if (g->bdm == 0) {
        CDispatcher_SendError2Router(g->owner, "ExecConnectionRoleSet(): invalid BDM handle; must not be NULL.");
        BssGap_DoneConnectionRoleSet(call, "BSS_GAP_ERROR_DEFAULT");
    } else {
        msg.type = 16;
        msg.role = role;
        n = io_write(g->bdm, &msg, 0);
        if (n > 0)
            CDispatcher_SendInfo2Router(g->owner,
                "ExecConnectionRoleSet(): Connection role is conflicting with current link policy settings; check m/s-switch setting");
        if (n < 0) {
            CDispatcher_SendError2Router(g->owner, "ExecConnectionRoleSet(): _io_write() failed.");
            BssGap_DoneConnectionRoleSet(call, "BSS_GAP_ERROR_DEFAULT");
        } else if (BssGap_DoneConnectionRoleSet(call, "BSS_GAP_ERROR_NONE") == 0)
            CDispatcher_SendError2Router(g->owner, "ExecConnectionRoleSet(): DoneConnectionRoleSet() failed.");
        else
            ok = 1;
    }
    return ok;
}

int BssGap_CallConnectionRoleSetCB(struct BssGap *g, void *req)
{
    const char *val = 0;
    int role;

    BSS_Lock();
    if (g != &bssgap)
        CDispatcher_SendError2Router(bssgap.owner, "CallConnectionRoleSetCB(): invalid component handle.");
    else if (req == 0)
        CDispatcher_SendError2Router(g->owner, "CallConnectionRoleSetCB(): invalid system call handle.");
    else if (g->roleCall != 0) {
        CDispatcher_SendInfo2Router(g->owner, "CallConnectionRoleSetCB(): system call already busy.");
        BssGap_BusyCommon(req);
    } else if (g->resetOngoing != 0) {
        CDispatcher_SendInfo2Router(g->owner,
            "CallConnectionRoleSetCB(): stack reset ongoing caused by HCI fatal error .");
        BssGap_BusyCommon(req);
    } else if (GCFStruct_CreateRespHeader(req, &g->roleCall) != 0)
        CDispatcher_SendError2Router(g->owner, "CallConnectionRoleSetCB(): GCFStruct_CreateRespHeader() failed.");
    else if (g->state == 1) {
        CDispatcher_SendError2Router(g->owner, "CallConnectionRoleSetCB(): BSS openend to receive HCI commands.");
        BssGap_DoneConnectionRoleSet(&g->roleCall, "BSS_GAP_ERROR_STATE");
    } else if (GCFStruct_GetIdentifier(req, "connection_role", &val) != 0) {
        CDispatcher_SendError2Router(g->owner,
            "CallConnectionRoleSetCB(): GCFStruct_GetString() for GCF parameter 'connection_role' failed.");
        BssGap_DoneConnectionRoleSet(&g->roleCall, "BSS_GAP_ERROR_DEFAULT");
    } else if (StarRec_PAL_strcmp(val, "BSS_GAP_CONNECTION_ROLE_MASTER") != 0
               && StarRec_PAL_strcmp(val, "BSS_GAP_CONNECTION_ROLE_ANY") != 0) {
        CDispatcher_SendError2Router(g->owner,
            "CallConnectionRoleSetCB(): invalid value of GCF parameter 'connection_role'.");
        BssGap_DoneConnectionRoleSet(&g->roleCall, "BSS_GAP_ERROR_DEFAULT");
    } else {
        bssgap.f20 = 1;
        role = 1;
        if (StarRec_PAL_strcmp(val, "BSS_GAP_CONNECTION_ROLE_MASTER") == 0)
            role = 0;
        if (BssGap_ExecConnectionRoleSet(&bssgap, role) == 0)
            CDispatcher_SendError2Router(bssgap.owner, "CallConnectionRoleSetCB(): ExecDeviceConnect() failed.");
    }
    BSS_Unlock();
    return 0;
}
