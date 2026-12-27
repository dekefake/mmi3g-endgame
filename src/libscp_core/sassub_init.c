#include "scp.h"

typedef struct SasIf {
    int (*open)(struct SasIf *self);
} SasIf;

typedef struct SasParams {
    SasIf *iface;
    void *arg;
    int a8;
    int a12;
} SasParams;

typedef struct SasSub {
    StarRec_PAL_Thread readThread;
    int a4;
    StarRec_PAL_Sema readSema;
    StarRec_PAL_Thread workThread;
    int running;
    StarRec_PAL_Sema sema;
    void *parser;
    int a28;
    int state;
    SasIf *iface;
    void *arg;
    void *buffer;
    int a48;
    int a52;
    StarRec_PAL_Mutex mutex;
    void *jobs;
} SasSub;

typedef struct SasOuter {
    int (*setValue)(struct SasOuter *o, int value);
    int (*signal)(struct SasOuter *o);
    int (*post)(struct SasOuter *o, void *data);
    int (*shutdown)(struct SasOuter *o);
    SasSub *data;
    SasSub sub;
} SasOuter;

int iSasSub_SetValue(SasOuter *o, int value);
int SpApiSrvStart(SasOuter *o);
int SpApiSrvSend(SasOuter *o, void *data);
int SpApiSrvStop(SasOuter *o);
int sSpSvc_Release(SasOuter **pp);
void sSasSub_ReadThread(void *arg) __attribute__((visibility("hidden")));
void sSasSub_WorkThread(void *arg) __attribute__((visibility("hidden")));
int sSasSub_Init(SasOuter **out, SasParams *params);

int sSasSub_Init(SasOuter **out, SasParams *params)
{
    int ret = 0;
    SasOuter *h = NULL;
    SasOuter *p;
    SasSub *d = NULL;

    if (out == NULL || params == NULL) {
        return 2;
    }
    p = h = internStarRec_PAL_calloc(1, sizeof(SasOuter));
    if (p == NULL) {
        return 3;
    }
    p->signal = SpApiSrvStart;
    p->post = SpApiSrvSend;
    p->shutdown = SpApiSrvStop;
    p->setValue = iSasSub_SetValue;
    p->sub.readThread = NULL;
    p->data = &p->sub;
    d = p->data;
    d->a4 = 0;
    d->readSema = NULL;
    d->state = 0;
    d->sema = NULL;
    d->workThread = NULL;
    d->running = 0;
    d->mutex = NULL;
    if (params == NULL || params->iface == NULL || params->arg == NULL) {
        sSpSvc_Release(&h);
        return 4;
    } else {
        d->arg = params->arg;
        d->a48 = params->a8;
        d->iface = params->iface;
        d->a52 = params->a12;
        if (d->iface->open(d->iface) != 0) {
            sSpSvc_Release(&h);
            return 4;
        } else if (StarRec_PAL_MutexInit(&p->sub.mutex) != 0) {
            sSpSvc_Release(&h);
            return 4;
        } else if (StarRec_PAL_SemaInit(&p->sub.readSema, 0) != 0) {
            sSpSvc_Release(&h);
            return 4;
        } else if (StarRec_PAL_SemaInit(&p->sub.sema, 0) != 0) {
            sSpSvc_Release(&h);
            return 4;
        } else if (GCFParse_Init(&p->sub.parser) != 0) {
            sSpSvc_Release(&h);
            return 4;
        } else if (StarRec_PAL_ThreadInit(&d->readThread, "SASSubChannel_Read_Thread", 3) != 0) {
            sSpSvc_Release(&h);
            return 4;
        } else if (StarRec_PAL_ThreadCreate(p->sub.readThread, sSasSub_ReadThread, h) != 0) {
            StarRec_PAL_ThreadDeInit(&d->readThread);
            sSpSvc_Release(&h);
            return 4;
        } else if (StarRec_PAL_ThreadInit(&p->sub.workThread, "SASSubChannel_Work_Thread", 3) != 0) {
            sSpSvc_Release(&h);
            return 4;
        } else if (StarRec_PAL_ThreadCreate(d->workThread, sSasSub_WorkThread, h) != 0) {
            StarRec_PAL_ThreadDeInit(&p->sub.workThread);
            sSpSvc_Release(&h);
            return 4;
        } else {
            *out = h;
        }
    }
    return ret;
}
