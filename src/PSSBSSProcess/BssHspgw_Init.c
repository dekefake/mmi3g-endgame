/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "bsshspgw.h"

struct HspgwCall {
    const char *msg;
    const char *a;
    const char *b;
    void (*cb)(void);
};

struct HspgwAbrt {
    const char *msg;
    void (*cb)(void);
};
extern char hspgw_codecs[] __asm__("d_083b5b7c");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int StarRec_StrCodecMgrInit(void **mgr, void *codecs) __asm__("StarRec_StrCodecMgrInit");
int MsgQueue_Init(void **queue, int size) __asm__("MsgQueue_Init");
int CDispatcher_AddCallMsgListener(void *owner, void *dispatcher, const char *msg, const char *a, const char *b,
                                   void (*cb)(void), void *ctx) __asm__("CDispatcher_AddCallMsgListener");
int CDispatcher_AddAbrtMsgListener(void *owner, void *dispatcher, const char *msg, void (*cb)(void), void *ctx)
    __asm__("CDispatcher_AddAbrtMsgListener");

int BssHspgw_Init(struct BssHspgwInst **out, void *owner, void *cfg, void **dispatcher) __asm__("FUN_081b7ec4");

void BssHspgw_CallAcceptCB() __asm__("FUN_081b7a4c");
void BssHspgw_CallRejectCB() __asm__("FUN_081b7a8c");
void BssHspgw_TimeoutConnect() __asm__("FUN_081b9260");
void BssHspgw_CallDisconnectCB() __asm__("FUN_081b7a6c");
void BssHspgw_CallConnectScoCB() __asm__("FUN_081b7a5c");
void BssHspgw_CallDisconnectScoCB() __asm__("FUN_081b7a7c");
void BssHspgw_TimeoutRead() __asm__("FUN_081b91b4");
void BssHspgw_CallWriteCB() __asm__("FUN_081b7a9c");

struct HspgwAbrt hspgw_aborts[] __asm__("d_083b5ba0") = {
    { "BSS_HSPGW_Accept", BssHspgw_CallAcceptCB },
    { "BSS_HSPGW_Reject", BssHspgw_CallRejectCB },
    { "BSS_HSPGW_Connect", BssHspgw_TimeoutConnect },
    { "BSS_HSPGW_Disconnect", BssHspgw_CallDisconnectCB },
    { "BSS_HSPGW_ConnectSco", BssHspgw_CallConnectScoCB },
    { "BSS_HSPGW_DisconnectSco", BssHspgw_CallDisconnectScoCB },
    { "BSS_HSPGW_Read", BssHspgw_TimeoutRead },
    { "BSS_HSPGW_Write", BssHspgw_CallWriteCB },
    { 0 },
};

void BssHspgw_GCF_CB_Accept() __asm__("FUN_081b94c8");
void BssHspgw_GCF_CB_Reject() __asm__("FUN_081b9360");
void BssHspgw_GCF_CB_Connect() __asm__("FUN_081b8b84");
void BssHspgw_GCF_CB_Disconnect() __asm__("FUN_081b8a68");
void BssHspgw_GCF_CB_ConnectSCO() __asm__("FUN_081b8934");
void BssHspgw_GCF_CB_DisconnectSCO() __asm__("FUN_081b8800");
void BssHspgw_GCF_CB_Read() __asm__("FUN_081b86b8");
void BssHspgw_GCF_CB_Write() __asm__("FUN_081b82e0");

struct HspgwCall hspgw_calls[] __asm__("d_083b5be8") = {
    { "BSS_HSPGW_Accept", "address:STRING",
        "handle:INT, result:[BSS_HSPGW_OK,BSS_HSPGW_ERROR_DEFAULT,BSS_HSPGW_ERROR_NO_FREE_INSTANCE]",
        BssHspgw_GCF_CB_Accept },
    { "BSS_HSPGW_Reject", "address:STRING",
        "result:[BSS_HSPGW_OK,BSS_HSPGW_ERROR_DEFAULT,BSS_HSPGW_ERROR_NO_FREE_INSTANCE]", BssHspgw_GCF_CB_Reject },
    { "BSS_HSPGW_Connect", "address:STRING",
        "handle:INT, result:[BSS_HSPGW_OK,BSS_HSPGW_ERROR_DEFAULT,BSS_HSPGW_ERROR_NO_FREE_INSTANCE]",
        BssHspgw_GCF_CB_Connect },
    { "BSS_HSPGW_Disconnect", "handle:INT",
        "result:[BSS_HSPGW_OK,BSS_HSPGW_ERROR_DEFAULT,BSS_HSPGW_ERROR_NO_FREE_INSTANCE]", BssHspgw_GCF_CB_Disconnect },
    { "BSS_HSPGW_ConnectSCO", "handle:INT",
        "result:[BSS_HSPGW_OK,BSS_HSPGW_ERROR_DEFAULT,BSS_HSPGW_ERROR_NO_FREE_INSTANCE]", BssHspgw_GCF_CB_ConnectSCO },
    { "BSS_HSPGW_DisconnectSCO", "handle:INT",
        "result:[BSS_HSPGW_OK,BSS_HSPGW_ERROR_DEFAULT,BSS_HSPGW_ERROR_NO_FREE_INSTANCE]",
        BssHspgw_GCF_CB_DisconnectSCO },
    { "BSS_HSPGW_Read", "handle:INT, codec:[CODEC_NONE,CODEC_HEX]",
        "data:STRING, error:[READ_ERROR_NONE,READ_ERROR_DATA_LEAK,READ_ERROR_TIMEOUT,READ_ERROR_DEFAULT]",
        BssHspgw_GCF_CB_Read },
    { "BSS_HSPGW_Write", "handle:INT, codec:[CODEC_NONE,CODEC_HEX], data:STRING",
        "error:[WRITE_ERROR_NONE,WRITE_ERROR_TIMEOUT,WRITE_ERROR_DEFAULT]", BssHspgw_GCF_CB_Write },
    { 0 },
};

static int hspgw_registerCallbacks(struct BssHspgwInst *m)
{
    int i;
    unsigned char done = 0;

    for (i = 0; hspgw_calls[i].msg != 0 && !done; i++)
        if (CDispatcher_AddCallMsgListener((void *)m->f0, *(void **)m->f8, hspgw_calls[i].msg, hspgw_calls[i].a,
                                           hspgw_calls[i].b, hspgw_calls[i].cb, m) != 0)
            done = 1;
    for (i = 0; hspgw_aborts[i].msg != 0 && !done; i++)
        if (CDispatcher_AddAbrtMsgListener((void *)m->f0, *(void **)m->f8, hspgw_aborts[i].msg, hspgw_aborts[i].cb,
                                           m) != 0)
            done = 1;
    return !done;
}

int BssHspgw_Init(struct BssHspgwInst **out, void *owner, void *cfg, void **dispatcher)
{
    int ret = 0;
    struct BssHspgwInst *m;
    struct BssHspgwConn *c;
    int i;

    if (out == 0 || owner == 0 || cfg == 0 || dispatcher == 0)
        return 1;
    m = internStarRec_PAL_calloc(1, sizeof(struct BssHspgwInst));
    if (m == 0) {
        CDispatcher_SendError2Router(owner, "HSPGW_Init(): StarRec_PAL_calloc( t_Component ) failed.");
        ret = 1;
    } else {
        m->count = 1;
        m->f0 = (int)owner;
        m->f4 = (int)cfg;
        m->f8 = (int)dispatcher;
        m->f14 = 16;
        m->conns = internStarRec_PAL_calloc(1, sizeof(struct BssHspgwConn));
        if (m->conns == 0) {
            CDispatcher_SendError2Router(owner, "HSPGW_Init(): StarRec_PAL_calloc( t_Instance ) failed.");
            internStarRec_PAL_free(m);
            ret = 1;
        } else if (StarRec_StrCodecMgrInit(&m->codec, hspgw_codecs) != 0) {
            CDispatcher_SendError2Router(owner, "HSPGW_Init(): StarRec_StrCodecMgrInit() failed.");
            internStarRec_PAL_free(m->conns);
            m->conns = 0;
            internStarRec_PAL_free(m);
            ret = 1;
        } else {
            for (i = 0; i < m->count; i++) {
                m->conns[i].id = i + 1;
                m->conns[i].used = 0;
                m->conns[i].connected = 0;
                m->conns[i].module = m;
                m->conns[i].io = 0;
                m->conns[i].dest = 0;
                if (MsgQueue_Init(&m->conns[i].queue, m->f14) != 0) {
                    CDispatcher_SendError2Router(owner, "HSPGW_Init(): MsgQueue_Init() failed.");
                    ret = 1;
                }
            }
            if (ret != 0) {
                for (i = 0; i < m->count; i++)
                    if (m->conns[i].queue != 0)
                        MsgQueue_DeInit(&m->conns[i].queue);
                StarRec_StrCodecMgrDeInit(&m->codec);
                internStarRec_PAL_free(m->conns);
                m->conns = 0;
                internStarRec_PAL_free(m);
            } else if (hspgw_registerCallbacks(m) <= 0) {
                CDispatcher_SendError2Router(owner, "HSPGW_Init(): hspgw_registerCallbacks() failed.");
                for (i = 0; i < m->count; i++)
                    if (m->conns[i].queue != 0)
                        MsgQueue_DeInit(&m->conns[i].queue);
                StarRec_StrCodecMgrDeInit(&m->codec);
                internStarRec_PAL_free(m->conns);
                m->conns = 0;
                internStarRec_PAL_free(m);
                ret = 1;
            } else {
                *out = m;
            }
        }
    }
    return ret;
}
