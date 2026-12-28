/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "oppclient.h"

int OPPCLIENT_Init(struct oppclient_module **out, void *owner, void *config, void **dispatcher);

void StarRec_NoneCodecEncode();
void StarRec_NoneCodecDecode();
void StarRec_HexCodecEncode();
void StarRec_HexCodecDecode();

struct oppclient_codec oppclient_codecs[] __asm__("d_083b60bc") = {
    { "CODEC_NONE", StarRec_NoneCodecEncode, StarRec_NoneCodecDecode },
    { "CODEC_HEX", StarRec_HexCodecEncode, StarRec_HexCodecDecode },
    { 0 },
};

void FUN_081c64fc();
void FUN_081c650c();
void FUN_081c6760();
void FUN_081c66d8();

struct oppclient_abort_callback oppclient_abort_callbacks[] __asm__("d_083b60e0") = {
    { "BSS_OPPCLIENT_Connect", FUN_081c64fc },
    { "BSS_OPPCLIENT_Disconnect", FUN_081c650c },
    { "BSS_OPPCLIENT_Push", FUN_081c6760 },
    { "BSS_OPPCLIENT_Write", FUN_081c66d8 },
    { 0 },
};

void FUN_081c7194();
void FUN_081c7088();
void OPPCLIENT_callWriteCb() __asm__("FUN_081c6d80");
void FUN_081c6c04();

struct oppclient_callback oppclient_callbacks[] __asm__("d_083b6108") = {
    { "BSS_OPPCLIENT_Connect", "address:STRING",
        "handle:INT, result:[BSS_OPPCLIENT_OK,BSS_OPPCLIENT_ERROR_DEFAULT,BSS_OPPCLIENT_ERROR_NO_FREE_INSTANCE]",
        FUN_081c7194 },
    { "BSS_OPPCLIENT_Disconnect", "handle:INT",
        "result:[BSS_OPPCLIENT_OK,BSS_OPPCLIENT_ERROR_DEFAULT,BSS_OPPCLIENT_ERROR_NO_FREE_INSTANCE]", FUN_081c7088 },
    { "BSS_OPPCLIENT_Write", "handle:INT, codec:[CODEC_NONE,CODEC_HEX], data:STRING, more:[FALSE,TRUE]",
        "error:[WRITE_ERROR_NONE,WRITE_ERROR_TIMEOUT,WRITE_ERROR_DEFAULT]", OPPCLIENT_callWriteCb },
    { "BSS_OPPCLIENT_Push", "handle:INT, name:STRING, type:STRING, length:INT",
        "result:[BSS_OPPCLIENT_OK,BSS_OPPCLIENT_ERROR_DEFAULT,BSS_OPPCLIENT_ERROR_NO_FREE_INSTANCE]", FUN_081c6c04 },
    { 0 },
};

static inline int oppclient_registerCallbacks(struct oppclient_module *self)
{
    int fail = 0;
    int i;

    for (i = 0; oppclient_callbacks[i].msg != 0 && !fail; i++) {
        if (CDispatcher_AddCallMsgListener(self->owner, *self->dispatcher, oppclient_callbacks[i].msg,
                                           oppclient_callbacks[i].a, oppclient_callbacks[i].b,
                                           oppclient_callbacks[i].c, self) != 0)
            fail = 1;
    }
    for (i = 0; oppclient_abort_callbacks[i].msg != 0 && !fail; i++) {
        if (CDispatcher_AddAbrtMsgListener(self->owner, *self->dispatcher, oppclient_abort_callbacks[i].msg,
                                           oppclient_abort_callbacks[i].a, self) != 0)
            fail = 1;
    }
    return fail;
}

int OPPCLIENT_Init(struct oppclient_module **out, void *owner, void *config, void **dispatcher)
{
    int ret = 0;
    struct oppclient_module *m;
    int i;

    if (out == 0 || owner == 0 || config == 0 || dispatcher == 0)
        return 1;
    m = internStarRec_PAL_calloc(1, sizeof *m);
    if (m == 0) {
        CDispatcher_SendError2Router(owner, "OPPCLIENT_Init(): StarRec_PAL_calloc( t_Component ) failed.");
        ret = 1;
    } else {
        m->count = 1;
        m->owner = owner;
        m->config = config;
        m->dispatcher = dispatcher;
        m->qsize = 16;
        m->instances = internStarRec_PAL_calloc(1, sizeof *m->instances);
        if (m->instances == 0) {
            CDispatcher_SendError2Router(owner, "OPPCLIENT_Init(): StarRec_PAL_calloc( t_Instance ) failed.");
            internStarRec_PAL_free(m);
            ret = 1;
        } else if (StarRec_StrCodecMgrInit(&m->codec, oppclient_codecs) != 0) {
            CDispatcher_SendError2Router(owner, "OPPCLIENT_Init(): StarRec_StrCodecMgrInit() failed.");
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
                    CDispatcher_SendError2Router(owner, "OPPCLIENT_Init(): MsgQueue_Init() failed.");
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
            } else if (oppclient_registerCallbacks(m) != 0) {
                CDispatcher_SendError2Router(owner, "OPPCLIENT_Init(): oppclient_registerCallbacks() failed.");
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
