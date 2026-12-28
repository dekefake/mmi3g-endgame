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
    void *linkCall;
};

extern struct BssGap bssgap __asm__("d_083b7f54");

struct BdmLinkMsg {
    int type;
    int inMss;
    int inHold;
    int inSniff;
    int inPark;
    int outMss;
    int outHold;
    int outSniff;
    int outPark;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
void BSS_Lock(void) __asm__("FUN_081a8e2c");
void BSS_Unlock(void) __asm__("FUN_081a8e4c");
void BssGap_BusyCommon(void *req) __asm__("FUN_081aa394");
int BssGap_RespLinkPolicySet(const char *error) __asm__("FUN_081aa8fc");
int io_write(void *h, void *msg, int flags) __asm__("FUN_081d80c0");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");

int BssGap_DoneLinkPolicySet(void **call, const char *error) __asm__("FUN_081acae0");
int BssGap_CallLinkPolicySetCB(struct BssGap *g, void *req) __asm__("FUN_081acb20");

static inline int BssGap_ExecLinkPolicySet(struct BssGap *g,
    const char *inMss, const char *inHold, const char *inSniff, const char *inPark,
    const char *outMss, const char *outHold, const char *outSniff, const char *outPark)
{
    union { struct BdmLinkMsg m; } msg;
    int ok = 0;
    int n;

    msg.m.inMss = 0;
    msg.m.inHold = 0;
    msg.m.inSniff = 0;
    msg.m.inPark = 0;
    msg.m.outMss = 0;
    msg.m.outHold = 0;
    msg.m.outSniff = 0;
    msg.m.outPark = 0;
    if (StarRec_PAL_strcmp(inMss, "BSS_GAP_MASTER_SLAVE_SWITCH_ALLOWED") == 0)
        msg.m.inMss = 1;
    if (StarRec_PAL_strcmp(inHold, "BSS_GAP_HOLD_MODE_ON") == 0)
        msg.m.inHold = 1;
    if (StarRec_PAL_strcmp(inSniff, "BSS_GAP_SNIFF_MODE_ON") == 0)
        msg.m.inSniff = 1;
    if (StarRec_PAL_strcmp(inPark, "BSS_GAP_PARK_MODE_ON") == 0)
        msg.m.inPark = 1;
    if (StarRec_PAL_strcmp(outMss, "BSS_GAP_MASTER_SLAVE_SWITCH_ALLOWED") == 0)
        msg.m.outMss = 1;
    if (StarRec_PAL_strcmp(outHold, "BSS_GAP_HOLD_MODE_ON") == 0)
        msg.m.outHold = 1;
    if (StarRec_PAL_strcmp(outSniff, "BSS_GAP_SNIFF_MODE_ON") == 0)
        msg.m.outSniff = 1;
    if (StarRec_PAL_strcmp(outPark, "BSS_GAP_PARK_MODE_ON") == 0)
        msg.m.outPark = 1;
    if (g->bdm == 0) {
        CDispatcher_SendError2Router(g->owner, "ExecLinkPolicySet(): invalid BDM handle; must not be NULL.");
        BssGap_DoneLinkPolicySet(&bssgap.linkCall, "BSS_GAP_ERROR_DEFAULT");
    } else {
        msg.m.type = 19;
        n = io_write(g->bdm, &msg, 0);
        if (n > 0)
            CDispatcher_SendInfo2Router(g->owner,
                "ExecLinkPolicySet(): Link policy settings are conflicting with current connection role; check m/s-switch setting");
        if (n < 0) {
            CDispatcher_SendError2Router(g->owner, "ExecLinkPolicySet(): _io_write() failed.");
            BssGap_DoneLinkPolicySet(&bssgap.linkCall, "BSS_GAP_ERROR_DEFAULT");
        } else if (BssGap_DoneLinkPolicySet(&bssgap.linkCall, "BSS_GAP_ERROR_NONE") == 0)
            CDispatcher_SendError2Router(g->owner, "ExecLinkPolicySet(): DoneConnectionRoleSet() failed.");
        else
            ok = 1;
    }
    return ok;
}

int BssGap_CallLinkPolicySetCB(struct BssGap *g, void *req)
{
    const char *inMss;
    const char *outMss;
    const char *inHold;
    const char *outHold;
    const char *inSniff;
    const char *outSniff;
    const char *inPark;
    const char *outPark;

    inMss = 0;
    inHold = 0;
    inSniff = 0;
    inPark = 0;
    outMss = 0;
    outHold = 0;
    outSniff = 0;
    outPark = 0;

    BSS_Lock();
    if (g != &bssgap)
        CDispatcher_SendError2Router(bssgap.owner, "CallLinkPolicySetCB(): invalid component handle.");
    else if (req == 0)
        CDispatcher_SendError2Router(g->owner, "CallLinkPolicySetCB(): invalid system call handle.");
    else if (g->linkCall != 0) {
        CDispatcher_SendInfo2Router(g->owner, "CallLinkPolicySetCB(): system call already busy.");
        BssGap_BusyCommon(req);
    } else if (g->resetOngoing != 0) {
        CDispatcher_SendInfo2Router(g->owner, "CallLinkPolicySetCB(): stack reset ongoing caused by HCI fatal error .");
        BssGap_BusyCommon(req);
    } else if (GCFStruct_CreateRespHeader(req, &g->linkCall) != 0)
        CDispatcher_SendError2Router(g->owner, "CallLinkPolicySetCB(): GCFStruct_CreateRespHeader() failed.");
    else if (g->state == 1) {
        CDispatcher_SendError2Router(g->owner, "CallLinkPolicySetCB(): BSS openend to receive HCI commands.");
        BssGap_DoneLinkPolicySet(&g->linkCall, "BSS_GAP_ERROR_STATE");
    } else if (GCFStruct_GetIdentifier(req, "inbound_master_slave_switch", &inMss) != 0) {
        CDispatcher_SendError2Router(g->owner,
            "CallLinkPolicySetCB(): GCFStruct_GetString() for GCF parameter 'inbound_master_slave_switch' failed.");
        BssGap_DoneLinkPolicySet(&g->linkCall, "BSS_GAP_ERROR_DEFAULT");
    } else if (GCFStruct_GetIdentifier(req, "outbound_master_slave_switch", &outMss) != 0) {
        CDispatcher_SendError2Router(g->owner,
            "CallLinkPolicySetCB(): GCFStruct_GetString() for GCF parameter 'outbound_master_slave_switch' failed.");
        BssGap_DoneLinkPolicySet(&g->linkCall, "BSS_GAP_ERROR_DEFAULT");
    } else if (StarRec_PAL_strcmp(inMss, "BSS_GAP_MASTER_SLAVE_SWITCH_ALLOWED") != 0
               && StarRec_PAL_strcmp(inMss, "BSS_GAP_MASTER_SLAVE_SWITCH_NOT_ALLOWED") != 0) {
        CDispatcher_SendError2Router(g->owner,
            "CallLinkPolicySetCB(): invalid value of GCF parameter 'inbound_master_slave_switch'.");
        BssGap_DoneLinkPolicySet(&g->linkCall, "BSS_GAP_ERROR_DEFAULT");
    } else if (StarRec_PAL_strcmp(outMss, "BSS_GAP_MASTER_SLAVE_SWITCH_ALLOWED") != 0
               && StarRec_PAL_strcmp(outMss, "BSS_GAP_MASTER_SLAVE_SWITCH_NOT_ALLOWED") != 0) {
        CDispatcher_SendError2Router(bssgap.owner,
            "CallLinkPolicySetCB(): invalid value of GCF parameter 'outbound_master_slave_switch'.");
        BssGap_DoneLinkPolicySet(&bssgap.linkCall, "BSS_GAP_ERROR_DEFAULT");
    } else if (GCFStruct_GetIdentifier(req, "inbound_hold_mode", &inHold) != 0) {
        CDispatcher_SendError2Router(bssgap.owner,
            "CallLinkPolicySetCB(): GCFStruct_GetString() for GCF parameter 'inbound_hold_mode' failed.");
        BssGap_DoneLinkPolicySet(&bssgap.linkCall, "BSS_GAP_ERROR_DEFAULT");
    } else if (GCFStruct_GetIdentifier(req, "outbound_hold_mode", &outHold) != 0) {
        CDispatcher_SendError2Router(bssgap.owner,
            "CallLinkPolicySetCB(): GCFStruct_GetString() for GCF parameter 'outbound_hold_mode' failed.");
        BssGap_DoneLinkPolicySet(&bssgap.linkCall, "BSS_GAP_ERROR_DEFAULT");
    } else if (StarRec_PAL_strcmp(inHold, "BSS_GAP_HOLD_MODE_ON") != 0
               && StarRec_PAL_strcmp(inHold, "BSS_GAP_HOLD_MODE_OFF") != 0) {
        CDispatcher_SendError2Router(bssgap.owner,
            "CallLinkPolicySetCB(): invalid value of GCF parameter 'inbound_hold_mode'.");
        BssGap_DoneLinkPolicySet(&bssgap.linkCall, "BSS_GAP_ERROR_DEFAULT");
    } else if (StarRec_PAL_strcmp(outHold, "BSS_GAP_HOLD_MODE_ON") != 0
               && StarRec_PAL_strcmp(outHold, "BSS_GAP_HOLD_MODE_OFF") != 0) {
        CDispatcher_SendError2Router(bssgap.owner,
            "CallLinkPolicySetCB(): invalid value of GCF parameter 'outbound_hold_mode'.");
        BssGap_DoneLinkPolicySet(&bssgap.linkCall, "BSS_GAP_ERROR_DEFAULT");
    } else if (GCFStruct_GetIdentifier(req, "inbound_sniff_mode", &inSniff) != 0) {
        CDispatcher_SendError2Router(bssgap.owner,
            "CallLinkPolicySetCB(): GCFStruct_GetString() for GCF parameter 'inbound_sniff_mode' failed.");
        BssGap_DoneLinkPolicySet(&bssgap.linkCall, "BSS_GAP_ERROR_DEFAULT");
    } else if (GCFStruct_GetIdentifier(req, "outbound_sniff_mode", &outSniff) != 0) {
        CDispatcher_SendError2Router(bssgap.owner,
            "CallLinkPolicySetCB(): GCFStruct_GetString() for GCF parameter 'outbound_sniff_mode' failed.");
        BssGap_DoneLinkPolicySet(&bssgap.linkCall, "BSS_GAP_ERROR_DEFAULT");
    } else if (StarRec_PAL_strcmp(inSniff, "BSS_GAP_SNIFF_MODE_ON") != 0
               && StarRec_PAL_strcmp(inSniff, "BSS_GAP_SNIFF_MODE_OFF") != 0) {
        CDispatcher_SendError2Router(bssgap.owner,
            "CallLinkPolicySetCB(): invalid value of GCF parameter 'inbound_sniff_mode'.");
        BssGap_DoneLinkPolicySet(&bssgap.linkCall, "BSS_GAP_ERROR_DEFAULT");
    } else if (StarRec_PAL_strcmp(outSniff, "BSS_GAP_SNIFF_MODE_ON") != 0
               && StarRec_PAL_strcmp(outSniff, "BSS_GAP_SNIFF_MODE_OFF") != 0) {
        CDispatcher_SendError2Router(bssgap.owner,
            "CallLinkPolicySetCB(): invalid value of GCF parameter 'outbound_sniff_mode'.");
        BssGap_DoneLinkPolicySet(&bssgap.linkCall, "BSS_GAP_ERROR_DEFAULT");
    } else if (GCFStruct_GetIdentifier(req, "inbound_park_mode", &inPark) != 0) {
        CDispatcher_SendError2Router(bssgap.owner,
            "CallLinkPolicySetCB(): GCFStruct_GetString() for GCF parameter 'inbound_park_mode' failed.");
        BssGap_DoneLinkPolicySet(&bssgap.linkCall, "BSS_GAP_ERROR_DEFAULT");
    } else if (GCFStruct_GetIdentifier(req, "outbound_park_mode", &outPark) != 0) {
        CDispatcher_SendError2Router(bssgap.owner,
            "CallLinkPolicySetCB(): GCFStruct_GetString() for GCF parameter 'outbound_park_mode' failed.");
        BssGap_DoneLinkPolicySet(&bssgap.linkCall, "BSS_GAP_ERROR_DEFAULT");
    } else if (StarRec_PAL_strcmp(inPark, "BSS_GAP_PARK_MODE_ON") != 0
               && StarRec_PAL_strcmp(inPark, "BSS_GAP_PARK_MODE_OFF") != 0) {
        CDispatcher_SendError2Router(bssgap.owner,
            "CallLinkPolicySetCB(): invalid value of GCF parameter 'inbound_park_mode'.");
        BssGap_DoneLinkPolicySet(&bssgap.linkCall, "BSS_GAP_ERROR_DEFAULT");
    } else if (StarRec_PAL_strcmp(outPark, "BSS_GAP_PARK_MODE_ON") != 0
               && StarRec_PAL_strcmp(outPark, "BSS_GAP_PARK_MODE_OFF") != 0) {
        CDispatcher_SendError2Router(bssgap.owner,
            "CallLinkPolicySetCB(): invalid value of GCF parameter 'outbound_park_mode'.");
        BssGap_DoneLinkPolicySet(&bssgap.linkCall, "BSS_GAP_ERROR_DEFAULT");
    } else {
        if (BssGap_ExecLinkPolicySet(&bssgap, (bssgap.f20 = 1, inMss), inHold, inSniff, inPark,
                                     outMss, outHold, outSniff, outPark) == 0)
            CDispatcher_SendError2Router(bssgap.owner, "CallLinkPolicySetCB(): ExecLinkPolicySet() failed.");
    }
    BSS_Unlock();
    return 0;
}
