/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "bssfbus.h"

struct bssfbus_callback {
    const char *msg;
    const char *a;
    const char *b;
    void (*c)();
};

int MsgQueue_Init(void **queue, int size) __asm__("MsgQueue_Init");
int MsgQueue_DeInit(void **queue) __asm__("MsgQueue_DeInit");

void StarRec_NoneCodecEncode();
void StarRec_NoneCodecDecode();
void StarRec_HexCodecEncode();
void StarRec_HexCodecDecode();

struct fbus_codec fbus_codecs[] __asm__("d_083b61bc") = {
    { "CODEC_NONE", StarRec_NoneCodecEncode, StarRec_NoneCodecDecode },
    { "CODEC_HEX", StarRec_HexCodecEncode, StarRec_HexCodecDecode },
    { 0 },
};

void callFbusOpenCb() __asm__("FUN_081c9ec0");
void callFbusCloseCb() __asm__("FUN_081c9d7c");
void callFbusReadAbortCb() __asm__("FUN_081c9c38");
void callFbusConnectCb() __asm__("FUN_081c9ad8");
void callFbusDisconnectCb() __asm__("FUN_081c9978");
void callFbusReadCb() __asm__("FUN_081ca768");
void callFbusWriteCb() __asm__("FUN_081ca4ec");

struct bssfbus_callback fbus_callbacks[] __asm__("d_083b61e0") = {
    { "BSS_FBUS_Open", "transport:[TRANSPORT_RFCOMM,TRANSPORT_L2CAP]",
        "handle:INT, result:[BSS_FBUS_OK,BSS_FBUS_ERROR_DEFAULT,BSS_FBUS_ERROR_NO_FREE_INSTANCE]", callFbusOpenCb },
    { "BSS_FBUS_Close", "handle:INT", "result:[BSS_FBUS_OK,BSS_FBUS_ERROR_DEFAULT,BSS_FBUS_ERROR_NO_FREE_INSTANCE]",
        callFbusCloseCb },
    { "BSS_FBUS_ReadAbort", "handle:INT",
        "result:[BSS_FBUS_OK,BSS_FBUS_ERROR_DEFAULT,BSS_FBUS_ERROR_NO_FREE_INSTANCE]", callFbusReadAbortCb },
    { "BSS_FBUS_Connect", "handle:INT, address:STRING",
        "result:[BSS_FBUS_OK,BSS_FBUS_ERROR_DEFAULT,BSS_FBUS_ERROR_NO_FREE_INSTANCE]", callFbusConnectCb },
    { "BSS_FBUS_Disconnect", "handle:INT, address:STRING",
        "result:[BSS_FBUS_OK,BSS_FBUS_ERROR_DEFAULT,BSS_FBUS_ERROR_NO_FREE_INSTANCE]", callFbusDisconnectCb },
    { "BSS_FBUS_Read", "handle:INT, codec:[CODEC_NONE,CODEC_HEX]",
        "data:STRING, error:[READ_ERROR_NONE,READ_ERROR_DATA_LEAK,READ_ERROR_TIMEOUT,READ_ERROR_DEFAULT]",
        callFbusReadCb },
    { "BSS_FBUS_Write", "handle:INT, codec:[CODEC_NONE,CODEC_HEX], data:STRING",
        "error:[WRITE_ERROR_NONE,WRITE_ERROR_TIMEOUT,WRITE_ERROR_DEFAULT]", callFbusWriteCb },
    { 0 },
};

static inline int fbus_registerCallbacks(struct bssfbus *self)
{
    int fail = 0;
    int i;

    for (i = 0; fbus_callbacks[i].msg != 0 && !fail; i++) {
        if (CDispatcher_AddCallMsgListener(self->owner, *self->dispatcher, fbus_callbacks[i].msg,
                                           fbus_callbacks[i].a, fbus_callbacks[i].b, fbus_callbacks[i].c, self) != 0) {
            fbus_SendError(self, "registerCallbacks(): CDispatcher_AddCallMsgListener() failed.");
            fail = 1;
        }
    }
    return !fail;
}

int FBUS_Init(struct bssfbus **out, void *owner, void *config, void **dispatcher) __asm__("FUN_081c9088");

int FBUS_Init(struct bssfbus **out, void *owner, void *config, void **dispatcher)
{
    int ret = 0;
    struct bssfbus *m;
    unsigned i;

    if (out == 0 || owner == 0 || config == 0 || dispatcher == 0)
        return 1;
    m = internStarRec_PAL_calloc(1, sizeof *m);
    if (m == 0) {
        CDispatcher_SendError2Router(owner, "FBUS_Init(): StarRec_PAL_calloc( t_Component ) failed.");
        ret = 1;
    } else {
        m->count = 1;
        m->owner = owner;
        m->config = config;
        m->dispatcher = dispatcher;
        m->qsize = 16;
        m->instances = internStarRec_PAL_calloc(1, sizeof *m->instances);
        if (m->instances == 0) {
            CDispatcher_SendError2Router(owner, "FBUS_Init(): StarRec_PAL_calloc( t_Instance ) failed.");
            internStarRec_PAL_free(m);
            ret = 1;
        } else if (StarRec_StrCodecMgrInit(&m->codec, fbus_codecs) != 0) {
            CDispatcher_SendError2Router(owner, "FBUS_Init(): StarRec_StrCodecMgrInit() failed.");
            internStarRec_PAL_free(m->instances);
            m->instances = 0;
            internStarRec_PAL_free(m);
            ret = 1;
        } else {
            for (i = 0; i < m->count; i++) {
                m->instances[i].id = i + 1;
                m->instances[i].used = 0;
                m->instances[i].connected = 0;
                m->instances[i].reading = 0;
                m->instances[i].module = m;
                m->instances[i].io = 0;
                if (MsgQueue_Init(&m->instances[i].queue, m->qsize) != 0) {
                    CDispatcher_SendError2Router(owner, "FBUS_Init(): MsgQueue_Init() failed.");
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
            } else if (fbus_registerCallbacks(m) <= 0) {
                CDispatcher_SendError2Router(owner, "FBUS_Init(): registerCallbacks() failed.");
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
