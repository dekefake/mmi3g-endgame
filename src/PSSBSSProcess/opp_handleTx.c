/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "bssopp.h"

struct MsgQueueStatus {
    int count;
    int pad4;
    int max;
};

struct bssopp_rx {
    char *data;
    int len;
    int type;
};

struct opp_codec {
    const char *name;
    void (*encode)();
    void (*decode)();
};

int MsgQueue_GetStatus(void *mq, struct MsgQueueStatus *st) __asm__("MsgQueue_GetStatus");
int StarRec_PAL_MsgQueueReceive(void *q, struct bssopp_rx **msg) __asm__("MsgQueue_ReceiveMsg");
void opp_handlePullstartEvent(struct bssopp_inst *inst, struct bssopp_rx *rx) __asm__("FUN_081c59e0");

int opp_handleDone(struct bssopp_inst *inst) __asm__("FUN_081c5bac");

int opp_handleTx(struct bssopp_inst *inst) __asm__("FUN_081c5c74");

void StarRec_NoneCodecEncode();
void StarRec_NoneCodecDecode();
void StarRec_HexCodecEncode();
void StarRec_HexCodecDecode();

struct opp_codec opp_codecs[] __asm__("d_083b6028") = {
    { "CODEC_NONE", StarRec_NoneCodecEncode, StarRec_NoneCodecDecode },
    { "CODEC_HEX", StarRec_HexCodecEncode, StarRec_HexCodecDecode },
    { 0 },
};

int opp_handleTx(struct bssopp_inst *inst)
{
    int ret = 0;
    struct MsgQueueStatus st;
    struct bssopp_rx *rx = 0;
    struct bssopp_msg msg;
    int len = 0;
    void *resp = inst->calls[4];
    struct bssopp *m = inst->module;
    const char *codec;
    char *buf;

    if (MsgQueue_GetStatus(inst->queue, &st) != 0) {
        CDispatcher_SendError2Router(m->owner, "opp_handleTx(): MsgQueue_GetStatus() failed.");
        ret = 1;
    }
    if (st.count == 0) {
        if (inst->pad1 == 0)
            return opp_handleDone(inst);
        CDispatcher_SendInfo2Router(m->owner, "opp_handleTx() : no data available.");
    } else if (StarRec_PAL_MsgQueueReceive(inst->queue, &rx) != 0) {
        CDispatcher_SendError2Router(m->owner, "opp_handleTx() : MsgQueue_ReceiveMsg() failed.");
        ret = 1;
    } else {
        if (st.count + 6 < st.max && inst->rxRet == 0 && inst->pad1 == 1) {
            msg.type = 3;
            _io_write(inst->io, &msg, 0);
            inst->rxRet = 1;
        }
        if (rx != 0) {
            if (rx->type != 4) {
                opp_handlePullstartEvent(inst, rx);
                if (MsgQueue_GetStatus(inst->queue, &st) != 0) {
                    CDispatcher_SendError2Router(m->owner, "opp_handleTx(): MsgQueue_GetStatus() failed.");
                    return 1;
                }
                if (st.count > 0) {
                    if (StarRec_PAL_MsgQueueReceive(inst->queue, &rx) != 0) {
                        CDispatcher_SendError2Router(m->owner, "opp_handleTx() : MsgQueue_ReceiveMsg() failed.");
                        return 1;
                    }
                } else {
                    CDispatcher_SendInfo2Router(m->owner, "opp_handleTx() : no more data 2 send.");
                    return ret;
                }
            }
                codec = opp_codecs[inst->codec].name;
            if (StarRec_StrCodecMgrEncode(m->codec, codec, rx->data, rx->len, 0, &len) != 0) {
                CDispatcher_SendError2Router(m->owner, "opp_handleTx() : StarRec_StrCodecMgrEncode() failed.");
                ret = 1;
            } else if ((buf = internStarRec_PAL_calloc(len + 1, 1)) == 0) {
                CDispatcher_SendError2Router(m->owner, "opp_handleTx() : StarRec_PAL_calloc(GCFString) failed.");
                ret = 1;
            } else if (StarRec_StrCodecMgrEncode(m->codec, codec, rx->data, rx->len, buf, &len) != 0) {
                CDispatcher_SendError2Router(m->owner, "opp_handleTx() : StarRec_StrCodecMgrEncode() failed.");
                internStarRec_PAL_free(buf);
                ret = 1;
            } else {
                if (GCFStruct_AppendStringFV(resp, "data", buf) != 0
                    || GCFStruct_AppendIntFV(resp, "order", inst->order++) != 0) {
                    CDispatcher_SendError2Router(m->owner, "opp_handleTx() : GCFStruct_AppendStringFV(data) failed.");
                    ret = 1;
                } else if (len - 1 != StarRec_PAL_strlen(buf)) {
                    if (opp_sendGCFResp(&m->owner, resp, "error", "READ_ERROR_DATA_LEAK") != 0) {
                        CDispatcher_SendError2Router(m->owner, "opp_handleTx() : BssIrmc__SendGCFResp() failed.");
                        ret = 1;
                    }
                } else if (opp_sendGCFResp(&m->owner, resp, "error", "READ_ERROR_NONE") != 0) {
                    CDispatcher_SendError2Router(m->owner, "ERROR opp_handleTx(): BssIrmc__SendGCFResp() failed.");
                    ret = 1;
                } else
                    inst->pending = 0;
                internStarRec_PAL_free(buf);
            }
            if (ret)
                GCFStruct_FreeGCFStruct(resp);
            inst->calls[4] = 0;
            internStarRec_PAL_free(rx->data);
            rx->data = 0;
            rx->len = 0;
            internStarRec_PAL_free(rx);
            rx = 0;
        } else {
            CDispatcher_SendError2Router(m->owner, "BssIrmc__WT_CB_Read(): data in queue invalid.");
            ret = 1;
        }
    }
    return ret;
}
