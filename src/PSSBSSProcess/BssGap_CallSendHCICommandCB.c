/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse --param max-cse-path-length=13 */
struct BssMsg {
    void (*fn)(struct BssMsg *m);
    void *arg;
};

struct BssGapCall {
    void *call;
    void *timer;
};

struct BssGap {
    void *owner;
    void *cfg;
    char pad08[0x14 - 0x08];
    int opened;
    char pad18[0x1c - 0x18];
    int hciOpened;
    int gapUsed;
    char pad24[0x3c - 0x24];
    void *codecMgr;
    int resetOngoing;
    char pad44[0x5c - 0x44];
    struct BssMsg msg;
    void *openReq;
    void *openTimer;
    struct BssMsg closeMsg;
    void *closeReq;
    char pad78[0x5ec - 0x78];
    struct BssMsg hciMsg;
    struct BssGapCall hci;
    int hciOpcode;
    unsigned char hciLen;
    unsigned char hciData[1];
};

extern struct BssGap bssgap __asm__("d_083b7f54");
extern struct BssGapCall hci_call __asm__("d_083b8548");

void *memset(void *d, int c, unsigned int n) __asm__("memset");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
void *StarRec_PAL_memcpy(void *d, const void *s, unsigned int n) __asm__("StarRec_PAL_memcpy");
int GCFStruct_GetString(void *gcf, const char *key, char **value) __asm__("GCFStruct_GetString");
int ConfigMgr_GetValueString(void *cfg, const char *section, const char *key, char **value, unsigned int *len) __asm__("ConfigMgr_GetValueString");
int StarRec_StrCodecMgrDecode(void *mgr, const char *codec, const char *str, unsigned int len, void *out, int *outLen) __asm__("StarRec_StrCodecMgrDecode");
unsigned short le16_get(const unsigned char *p) __asm__("FUN_081ea06c");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
void BSS_Lock(void) __asm__("FUN_081a8e2c");
void BSS_Unlock(void) __asm__("FUN_081a8e4c");
int BSS_SendMsg(struct BssMsg *msg) __asm__("FUN_081a8dfc");
int BSS_CreateResp(void *req, void **call, void (*cb)(struct BssGap *g), void *ctx, int sec, void **timer) __asm__("FUN_081a8fd4");
void BssGap_ExecHCIOpen(struct BssMsg *m) __asm__("FUN_081b13b8");
void BssGap_TimeoutHCIOpen(struct BssGap *g) __asm__("FUN_081b148c");
void BssGap_ExecHCIClose(struct BssMsg *m) __asm__("FUN_081b14ec");
void BssGap_TimeoutHCIClose(struct BssGap *g) __asm__("FUN_081b1574");
void BssGap_TimeoutSendHCICommand(struct BssGap *g) __asm__("FUN_081b15ec");
void BssGap_ExecSendHCICommand(struct BssMsg *m) __asm__("FUN_081b1628");
void BssGap_BusySendHCICommand(void *req) __asm__("FUN_081b16dc");
int BssGap_RespSendHCICommand(const char *error, void *data) __asm__("FUN_081b12ec");

int BssGap_CallSendHCICommandCB(struct BssGap *g, void *req) __asm__("FUN_081b1760");

int BssGap_CallSendHCICommandCB(struct BssGap *g, void *req)
{
    unsigned char buf[252] = "";
    char *name;
    unsigned int valueLen;
    char *value;
    int len;

    name = 0;
    value = 0;
    valueLen = 0;
    len = sizeof buf - 1;
    BSS_Lock();
    if (g != &bssgap)
        CDispatcher_SendError2Router(bssgap.owner, "CallSendHCICommandCB(): invalid component handle.");
    else if (req == 0)
        CDispatcher_SendError2Router(g->owner, "CallSendHCICommandCB(): invalid system call handle.");
    else if (g->hci.call != 0) {
        CDispatcher_SendInfo2Router(g->owner, "CallSendHCICommandCB(): system call already busy.");
        BssGap_BusySendHCICommand(req);
    } else if (g->resetOngoing != 0) {
        CDispatcher_SendInfo2Router(g->owner,
            "CallSendHCICommandCB(): stack reset ongoing caused by HCI fatal error .");
        BssGap_BusySendHCICommand(req);
    } else if (GCFStruct_GetString(req, "hci_command", &name) != 0) {
        CDispatcher_SendError2Router(g->owner, "CallSendHCICommandCB(): GCFStruct_GetString() failed.");
        BssGap_RespSendHCICommand("BSS_GAP_ERROR_DEFAULT", 0);
    } else if (StarRec_PAL_strlen(name) > 248) {
        CDispatcher_SendError2Router(g->owner, "CallSendHCICommandCB(): name too long.");
        BssGap_RespSendHCICommand("BSS_GAP_ERROR_DEFAULT", 0);
    } else if (g->gapUsed == 1) {
        CDispatcher_SendError2Router(g->owner, "CallSendHCICommandCB(): HCI command not allowed after GAP commands.");
        if (BSS_CreateResp(req, &bssgap.hci.call, BssGap_TimeoutSendHCICommand, g, 10, &bssgap.hci.timer) == 0)
            CDispatcher_SendError2Router(g->owner, "CallSendHCICommandCB(): BSS_CreateResp() failed.");
        BssGap_RespSendHCICommand("BSS_GAP_ERROR_STATE", 0);
    } else if (ConfigMgr_GetValueString(g->cfg, "BSS_HCICommand", name, &value, &valueLen) != 0) {
        CDispatcher_SendError2Router(g->owner, "CallSendHCICommandCB(): HCI command not defined.");
        if (BSS_CreateResp(req, &bssgap.hci.call, BssGap_TimeoutSendHCICommand, g, 10, &bssgap.hci.timer) == 0)
            CDispatcher_SendError2Router(g->owner, "CallSendHCICommandCB(): BSS_CreateResp() failed.");
        BssGap_RespSendHCICommand("BSS_GAP_ERROR_DEFAULT", 0);
    } else if (StarRec_PAL_strcmp(name, "BSSOpen") == 0) {
        if (g->openReq != 0) {
            CDispatcher_SendInfo2Router(g->owner, "CallSendHCICommandCB(): system call opening BSS busy.");
            BssGap_BusySendHCICommand(req);
        } else if (g->closeReq != 0) {
            CDispatcher_SendInfo2Router(g->owner, "CallSendHCICommandCB(): system call closing BSS busy.");
            BssGap_BusySendHCICommand(req);
        } else if (BSS_CreateResp(req, &bssgap.hci.call, BssGap_TimeoutHCIOpen, g, 30, &bssgap.hci.timer) == 0)
            CDispatcher_SendError2Router(g->owner, "CallSendHCICommandCB(): BSS_CreateResp() failed.");
        else if (g->opened != 0) {
            if (g->hciOpened == 1) {
                CDispatcher_SendInfo2Router(g->owner,
                    "CallSendHCICommandCB(): BSS is already opened via BSS_GAP_SendHCICommand.");
                BssGap_RespSendHCICommand("BSS_GAP_ERROR_NONE", 0);
            } else {
                CDispatcher_SendError2Router(g->owner, "CallSendHCICommandCB(): BSS is already open.");
                BssGap_RespSendHCICommand("BSS_GAP_ERROR_DEFAULT", 0);
            }
        } else {
            g->msg.fn = BssGap_ExecHCIOpen;
            g->msg.arg = g;
            if (BSS_SendMsg(&g->msg) == 0) {
                CDispatcher_SendError2Router(g->owner, "CallSendHCICommandCB(): BSS_SendMsg() failed.");
                BssGap_RespSendHCICommand("BSS_GAP_ERROR_DEFAULT", 0);
            }
        }
    } else if (StarRec_PAL_strcmp(name, "BSSClose") == 0) {
        if (g->openReq != 0) {
            CDispatcher_SendInfo2Router(g->owner, "CallSendHCICommandCB(): system call opening BSS busy.");
            BssGap_BusySendHCICommand(req);
        } else if (g->closeReq != 0) {
            CDispatcher_SendInfo2Router(g->owner, "CallSendHCICommandCB(): system call closing BSS busy.");
            BssGap_BusySendHCICommand(req);
        } else if (BSS_CreateResp(req, &hci_call.call, BssGap_TimeoutHCIClose, g, 30, &hci_call.timer) == 0)
            CDispatcher_SendError2Router(g->owner, "CallSendHCICommandCB(): BSS_CreateResp() failed.");
        else if (g->opened == 0) {
            CDispatcher_SendError2Router(g->owner, "CallSendHCICommandCB(): BSS already closed.");
            BssGap_RespSendHCICommand("BSS_GAP_ERROR_DEFAULT", 0);
        } else if (g->hciOpened != 1) {
            CDispatcher_SendError2Router(g->owner,
                "CallSendHCICommandCB(): BSS not openend via BSS_GAP_SendHCICommand.");
            BssGap_RespSendHCICommand("BSS_GAP_ERROR_DEFAULT", 0);
        } else {
            g->closeMsg.fn = BssGap_ExecHCIClose;
            g->closeMsg.arg = g;
            if (BSS_SendMsg(&g->closeMsg) == 0) {
                CDispatcher_SendError2Router(g->owner, "CallSendHCICommandCB(): BSS_SendMsg() failed.");
                BssGap_RespSendHCICommand("BSS_GAP_ERROR_DEFAULT", 0);
            }
        }
    } else if (BSS_CreateResp(req, &bssgap.hci.call, BssGap_TimeoutSendHCICommand, g, 10, &bssgap.hci.timer) == 0)
        CDispatcher_SendError2Router(g->owner, "CallSendHCICommandCB(): BSS_CreateResp() failed.");
    else {
        register unsigned int _off __asm__("r0") = sizeof buf + sizeof name;
        unsigned int _vl = *(unsigned int *)((char *)buf + _off);
        if (_vl <= 5) {
            CDispatcher_SendError2Router(g->owner, "CallSendHCICommandCB(): HCI command too short.");
            BssGap_RespSendHCICommand("BSS_GAP_ERROR_DEFAULT", 0);
        } else if (_vl > 502) {
            CDispatcher_SendError2Router(g->owner, "CallSendHCICommandCB(): HCI command too long.");
            BssGap_RespSendHCICommand("BSS_GAP_ERROR_DEFAULT", 0);
        } else if (StarRec_StrCodecMgrDecode(g->codecMgr, "CODEC_HEX", value, StarRec_PAL_strlen(value), buf,
            &len) != 0) {
            CDispatcher_SendError2Router(g->owner, "CallSendHCICommandCB(): could not decode HCI command.");
            BssGap_RespSendHCICommand("BSS_GAP_ERROR_DEFAULT", 0);
        } else {
            bssgap.hciOpcode = le16_get(buf);
            bssgap.hciLen = buf[2];
            if (buf[2] != 0)
                StarRec_PAL_memcpy(bssgap.hciData, buf + 3, buf[2]);
            bssgap.hciMsg.arg = g;
            bssgap.hciMsg.fn = BssGap_ExecSendHCICommand;
            if (BSS_SendMsg(&bssgap.hciMsg) == 0) {
                CDispatcher_SendError2Router(g->owner, "CallSendHCICommandCB(): BSS_SendMsg() failed.");
                BssGap_RespSendHCICommand("BSS_GAP_ERROR_DEFAULT", 0);
            }
        }
    }
    BSS_Unlock();
    return 0;
}
