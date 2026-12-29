#ifndef GCFGDM_H
#define GCFGDM_H

#include "gdm.h"

struct GdmChan;

struct GdmEntry {
    const char *name;
    const char *params;
};

struct GdmHandler {
    int id;
    const char *name;
    int (*fn)(struct GdmChan *c, char *msg, struct GCFStruct *hdr);
};

struct GdmDisp {
    int (*alloc)(struct GdmDisp *disp, int size, char **buf);
    int (*free)(struct GdmDisp *disp, const char *buf);
    int (*send)(struct GdmDisp *disp, struct GdmChan *c, char *buf, int prio);
    int (*sendSync)(struct GdmDisp *disp, struct GdmChan *c, char *buf, int prio);
};

struct GdmState {
    int (*call)(struct GdmChan *c, struct GdmDisp *disp);
    int (*recv)(struct GdmChan *c);
    int (*send)(struct GdmChan *c, const char *msg);
    int (*timer)(struct GdmChan *c);
    int (*init)(struct GdmChan **pc);
};

struct GdmPending {
    int id;
    char *name;
    int timeout;
    struct GdmPending *next;
};

struct GdmData {
    void *mutex;
    struct Gdm *gdm;
    struct GdmParams *params;
    char **name;
    struct GdmEntry *entries;
    struct GdmState *states;
    int mode;
    int state;
    void *queue;
    void *replyQueue;
    void *thread;
    struct GdmDisp *disp;
    void *parser;
    void *threadParser;
    void *timer;
    int timerId;
    char *request;
    struct GdmPending *pending;
    int debugWait;
    struct GdmHandler *calls;
};

struct GdmChan {
    int (*call)(struct GdmChan *c, struct GdmDisp *disp);
    int (*recv)(struct GdmChan *c);
    int (*send)(struct GdmChan *c, const char *msg);
    int (*timer)(struct GdmChan *c);
    struct GdmData *ctx;
};

struct MsgQueueStatus {
    int count;
    int f4;
    int size;
};

int StarRec_PAL_MutexWait(void *mutex);
int StarRec_PAL_MutexSignal(void *mutex);
int MsgQueue_GetStatus(void *queue, struct MsgQueueStatus *st);
int GcfGdm_ChanDeInit(struct GdmChan **pp) __asm__("FUN_0804b700");
int GcfGdm_ChanNotSupported(struct GdmChan **pc) __asm__("FUN_0804b7a0");
int GcfGdm_ChanCall(struct GdmChan *c, struct GdmDisp *disp) __asm__("FUN_0804b7b0");
int GcfGdm_ChanStart(struct GdmChan *c, struct GdmDisp *disp) __asm__("FUN_0804b7ec");
int GcfGdm_ChanStop(struct GdmChan *c, struct GdmDisp *disp) __asm__("FUN_0804b820");
int GcfGdm_ChanRecv(struct GdmChan *c) __asm__("FUN_0804b840");
int GcfGdm_ChanOk(struct GdmChan *c) __asm__("FUN_0804b874");
int GcfGdm_ChanNotSupported2(struct GdmChan *c) __asm__("FUN_0804b884");
int GcfGdm_ChanRegister(struct GdmChan *c) __asm__("FUN_0804b894");
int GcfGdm_ChanTimer(struct GdmChan *c) __asm__("FUN_0804ba84");
int GcfGdm_ChanNotSupported3(struct GdmChan *c) __asm__("FUN_0804bab8");
int GcfGdm_ChanSend(struct GdmChan *c, const char *msg) __asm__("FUN_0804bac8");
int GcfGdm_ChanNotSupported4(struct GdmChan *c, const char *msg) __asm__("FUN_0804bb04");
int GcfGdm_ChanSendRack(struct GdmChan *c) __asm__("FUN_0804bb14");
int GcfGdm_ChanInit(struct GdmChan *c, int state) __asm__("FUN_0804bba0");
int GcfGdm_ChanReinit(struct GdmChan *c) __asm__("FUN_0804bc98");
void GcfGdm_ChanConfig(struct GdmChan *c, const char *msg) __asm__("FUN_0804bcb0");
int GcfGdm_ChanDispatch(struct GdmChan *c, const char *msg) __asm__("FUN_0804bd50");
int GcfGdm_ChanCtrl(struct GdmChan *c, const char *msg) __asm__("FUN_0804bfb0");
int GcfGdm_ChanCreate(struct GdmChan **out, char **name) __asm__("FUN_0804c0f4");
int GcfGdm_RunInit(struct GdmChan **pc) __asm__("FUN_0804c24c");
void GcfGdm_Reset(struct GdmChan *c) __asm__("FUN_0804c298");
void GcfGdm_AddPending(struct GdmChan *c, const char *text, int timeout) __asm__("FUN_0804c350");
int GcfGdm_SetStateName(struct GdmChan *c, const char *state) __asm__("FUN_0804c488");
int GcfGdm_ReportError(struct GdmChan *c, int src, int code) __asm__("FUN_0804c568");
int GcfGdm_Connect(struct GdmChan *c, const char *text, int debug) __asm__("FUN_0804c5c4");
int GcfGdm_CallRun(struct GdmChan *c, char *msg, struct GCFStruct *req) __asm__("FUN_0804c72c");
int GcfGdm_CallDebugRun(struct GdmChan *c, char *msg, struct GCFStruct *req) __asm__("FUN_0804c84c");
int GcfGdm_CallSetBreakpoint(struct GdmChan *c, char *msg, struct GCFStruct *req) __asm__("FUN_0804c96c");
int GcfGdm_CallDelBreakpoint(struct GdmChan *c, char *msg, struct GCFStruct *req) __asm__("FUN_0804ca4c");
int GcfGdm_CallGetVariable(struct GdmChan *c, char *msg, struct GCFStruct *req) __asm__("FUN_0804cb2c");
int GcfGdm_CallGetVersion(struct GdmChan *c, char *msg, struct GCFStruct *req) __asm__("FUN_0804cc18");
int GcfGdm_CallGetDlgVerInfo(struct GdmChan *c, char *msg, struct GCFStruct *req) __asm__("FUN_0804ccf0");
int GcfGdm_TimerCb(int id, struct GdmChan *c) __asm__("FUN_0804cdc8");
void *GcfGdm_ChanThread(void *arg) __asm__("FUN_0804ce84");
int GcfGdm_SplitPath(char *path, char **dir, char **file) __asm__("FUN_0804d8c0");
int GcfGdm_SetString(char **dst, const char *src) __asm__("FUN_0804d948");
int GcfGdmData_ClearParams(struct GdmData *d) __asm__("FUN_0804d9c0");
int GcfGdm_GetInitPath(char **dst, void *cfg, const char *key) __asm__("FUN_0804da60");
int GcfGdm_ReadFile(const char *dir, const char *name, char **buf, unsigned int *len) __asm__("FUN_0804db28");
unsigned int GcfGdm_Hash(const unsigned char *s) __asm__("FUN_0804dc84");
int GcfGdm_Dispatch(struct GdmDisp *disp, const char *msg, struct GdmChan *c, int flags) __asm__("FUN_0804dcb4");
int GcfGdmData_Create(struct GdmData **out) __asm__("FUN_0804dd7c");
int GcfGdmData_Free(struct GdmData **pd) __asm__("FUN_0804deb4");
int GcfGdmData_SetEntries(struct GdmData *d, struct GdmEntry *v) __asm__("FUN_0804e030");
int GcfGdmData_GetEntries(struct GdmData *d, struct GdmEntry **out) __asm__("FUN_0804e07c");
int GcfGdmData_SetStates(struct GdmData *d, struct GdmState *v) __asm__("FUN_0804e0d4");
int GcfGdmData_SetState(struct GdmData *d, int v) __asm__("FUN_0804e120");
int GcfGdmData_GetInitFn(struct GdmData *d, int (**out)(struct GdmChan **pc)) __asm__("FUN_0804e160");
int GcfGdmData_GetCallFn(struct GdmData *d, int (**out)(struct GdmChan *c, struct GdmDisp *disp))
    __asm__("FUN_0804e1c0");
int GcfGdmData_GetRecvFn(struct GdmData *d, int (**out)(struct GdmChan *c)) __asm__("FUN_0804e220");
int GcfGdmData_GetSendFn(struct GdmData *d, int (**out)(struct GdmChan *c, const char *msg)) __asm__("FUN_0804e280");
int GcfGdmData_GetTimerFn(struct GdmData *d, int (**out)(struct GdmChan *c)) __asm__("FUN_0804e2e0");
int GcfGdm_Send(struct GdmChan *c, char *msg) __asm__("FUN_0804e340");
int GcfGdm_SendError(struct GdmChan *c, int src, int code, int *result) __asm__("FUN_0804e3a0");
int GcfGdm_Error(struct GdmChan *c, const char *msg) __asm__("FUN_0804e50c");
int GcfGdmData_SetQueue(struct GdmData *d, void *v) __asm__("FUN_0804e5c4");
int GcfGdmData_GetQueue(struct GdmData *d, void **out) __asm__("FUN_0804e610");
int GcfGdmData_SetReplyQueue(struct GdmData *d, void *v) __asm__("FUN_0804e668");
int GcfGdmData_GetReplyQueue(struct GdmData *d, void **out) __asm__("FUN_0804e6b4");
int GcfGdmData_StartThread(struct GdmData *d, const char *name) __asm__("FUN_0804e70c");
int GcfGdmData_GetThread(struct GdmData *d, void **out) __asm__("FUN_0804e76c");
int GcfGdmData_SetMode(struct GdmData *d, int v) __asm__("FUN_0804e7c4");
int GcfGdmData_GetMode(struct GdmData *d, unsigned int *out) __asm__("FUN_0804e804");
int GcfGdmData_SetDisp(struct GdmData *d, struct GdmDisp *v) __asm__("FUN_0804e850");
int GcfGdmData_GetDisp(struct GdmData *d, struct GdmDisp **out) __asm__("FUN_0804e89c");
int GcfGdmData_SetParser(struct GdmData *d, void *v) __asm__("FUN_0804e8f4");
int GcfGdmData_GetParser(struct GdmData *d, void **out) __asm__("FUN_0804e94c");
int GcfGdmData_SetThreadParser(struct GdmData *d, void *v) __asm__("FUN_0804e9a4");
int GcfGdmData_GetThreadParser(struct GdmData *d, void **out) __asm__("FUN_0804e9fc");
int GcfGdmData_Open(struct GdmData *data, int debug, int *outErr, dynstring_t *errStr) __asm__("FUN_0804ea54");
int GcfGdmData_GetGdm(struct GdmData *d, struct Gdm **out) __asm__("FUN_0804ebf8");
int GcfGdmData_FreeGdm(struct GdmData *d) __asm__("FUN_0804ec44");
int GcfGdmData_SetGddName(struct GdmData *d, struct GCFStruct *gcf) __asm__("FUN_0804eca0");
int GcfGdmData_LoadConfig(struct GdmData *d) __asm__("FUN_0804edb8");
int GcfGdmData_SetTimerId(struct GdmData *d, int v) __asm__("FUN_0804eeb4");
int GcfGdmData_GetTimer(struct GdmData *d, void **a, int *b) __asm__("FUN_0804eef4");
int GcfGdmData_SetName(struct GdmData *d, char **name) __asm__("FUN_0804ef50");
int GcfGdmData_GetName(struct GdmData *d, char ***out) __asm__("FUN_0804efa0");
int GcfGdmData_SetRequest(struct GdmData *d, const char *request) __asm__("FUN_0804eff8");
int GcfGdmData_GetRequest(struct GdmData *d, char **out) __asm__("FUN_0804f04c");
int GcfGdmData_GetPending(struct GdmData *d, struct GdmPending **out) __asm__("FUN_0804f0a8");
int GcfGdmData_SetDebugWait(struct GdmData *d, int v) __asm__("FUN_0804f104");
int GcfGdmData_GetDebugWait(struct GdmData *d, int *out) __asm__("FUN_0804f148");
int GcfGdmData_SetCalls(struct GdmData *d, struct GdmHandler *calls) __asm__("FUN_0804f198");
int GcfGdmData_GetCalls(struct GdmData *d, struct GdmHandler **out) __asm__("FUN_0804f20c");
int GcfGdmData_GetCallId(struct GdmData *d, const char *name, int *id) __asm__("FUN_0804f25c");

#endif
