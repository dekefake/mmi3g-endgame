/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "sap.h"

static inline int sap_io_resume(struct sap *inst)
{
    struct sap_msg msg;

    msg.type = 3;
    return _io_write(inst->io, &msg, 0) >= 0;
}

int sap_handleAppTx(struct sap *inst)
{
    void *resp = inst->pending[3];
    int ret = 0;
    struct sap_module *m = inst->module;
    const char *value = "READ_ERROR_DEFAULT";
    struct sap_qmsg *qmsg = 0;
    int len = 0;
    char *buf = 0;
    int keep = 0;
    int status[3];
    const char *codec;

    if (resp == 0) {
        sap_trace(3, m, "sap_handleAppTx(): no response message available.");
        ret = 1;
    } else if (MsgQueue_GetStatus(inst->queue, status) != 0) {
        sap_trace(3, m, "sap_handleAppTx(): MsgQueue_GetStatus() failed.");
    } else if (status[0] == 0) {
        if (inst->f12 == 1)
            keep = 1;
        else
            value = "READ_ERROR_NONE";
    } else if (MsgQueue_ReceiveMsg(inst->queue, &qmsg) != 0) {
        sap_trace(3, m, "sap_handleAppTx(): MsgQueue_ReceiveMsg() failed.");
    } else {
        if (status[0] + 2 < status[2] && inst->f60 == 0 && inst->f12 == 1) {
            if (!sap_io_resume(inst))
                sap_trace(3, m, "sap_handleAppTx(): sap_io_resume() failed.");
            else
                inst->f60 = 1;
        }
        if (qmsg != 0) {
            codec = inst->rcodec;
            if (StarRec_StrCodecMgrEncode(m->codec, codec, qmsg->data, qmsg->len, 0, &len) != 0) {
                sap_trace(3, m, "sap_handleAppTx(): StarRec_StrCodecMgrEncode() failed.");
            } else if ((buf = internStarRec_PAL_calloc(len, 1)) == 0) {
                sap_trace(3, m, "sap_handleAppTx(): StarRec_PAL_calloc(GCFString) failed.");
            } else if (StarRec_StrCodecMgrEncode(m->codec, codec, qmsg->data, qmsg->len, buf, &len) != 0) {
                sap_trace(3, m, "sap_handleAppTx(): StarRec_StrCodecMgrEncode() failed.");
                internStarRec_PAL_free(buf);
                buf = 0;
            } else if (len - 1 != StarRec_PAL_strlen(buf)) {
                value = "READ_ERROR_DATA_LEAK";
            } else {
                value = "READ_ERROR_NONE";
            }
            internStarRec_PAL_free(qmsg->data);
            qmsg->data = 0;
            qmsg->len = 0;
            internStarRec_PAL_free(qmsg);
            qmsg = 0;
        } else {
            sap_trace(3, m, "sap_handleAppTx(): data in queue was invalid.");
        }
    }
    if (resp != 0 && !keep) {
        if (buf != 0) {
            if (GCFStruct_AppendStringFV(resp, "data", buf) != 0)
                sap_trace(3, m, "sap_handleAppTx(): GCFStruct_AppendStringFV(data) failed.");
            internStarRec_PAL_free(buf);
        } else {
            if (GCFStruct_AppendStringFV(resp, "data", "") != 0)
                sap_trace(3, m, "sap_handleAppTx(): GCFStruct_AppendStringFV(data) failed.");
        }
        ret = sap_sendGCFResp(m, resp, "error", value);
        resp = 0;
        inst->pending[3] = resp;
    }
    return ret;
}
