/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fdelayed-branch */

void *allocate(int size) __asm__("FUN_0807e738");
int postEvent(void *manager, void *event) __asm__("FUN_09047328");
void constructTransferEvent(void *event, int reason, void *job) __asm__("FUN_0904b9fc");
void constructGrantedEvent(void *event, void *job) __asm__("FUN_0904bdb0");
void constructDeniedEvent(void *event, void *job) __asm__("FUN_0904bbe0");
void constructReleasedEvent(void *event, void *job) __asm__("FUN_0904c150");
void constructCancelledEvent(void *event, void *job) __asm__("FUN_0904c320");
void constructStartedEvent(void *event, void *job) __asm__("FUN_0904bf80");
void constructStoppedEvent(void *event, void *job) __asm__("FUN_0904ca20");
void registerJob(void *manager, void *job) __asm__("FUN_09046df0");
void insertJob(void *manager, void *job) __asm__("FUN_09049d94");
void constructQueuedEvent(void *event, void *job) __asm__("FUN_0904c4f0");

void postTransferEvent(void *manager, void *job, int reason) __asm__("FUN_0904768c");
void postGrantedEvent(void *manager, void *job) __asm__("FUN_090476ec");
void postDeniedEvent(void *manager, void *job) __asm__("FUN_09047744");
void postReleasedEvent(void *manager, void *job) __asm__("FUN_0904779c");
void postCancelledEvent(void *manager, void *job) __asm__("FUN_090477f4");
void postStartedEvent(void *manager, void *job) __asm__("FUN_0904784c");
int postStoppedEvent(void *manager, void *job) __asm__("FUN_09047908");
void postQueuedEvent(void *manager, void *job) __asm__("FUN_0904a1ac");

void postTransferEvent(void *manager, void *job, int reason)
{
    if (job) {
        void *event = allocate(36);
        if (event)
            constructTransferEvent(event, reason, job);
        postEvent(manager, event);
    }
}

void postGrantedEvent(void *manager, void *job)
{
    if (job) {
        void *event = allocate(28);
        if (event)
            constructGrantedEvent(event, job);
        postEvent(manager, event);
    }
}

void postDeniedEvent(void *manager, void *job)
{
    if (job) {
        void *event = allocate(28);
        if (event)
            constructDeniedEvent(event, job);
        postEvent(manager, event);
    }
}

void postReleasedEvent(void *manager, void *job)
{
    if (job) {
        void *event = allocate(28);
        if (event)
            constructReleasedEvent(event, job);
        postEvent(manager, event);
    }
}

void postCancelledEvent(void *manager, void *job)
{
    if (job) {
        void *event = allocate(28);
        if (event)
            constructCancelledEvent(event, job);
        postEvent(manager, event);
    }
}

void postStartedEvent(void *manager, void *job)
{
    if (job) {
        void *event = allocate(28);
        if (event)
            constructStartedEvent(event, job);
        postEvent(manager, event);
    }
}

int postStoppedEvent(void *manager, void *job)
{
    void *event = allocate(28);
    if (event)
        constructStoppedEvent(event, job);
    return postEvent(manager, event);
}

void postQueuedEvent(void *manager, void *job)
{
    void *event;
    if (job) {
        registerJob(manager, job);
        insertJob(manager, job);
        event = allocate(28);
        if (event)
            constructQueuedEvent(event, job);
        postEvent(manager, event);
    }
}
