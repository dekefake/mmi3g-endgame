/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "sap.h"

static inline void sap_handleConnect(struct sap_event *ev, struct sap *inst)
{
    if (ev->type != 1) {
        sap_trace(3, inst->module, "sap_handleConnect(): not allowed in this event context.");
    } else if (inst->pending[1] == 0) {
        sap_trace(3, inst->module, "sap_handleConnect(): unexpected SIMAP_ET_CONNECTED without system call.");
    } else {
        if (GCFStruct_AppendIntFV(inst->pending[1], "handle", inst->id) != 0)
            sap_trace(3, inst->module, "sap_handleConnect(): GCFStruct_AppendIntFV() failed.");
        sap_terminateCall(inst, 1, "result", "BSS_SAP_OK");
    }
}

static inline void sap_handleConnectError(struct sap_event *ev, struct sap *inst)
{
    const char *value;

    if (ev->u.arg == 19)
        value = "BSS_SAP_ERROR_RFCOMM";
    else
        value = "BSS_SAP_ERROR_DEFAULT";
    if (ev->type != 2) {
        sap_trace(3, inst->module, "sap_handleConnectError(): not allowed in this event context.");
    } else if (inst->pending[1] == 0) {
        sap_trace(3, inst->module,
            "sap_handleConnectError(): unexpected SIMAP_ET_CONNECTED_ERROR without system call.");
    } else {
        if (GCFStruct_AppendIntFV(inst->pending[1], "handle", 0) != 0)
            sap_trace(3, inst->module, "sap_handleConnectError(): GCFStruct_AppendIntFV() failed.");
        sap_terminateCall(inst, 1, "result", value);
        if (_io_close(inst->io) != 0)
            sap_trace(3, inst->module, "sap_handleConnectError(): _io_close() failed.");
        internStarRec_PAL_free(inst->buf);
        sap_clearMsgQueue(inst);
        sap_resetInstance(inst);
    }
}

static inline void sap_handleDisconnect(struct sap_event *ev, struct sap *inst)
{
    void *event;
    const char *reason;

    sap_terminateCall(inst, 3, "error", "READ_ERROR_NONE");
    if (inst->pending[4] != 0) {
        sap_trace(3, inst->module, "sap_handleDisconnect(): sap_sendGCFResp() failed.");
        sap_terminateCall(inst, 4, "error", "WRITE_ERROR_NONE");
    }
    if (ev->type != 3) {
        sap_trace(3, inst->module, "sap_handleDisconnect(): not allowed in this event context.");
    } else if (inst->pending[2] != 0) {
        sap_terminateCall(inst, 2, "result", "BSS_SAP_OK");
    } else if (inst->pending[1] != 0) {
        sap_terminateCall(inst, 1, "result", "BSS_SAP_ERROR_DEFAULT");
    } else {
        event = 0;
        switch ((unsigned int)ev->u.arg) {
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
        if (GCFStruct_CreateEvnt(inst->buf, "BSS_SAP_DISCONNECTED", &event) != 0) {
            sap_trace(3, inst->module, "sap_handleDisconnect(): GCFStruct_CreateEvnt() failed.");
        } else {
            if (GCFStruct_AppendIntFV(event, "handle", inst->id) != 0)
                sap_trace(3, inst->module, "sap_handleDisconnect(): GCFStruct_AppendIntFV() to append handle failed.");
            if (sap_sendGCFResp(inst->module, event, "reason", reason) != 0)
                sap_trace(3, inst->module, "sap_handleDisconnect(): sap_sendGCFResp() failed.");
        }
        event = 0;
    }
    if (_io_close(inst->io) != 0)
        sap_trace(3, inst->module, "sap_handleDisconnect(): _io_close() failed.");
    internStarRec_PAL_free(inst->buf);
    sap_clearMsgQueue(inst);
    sap_resetInstance(inst);
}

static inline int sap_prepareStoreData(struct sap *inst, struct sap_qmsg *msg, const void *data, int len)
{
    int fail = 0;

    msg->data = internStarRec_PAL_calloc(len, 1);
    if (msg->data == 0) {
        sap_trace(3, inst->module, "sap_prepareStoreData(): StarRec_PAL_calloc(StarRec_Byte) failed.");
        fail = 1;
    } else {
        StarRec_PAL_memcpy(msg->data, data, len);
        msg->len = len;
    }
    return fail;
}

static inline void sap_handleBtRx(struct sap_event *ev, struct sap *inst)
{
    struct sap_module *m = inst->module;
    int status[3];
    int resume = 1;
    int tx = 0;
    int err = 0;
    const void *data = ev->u.data;
    int len = ev->len;
    struct sap_qmsg *msg;

    if (MsgQueue_GetStatus(inst->queue, status) != 0) {
        sap_trace(3, m, "sap_handleBtRx(): MsgQueue_GetStatus() failed.");
    } else if (status[0] < status[2]) {
        if (status[0] + 2 >= status[2]) resume = 0;
        if (status[0] == 0)
            tx = 1;
        msg = internStarRec_PAL_calloc(1, sizeof *msg);
        if (msg == 0) {
            sap_trace(3, m, "sap_handleBtRx(): StarRec_PAL_calloc(t_ReadData) failed.");
        } else if ((err = sap_prepareStoreData(inst, msg, data, len), err) != 0) {
            sap_trace(3, m, "sap_handleBtRx(): sap_prepareStoreData() failed.");
            internStarRec_PAL_free(msg);
        } else if (MsgQueue_SendMsg(inst->queue, msg, 0) != 0) {
            sap_trace(3, m, "sap_handleBtRx(): MsgQueue_SendMsg(): Error.");
            internStarRec_PAL_free(msg->data);
            msg->data = 0;
            msg->len = 0;
            internStarRec_PAL_free(msg);
        }
    } else {
        sap_trace(3, m, "sap_handleBtRx(): Message Queue full.");
    }
    if (inst->pending[3] != 0 && tx == 1)
        sap_handleAppTx(inst);
    inst->f60 = resume;
}

int SAP_callback(struct sap_event *ev, struct sap *inst)
{
    int ret = 1;
    struct sap_module *m;

    if (inst == 0) {
        sap_trace(3, 0, "SAP_callback(): invalid handle.");
    } else if (inst->state == 0) {
        sap_trace(3, 0, "SAP_callback(): Instance not opened.");
    } else {
        m = inst->module;
        switch (ev->type) {
        case 1:
            sap_trace(1, m, "SAP_callback(): received SIMAP_ET_CONNECTED.");
            sap_handleConnect(ev, inst);
            inst->f12 = 1;
            inst->f60 = 1;
            break;
        case 2:
            sap_trace(1, m, "SAP_callback(): received SIMAP_ET_CONNECT_ERROR.");
            if (inst->f12 == 0)
                sap_handleConnectError(ev, inst);
            else
                sap_trace(3, m, "SAP_callback(): received SIMAP_ET_CONNECT_ERROR while connected.");
            inst->f12 = 0;
            break;
        case 3:
            sap_trace(1, m, "SAP_callback(): received SIMAP_ET_DISCONNECTED.");
            sap_handleDisconnect(ev, inst);
            inst->f12 = 0;
            break;
        case 4:
            sap_trace(1, m, "SAP_callback(): received SIMAP_ET_DATA_SENT.");
            sap_terminateCall(inst, 4, "error", "WRITE_ERROR_NONE");
            break;
        case 5:
            sap_trace(1, m, "SAP_callback(): received SIMAP_ET_DATA_SEND_ERROR.");
            sap_terminateCall(inst, 4, "error", "WRITE_ERROR_DEFAULT");
            break;
        case 6:
            sap_trace(1, m, "SAP_callback(): received SIMAP_ET_DATA_RECEIVED.");
            sap_handleBtRx(ev, inst);
            break;
        case 7:
            sap_trace(1, m, "SAP_callback(): received SIMAP_ET_XOFF.");
            break;
        case 0:
            sap_trace(3, m, "SAP_callback(): received SIMAP_ET_INVALID.");
            break;
        default:
            sap_trace(3, m, "SAP_callback(): received unknown event.");
            break;
        }
        ret = inst->f60;
    }
    return ret;
}
