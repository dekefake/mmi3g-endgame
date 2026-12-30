/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct Renderer25D {
    char pad0[3500];
    int modeState[300];
    int enabled;
};

struct Renderer3D {
    char pad0[572];
    void *target;
    char pad1[68];
    int params;
};

struct JobQueueHolder {
    void *queue;
};

extern "C" {
int setRenderer25DMode(void *modeState, int level) __asm__("FUN_09323ad8");
int rendererApplyTarget(void *target, void *arg, void *params) __asm__("FUN_092b12b4");
void *operatorNew(unsigned size) __asm__("FUN_0807e738");
void initRendererJob(void *job, void *a1, void *a2, void *a3, void *a4) __asm__("FUN_09328990");
int enqueueRendererJob(void *queue, void *job) __asm__("FUN_0931ddb4");
}

int renderer25DSetLevel(Renderer25D *self, int level) __asm__("FUN_0930d7e0");
int renderer25DSetLevel(Renderer25D *self, int level)
{
    self->enabled = (level > 0);
    return setRenderer25DMode(self->modeState, level);
}

int renderer3DDispatch(Renderer3D *self, void *arg) __asm__("FUN_0931bb38");
int renderer3DDispatch(Renderer3D *self, void *arg)
{
    if (!self->target)
        return 0;
    return rendererApplyTarget(self->target, arg, &self->params);
}

int rendererQueuePost(JobQueueHolder *self, void *a1, void *a2, void *a3, void *a4) __asm__("FUN_093215d4");
int rendererQueuePost(JobQueueHolder *self, void *a1, void *a2, void *a3, void *a4)
{
    void *job = operatorNew(40);
    if (job)
        initRendererJob(job, a1, a2, a3, a4);
    return enqueueRendererJob(self->queue, job);
}
