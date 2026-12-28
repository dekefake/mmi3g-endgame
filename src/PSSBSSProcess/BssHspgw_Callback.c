/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "bsshspgw.h"

struct BssHspgwEvent {
    int type;
    union {
        unsigned int reason;
        struct {
            void *data;
            int len;
        } rx;
    } u;
};

int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int GCFStruct_CreateEvnt(const char *dest, const char *name, void **evt) __asm__("GCFStruct_CreateEvnt");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
void *StarRec_PAL_memcpy(void *d, const void *s, unsigned int n) __asm__("StarRec_PAL_memcpy");
int MsgQueue_SendMsg(void *queue, void *msg, int flags) __asm__("MsgQueue_SendMsg");
int BssHspgw_IoRead(struct BssHspgwConn *c) __asm__("FUN_081b84ec");

int BssHspgw_Callback(struct BssHspgwEvent *ev, struct BssHspgwConn *c) __asm__("FUN_081b8e08");

static void Disconnected(struct BssHspgwConn *c, struct BssHspgwEvent *ev)
{
    BssHspgw_RespondCall(c, 6, "error", "READ_ERROR_NONE");
    if (c->entry[7] != 0)
        BssHspgw_RespondCall(c, 7, "error", "WRITE_ERROR_NONE");
    if (ev->type == 5) {
        if (c->entry[3] != 0)
            BssHspgw_RespondCall(c, 3, "result", "BSS_HSPGW_OK");
        else if (c->entry[1] != 0)
            BssHspgw_RespondCall(c, 1, "result", "BSS_HSPGW_OK");
        else if (c->entry[0] != 0)
            BssHspgw_RespondCall(c, 0, "result", "BSS_HSPGW_ERROR_DEFAULT");
        else {
            void *evt = 0;
            const char *reason;

            switch (ev->u.reason) {
            case 19:
                reason = "BSS_DISCONNECT_REASON_REMOTE_TERMINATION";
                break;
            case 8:
                reason = "BSS_DISCONNECT_REASON_LINK_LOSS";
                break;
            case 22:
                reason = "BSS_DISCONNECT_REASON_LOCAL_TERMINATION";
                break;
            default:
                reason = "BSS_DISCONNECT_REASON_OTHER";
                break;
            }
            if (GCFStruct_CreateEvnt(c->dest, "BSS_HSPGW_DISCONNECTED", &evt) == 0) {
                GCFStruct_AppendIntFV(evt, "handle", c->id);
                BssHspgw_SendGCFResp(c->module, evt, "reason", reason);
            }
            evt = 0;
        }
    }
    io_close(c->io);
    internStarRec_PAL_free(c->dest);
    BssHspgw_ClearQueue(c);
    BssHspgw_ConnReset(c);
}

static void DataReceived(struct BssHspgwConn *c, struct BssHspgwEvent *ev)
{
    int fail;
    int flow = 1;
    int pending = 0;
    void *data = ev->u.rx.data;
    int len = ev->u.rx.len;
    int st[3];
    struct BssHspgwQMsg *msg;
    void *(*cal)(unsigned int, unsigned int);

    if (MsgQueue_GetStatus(c->queue, st) == 0 && st[0] < st[2]) {
        if (st[0] + 2 >= st[2])
            flow = 0;
        if (st[0] == 0)
            pending = 1;
        cal = internStarRec_PAL_calloc;
        msg = cal(1, 8);
        if (msg != 0) {
            fail = 0;
            msg->data = cal(len, 1);
            if (msg->data == 0)
                fail = 1;
            else {
                StarRec_PAL_memcpy(msg->data, data, len);
                msg->len = len;
                __asm__ volatile ("" : : "r" (cal));
            }
            if (fail) {
                internStarRec_PAL_free(msg);
                __asm__ volatile ("" : : "r" (cal));
            }
            else if (MsgQueue_SendMsg(c->queue, msg, 0) != 0) {
                internStarRec_PAL_free(msg->data);
                msg->data = 0;
                msg->len = 0;
                internStarRec_PAL_free(msg);
                __asm__ volatile ("" : : "r" (cal));
            }
        }
    }
    if (c->entry[6] != 0 & pending == 1)
        BssHspgw_IoRead(c);
    c->f48 = flow;
}

int BssHspgw_Callback(struct BssHspgwEvent *ev, struct BssHspgwConn *c)
{
    const char *res;

    if (c == 0)
        return 1;
    if (c->used == 0)
        return 1;
    switch (ev->type) {
    case 2:
        res = "BSS_HSPGW_OK";
        if (ev->type == 2) {
            if (c->entry[2] != 0) {
                GCFStruct_AppendIntFV(c->entry[2], "handle", c->id);
                BssHspgw_RespondCall(c, 2, "result", res);
            } else if (c->entry[0] != 0) {
                GCFStruct_AppendIntFV(c->entry[0], "handle", c->id);
                BssHspgw_RespondCall(c, 0, "result", res);
            }
        }
        c->connected = 1;
        c->f48 = 1;
        break;
    case 3:
        if (c->connected == 0 && ev->type == 3 && c->entry[0] != 0) {
            GCFStruct_AppendIntFV(c->entry[0], "handle", 0);
            BssHspgw_RespondCall(c, 0, "result", "BSS_HSPGW_ERROR_DEFAULT");
            io_close(c->io);
            internStarRec_PAL_free(c->dest);
            BssHspgw_ClearQueue(c);
            BssHspgw_ConnReset(c);
        }
        c->connected = 0;
        break;
    case 5:
        Disconnected(c, ev);
        c->connected = 0;
        break;
    case 6:
        BssHspgw_RespondCall(c, 7, "error", "WRITE_ERROR_NONE");
        break;
    case 7:
        BssHspgw_RespondCall(c, 7, "error", "WRITE_ERROR_DEFAULT");
        break;
    case 8:
        DataReceived(c, ev);
        break;
    case 10:
        if (ev->type == 10) {
            if (c->entry[4] != 0)
                BssHspgw_RespondCall(c, 4, "result", "BSS_HSPGW_OK");
            else {
                void *evt = 0;

                if (GCFStruct_CreateEvnt(c->dest, "BSS_HSPGW_CONNECTED_SCO", &evt) == 0) {
                    GCFStruct_AppendIntFV(evt, "handle", c->id);
                    if (CDispatcher_SendGCFStruct2Router((void *)((struct BssHspgwInst *)c->module)->f0, evt) != 0)
                        GCFStruct_FreeGCFStruct(evt);
                }
                evt = 0;
            }
        }
        break;
    case 12:
        if (ev->type == 12) {
            if (c->entry[5] != 0)
                BssHspgw_RespondCall(c, 5, "result", "BSS_HSPGW_OK");
            else {
                void *evt = 0;

                if (GCFStruct_CreateEvnt(c->dest, "BSS_HSPGW_DISCONNECTED_SCO", &evt) == 0) {
                    GCFStruct_AppendIntFV(evt, "handle", c->id);
                    if (CDispatcher_SendGCFStruct2Router((void *)((struct BssHspgwInst *)c->module)->f0, evt) != 0)
                        GCFStruct_FreeGCFStruct(evt);
                }
                evt = 0;
            }
        }
        break;
    case 11:
        if (ev->type == 11 && c->entry[4] != 0)
            BssHspgw_RespondCall(c, 4, "result", "BSS_HSPGW_ERROR_DEFAULT");
        break;
    }
    return c->f48;
}
