/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
enum GCFMsgType {
    GCF_MSG_NONE,
    GCF_MSG_CALL
};

struct GCFStruct {
    enum GCFMsgType type;
    int pad4;
    int id;
    void *src;
    void *dst;
};

struct Modem {
    void *owner;
    void *info;
    char name[64];
    void *strArray;
    const char *codecName;
    void *codecMgr;
    char readName[64];
    char writeName[64];
    void *resp;
    int handle;
};

unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
int StarRec_StrCodecMgrEncode(void *mgr, const char *codec, const void *data, int len, char *out, int *outLen) __asm__("StarRec_StrCodecMgrEncode");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFStruct_Init(struct GCFStruct **gcf) __asm__("GCFStruct_Init");
int GCFStruct_AddGCFAddr(void **field, const char *addr) __asm__("GCFStruct_AddGCFAddr");
int GCFStruct_AppendIntFV(void *gcf, const char *name, int value) __asm__("GCFStruct_AppendIntFV");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *fmt, ...) __asm__("GCFStruct_AppendIdentFV");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");

int modem_msgId __asm__("d_083b7dd4");

int sModem_PutItem(struct Modem *m, char *item, int cr) __asm__("FUN_081655c4");

int sModem_PutItem(struct Modem *m, char *item, int cr)
{
    int ret = 0;
    int encLen;
    struct GCFStruct *gcf;
    int len;
    char *buf;

    if (item == 0)
        ret = -1;
    else if (*item != 0) {
        gcf = 0;
        encLen = 0;
        len = StarRec_PAL_strlen(item);
        if (cr != 0) {
            item[len] = '\r';
            len++;
        }
        if (StarRec_StrCodecMgrEncode(m->codecMgr, m->codecName, item, len, 0, &encLen) != 0) {
            CDispatcher_SendError2Router(m->owner, "put_modem_item:StarRec_StrCodecMgrEncode.");
            ret = -1;
        } else if ((buf = internStarRec_PAL_calloc(encLen, 1)) == 0) {
            CDispatcher_SendError2Router(m->owner, "put_modem_item:StarRec_PAL_calloc.");
            ret = -1;
        } else if (StarRec_StrCodecMgrEncode(m->codecMgr, m->codecName, item, len, buf, &encLen) != 0) {
            CDispatcher_SendError2Router(m->owner, "put_modem_item:StarRec_StrCodecMgrEncode2.");
            ret = -1;
        } else if (GCFStruct_Init(&gcf) != 0) {
            CDispatcher_SendError2Router(m->owner, "put_modem_item:GCFStruct_Init.");
            ret = -1;
        } else if (GCFStruct_AddGCFAddr(&gcf->dst, m->writeName) != 0) {
            CDispatcher_SendError2Router(m->owner, "put_modem_item:GCFStruct_AddGCFAddr.");
            ret = -1;
        } else if (GCFStruct_AddGCFAddr(&gcf->src, m->name) != 0) {
            CDispatcher_SendError2Router(m->owner, "send_driver_rx_request:GCFStruct_AddGCFAddr.");
            ret = -1;
        } else {
            gcf->id = modem_msgId++;
            gcf->type = GCF_MSG_CALL;
            if (GCFStruct_AppendIntFV(gcf, "handle", m->handle) != 0
                || GCFStruct_AppendIdentFV(gcf, "codec", m->codecName) != 0) {
                CDispatcher_SendError2Router(m->owner, "send_driver_rx_request:GCFStruct_AppendIntFV.");
                ret = -1;
            } else if (GCFStruct_AppendStringFV(gcf, "data", buf) != 0) {
                CDispatcher_SendError2Router(m->owner, "send_driver_rx_request:GCFStruct_AppendIntFV data.");
                ret = -1;
            } else if (CDispatcher_SendGCFStruct2Router(m->owner, gcf) != 0) {
                CDispatcher_SendError2Router(m->owner, "send_driver_rx_request:CDispatcher_SendGCFStruct2Router.");
                ret = -1;
            }
            if (buf != 0)
                internStarRec_PAL_free(buf);
        }
    }
    return ret;
}
