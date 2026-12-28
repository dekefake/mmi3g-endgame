#include "pss.h"

extern int oppgcf_busy __asm__("d_083b6158");

void internStarRec_PAL_assert(int cond, const char *file, int line, const char *msg) __asm__("internStarRec_PAL_assert");

#define oppgcf_file "bss/sw/bss_service/opp/oppserver_gcf.c"
#define oppgcf_msgHandleNull "SCP_CHECK_SELF(): invalid pointer - \"StarRec_NULL == handle\".\n"
#define oppgcf_msgHandleFreed "SCP_CHECK_SELF(): invalid self pointer - \"StarRec_NULL == handle->pSelf\" - data structure already signed as freed.\n"
#define oppgcf_msgHandleBad "SCP_CHECK_SELF(): invalid self pointer - \"handle->pSelf != handle\" - data structure pointer unequal data structure self pointer.\n"

#define OPPGCF_CHECK_SELF(self, line, m0, m1, m2, fail) \
    if ((self) == 0) { \
        internStarRec_PAL_assert(0, oppgcf_file, line, m0); \
        fail; \
    } else if ((self)->pSelf == 0) { \
        internStarRec_PAL_assert(0, oppgcf_file, line, m1); \
        fail; \
    } else if ((self) != (self)->pSelf) { \
        internStarRec_PAL_assert(0, oppgcf_file, line, m2); \
        fail; \
    }

#define OPPGCF_CHECK_PTR(p, line, msg, fail) \
    if ((p) == 0) { \
        internStarRec_PAL_assert(0, oppgcf_file, line, msg); \
        fail; \
    }

struct oppgcf_server {
    struct oppgcf_server *pSelf;
    void *cdispatcher;
    void *config;
    void **dispatcher;
    void *instances;
};

struct oppgcf_handle {
    struct oppgcf_handle *pSelf;
    struct oppgcf_server *server;
    int id;
    void *ctx;
    char *dest;
};

void oppserver_gcfSend(void *cdispatcher, void **gcfStruct) __asm__("FUN_081c7784");
const char *oppserver_gcfResultString(unsigned result) __asm__("FUN_081c76cc");
int StarRec_HexCodecEncode(const char *in, int len, char *out, int *outLen) __asm__("StarRec_HexCodecEncode");
int StarRec_DynArray_Get(void *array, int index, void *item) __asm__("StarRec_DynArray_Get");

#define oppgcf_msgRespNull "SCP_CHECK_SELF(): invalid pointer - \"StarRec_NULL == resp\".\n"
#define oppgcf_msgRespFreed "SCP_CHECK_SELF(): invalid self pointer - \"StarRec_NULL == resp->pSelf\" - data structure already signed as freed.\n"
#define oppgcf_msgRespBad "SCP_CHECK_SELF(): invalid self pointer - \"resp->pSelf != resp\" - data structure pointer unequal data structure self pointer.\n"

struct oppgcf_resp {
    struct oppgcf_resp *pSelf;
    struct oppgcf_handle *handle;
    void *cdispatcher;
    void *gcf;
};

void oppserver_gcfRespFree(struct oppgcf_resp *resp) __asm__("FUN_081c7e08");
void oppserver_gcfHandleFree(struct oppgcf_handle *handle) __asm__("FUN_081c8050");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
int StarRec_DynArray_Set(void *array, int index, void *item) __asm__("StarRec_DynArray_Set");
int StarRec_DynArray_GetSize(void *array, unsigned *size) __asm__("StarRec_DynArray_GetSize");
int StarRec_DynArray_DeInit(void **array) __asm__("StarRec_DynArray_DeInit");
#define oppgcf_msgInstNull "SCP_CHECK_SELF(): invalid pointer - \"StarRec_NULL == instance\".\n"
#define oppgcf_msgInstFreed "SCP_CHECK_SELF(): invalid self pointer - \"StarRec_NULL == instance->pSelf\" - data structure already signed as freed.\n"
#define oppgcf_msgInstBad "SCP_CHECK_SELF(): invalid self pointer - \"instance->pSelf != instance\" - data structure pointer unequal data structure self pointer.\n"
int oppserver_gcfDeInit(struct oppgcf_server **pInstance) __asm__("FUN_081c81a8");
struct oppgcf_resp *oppserver_gcfRespCreate(void *cdispatcher, void *message) __asm__("FUN_081c8a60");
void *oppserver_gcfGetInstance(struct oppgcf_server *instance, void *message) __asm__("FUN_081c7d20");
#define oppgcf_msgMessage "SCP_CHECK_PTR(): invalid pointer - \"StarRec_NULL == message\".\n"
struct oppserver;
struct oppgcf_handle *oppserver_gcfHandleCreate(struct oppgcf_server *instance, const char *dest) __asm__("FUN_081c889c");
