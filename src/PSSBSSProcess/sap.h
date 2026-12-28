#include "pss.h"

struct sap_qmsg {
    void *data;
    int len;
};

struct sap_module {
    void *owner;
    void *config;
    void **dispatcher;
    struct sap *instances;
    unsigned count;
    int qsize;
    void *codec;
};

struct sap {
    struct sap_module *module;
    int id;
    int state;
    int f12;
    void *io;
    void *buf;
    struct gcf_header *pending[5];
    void *queue;
    void *data;
    const char *rcodec;
    const char *wcodec;
    int f60;
};

void sap_trace(int level, struct sap_module *m, const char *msg) __asm__("FUN_081d21e4");
int sap_getTransaction(struct sap_module *m, struct gcf_header *msg, int *transaction) __asm__("FUN_081d2380");
void sap_clearMsgQueue(struct sap *self) __asm__("FUN_081d2300");

int MsgQueue_GetStatus(void *queue, int *status) __asm__("MsgQueue_GetStatus");
int MsgQueue_ReceiveMsg(void *queue, struct sap_qmsg **msg) __asm__("MsgQueue_ReceiveMsg");
int MsgQueue_Reset(void *queue) __asm__("MsgQueue_Reset");

struct sap_codec {
    const char *codec;
    void (*encode)();
    void (*decode)();
};

extern struct sap_codec sap_codecs[] __asm__("d_083b6554");

struct sap_msg {
    int type;
    int len;
    char *data;
};

struct sap_callback {
    const char *msg;
    const char *a;
    const char *b;
    void (*c)();
};

struct sap_abort_callback {
    const char *msg;
    void (*a)();
};

int CDispatcher_AddAbrtMsgListener(void *owner, void *dispatcher, int msg, int a, void *ctx) __asm__("CDispatcher_AddAbrtMsgListener");
int MsgQueue_Init(void **queue, int size) __asm__("MsgQueue_Init");
int MsgQueue_DeInit(void **queue) __asm__("MsgQueue_DeInit");

int sap_sendGCFResp(struct sap_module *m, void *resp, const char *ident, const char *value) __asm__("FUN_081d28d4");
int sap_checkParams(struct sap_module *m, void *message) __asm__("FUN_081d2230");
int sap_checkGcfHeaderContent(struct sap_module *m, struct gcf_header *message, int type) __asm__("FUN_081d2268");
int sap_getGcfParamHandle(struct sap_module *m, int *req, int *out) __asm__("FUN_081d24dc");
int sap_getGcfParamCodec(struct sap_module *m, void *req, const char **out) __asm__("FUN_081d2554");
int sap_handleAppTx(struct sap *inst) __asm__("FUN_081d2d7c");
int sap_io_disconnect(struct sap *self) __asm__("FUN_081d2644");

int BT_IsWeakLinkKey(const char *addr, int a) __asm__("FUN_081e0f34");
void sap_resetInstance(struct sap *self) __asm__("FUN_081d243c");

struct sap_event {
    int type;
    union {
        int arg;
        const void *data;
    } u;
    int len;
};

int sap_terminateCall(struct sap *inst, unsigned slot, const char *ident, const char *value) __asm__("FUN_081d3604");
int MsgQueue_SendMsg(void *queue, void *msg, int flags) __asm__("MsgQueue_SendMsg");
void *StarRec_PAL_memcpy(void *d, const void *s, int n) __asm__("StarRec_PAL_memcpy");
int SAP_callback(struct sap_event *ev, struct sap *inst) __asm__("FUN_081d3740");
int sap_findPendingCall(struct sap_module *self, struct gcf_header *msg, int slot, struct sap **out) __asm__("FUN_081d2398");
