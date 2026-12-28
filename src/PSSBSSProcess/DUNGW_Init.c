/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "dun.h"

int DUNGW_Init(struct dun_module **out, void *owner, void *config, void **dispatcher) __asm__("FUN_081d141c");

void callDunAcceptCb() __asm__("FUN_081d1804");
void callDunConnectCb() __asm__("FUN_081d1950");
void callDunDisconnectCb() __asm__("FUN_081d1e28");
void callDunReadCb() __asm__("FUN_081d20d0");
void callDunWriteCb() __asm__("FUN_081d1d1c");

struct dun_callback dungw_callbacks[] __asm__("d_083b64f4") = {
    { "BSS_DUNGW_Accept", "address:STRING", "error:[BSS_DUN_OK,BSS_DUN_ERROR_DEFAULT]", callDunAcceptCb },
    { "BSS_DUNGW_Reject", "address:STRING", "error:[BSS_DUN_OK,BSS_DUN_ERROR_DEFAULT]", callDunConnectCb },
    { "BSS_DUNGW_Disconnect", "handle:INT", "error:[BSS_DUN_OK,BSS_DUN_ERROR_DEFAULT]", callDunDisconnectCb },
    { "BSS_DUNGW_Read", "handle:INT, codec:[CODEC_NONE,CODEC_HEX]",
        "data:STRING, error:[READ_ERROR_NONE,READ_ERROR_DATA_LEAK,READ_ERROR_TIMEOUT,READ_ERROR_DEFAULT]",
        callDunReadCb },
    { "BSS_DUNGW_Write", "handle:INT, codec:[CODEC_NONE,CODEC_HEX], data:STRING",
        "error:[WRITE_ERROR_NONE,WRITE_ERROR_TIMEOUT,WRITE_ERROR_DEFAULT]", callDunWriteCb },
    { 0 },
};

int DUNGW_Init(struct dun_module **out, void *owner, void *config, void **dispatcher)
{
    int ret = 0;
    struct dun_module *m;
    unsigned i;

    if (out == 0 || owner == 0 || config == 0 || dispatcher == 0)
        return 1;
    m = internStarRec_PAL_calloc(1, sizeof *m);
    if (m == 0) {
        dun_SendError(owner, "ERROR DUNGW_Init(): StarRec_PAL_calloc( t_Component ) failed.");
        ret = 1;
    } else {
        m->owner = owner;
        m->config = config;
        m->dispatcher = dispatcher;
        m->count = 1;
        m->instances = internStarRec_PAL_calloc(1, sizeof *m->instances);
        if (m->instances == 0) {
            dun_SendError(owner, "ERROR DUNGW_Init(): StarRec_PAL_calloc( t_Instance ) failed.");
            internStarRec_PAL_free(m);
            ret = 1;
        } else if (StarRec_StrCodecMgrInit(&m->codec, dun_ports) != 0) {
            dun_SendError(owner, "ERROR DUNGW_Init(): StarRec_StrCodecMgrInit() failed.");
            internStarRec_PAL_free(m->instances);
            m->instances = 0;
            internStarRec_PAL_free(m);
            ret = 1;
        } else {
            for (i = 0; i < m->count; i++) {
                m->instances[i].name = 0;
                m->instances[i].io = 0;
                m->instances[i].gateway = 1;
                m->instances[i].id = i + 1;
                m->instances[i].owner = (void **)m;
                dun_Reset(&m->instances[i]);
            }
            if (ret != 0) {
                StarRec_StrCodecMgrDeInit(&m->codec);
                internStarRec_PAL_free(m->instances);
                m->instances = 0;
                internStarRec_PAL_free(m);
            } else if (dun_registerCallbacks(m, dungw_callbacks) != 0) {
                CDispatcher_SendError2Router(owner, "DUNGW_Init(): registerCallbacks() failed.");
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
