/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct Gcf;

struct BssMsg {
    void (*fn)(void *arg);
    void *arg;
};

struct BdmMsg {
    int type;
    void (*cb)(void);
    void *ctx;
    int pad[6];
};

struct BssGap {
    void *owner;
    void *cfg;
    void **dispatcher;
    char *devListFile;
    int bdmRefs;
    void *bdm;
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int io_write(void *h, void *msg, int flags) __asm__("FUN_081d80c0");
void BssGap_BdmCallback(void) __asm__("FUN_081b3cb4");
int GCFStruct_CreateRespHeader(void *req, struct Gcf **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_AppendStringFV(struct Gcf *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int BssGap_RespCommon(struct Gcf **gcf, const char *error) __asm__("FUN_081aa30c");
int BssGap_RespLocalAddressGet(const char *error, const char *address) __asm__("FUN_081ab214");

void BssGap_ExecLocalAddressGet(struct BssMsg *m) __asm__("FUN_081abdb0");
void BssGap_BusyLocalAddressGet(void *req) __asm__("FUN_081abe44");

void BssGap_ExecLocalAddressGet(struct BssMsg *m)
{
    struct BssGap *g;
    void *bdm;
    struct BdmMsg b;
    if (m == 0) {
        CDispatcher_SendError2Router(bssgap.owner, "ExecLocalAddressGet(): invalid message handle.");
        return;
    }
    g = m->arg;
    if (g != &bssgap)
        CDispatcher_SendError2Router(bssgap.owner, "ExecLocalAddressGet(): invalid userdata.");
    else if ((bdm = g->bdm) == 0) {
        CDispatcher_SendError2Router(g->owner, "ExecLocalAddressGet(): invalid BDM handle.");
        BssGap_RespLocalAddressGet("BSS_GAP_ERROR_DEFAULT", 0);
    } else {
        b.type = 7;
        b.cb = BssGap_BdmCallback;
        b.ctx = g;
        if (io_write(bdm, &b, 0) != 0) {
            CDispatcher_SendError2Router(g->owner, "ExecLocalAddressGet(): _io_write() failed.");
            BssGap_RespLocalAddressGet("BSS_GAP_ERROR_DEFAULT", 0);
        }
    }
}

void BssGap_BusyLocalAddressGet(void *req)
{
    struct Gcf *resp = 0;
    if (GCFStruct_CreateRespHeader(req, &resp) != 0)
        CDispatcher_SendError2Router(bssgap.owner, "BusyLocalAddressGet(): GCFStruct_CreateRespHeader() failed.");
    else if (GCFStruct_AppendStringFV(resp, "address", "") != 0)
        CDispatcher_SendError2Router(bssgap.owner,
            "BusyLocalAddressGet(): GCFStruct_AppendIdentFV() for GCF parameter 'address' failed.");
    else if (!BssGap_RespCommon(&resp, "BSS_GAP_ERROR_BUSY"))
        CDispatcher_SendError2Router(bssgap.owner, "BusyLocalAddressGet(): RespCommon() failed.");
}
