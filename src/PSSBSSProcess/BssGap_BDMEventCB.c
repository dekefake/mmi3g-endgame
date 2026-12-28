/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssMsg {
    void (*fn)(struct BssMsg *m);
    void *arg;
};

struct BssGapCall {
    void *call;
    void *timer;
};

struct BssGapDev {
    int f00;
    int f04;
    struct BssGapCall conn;
};

struct BssGap {
    void *owner;
    char pad04[0x14 - 0x04];
    void *bdm;
    char pad18[0x1c - 0x18];
    int state;
    char pad20[0x3c - 0x20];
    void *codecMgr;
    int fatalPending;
    void *fatalTimer;
    struct BssGapCall diag;
    char pad50[0x64 - 0x50];
    void *openCall;
    char pad68[0x94 - 0x68];
    void *localAddrCall;
    char pad98[0xa4 - 0x98];
    void *localNameCall;
    char pada8[0x1b4 - 0xa8];
    void *accessCall;
    char pad1b8[0x1c8 - 0x1b8];
    void *secModeCall;
    char pad1cc[0x1e0 - 0x1cc];
    void *passkeyList;
    char pad1e4[0x20c - 0x1e4];
    struct BssGapDev devConn;
    struct BssGapDev devDisc;
    struct BssMsg srchMsg;
    struct BssMsg abrtMsg;
    void *srchCall;
    void *srchTimer;
    int srchMode;
    int srchActive;
    int inqA;
    int inqB;
    int numDevices;
    char pad258[0x2ac - 0x258];
    void *removeCall;
    char pad2b0[0x2b4 - 0x2b0];
    char removeAddr[0x550 - 0x2b4];
    char reqAddr[18];
    char reqService[18];
    char pad574[0x5c0 - 0x574];
    void *radioCall;
    char pad5c4[0x5f4 - 0x5c4];
    void *hciCall;
};

struct BdmEvent {
    unsigned int type;
    union {
        struct {
            void *p1;
            void *p2;
            int f0c;
            int f10;
            void *p5;
        } d;
    } u;
};

struct BdmMsg {
    int type;
    void *addr;
    int a;
    int b;
    int pad[5];
};

struct BtDev {
    char addr[0x130];
    int services;
    int versions;
    int f138;
    int f13c;
};

struct BtService {
    unsigned short id;
    unsigned short f02;
};

struct PasskeyReq {
    void *timer;
    char address[20];
    void *device;
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int StarRec_LL_remove(void *list, void *item) __asm__("StarRec_LL_remove");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
int StarRec_LL_addFirst(void *list, void *item) __asm__("StarRec_LL_addFirst");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int StarRec_LL_search(void *list, void *item, const void *key, void *cmp) __asm__("StarRec_LL_search");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
void *memset(void *d, int c, unsigned n) __asm__("memset");
char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
int GCFStruct_CreateEvnt(const char *dest, const char *name, void **evt) __asm__("GCFStruct_CreateEvnt");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int StarRec_StrCodecMgrEncode(void *mgr, const char *codec, const void *data, int len, char *out,
                              unsigned int *outLen) __asm__("StarRec_StrCodecMgrEncode");
int BSS_SendMsg(struct BssMsg *msg) __asm__("FUN_081a8dfc");
int BSS_StartTimer(void (*cb)(void *ctx), void *ctx, int sec, void **h) __asm__("FUN_081a8e84");
int BSS_StopTimer(void *timer) __asm__("FUN_081a8f78");
int BssGap_CompareName(void *a, const char *b) __asm__("FUN_081a9958");
int BssGap_LookupCod(const char *name, unsigned short *major, unsigned short *minor) __asm__("FUN_081a998c");
int BssGap_DoneDiagExecute(struct BssGapCall *c, const char *result, unsigned int status) __asm__("FUN_081a9f84");
int BssGap_RespOpen(const char *error) __asm__("FUN_081aa58c");
int BssGap_RespLocalNameSet(const char *error) __asm__("FUN_081aa6c4");
int BssGap_RespAccessibilitySet(const char *error) __asm__("FUN_081aa7c4");
int BssGap_RespSecurityModeSet(const char *error) __asm__("FUN_081aa860");
int BssGap_RespDeviceRemove(const char *error) __asm__("FUN_081aac3c");
int BssGap_RespLocalAddressGet(const char *error, const char *address) __asm__("FUN_081ab214");
int BssGap_RespDeviceSearch(const char *error, int num) __asm__("FUN_081ad3b0");
void BssGap_ExecDeviceSearchS3(struct BssMsg *m) __asm__("FUN_081ad530");
void BssGap_ExecDeviceSearchS2(struct BssMsg *m) __asm__("FUN_081ad64c");
int BssGap_RespRadioStatusGet(const char *error, int num, void *e) __asm__("FUN_081adc48");
int BssGap_DoneDeviceConnect(struct BssGapDev *d, const char *error) __asm__("FUN_081ae960");
int BssGap_DoneDeviceDisconnect(struct BssGapDev *d, const char *error) __asm__("FUN_081aebfc");
int BssGap_RespSendHCICommand(const char *error, void *data) __asm__("FUN_081b12ec");
const char *BssGap_NextEvntDest(void **iter, const char *name) __asm__("FUN_081b1bbc");
int BssGap_EvntDeviceListChanged(void) __asm__("FUN_081b2160");
int BssGap_EvntServiceListChanged(const char *address, int a, int b, int c, int d) __asm__("FUN_081b2354");
int BssGap_EvntHciFatalError(void) __asm__("FUN_081b391c");
void BssGap_HciFatalError(void *ctx) __asm__("FUN_081b39c4");
void BssGap_TimeoutPasskeyRequired(void *req) __asm__("FUN_081b39e4");
int BssGap_EvntServiceRequestError(const char *addr, const char *service) __asm__("FUN_081b3b04");
int io_write(void *h, void *msg, int flags) __asm__("FUN_081d80c0");
unsigned bt_devGetCount(void) __asm__("FUN_081e08b0");
struct BtDev *bt_devGet(unsigned i) __asm__("FUN_081e08c8");
unsigned bt_devIndex(const char *addr) __asm__("FUN_081e0994");
int bt_devAddService(const char *addr, const struct BtService *svc) __asm__("FUN_081e0cd8");
int bt_devAddService2(const char *addr, const unsigned short *svc) __asm__("FUN_081e0e50");
int bt_devRemove(const char *addr) __asm__("FUN_081e16a8");

void BssGap_BDMEventCB(struct BdmEvent *ev, void *ud) __asm__("FUN_081b3cb4");

static inline void DoneOpen(void)
{
    int n;
    int i;
    struct BtDev *dev;

    n = bt_devGetCount();
    if (n > 0) {
        if (BssGap_EvntDeviceListChanged() == 0)
            CDispatcher_SendInfo2Router(bssgap.owner, "DoneOpen(): EvntDeviceListChanged() failed.");
        for (i = 0; i < n; i++) {
            dev = bt_devGet(i);
            if (dev == 0)
                CDispatcher_SendError2Router(bssgap.owner, "DoneOpen(): DL_getRecordPtr() failed.");
            else if (dev->services != 0
                     && BssGap_EvntServiceListChanged(dev->addr, dev->services, dev->versions, dev->f138,
                                                      dev->f13c) == 0)
                CDispatcher_SendInfo2Router(bssgap.owner, "DoneOpen(): EvntServiceListChanged() failed.");
        }
    }
}

static inline void DoneDeviceSearchS1(int num)
{
    bssgap.numDevices = num;
    if (bssgap.srchMode == 0) {
        CDispatcher_SendError2Router(bssgap.owner, "DoneDeviceSearchS1(): invalid mode.");
        BssGap_RespDeviceSearch("BSS_GAP_ERROR_DEFAULT", -1);
    } else if (bssgap.srchMode == 1)
        BssGap_RespDeviceSearch("BSS_GAP_ERROR_NONE", 0);
    else if (bssgap.srchMode == 2)
        BssGap_RespDeviceSearch("BSS_GAP_ERROR_NONE", bssgap.numDevices);
    else {
        bssgap.srchActive = 2;
        bssgap.srchMsg.fn = BssGap_ExecDeviceSearchS2;
        bssgap.srchMsg.arg = &bssgap;
        if (BSS_SendMsg(&bssgap.srchMsg) == 0) {
            CDispatcher_SendError2Router(bssgap.owner, "DoneDeviceSearchS1(): BSS_SendMsg() failed.");
            BssGap_RespDeviceSearch("BSS_GAP_ERROR_DEFAULT", -1);
        }
    }
}

static inline void DoneDeviceSearchS2(void)
{
    if (bssgap.srchCall == 0)
        return;
    if (bssgap.srchMode == 0) {
        CDispatcher_SendError2Router(bssgap.owner, "DoneDeviceSearchS2(): invalid mode.");
        BssGap_RespDeviceSearch("BSS_GAP_ERROR_DEFAULT", -1);
    } else switch (bssgap.srchMode) {
    case 1:
    case 3:
        BssGap_RespDeviceSearch("BSS_GAP_ERROR_NONE", bssgap.numDevices);
        break;
    default:
        bssgap.srchActive = 3;
        bssgap.srchMsg.fn = BssGap_ExecDeviceSearchS3;
        bssgap.srchMsg.arg = &bssgap;
        if (BSS_SendMsg(&bssgap.srchMsg) == 0) {
            CDispatcher_SendError2Router(bssgap.owner, "DoneDeviceSearchS2(): BSS_SendMsg() failed.");
            BssGap_RespDeviceSearch("BSS_GAP_ERROR_DEFAULT", -1);
        }
        break;
    }
}

static inline void DoneDeviceRemove(void)
{
    struct BdmMsg msg;

    if (bssgap.removeCall == 0)
        return;
    msg.type = 18;
    msg.addr = bssgap.removeAddr;
    msg.a = 19;
    msg.b = 1;
    if (bssgap.bdm == 0)
        CDispatcher_SendError2Router(bssgap.owner, "DoneDeviceRemove(): invalid BDM handle; must not be NULL.");
    else
        io_write(bssgap.bdm, &msg, 0);
    if (bt_devRemove(bssgap.removeAddr) != 0) {
        CDispatcher_SendError2Router(bssgap.owner, "DoneDeviceRemove(): DL_deleteRecord() failed.");
        BssGap_RespDeviceRemove("BSS_GAP_ERROR_DEFAULT");
    }
    BssGap_RespDeviceRemove("BSS_GAP_ERROR_NONE");
}

static inline void EvntPasskeyRequired(const char *addr, const char *name, void *dev)
{
    struct PasskeyReq *req = 0;
    int sent = 0;
    int timer = 0;
    void *iter;
    void *evnt;
    const char *dest;

    if (addr == 0)
        CDispatcher_SendError2Router(bssgap.owner,
            "EvntPasskeyRequired(): invalid parameter: StarRec_NULL == pAddress.");
    else if (name == 0)
        CDispatcher_SendError2Router(bssgap.owner, "EvntPasskeyRequired(): invalid parameter: StarRec_NULL == pName.");
    else if (dev == 0)
        CDispatcher_SendError2Router(bssgap.owner,
            "EvntPasskeyRequired(): invalid parameter: StarRec_NULL == pDevice.");
    else if (StarRec_LL_search(bssgap.passkeyList, &req, addr, BssGap_CompareName) == 0)
        CDispatcher_SendError2Router(bssgap.owner, "EvntPasskeyRequired(): multiple passkey required requests.");
    else if ((req = internStarRec_PAL_calloc(1, sizeof(struct PasskeyReq))) == 0)
        CDispatcher_SendError2Router(bssgap.owner, "EvntPasskeyRequired(): no memory.");
    else if (BSS_StartTimer(BssGap_TimeoutPasskeyRequired, req, 60, &req->timer) == 0)
        CDispatcher_SendError2Router(bssgap.owner, "EvntPasskeyRequired(): BSS_StartTimer() failed.");
    else {
        timer = 1;
        if (StarRec_LL_addFirst(bssgap.passkeyList, req) != 0)
            CDispatcher_SendError2Router(bssgap.owner, "EvntPasskeyRequired(): failed to insert element.");
        else {
            iter = 0;
            StarRec_PAL_strcpy(req->address, addr);
            req->device = dev;
            while ((dest = BssGap_NextEvntDest(&iter, "BSS_GAP_PASSKEY_REQUIRED")) != 0) {
                evnt = 0;
                if (GCFStruct_CreateEvnt(dest, "BSS_GAP_PASSKEY_REQUIRED", &evnt) != 0)
                    CDispatcher_SendError2Router(bssgap.owner, "EvntPasskeyRequired(): GCFStruct_CreateEvnt() failed.");
                else if (GCFStruct_AppendStringFV(evnt, "address", addr) != 0)
                    CDispatcher_SendError2Router(bssgap.owner,
                        "EvntPasskeyRequired(): GCFStruct_AppendStringFV() for GCF parameter 'address' failed.");
                else if (GCFStruct_AppendStringFV(evnt, "name", name) != 0)
                    CDispatcher_SendError2Router(bssgap.owner,
                        "EvntPasskeyRequired(): GCFStruct_AppendStringFV() for GCF parameter 'name' failed.");
                else if (CDispatcher_SendGCFStruct2Router(bssgap.owner, evnt) != 0) {
                    GCFStruct_FreeGCFStruct(evnt);
                    CDispatcher_SendError2Router(bssgap.owner,
                        "EvntPasskeyRequired(): CDispatcher_SendGCFStruct2Router() failed.");
                } else
                    sent++;
            }
        }
    }
    if (sent == 0) {
        if (timer == 1)
            BSS_StopTimer(req->timer);
        if (req != 0) {
            StarRec_LL_remove(bssgap.passkeyList, req);
            internStarRec_PAL_free(req);
        }
    }
}

static inline void EvntPairingComplete(const char *addr)
{
    int ok = 0;
    int sent;
    struct PasskeyReq *req = 0;
    void *iter;
    void *evnt;
    const char *dest;

    if (addr == 0)
        CDispatcher_SendError2Router(bssgap.owner,
            "EvntPairingComplete(): invalid parameter: StarRec_NULL == pAddress.");
    else if (StarRec_LL_search(bssgap.passkeyList, &req, addr, BssGap_CompareName) != 0)
        CDispatcher_SendInfo2Router(bssgap.owner,
            "EvntPairingComplete(): bluetooth device address does not match with passkey required request.");
    else if (req == 0)
        CDispatcher_SendInfo2Router(bssgap.owner,
            "EvntPairingComplete(): bluetooth device address does not match with passkey required request.");
    else if (BSS_StopTimer(req->timer) == 0)
        CDispatcher_SendError2Router(bssgap.owner, "EvntPairingComplete(): BSS_StopTimer() failed.");
    else {
        iter = 0;
        ok = 1;
        while ((dest = BssGap_NextEvntDest(&iter, "BSS_GAP_PAIRING_COMPLETE")) != 0) {
            evnt = 0;
            sent = 0;
            if (GCFStruct_CreateEvnt(dest, "BSS_GAP_PAIRING_COMPLETE", &evnt) != 0)
                CDispatcher_SendError2Router(bssgap.owner, "EvntPairingComplete(): GCFStruct_CreateEvnt() failed.");
            else if (GCFStruct_AppendStringFV(evnt, "address", addr) != 0)
                CDispatcher_SendError2Router(bssgap.owner,
                    "EvntPairingComplete(): GCFStruct_AppendStringFV() for GCF parameter 'address' failed.");
            else if (CDispatcher_SendGCFStruct2Router(bssgap.owner, evnt) != 0) {
                GCFStruct_FreeGCFStruct(evnt);
                CDispatcher_SendError2Router(bssgap.owner,
                    "EvntPairingComplete(): CDispatcher_SendGCFStruct2Router() failed.");
            } else
                sent = 1;
            ok = ok && sent;
        }
    }
    if (req != 0) {
        StarRec_LL_remove(bssgap.passkeyList, req);
        internStarRec_PAL_free(req);
    }
}

static inline void EvntPairingError(const char *addr, int reason)
{
    int ok = 0;
    int sent;
    struct PasskeyReq *req = 0;
    void *iter;
    void *evnt;
    const char *dest;
    const char *r;

    if (addr == 0)
        CDispatcher_SendError2Router(bssgap.owner, "EvntPairingError(): invalid parameter: StarRec_NULL == pAddress.");
    else if (StarRec_LL_search(bssgap.passkeyList, &req, addr, BssGap_CompareName) != 0)
        CDispatcher_SendInfo2Router(bssgap.owner,
            "EvntPairingError(): bluetooth device address does not match with passkey required request.");
    else if (req == 0)
        CDispatcher_SendInfo2Router(bssgap.owner,
            "EvntPairingError(): bluetooth device address does not match with passkey required request.");
    else if (BSS_StopTimer(req->timer) == 0)
        CDispatcher_SendError2Router(bssgap.owner, "EvntPairingError(): BSS_StopTimer() failed.");
    else {
        iter = 0;
        ok = 1;
        while ((dest = BssGap_NextEvntDest(&iter, "BSS_GAP_PAIRING_ERROR")) != 0) {
            evnt = 0;
            sent = 0;
            if (GCFStruct_CreateEvnt(dest, "BSS_GAP_PAIRING_ERROR", &evnt) != 0)
                CDispatcher_SendError2Router(bssgap.owner, "EvntPairingError(): GCFStruct_CreateEvnt() failed.");
            else if (GCFStruct_AppendStringFV(evnt, "address", addr) != 0)
                CDispatcher_SendError2Router(bssgap.owner,
                    "EvntPairingError(): GCFStruct_AppendStringFV() for GCF parameter 'address' failed.");
            else {
                if (reason == 1)
                    r = "REASON_USER";
                else if (reason == 2)
                    r = "REASON_TIMEOUT";
                else
                    r = "REASON_UNKNOWN";
                if (GCFStruct_AppendIdentFV(evnt, "reason", r) != 0)
                    CDispatcher_SendError2Router(bssgap.owner,
                        "EvntPairingError(): GCFStruct_AppendIdentFV() for GCF parameter 'reason' failed.");
                else if (CDispatcher_SendGCFStruct2Router(bssgap.owner, evnt) != 0) {
                    GCFStruct_FreeGCFStruct(evnt);
                    CDispatcher_SendError2Router(bssgap.owner,
                        "EvntPairingError(): CDispatcher_SendGCFStruct2Router() failed.");
                } else
                    sent = 1;
            }
            ok = ok && sent;
        }
    }
    if (req != 0) {
        StarRec_LL_remove(bssgap.passkeyList, req);
        internStarRec_PAL_free(req);
    }
}

static inline void EvntServiceRequest(const char *addr, const char *service)
{
    int sent = 0;
    struct BtDev *dev = 0;
    struct BtService svc1 = {0};
    unsigned short svc2 = 0;
    int added = 0;
    void *iter;
    void *evnt;
    const char *dest;

    if (addr == 0)
        CDispatcher_SendError2Router(bssgap.owner,
            "EvntServiceRequest(): invalid parameter: StarRec_NULL == pAddress.");
    else if (service == 0)
        CDispatcher_SendError2Router(bssgap.owner,
            "EvntServiceRequest(): invalid parameter: StarRec_NULL == pService.");
    else if (StarRec_PAL_strlen(bssgap.reqAddr) != 0)
        CDispatcher_SendInfo2Router(bssgap.owner, "EvntServiceRequest(): multiple service requests.");
    else {
        iter = 0;
        while ((dest = BssGap_NextEvntDest(&iter, "BSS_GAP_SERVICE_REQUEST")) != 0) {
            evnt = 0;
            if (GCFStruct_CreateEvnt(dest, "BSS_GAP_SERVICE_REQUEST", &evnt) != 0)
                CDispatcher_SendError2Router(bssgap.owner, "EvntServiceRequest(): GCFStruct_CreateEvnt() failed.");
            else if (GCFStruct_AppendStringFV(evnt, "name", "") != 0)
                CDispatcher_SendError2Router(bssgap.owner,
                    "EvntServiceRequest(): GCFStruct_AppendStringFV() for GCF parameter 'name' failed.");
            else if (GCFStruct_AppendStringFV(evnt, "address", addr) != 0)
                CDispatcher_SendError2Router(bssgap.owner,
                    "EvntServiceRequest(): GCFStruct_AppendStringFV() for GCF parameter 'address' failed.");
            else if (GCFStruct_AppendStringFV(evnt, "service", service) != 0)
                CDispatcher_SendError2Router(bssgap.owner,
                    "EvntServiceRequest(): GCFStruct_AppendStringFV() for GCF parameter 'service' failed.");
            else if (CDispatcher_SendGCFStruct2Router(bssgap.owner, evnt) != 0) {
                GCFStruct_FreeGCFStruct(evnt);
                CDispatcher_SendError2Router(bssgap.owner,
                    "EvntServiceRequest(): CDispatcher_SendGCFStruct2Router() failed.");
            } else
                sent++;
        }
    }
    if (sent > 0) {
        StarRec_PAL_strcpy(bssgap.reqAddr, addr);
        StarRec_PAL_strcpy(bssgap.reqService, service);
        dev = bt_devGet(bt_devIndex(addr));
        if (dev != 0 && BssGap_LookupCod(bssgap.reqService, &svc2, &svc1.id) == 1) {
            if (bt_devAddService(addr, &svc1) == 0)
                added = 1;
            if (bt_devAddService2(addr, &svc2) == 0)
                added = 1;
            if (added == 1
                && BssGap_EvntServiceListChanged(addr, dev->services, dev->versions, dev->f138, dev->f13c) != 1)
                CDispatcher_SendError2Router(bssgap.owner, "EvntServiceRequest(): EvntServiceListChanged() failed.");
        }
    }
}

static inline void EvntServiceRequestComplete(const char *addr, const char *service)
{
    int ok = 0;
    int sent;
    void *iter;
    void *evnt;
    const char *dest;

    if (addr == 0)
        CDispatcher_SendError2Router(bssgap.owner,
            "EvntServiceRequestComplete(): invalid parameter: StarRec_NULL == pAddress.");
    else if (service == 0)
        CDispatcher_SendError2Router(bssgap.owner,
            "EvntServiceRequestComplete(): invalid parameter: StarRec_NULL == pService.");
    else if (StarRec_PAL_strcmp(bssgap.reqAddr, addr) != 0 || StarRec_PAL_strcmp(bssgap.reqService, service) != 0)
        CDispatcher_SendInfo2Router(bssgap.owner,
            "EvntServiceRequestComplete(): bluetooth device address or service does not match with service request.");
    else {
        iter = 0;
        ok = 1;
        while ((dest = BssGap_NextEvntDest(&iter, "BSS_GAP_SERVICE_REQUEST_COMPLETE")) != 0) {
            evnt = 0;
            sent = 0;
            if (GCFStruct_CreateEvnt(dest, "BSS_GAP_SERVICE_REQUEST_COMPLETE", &evnt) != 0)
                CDispatcher_SendError2Router(bssgap.owner,
                    "EvntServiceRequestComplete(): GCFStruct_CreateEvnt() failed.");
            else if (GCFStruct_AppendStringFV(evnt, "address", addr) != 0)
                CDispatcher_SendError2Router(bssgap.owner,
                    "EvntServiceRequestComplete(): GCFStruct_AppendStringFV() for GCF parameter 'address' failed.");
            else if (GCFStruct_AppendStringFV(evnt, "service", service) != 0)
                CDispatcher_SendError2Router(bssgap.owner,
                    "EvntServiceRequestComplete(): GCFStruct_AppendStringFV() for GCF parameter 'service' failed.");
            else if (CDispatcher_SendGCFStruct2Router(bssgap.owner, evnt) != 0) {
                GCFStruct_FreeGCFStruct(evnt);
                CDispatcher_SendError2Router(bssgap.owner,
                    "EvntServiceRequestComplete(): CDispatcher_SendGCFStruct2Router() failed.");
            }
            else
                sent = 1;
            ok = ok && sent;
        }
        bssgap.reqAddr[0] = 0;
        bssgap.reqService[0] = 0;
    }
}

static inline void EvntDeviceDisconnected(const char *addr, const char *reason)
{
    void *iter;
    void *evnt;
    const char *dest;

    iter = 0;
    while ((dest = BssGap_NextEvntDest(&iter, "BSS_GAP_DEVICE_DISCONNECTED")) != 0) {
        evnt = 0;
        if (GCFStruct_CreateEvnt(dest, "BSS_GAP_DEVICE_DISCONNECTED", &evnt) != 0)
            CDispatcher_SendError2Router(bssgap.owner, "EvntDeviceDisconnected(): GCFStruct_CreateEvnt() failed.");
        else if (GCFStruct_AppendStringFV(evnt, "address", addr) != 0)
            CDispatcher_SendError2Router(bssgap.owner,
                "EvntDeviceDisconnected(): GCFStruct_AppendStringFV() for GCF parameter 'address' failed.");
        else if (GCFStruct_AppendIdentFV(evnt, "reason", reason) != 0)
            CDispatcher_SendError2Router(bssgap.owner,
                "EvntDeviceDisconnected(): GCFStruct_AppendIdentFV() for GCF parameter 'reason' failed.");
        else if (CDispatcher_SendGCFStruct2Router(bssgap.owner, evnt) != 0) {
            GCFStruct_FreeGCFStruct(evnt);
            CDispatcher_SendError2Router(bssgap.owner,
                "EvntDeviceDisconnected(): CDispatcher_SendGCFStruct2Router() failed.");
        }
    }
}

static inline void DoneSendHCICommand(const void *data, int n)
{
    char buf[41] = "";
    unsigned int len;

    len = 0;
    if (StarRec_StrCodecMgrEncode(bssgap.codecMgr, "CODEC_HEX", data, n, 0, &len) != 0)
        CDispatcher_SendError2Router(bssgap.owner, "DoneSendHCICommand(): StarRec_StrCodecMgrEncode() failed.");
    else if (len > 40)
        CDispatcher_SendError2Router(bssgap.owner, "DoneSendHCICommand(): HCI result exceeds max length.");
    else if (StarRec_StrCodecMgrEncode(bssgap.codecMgr, "CODEC_HEX", data, n, buf, &len) != 0)
        CDispatcher_SendError2Router(bssgap.owner, "DoneSendHCICommand(): StarRec_StrCodecMgrEncode() failed.");
    else {
        BssGap_RespSendHCICommand("BSS_GAP_ERROR_NONE", buf);
        return;
    }
    BssGap_RespSendHCICommand("BSS_GAP_ERROR_DEFAULT", 0);
}

void BssGap_BDMEventCB(struct BdmEvent *ev, void *ud)
{
    const char *r;

    if (ev == 0)
        CDispatcher_SendError2Router(bssgap.owner, "BDMEventCB(): invalid event handle.");
    else if (ud != &bssgap)
        CDispatcher_SendError2Router(bssgap.owner, "BDMEventCB(): invalid userdata.");
    else switch (ev->type) {
    case 1:
        if (bssgap.fatalPending != 0) {
            BSS_StopTimer(bssgap.fatalTimer);
            BssGap_EvntHciFatalError();
            bssgap.fatalPending = 0;
        } else if (bssgap.openCall != 0) {
            BssGap_RespOpen("BSS_GAP_ERROR_NONE");
            bssgap.state = 0;
            DoneOpen();
        }
        break;
    case 2:
        CDispatcher_SendInfo2Router(bssgap.owner, "BDMEventCB(): received BDM_ET_INITIALIZE_ERROR.");
        if (bssgap.openCall != 0)
            BssGap_RespOpen("BSS_GAP_ERROR_DEFAULT");
        break;
    case 31:
        if (bssgap.localAddrCall != 0)
            BssGap_RespLocalAddressGet("BSS_GAP_ERROR_NONE", ev->u.d.p1);
        break;
    case 32:
        CDispatcher_SendInfo2Router(bssgap.owner, "BDMEventCB(): received BDM_ET_LOCAL_BD_ADDR_READ_ERROR.");
        if (bssgap.localAddrCall != 0)
            BssGap_RespLocalAddressGet("BSS_GAP_ERROR_DEFAULT", 0);
        break;
    case 26:
        if (bssgap.localNameCall != 0)
            BssGap_RespLocalNameSet("BSS_GAP_ERROR_NONE");
        break;
    case 27:
        CDispatcher_SendInfo2Router(bssgap.owner, "BDMEventCB(): received BDM_ET_LOCAL_NAME_SET_ERROR.");
        if (bssgap.localNameCall != 0)
            BssGap_RespLocalNameSet("BSS_GAP_ERROR_DEFAULT");
        break;
    case 28:
        if (bssgap.accessCall != 0)
            BssGap_RespAccessibilitySet("BSS_GAP_ERROR_NONE");
        break;
    case 29:
        CDispatcher_SendInfo2Router(bssgap.owner, "BDMEventCB(): received BDM_ET_ACCESSIBILITY_CHANGE_ERROR.");
        if (bssgap.accessCall != 0)
            BssGap_RespAccessibilitySet("BSS_GAP_ERROR_DEFAULT");
        break;
    case 30:
        CDispatcher_SendInfo2Router(bssgap.owner, "BDMEventCB(): received BDM_ET_ACCESSIBILITY_CHANGE_BUSY.");
        if (bssgap.accessCall != 0)
            BssGap_RespAccessibilitySet("BSS_GAP_ERROR_BUSY");
        break;
    case 3:
        if (bssgap.srchCall != 0)
            DoneDeviceSearchS1((int)ev->u.d.p1);
        break;
    case 5:
        if (bssgap.srchCall != 0)
            BssGap_RespDeviceSearch("BSS_GAP_ERROR_NONE", 0);
        break;
    case 4:
        CDispatcher_SendInfo2Router(bssgap.owner, "BDMEventCB(): received BDM_ET_INQUIRY_ERROR.");
        if (bssgap.srchCall != 0)
            BssGap_RespDeviceSearch("BSS_GAP_ERROR_DEFAULT", -1);
        break;
    case 6:
        DoneDeviceSearchS2();
        break;
    case 7:
        CDispatcher_SendInfo2Router(bssgap.owner, "BDMEventCB(): received BDM_ET_REMOTE_NAME_REQUEST_ERROR.");
        if (bssgap.srchCall != 0)
            BssGap_RespDeviceSearch("BSS_GAP_ERROR_DEFAULT", -1);
        break;
    case 10:
        CDispatcher_SendInfo2Router(bssgap.owner, "BDMEventCB(): received BDM_ET_AUTHENTICATION_REMOVE_ERROR.");
    case 9:
        DoneDeviceRemove();
        break;
    case 15:
        if (bssgap.secModeCall != 0)
            BssGap_RespSecurityModeSet("BSS_GAP_ERROR_NONE");
        break;
    case 16:
        CDispatcher_SendInfo2Router(bssgap.owner, "BDMEventCB(): received BDM_ET_SECURITY_MODE3_ERROR.");
        if (bssgap.secModeCall != 0)
            BssGap_RespSecurityModeSet("BSS_GAP_ERROR_DEFAULT");
        break;
    case 8:
        EvntPasskeyRequired(ev->u.d.p1, ev->u.d.p2 != 0 ? ev->u.d.p2 : "", ev->u.d.p5);
        break;
    case 13:
        EvntPairingComplete(ev->u.d.p1);
        break;
    case 14:
        CDispatcher_SendInfo2Router(bssgap.owner, "BDMEventCB(): received BDM_ET_PAIRING_ERROR.");
        EvntPairingError(ev->u.d.p1, (int)ev->u.d.p2);
        break;
    case 34:
        EvntServiceRequest(ev->u.d.p1, ev->u.d.p2);
        break;
    case 35:
        if (ev->u.d.p1 != 0 && ev->u.d.p2 != 0 && StarRec_PAL_strcmp(ev->u.d.p1, bssgap.reqAddr) == 0
            && StarRec_PAL_strcmp(ev->u.d.p2, bssgap.reqService) == 0)
            EvntServiceRequestComplete(ev->u.d.p1, ev->u.d.p2);
        break;
    case 36:
        if (ev->u.d.p1 != 0 && ev->u.d.p2 != 0 && StarRec_PAL_strcmp(ev->u.d.p1, bssgap.reqAddr) == 0
            && StarRec_PAL_strcmp(ev->u.d.p2, bssgap.reqService) == 0)
            BssGap_EvntServiceRequestError(ev->u.d.p1, ev->u.d.p2);
        break;
    case 17:
        if (bssgap.radioCall != 0)
            BssGap_RespRadioStatusGet("BSS_GAP_ERROR_NONE", (int)ev->u.d.p1, ev->u.d.p2);
        break;
    case 18:
        CDispatcher_SendInfo2Router(bssgap.owner, "BDMEventCB(): received BDM_ET_RADIO_STATUS_GET_ERROR.");
        if (bssgap.radioCall != 0)
            BssGap_RespRadioStatusGet("BSS_GAP_ERROR_DEFAULT", 0, 0);
        break;
    case 37:
        if (bssgap.diag.call != 0)
            BssGap_DoneDiagExecute(&bssgap.diag, "BSS_DIAG_OK", (unsigned int)ev->u.d.p1);
        break;
    case 38:
        CDispatcher_SendInfo2Router(bssgap.owner, "BDMEventCB(): received BDM_ET_DIAG_ERROR.");
        if (bssgap.diag.call != 0)
            BssGap_DoneDiagExecute(&bssgap.diag, "BSS_DIAG_ERROR_SYSTEM", 0);
        break;
    case 24:
        if (bssgap.devConn.conn.call != 0)
            BssGap_DoneDeviceConnect(&bssgap.devConn, "BSS_GAP_ERROR_NONE");
        break;
    case 25:
        switch ((unsigned int)ev->u.d.p1) {
        case 19:
            r = "BSS_DISCONNECT_REASON_REMOTE_TERMINATION";
            break;
        case 8:
            r = "BSS_DISCONNECT_REASON_LINK_LOSS";
            break;
        case 22:
            r = "BSS_DISCONNECT_REASON_LOCAL_TERMINATION";
            break;
        case 33:
            r = "BSS_DISCONNECT_REASON_ROLE_CHANGE_NOT_ALLOWED";
            break;
        default:
            r = "BSS_DISCONNECT_REASON_OTHER";
            break;
        }
        if ((unsigned int)ev->u.d.p1 == 33 || (unsigned int)ev->u.d.p1 == 8)
            EvntDeviceDisconnected(ev->u.d.p2, r);
        if (bssgap.devConn.conn.call != 0)
            BssGap_DoneDeviceConnect(&bssgap.devConn, "BSS_GAP_ERROR_DEFAULT");
        if (bssgap.devDisc.conn.call != 0)
            BssGap_DoneDeviceDisconnect(&bssgap.devDisc, "BSS_GAP_ERROR_NONE");
        break;
    case 21:
        if (bssgap.hciCall != 0)
            DoneSendHCICommand(ev->u.d.p1, (int)ev->u.d.p2);
        break;
    case 22:
        if (bssgap.hciCall != 0)
            BssGap_RespSendHCICommand("BSS_GAP_ERROR_DEFAULT", 0);
        break;
    case 39:
        bssgap.fatalPending = 1;
        BSS_StartTimer(BssGap_HciFatalError, 0, 60, &bssgap.fatalTimer);
        break;
    }
}
