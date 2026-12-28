/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GCFStruct {
    int type;
    int pad4;
    int seq;
    void *src;
    void *dst;
};

struct Dun {
    void *owner;
    char pad4[4];
    char addr[0x4c - 8];
    const char *codecName;
    void *codecMgr;
};

struct DunChannel {
    char pad0[0x44];
    char name[0x84 - 0x44];
    int handle;
    char pad88[4];
    int readId;
    int f90;
    void *txBuf;
    int txLen;
};

int StarRec_StrCodecMgrEncode(void *mgr, const char *codec, const void *data, int len, char *out,
                              unsigned int *outLen) __asm__("StarRec_StrCodecMgrEncode");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFStruct_Init(struct GCFStruct **gcf) __asm__("GCFStruct_Init");
int GCFStruct_AddGCFAddr(void **field, const char *addr) __asm__("GCFStruct_AddGCFAddr");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");

extern int dun_seq __asm__("d_083b7dd8");

int put_data(struct Dun *m, struct DunChannel *c) __asm__("FUN_08166fe8");

int put_data(struct Dun *m, struct DunChannel *c)
{
    unsigned int len;
    struct GCFStruct *gcf = 0;
    int ret = 0;
    char *buf = 0;
    void *data;
    int n;

    len = 0;
    data = c->txBuf;
    n = c->txLen;

    if (StarRec_StrCodecMgrEncode(m->codecMgr, m->codecName, data, n, 0, &len) != 0) {
        CDispatcher_SendError2Router(m->owner, "put_data:StarRec_StrCodecMgrEncode.");
        ret = -1;
    } else if ((buf = internStarRec_PAL_calloc(len, 1)) == 0) {
        CDispatcher_SendError2Router(m->owner, "put_data:StarRec_PAL_calloc.");
        ret = -1;
    } else if (StarRec_StrCodecMgrEncode(m->codecMgr, m->codecName, data, n, buf, &len) != 0) {
        CDispatcher_SendError2Router(m->owner, "put_modem_item:StarRec_StrCodecMgrEncode2.");
        ret = -1;
    }
    if (GCFStruct_Init(&gcf) != 0) {
        CDispatcher_SendError2Router(m->owner, "put_data:GCFStruct_Init.");
        ret = -1;
    } else if (GCFStruct_AddGCFAddr(&gcf->dst, c->name) != 0 || GCFStruct_AddGCFAddr(&gcf->src, m->addr) != 0) {
        CDispatcher_SendError2Router(m->owner, "put_data:GCFStruct_AddGCFAddr.");
        ret = -1;
    } else {
        c->readId = dun_seq++;
        gcf->seq = c->readId;
        gcf->type = 1;
        if (GCFStruct_AppendIntFV(gcf, "handle", c->handle) != 0 || GCFStruct_AppendIdentFV(gcf, "codec",
            m->codecName) != 0) {
            CDispatcher_SendError2Router(m->owner, "put_data:GCFStruct_AppendIntFV.");
            ret = -1;
        } else if (GCFStruct_AppendStringFV(gcf, "data", buf) != 0) {
            CDispatcher_SendError2Router(m->owner, "put_data:GCFStruct_AppendIntFV data.");
            ret = -1;
        } else if (CDispatcher_SendGCFStruct2Router(m->owner, gcf) != 0) {
            CDispatcher_SendError2Router(m->owner, "put_data:CDispatcher_SendGCFStruct2Router.");
            ret = -1;
        } else {
            if (data != 0) {
                internStarRec_PAL_free(data);
                c->txBuf = 0;
                c->txLen = 0;
            }
            c->f90 = 0;
        }
        if (ret < 0 && gcf != 0)
            GCFStruct_FreeGCFStruct(gcf);
        if (buf != 0)
            internStarRec_PAL_free(buf);
    }
    return ret;
}
