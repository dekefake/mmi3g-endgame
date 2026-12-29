/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fdelayed-branch */

struct View;

struct Notifier {
    char m_pad0[16];
    char m_listener[4];
    char m_pad14[4];
    void *m_source;
};

struct Device {
    char m_pad0[92];
    void *m_logger;
    char m_pad60[88];
    void *m_worker;
};

struct Remote {
    char m_pad0[28];
    int m_kind;
};

struct Route {
    char m_pad0[144];
    void *m_owner;
};

struct Car {
    char m_pad0[16];
    struct View *m_view;
    char m_timer[4];
    char m_pad18[32];
    int m_isPending;
};

struct View {
    char m_pad0[39248];
    int m_isMoving;
    char m_pad9954[416];
    int m_changes;
    char m_pad9af8[88];
    char m_queue[4];
    char m_pad9b54[12];
};

struct Distance {
    char m_pad0[64];
    char m_task[4];
    char m_pad44[56];
    void *m_filter;
};

extern char emptySemaphore[] __asm__("d_093d5ec0");
extern char deviceFile[] __asm__("s_098584b0");
extern char logDeviceFile[] __asm__("s_0985850c");

int addListener(void *source, char *listener) __asm__("FUN_089eae48");
void removeListener(void *source, char *listener) __asm__("FUN_089eaf1c");
void *copyMemory(void *target, const void *source, unsigned size) __asm__("FUN_08049910");
int createWorker(void *worker, int name, int priority, int stack) __asm__("FUN_08080380");
void stopTimer(void *timer) __asm__("FUN_08094a38");
void redraw(struct View *view) __asm__("FUN_08d3a118");
int isQueueEmpty(char *queue) __asm__("FUN_080d2bde");
void refreshFilter(void *filter) __asm__("FUN_08d639f8");
int refreshTask(char *task) __asm__("FUN_080f9554");
int onLost(void *source) __asm__("FUN_08da8678");
int onEvent(void *source, struct Remote *event) __asm__("FUN_08da90c8");
int hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
int startWorker(void *worker) __asm__("FUN_08ddb2f8");
int startLogger(void *logger) __asm__("FUN_08ddad20");
void *routeObject(void *owner) __asm__("FUN_081a8c04");
int closeRoute(void *object) __asm__("FUN_0818b304");
int sendRoute(void *object, int option) __asm__("FUN_08c65774");

void setSource(struct Notifier *notifier, void *source) __asm__("FUN_089ed884");
int createSemaphore(void *semaphore, int name, int priority, int stack) __asm__("FUN_08c83bd8");
void stopPositionTimer(struct Car *car) __asm__("FUN_08d21f80");
void onScaleChange(struct View *view) __asm__("FUN_08d3b174");
void onStyleChange(struct View *view) __asm__("FUN_08d3b50c");
int refreshDistance(struct Distance *distance) __asm__("FUN_08d5fef4");
int onRemoteEvent(void *source, struct Remote *event) __asm__("FUN_08da8720");
int startDevice(struct Device *device) __asm__("FUN_08de4a64");
int startLogDevice(struct Device *device) __asm__("FUN_08de4b24");
int closeRemoteRoute(struct Route *route) __asm__("FUN_08e2d3a4");

void setSource(struct Notifier *notifier, void *source)
{
    if (source) {
        notifier->m_source = source;
        addListener(source, notifier->m_listener);
        return;
    }
    if (notifier->m_source)
        removeListener(notifier->m_source, notifier->m_listener);
    notifier->m_source = source;
}

int createSemaphore(void *semaphore, int name, int priority, int stack)
{
    copyMemory(semaphore, emptySemaphore, 32);
    return createWorker(semaphore, name, priority, stack);
}

void stopPositionTimer(struct Car *car)
{
    struct View *view;
    stopTimer(car->m_timer);
    view = car->m_view;
    car->m_isPending = 0;
    if (view->m_isMoving) {
        view->m_isMoving = 0;
        view->m_changes |= 1024;
        redraw(view);
    }
}

void onScaleChange(struct View *view)
{
    view->m_changes |= 32;
    if (isQueueEmpty(view->m_queue)) {
        view->m_changes |= 1024;
        redraw(view);
    }
}

void onStyleChange(struct View *view)
{
    view->m_changes |= 16384;
    if (isQueueEmpty(view->m_queue))
        redraw(view);
}

int refreshDistance(struct Distance *distance)
{
    if (distance->m_filter)
        refreshFilter(distance->m_filter);
    return refreshTask(distance->m_task);
}

int onRemoteEvent(void *source, struct Remote *event)
{
    if (event->m_kind == 0xC0000034)
        return onLost(source);
    return onEvent(source, event);
}

int startDevice(struct Device *device)
{
    if (!device->m_worker)
        return hbAssertFailed(50, deviceFile);
    return startWorker(device->m_worker);
}

int startLogDevice(struct Device *device)
{
    if (!device->m_logger)
        return hbAssertFailed(49, logDeviceFile);
    return startLogger(device->m_logger);
}

int closeRemoteRoute(struct Route *route)
{
    void *object = routeObject(route->m_owner);
    closeRoute(object);
    return sendRoute(object, 2);
}
