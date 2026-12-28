/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "bssfbus.h"

struct fbus_rxdata {
    int pad;
    void *data;
    union { int v; } len;
};

struct fbus_rxevent {
    int type;
    struct fbus_rxdata *rx;
};

struct fbus_readdata {
    void *buf;
    int len;
};

static inline int fbus_prepareStoreData(struct bssfbus_inst *inst, struct fbus_readdata *rd, void *data, int len)
{
    int fail = 0;

    rd->buf = internStarRec_PAL_calloc(len, 1);
    if (rd->buf == 0) {
        fail = 1;
        fbus_SendError(inst->module, "fbus_prepareStoreData(): StarRec_PAL_calloc(StarRec_Byte) failed.");
    } else {
        StarRec_PAL_memcpy(rd->buf, data, len);
        rd->len = len;
    }
    return fail;
}

int fbus_handleBtRx(struct bssfbus_inst *inst, int **evp)
{
    struct fbus_rxevent *ev = (struct fbus_rxevent *)evp;
    struct bssfbus *m = inst->module;
    int status[3];
    int more = 1;
    int first = 0;
    void *data = 0;
    int len = 0;
    struct fbus_readdata *rd;
    int full;
    int err = 0;

    if (ev->type == 0)
        goto rx;
    if (ev->type == 1) {
rx:
        data = ev->rx->data;
        len = ev->rx->len.v;
    } else {
        fbus_SendError(m, "fbus_handleBtRx(): Invalid transport event.");
    }
    __asm__ volatile ("" : : "r" (len));
    if (MsgQueue_GetStatus(inst->queue, status) != 0) {
        fbus_SendError(m, "fbus_handleBtRx(): MsgQueue_GetStatus() failed.");
    } else if (status[0] < status[2]) {
        if (status[0] + 2 >= status[2]) more = 0; else more = 1;
        if (status[0] == 0)
            first = 1;
        rd = internStarRec_PAL_calloc(1, 8);
        if (rd == 0) {
            fbus_SendError(m, "fbus_handleBtRx(): StarRec_PAL_calloc(t_ReadData) failed.");
        } else if ((err = fbus_prepareStoreData(inst, rd, data, len), err) != 0) {
            fbus_SendError(m, "fbus_handleBtRx(): fbus_prepareStoreData() failed.");
            internStarRec_PAL_free(rd);
        } else if (MsgQueue_SendMsg(inst->queue, rd, 0) != 0) {
            fbus_SendError(m, "fbus_handleBtRx(): MsgQueue_SendMsg(): Error.");
            internStarRec_PAL_free(rd->buf);
            rd->buf = 0;
            rd->len = 0;
            internStarRec_PAL_free(rd);
        }
    } else {
        fbus_SendError(m, "fbus_handleBtRx(): Message Queue full.");
    }
    if (inst->reading != 0 && first == 1) {
        fbus_handleAppTx(inst);
        inst->reading = 0;
    }
    inst->more = more;
    return more;
}
