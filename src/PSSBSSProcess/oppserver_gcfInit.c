/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "oppserver_gcf.h"

struct oppgcf_listener {
    const char *msg;
    const char *a;
    const char *b;
    void (*c)();
};

int StarRec_DynArray_Init(void **array, int n) __asm__("StarRec_DynArray_Init");

void oppserver_gcfCallAccept() __asm__("FUN_081c8f10");
void oppserver_gcfCallReject() __asm__("FUN_081c8df0");
void oppserver_gcfCallContinue() __asm__("FUN_081c8cf8");
void oppserver_gcfCallAbort() __asm__("FUN_081c8c00");
void oppserver_gcfCallClose() __asm__("FUN_081c8b08");

struct oppgcf_listener oppgcf_listeners[] __asm__("d_083b615c") = {
    { "BSS_OPPSERVER_Accept", "address:STRING",
        "handle:INT, result:[BSS_OPPSERVER_OK,BSS_OPPSERVER_ERROR_DEFAULT,BSS_OPPSERVER_ERROR_INV_PARAM]",
        oppserver_gcfCallAccept },
    { "BSS_OPPSERVER_Reject", "address:STRING",
        "result:[BSS_OPPSERVER_OK,BSS_OPPSERVER_ERROR_DEFAULT,BSS_OPPSERVER_ERROR_INV_PARAM]",
        oppserver_gcfCallReject },
    { "BSS_OPPSERVER_Continue", "handle:INT",
        "result:[BSS_OPPSERVER_ERROR_OK,BSS_OPPSERVER_ERROR_DEFAULT,BSS_OPPSERVER_ERROR_INV_PARAM]",
        oppserver_gcfCallContinue },
    { "BSS_OPPSERVER_Abort", "handle:INT",
        "result:[BSS_OPPSERVER_ERROR_OK,BSS_OPPSERVER_ERROR_DEFAULT,BSS_OPPSERVER_ERROR_INV_PARAM]",
        oppserver_gcfCallAbort },
    { "BSS_OPPSERVER_Disconnect", "handle:INT",
        "result:[BSS_OPPSERVER_ERROR_OK,BSS_OPPSERVER_ERROR_DEFAULT,BSS_OPPSERVER_ERROR_INV_PARAM]",
        oppserver_gcfCallClose },
    { 0 },
};

static inline int oppserver_gcfRegister(struct oppgcf_server *instance)
{
    int ok = 1;
    int i;

    do {
        OPPGCF_CHECK_SELF(instance, 1069, oppgcf_msgInstNull, oppgcf_msgInstFreed, oppgcf_msgInstBad, return 0)
    } while (oppgcf_busy);
    for (i = 0; ok && oppgcf_listeners[i].msg != 0; i++) {
        if (CDispatcher_AddCallMsgListener(instance->cdispatcher, *instance->dispatcher, oppgcf_listeners[i].msg,
                oppgcf_listeners[i].a, oppgcf_listeners[i].b, oppgcf_listeners[i].c, instance) != 0) {
            ok = 0;
            CDispatcher_SendError2Router(instance->cdispatcher, "CDispatcher_AddCallMsgListener() failed!");
        }
    }
    return ok;
}

int oppserver_gcfInit(struct oppgcf_server **pInstance, void *cdispatcher, void *config, void **dispatcher) __asm__("FUN_081c82cc");

int oppserver_gcfInit(struct oppgcf_server **pInstance, void *cdispatcher, void *config, void **dispatcher)
{
    int ret = 1;
    struct oppgcf_server *instance;

    do {
        if (pInstance == 0) {
            internStarRec_PAL_assert(0, oppgcf_file, 240,
                "SCP_CHECK_PTR_REF(): invalid pointer - \"StarRec_NULL == compHandle\".\n");
            return 1;
        } else if (*pInstance != 0) {
            internStarRec_PAL_assert(0, oppgcf_file, 240,
                "SCP_CHECK_PTR_REF(): invalid pointer -  \"StarRec_NULL != *compHandle\" - pointer not pre-initialized with NULL.\n");
            return 1;
        }
    } while (oppgcf_busy);
    do {
        OPPGCF_CHECK_PTR(cdispatcher, 241, "SCP_CHECK_PTR(): invalid pointer - \"StarRec_NULL == cdispatcher\".\n",
            return 1)
    } while (oppgcf_busy);
    do {
        OPPGCF_CHECK_PTR(config, 242, "SCP_CHECK_PTR(): invalid pointer - \"StarRec_NULL == configMgr\".\n", return 1)
    } while (oppgcf_busy);
    do {
        OPPGCF_CHECK_PTR(dispatcher, 243, "SCP_CHECK_PTR(): invalid pointer - \"StarRec_NULL == compParams\".\n",
            return 1)
    } while (oppgcf_busy);
    instance = internStarRec_PAL_calloc(1, 20);
    if (instance != 0) {
        *pInstance = instance;
        instance->pSelf = instance;
        instance->cdispatcher = cdispatcher;
        instance->config = config;
        instance->dispatcher = dispatcher;
        instance->instances = 0;
        if (StarRec_DynArray_Init(&instance->instances, 1) == 0) {
            if (oppserver_gcfRegister(instance))
                ret = 0;
        }
    }
    if (ret != 0)
        oppserver_gcfDeInit(pInstance);
    return ret;
}
