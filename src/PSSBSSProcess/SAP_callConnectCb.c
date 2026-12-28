/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "sap.h"

struct sap_io_config {
    int (*callback)(struct sap_event *ev, struct sap *inst);
    struct sap *ctx;
};

int SAP_callConnectCb(struct sap_module *m, struct gcf_header *req) __asm__("FUN_081d32ec");

static inline int sap_getFreeInstance(struct sap_module *m, struct sap **out)
{
    unsigned i;
    unsigned j;
    int id;

    *out = 0;
    for (i = 0; m->count > i + 1 && m->instances[i].state != 0; i++)
        ;
    if (m->instances[i].state == 0) {
        *out = &m->instances[i];
        id = (*out)->id;
        sap_resetInstance(*out);
        (*out)->state = 1;
        (*out)->f12 = 0;
        (*out)->data = 0;
        for (j = 0; j < 5; j++)
            (*out)->pending[j] = 0;
        if (MsgQueue_Reset((*out)->queue) != 0)
            sap_trace(3, m, "sap_getFreeInstance(): MsgQueue_Reset() failed.");
    } else {
        *out = 0;
        id = 0;
    }
    return id;
}

static inline int sap_getGcfHeaderSrcAddrName(struct sap_module *m, struct gcf_header *message, char **out)
{
    int fail = 0;
    const char *name;
    int n;

    if (message->src_addr == 0) {
        sap_trace(3, m, "sap_getGcfHeaderSrcAddrName(): StarRec_NULL == message->gcfheader.src_addr.");
        fail = 1;
    } else if ((name = *message->src_addr) == 0) {
        sap_trace(3, m, "sap_getGcfHeaderSrcAddrName(): StarRec_NULL == message->gcfheader.src_addr->name.");
        fail = 1;
    } else if (out != 0) {
        n = StarRec_PAL_strlen(name);
        *out = internStarRec_PAL_calloc(n + 1, 1);
        if (*out == 0) {
            sap_trace(3, m, "sap_getGcfHeaderSrcAddrName(): StarRec_PAL_calloc(GCFString) failed.");
            fail = 1;
        } else {
            StarRec_PAL_strncpy(*out, name, n);
        }
    }
    return fail;
}

static inline void *sap_io_open(struct sap *inst)
{
    struct sap_io_config config;

    config.callback = SAP_callback;
    config.ctx = inst;
    return _io_open("/dev/bt/simap", &config);
}

static inline int sap_io_connect(struct sap *inst, const char *addr)
{
    struct sap_msg msg;

    msg.type = 1;
    msg.data = (char *)addr;
    return _io_write(inst->io, &msg, 0) >= 0;
}

int SAP_callConnectCb(struct sap_module *m, struct gcf_header *req)
{
    int ret = 0;
    void *resp = 0;
    const char *addr = 0;
    const char *value = "BSS_SAP_ERROR_DEFAULT";
    int sent = 0;
    struct sap *inst;

    bss_lock();
    if (sap_checkParams(m, req) != 0) {
        ret = 1;
    } else if (GCFStruct_CreateRespHeader(req, &resp) != 0) {
        sap_trace(3, m, "SAP_callConnectCb(): GCFStruct_CreateRespHeader() failed.");
        ret = 1;
    } else if (sap_checkGcfHeaderContent(m, req, 1) != 0) {
    } else if (GCFStruct_GetString(req, "address", &addr) != 0) {
        sap_trace(3, m, "SAP_callConnectCb(): error when parsing BT address.");
    } else if (BT_IsWeakLinkKey(addr, 0) == 1) {
        CDispatcher_SendInfo2Router(m->owner, "weak linkkey. for SAP service");
        value = "BSS_SAP_ERROR_LINKKEY";
    } else if (sap_getFreeInstance(m, &inst) == 0) {
        sap_trace(2, m, "SAP_callConnectCb(): no free instance available.");
        value = "BSS_SAP_ERROR_NO_FREE_INSTANCE";
    } else if (sap_getGcfHeaderSrcAddrName(m, req, (char **)&inst->buf) != 0) {
        inst->state = 0;
    } else {
        inst->io = sap_io_open(inst);
        if (inst->io == 0) {
            sap_trace(3, m, "SAP_callConnectCb(): sap_io_open() failed.");
            inst->state = 0;
            internStarRec_PAL_free(inst->buf);
            inst->buf = 0;
        } else {
            inst->pending[1] = resp;
            if (!sap_io_connect(inst, addr)) {
                sap_trace(2, m, "SAP_callConnectCb(): sap_io_connect() failed.\n");
                if (_io_close(inst->io) != 0)
                    sap_trace(3, m, "SAP_callConnectCb(): _io_close() failed.\n");
                inst->io = 0;
                inst->state = 0;
                inst->pending[1] = 0;
                internStarRec_PAL_free(inst->buf);
                inst->buf = 0;
            } else {
                sent = 1;
            }
        }
    }
    if (resp != 0 && !sent) {
        if (GCFStruct_AppendIntFV(resp, "handle", 0) != 0)
            sap_trace(3, m, "SAP_callConnectCb(): GCFStruct_AppendIntFV() failed.");
        ret = sap_sendGCFResp(m, resp, "result", value);
        resp = 0;
    }
    bss_unlock();
    return ret;
}
