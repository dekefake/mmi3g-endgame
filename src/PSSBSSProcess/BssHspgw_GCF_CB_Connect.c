/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "bsshspgw.h"

struct BssHspgwIoMsg {
    int type;
    void *data;
    int f08;
};

int GCFStruct_CreateRespHeader(void *gcf, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_GetString(void *gcf, const char *key, const char **value) __asm__("GCFStruct_GetString");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int BssHspgw_ConnAlloc(struct BssHspgwInst *inst, struct BssHspgwConn **out) __asm__("FUN_081b7b94");
int BssHspgw_GetEntryName(struct BssHspgwInst *inst, void *gcf, char **out) __asm__("FUN_081b7ce0");
void *BssHspgw_IoOpen(struct BssHspgwConn *c) __asm__("FUN_081b7e98");
int io_write(void *io, struct BssHspgwIoMsg *msg, int flags) __asm__("FUN_081d80c0");

int BssHspgw_GCF_CB_Connect(struct BssHspgwInst *inst, void *gcf) __asm__("FUN_081b8b84");

int BssHspgw_GCF_CB_Connect(struct BssHspgwInst *inst, void *gcf)
{
    struct BssHspgwIoMsg msg;
    int ret = 0;
    int written = 0;
    void *resp = 0;
    const char *addr = 0;
    const char *err = "BSS_HSPGW_ERROR_DEFAULT";
    struct BssHspgwConn *c;
    int ok;

    BSS_Lock();
    if (BssHspgw_CheckParams(inst, gcf) != 0)
        ret = 1;
    else if (BssHspgw_CheckInst(inst, gcf, 1) != 0)
        ret = 1;
    else if (GCFStruct_CreateRespHeader(gcf, &resp) != 0)
        ret = 1;
    else if (GCFStruct_GetString(gcf, "address", &addr) == 0) {
        c = 0;
        if (BssHspgw_ConnAlloc(inst, &c) == 0)
            err = "BSS_HSPGW_ERROR_NO_FREE_INSTANCE";
        else if (BssHspgw_GetEntryName(inst, gcf, &c->dest) != 0)
            c->used = 0;
        else {
            c->io = BssHspgw_IoOpen(c);
            if (c->io == 0) {
                internStarRec_PAL_free(c->dest);
                c->dest = 0;
                BssHspgw_ConnReset(c);
            } else {
                c->entry[0] = resp;
                msg.type = 2;
                msg.data = (void *)addr;
                ok = io_write(c->io, &msg, 0) >= 0;
                if (!ok) {
                    io_close(c->io);
                    internStarRec_PAL_free(c->dest);
                    c->dest = 0;
                    BssHspgw_ConnReset(c);
                } else
                    written = 1;
            }
        }
    }
    if (resp != 0 && !written) {
        GCFStruct_AppendIntFV(resp, "handle", 0);
        ret = BssHspgw_SendGCFResp(inst, resp, "result", err);
        resp = 0;
    }
    BSS_Unlock();
    return ret;
}
