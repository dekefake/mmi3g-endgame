/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "sap.h"

int SAP_Init(struct sap_module **out, void *owner, void *config, void **dispatcher) __asm__("FUN_081d2670");

void SAP_abortConnectCb() __asm__("FUN_081d3cb4");
void SAP_abortDisconnectCb() __asm__("FUN_081d22b8");
void SAP_abortReadCb() __asm__("FUN_081d3be0");
void SAP_abortWriteCb() __asm__("FUN_081d22dc");

struct sap_abort_callback sap_abort_callbacks[] __asm__("d_083b6578") = {
    { "BSS_SAP_Connect", SAP_abortConnectCb },
    { "BSS_SAP_Disconnect", SAP_abortDisconnectCb },
    { "BSS_SAP_Read", SAP_abortReadCb },
    { "BSS_SAP_Write", SAP_abortWriteCb },
    { 0 },
};

void SAP_callConnectCb() __asm__("FUN_081d32ec");
void SAP_callDisconnectCb() __asm__("FUN_081d3178");
void SAP_callReadCb() __asm__("FUN_081d2fd0");
void SAP_callWriteCb() __asm__("FUN_081d2ad8");

struct sap_callback sap_callbacks[] __asm__("d_083b65a0") = {
    { "BSS_SAP_Connect", "address:STRING",
        "handle:INT, result:[BSS_SAP_OK,BSS_SAP_ERROR_DEFAULT,BSS_SAP_ERROR_RFCOMM,BSS_SAP_ERROR_LINKKEY,BSS_SAP_ERROR_NO_FREE_INSTANCE]",
        SAP_callConnectCb },
    { "BSS_SAP_Disconnect", "handle:INT",
        "result:[BSS_SAP_OK,BSS_SAP_ERROR_DEFAULT,BSS_SAP_ERROR_RFCOMM,BSS_SAP_ERROR_LINKKEY,BSS_SAP_ERROR_NO_FREE_INSTANCE]",
        SAP_callDisconnectCb },
    { "BSS_SAP_Read", "handle:INT, codec:[CODEC_NONE,CODEC_HEX]",
        "data:STRING, error:[READ_ERROR_NONE,READ_ERROR_DATA_LEAK,READ_ERROR_TIMEOUT,READ_ERROR_DEFAULT]",
        SAP_callReadCb },
    { "BSS_SAP_Write", "handle:INT, codec:[CODEC_NONE,CODEC_HEX], data:STRING",
        "error:[WRITE_ERROR_NONE,WRITE_ERROR_TIMEOUT,WRITE_ERROR_DEFAULT]", SAP_callWriteCb },
    { 0 },
};

static inline int sap_registerCallbacks(struct sap_module *self)
{
    int fail = 0;
    int i;

    for (i = 0; sap_callbacks[i].msg != 0 && !fail; i++) {
        if (CDispatcher_AddCallMsgListener(self->owner, *self->dispatcher, sap_callbacks[i].msg, sap_callbacks[i].a,
                                           sap_callbacks[i].b, sap_callbacks[i].c, self) != 0) {
            sap_trace(3, self, "sap_registerCallbacks(): CDispatcher_AddCallMsgListener() failed.");
            fail = 1;
        }
    }
    for (i = 0; sap_abort_callbacks[i].msg != 0 && !fail; i++) {
        if (CDispatcher_AddAbrtMsgListener(self->owner, *self->dispatcher, sap_abort_callbacks[i].msg,
                                           sap_abort_callbacks[i].a, self) != 0) {
            sap_trace(3, self, "sap_registerCallbacks(): CDispatcher_AddAbrtMsgListener() failed.");
            fail = 1;
        }
    }
    return fail;
}

int SAP_Init(struct sap_module **out, void *owner, void *config, void **dispatcher)
{
    int ret = 0;
    struct sap_module *m;
    unsigned i;

    if (out == 0 || owner == 0 || config == 0 || dispatcher == 0)
        return 1;
    m = internStarRec_PAL_calloc(1, sizeof *m);
    if (m == 0) {
        CDispatcher_SendError2Router(owner, "SAP_Init(): StarRec_PAL_calloc(t_Component) failed.");
        ret = 1;
    } else {
        m->owner = owner;
        m->config = config;
        m->dispatcher = dispatcher;
        m->count = 1;
        m->qsize = 16;
        m->instances = internStarRec_PAL_calloc(1, sizeof *m->instances);
        if (m->instances == 0) {
            CDispatcher_SendError2Router(owner, "SAP_Init(): StarRec_PAL_calloc(t_Instance) failed.");
            internStarRec_PAL_free(m);
            ret = 1;
        } else if (StarRec_StrCodecMgrInit(&m->codec, sap_codecs) != 0) {
            CDispatcher_SendError2Router(owner, "SAP_Init(): StarRec_StrCodecMgrInit() failed.");
            internStarRec_PAL_free(m->instances);
            m->instances = 0;
            internStarRec_PAL_free(m);
            ret = 1;
        } else {
            for (i = 0; i < m->count; i++) {
                m->instances[i].state = 0;
                m->instances[i].id = i + 1;
                m->instances[i].f12 = 0;
                m->instances[i].module = m;
                m->instances[i].io = 0;
                m->instances[i].buf = 0;
                if (MsgQueue_Init(&m->instances[i].queue, m->qsize) != 0) {
                    CDispatcher_SendError2Router(owner, "SAP_Init(): MsgQueue_Init() failed.");
                    ret = 1;
                }
            }
            if (ret != 0) {
                for (i = 0; i < m->count; i++)
                    if (m->instances[i].queue != 0)
                        MsgQueue_DeInit(&m->instances[i].queue);
                StarRec_StrCodecMgrDeInit(&m->codec);
                internStarRec_PAL_free(m->instances);
                m->instances = 0;
                internStarRec_PAL_free(m);
            } else if (sap_registerCallbacks(m) != 0) {
                CDispatcher_SendError2Router(owner, "SAP_Init(): sap_registerCallbacks() failed.");
                for (i = 0; i < m->count; i++)
                    if (m->instances[i].queue != 0)
                        MsgQueue_DeInit(&m->instances[i].queue);
                StarRec_StrCodecMgrDeInit(&m->codec);
                internStarRec_PAL_free(m->instances);
                m->instances = 0;
                internStarRec_PAL_free(m);
                ret = 1;
            } else {
                *out = m;
            }
        }
    }
    return ret;
}
