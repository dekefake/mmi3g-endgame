/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "bssopp.h"

struct bssopp_callback {
    const char *msg;
    const char *a;
    const char *b;
    void (*c)();
};

extern char opp_codecs[] __asm__("d_083b6028");

int MsgQueue_Init(void **queue, int size) __asm__("MsgQueue_Init");
int MsgQueue_DeInit(void **queue) __asm__("MsgQueue_DeInit");

void callOppOpenCb() __asm__("FUN_081c5160");
void FUN_081c5840();
void FUN_081c56e8();
void FUN_081c5348();
void FUN_081c5594();
void callOppReadCb() __asm__("FUN_081c6324");

struct bssopp_callback opp_callbacks[] __asm__("d_083b604c") = {
    { "BSS_OPP_Open", "", "handle:INT, result:[BSS_OPP_OK,BSS_OPP_ERROR_DEFAULT]", callOppOpenCb },
    { "BSS_OPP_Close", "handle:INT", "result:[BSS_OPP_OK,BSS_OPP_ERROR_DEFAULT]", FUN_081c5840 },
    { "BSS_OPP_Accept", "handle:INT, address:STRING", "result:[BSS_OPP_OK,BSS_OPP_ERROR_DEFAULT]", FUN_081c56e8 },
    { "BSS_OPP_Reject", "handle:INT, address:STRING", "result:[BSS_OPP_OK,BSS_OPP_ERROR_DEFAULT]", FUN_081c5348 },
    { "BSS_OPP_Abort", "handle:INT", "result:[BSS_OPP_OK,BSS_OPP_ERROR_DEFAULT]", FUN_081c5594 },
    { "BSS_OPP_Read", "handle:INT, codec:[CODEC_NONE,CODEC_HEX]",
        "data:STRING, error:[READ_ERROR_NONE,READ_ERROR_DATA_LEAK,READ_ERROR_TIMEOUT,READ_ERROR_DEFAULT]",
        callOppReadCb },
    { 0 },
};

static inline int opp_registerCallbacks(struct bssopp *self)
{
    int fail = 0;
    int i;

    for (i = 0; opp_callbacks[i].msg != 0 && !fail; i++) {
        if (CDispatcher_AddCallMsgListener(self->owner, *self->dispatcher, opp_callbacks[i].msg,
                                           opp_callbacks[i].a, opp_callbacks[i].b, opp_callbacks[i].c, self) != 0) {
            fail = 1;
            CDispatcher_SendError2Router(self->owner, "registerCallbacks(): CDispatcher_AddCallMsgListener() failed.");
        }
    }
    return !fail;
}

int OPP_Init(struct bssopp **out, void *owner, void *config, void **dispatcher) __asm__("FUN_081c4de4");

int OPP_Init(struct bssopp **out, void *owner, void *config, void **dispatcher)
{
    int ret = 0;
    struct bssopp *m;
    unsigned i;

    if (out == 0 || owner == 0 || config == 0 || dispatcher == 0)
        return 1;
    m = internStarRec_PAL_calloc(1, sizeof *m);
    if (m == 0) {
        CDispatcher_SendError2Router(owner, "OPP_Init(): StarRec_PAL_calloc( t_Component ) failed.");
        ret = 1;
    } else {
        m->count = 1;
        m->owner = owner;
        m->config = config;
        m->dispatcher = dispatcher;
        m->qsize = 16;
        m->instances = internStarRec_PAL_calloc(1, sizeof *m->instances);
        if (m->instances == 0) {
            CDispatcher_SendError2Router(owner, "OPP_Init(): StarRec_PAL_calloc( t_Instance ) failed.");
            internStarRec_PAL_free(m);
            ret = 1;
        } else if (StarRec_StrCodecMgrInit(&m->codec, opp_codecs) != 0) {
            CDispatcher_SendError2Router(owner, "OPP_Init(): StarRec_StrCodecMgrInit() failed.");
            internStarRec_PAL_free(m->instances);
            m->instances = 0;
            internStarRec_PAL_free(m);
            ret = 1;
        } else {
            for (i = 0; i < m->count; i++) {
                m->instances[i].id = i + 1;
                m->instances[i].pending = 0;
                m->instances[i].module = m;
                if (MsgQueue_Init(&m->instances[i].queue, m->qsize) != 0) {
                    CDispatcher_SendError2Router(owner, "OPP_Init(): MsgQueue_Init() failed.");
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
            } else if (opp_registerCallbacks(m) <= 0) {
                CDispatcher_SendError2Router(owner, "OPP_Init(): registerCallbacks() failed.");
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
