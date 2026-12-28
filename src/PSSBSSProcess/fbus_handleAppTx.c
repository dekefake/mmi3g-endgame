/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "bssfbus.h"

static inline const char *fbus_codecName(unsigned i)
{
    register const char *name __asm__("r5") = 0;

    if (i <= 2)
        name = fbus_codecs[i].name;
    return name;
}

int fbus_handleAppTx(struct bssfbus_inst *inst)
{
    void *resp = inst->calls[6];
    struct bssfbus *m = inst->module;
    int ret = 0;
    struct bssfbus_qmsg *qmsg = 0;
    int len = 0;
    const char *value = 0;
    int status[3];
    struct bssfbus_msg msg;
    const char *codec;
    char *buf;

    if (resp == 0) {
        fbus_SendError(m, "fbus_handleAppTx(): no response message available.");
        ret = 1;
    } else if (MsgQueue_GetStatus(inst->queue, status) != 0) {
        fbus_SendError(m, "fbus_handleAppTx(): MsgQueue_GetStatus() failed.");
    } else if (status[0] == 0) {
        if (inst->connected != 0)
            return 0;
        if (GCFStruct_AppendStringFV(resp, "data", "") != 0)
            fbus_SendError(m, "fbus_handleAppTx(): GCFStruct_AppendStringFV(data) failed.");
        else
            value = "READ_ERROR_NONE";
    } else if (MsgQueue_ReceiveMsg(inst->queue, &qmsg) != 0) {
        fbus_SendError(m, "fbus_handleAppTx(): MsgQueue_ReceiveMsg() failed.");
    } else {
        if (status[0] + 2 < status[2] && inst->more == 0 && inst->connected == 1) {
            msg.type = 3;
            _io_write(inst->io, &msg, 0);
            inst->more = 1;
        }
        if (qmsg != 0) {
            codec = fbus_codecName(inst->codec);
            if (StarRec_StrCodecMgrEncode(m->codec, codec, qmsg->data, qmsg->len, 0, &len) != 0) {
                fbus_SendError(m, "fbus_handleAppTx(): StarRec_StrCodecMgrEncode() failed.");
            } else if ((buf = internStarRec_PAL_calloc(len, 1)) == 0) {
                fbus_SendError(m, "fbus_handleAppTx(): StarRec_PAL_calloc(GCFString) failed.");
            } else {
                if (StarRec_StrCodecMgrEncode(m->codec, codec, qmsg->data, qmsg->len, buf, &len) != 0) {
                    fbus_SendError(m, "fbus_handleAppTx(): StarRec_StrCodecMgrEncode() failed.");
                } else if (GCFStruct_AppendStringFV(resp, "data", buf) != 0) {
                    fbus_SendError(m, "fbus_handleAppTx(): GCFStruct_AppendStringFV(data) failed.");
                } else {
                    if (len - 1 != StarRec_PAL_strlen(buf))
                        value = "READ_ERROR_DATA_LEAK";
                    else
                        value = "READ_ERROR_NONE";
                }
                internStarRec_PAL_free(buf);
            }
            internStarRec_PAL_free(qmsg->data);
            qmsg->data = 0;
            qmsg->len = 0;
            internStarRec_PAL_free(qmsg);
            qmsg = 0;
        } else {
            fbus_SendError(m, "fbus_handleAppTx(): data in queue invalid.");
        }
    }
    if (resp != 0) {
        if (value == 0) {
            value = "READ_ERROR_DEFAULT";
            if (GCFStruct_AppendStringFV(resp, "data", "") != 0)
                fbus_SendError(m, "fbus_handleAppTx(): GCFStruct_AppendStringFV(data) failed.");
        }
        if (fbus_sendGCFResp(m, resp, "error", value) != 0) {
            fbus_SendError(m, "fbus_handleAppTx(): fbus_sendGCFResp() failed.");
            GCFStruct_FreeGCFStruct(resp);
            ret = 1;
        }
    }
    inst->calls[6] = 0;
    inst->reading = 0;
    return ret;
}
