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
};

struct DunChannel {
    char name[0x40];
    int handle;
    char pad44[0x88 - 0x44];
    int readId;
};

int GCFStruct_Init(struct GCFStruct **gcf) __asm__("GCFStruct_Init");
int GCFStruct_AddGCFAddr(void **field, const char *addr) __asm__("GCFStruct_AddGCFAddr");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");

int dun_seq __asm__("d_083b7dd8");

int send_driver_rx_request(struct Dun *m, struct DunChannel *c) __asm__("FUN_08166c34");

int send_driver_rx_request(struct Dun *m, struct DunChannel *c)
{
    struct GCFStruct *gcf = 0;
    int ret = 0;

    if (GCFStruct_Init(&gcf) != 0) {
        CDispatcher_SendError2Router(m->owner, "send_driver_rx_request:GCFStruct_Init.");
        ret = -1;
    } else if (GCFStruct_AddGCFAddr(&gcf->dst, c->name) != 0) {
        CDispatcher_SendError2Router(m->owner, "send_driver_rx_request:GCFStruct_AddGCFAddr.");
        ret = -1;
    } else if (GCFStruct_AddGCFAddr(&gcf->src, m->addr) != 0) {
        CDispatcher_SendError2Router(m->owner, "send_driver_rx_request:GCFStruct_AddGCFAddr.");
        ret = -1;
    } else {
        c->readId = dun_seq++;
        gcf->seq = c->readId;
        gcf->type = 1;
        if (GCFStruct_AppendIntFV(gcf, "handle", c->handle) != 0 || GCFStruct_AppendIdentFV(gcf, "codec",
            m->codecName) != 0) {
            CDispatcher_SendError2Router(m->owner, "send_driver_rx_request:GCFStruct_AppendIntFV.");
            ret = -1;
        } else if (CDispatcher_SendGCFStruct2Router(m->owner, gcf) != 0) {
            CDispatcher_SendError2Router(m->owner, "send_driver_rx_request:CDispatcher_SendGCFStruct2Router.");
            ret = -1;
        }
        if (ret < 0 && gcf != 0) {
            GCFStruct_FreeGCFStruct(gcf);
        }
    }
    return ret;
}
