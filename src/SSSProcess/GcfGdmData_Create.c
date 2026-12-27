/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
struct GdmParams {
    void *f0, *f4, *f8, *f12, *f16, *f20, *f24, *f28, *name, *timeout;
};

struct GdmPending {
    int id;
    void *data;
    int timeout;
    struct GdmPending *next;
};

struct GdmData {
    void *mutex;
    int handle;
    struct GdmParams *params;
    void *name, *entries, *states;
    int mode, state;
    void *queue, *replyQueue, *thread, *f44, *parser, *f52, *timer;
    int f60;
    void *f64;
    struct GdmPending *pending;
    int f72, calls;
};

void *internStarRec_PAL_malloc(unsigned int size);
void internStarRec_PAL_free(void *p);
int StarRec_PAL_MutexInit(void **mutex);
int StarRec_PAL_MutexDeInit(void **mutex);
int StarRec_PAL_TimerInitializeTiming(void);
int StarRec_PAL_TimerUninitializeTiming(void);
int StarRec_PAL_TimerInit(void **timer, int period);
int StarRec_PAL_TimerDeInit(void **timer);

int GcfGdmData_Create(struct GdmData **out) __asm__("FUN_0804dd7c");

int GcfGdmData_Create(struct GdmData **out)
{
    struct GdmData *d;
    struct GdmPending *p;
    void *old;
    int err;
    register int rc __asm__("r0");

    if (out == 0 || (old = *out) != 0)
        return 1;
    d = internStarRec_PAL_malloc(sizeof(*d));
    __asm__("" : "+r" (old) : "r" (d));
    if (d == 0)
        return 1;
    err = StarRec_PAL_MutexInit(&d->mutex);
    if (err != 0) {
        d->mutex = old;
        internStarRec_PAL_free(d);
        return 1;
    }
    d->handle = 0;
    d->params = internStarRec_PAL_malloc(sizeof(*d->params));
    if (d->params == 0) {
        StarRec_PAL_MutexDeInit(&d->mutex);
        internStarRec_PAL_free(d);
        return 1;
    }
    d->params->name = 0;
    d->params->f0 = 0;
    d->params->f4 = 0;
    d->params->f8 = 0;
    d->params->f12 = 0;
    d->params->f20 = 0;
    d->params->f16 = 0;
    d->params->f24 = 0;
    d->params->f28 = 0;
    d->params->timeout = 0;
    d->name = 0;
    d->entries = 0;
    d->states = 0;
    d->mode = 0;
    d->state = 0;
    d->queue = 0;
    d->replyQueue = 0;
    d->thread = 0;
    d->f44 = 0;
    d->parser = 0;
    d->f52 = 0;
    rc = StarRec_PAL_TimerInitializeTiming();
    if (rc != 0) {
        StarRec_PAL_MutexDeInit(&d->mutex);
        internStarRec_PAL_free(d->params);
        d->params = old;
        internStarRec_PAL_free(d);
        return 1;
    }
    rc = StarRec_PAL_TimerInit(&d->timer, 250);
    if (rc != 0) {
        StarRec_PAL_TimerUninitializeTiming();
        StarRec_PAL_MutexDeInit(&d->mutex);
        internStarRec_PAL_free(d->params);
        d->params = 0;
        internStarRec_PAL_free(d);
        return 1;
    }
    d->f60 = 0;
    d->f64 = 0;
    p = internStarRec_PAL_malloc(sizeof(*p));
    d->pending = p;
    if (p == 0) {
        StarRec_PAL_TimerDeInit(&d->timer);
        StarRec_PAL_TimerUninitializeTiming();
        StarRec_PAL_MutexDeInit(&d->mutex);
        internStarRec_PAL_free(d->params);
        d->params = 0;
        internStarRec_PAL_free(d);
        return 1;
    }
    p->timeout = 0;
    p->id = -1;
    d->f72 = 0;
    d->calls = 0;
    *out = d;
    p->data = 0;
    p->next = 0;
    return 0;
}
