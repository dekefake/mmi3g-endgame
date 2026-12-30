/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct Entry;
struct Slot;

struct Trace {
    int m_context;
};

struct Broker {
    char m_pad0[504];
    int m_state;
    char m_pad1fc[12];
    char m_registry[4];
};

struct ListenerList {
    char m_pad0[116];
    char m_listeners[4];
};

struct Request {
    void *m_message;
    int m_timeout;
    void *m_id;
    void *m_context;
    char m_reply[4];
};

struct Stub {
    char m_pad0[52];
    char m_name[4];
};

struct Interface {
    char m_pad0[28];
    char m_name[4];
};

struct Entry {
    void *m_owner;
    int m_id;
};

struct EntryList {
    char m_pad0[16];
    char m_entries[4];
    char m_pad14[80];
    struct Entry *m_last;
};

struct ComponentEvent {
    char m_pad0[20];
    char m_process[8];
    char m_thread[4];
    short m_event;
};

struct Registry {
    unsigned m_count;
    struct Slot *m_slots;
};

struct Slot {
    void *m_queue;
    char m_pad4[12];
};

struct Application {
    char m_pad0[8];
    char m_event[4];
};

struct Component {
    char m_pad0[12];
    int m_thread;
};

struct State {
    int m_isOpen;
};

extern char traceRegister[] __asm__("d_09a6af20");
extern char textRegister[] __asm__("s_093d2ce4");
extern char traceRegisterState[] __asm__("d_09a6af14");
extern char textRegisterState[] __asm__("s_093d2d2c");
extern char traceSetState[] __asm__("d_09a6aed8");
extern char textSetState[] __asm__("s_093d2e74");
extern char fileLogAdmin[] __asm__("s_093d39a4");
extern char textUnknownListener[] __asm__("s_093d39fc");
extern char fileApplication[] __asm__("s_093d4648");
extern char fileStubBase[] __asm__("s_093d4aa4");
extern char mainProcess[] __asm__("d_09a6b3b0");
extern char noProxyAddress[] __asm__("d_09a6b37c");
extern char fileComponentEvent[] __asm__("s_093d5044");
extern char fileEvent[] __asm__("s_093d52f4");
extern char textNoAbortTimer[] __asm__("s_093d5a9c");
extern char textAbortTimerKept[] __asm__("s_093d5ab8");

void traceEnter(struct Trace *trace, void *info) __asm__("FUN_08079758");
void traceLeave(struct Trace *trace) __asm__("FUN_0807970c");
void traceLog(struct Trace *trace, const char *format, int value) __asm__("FUN_08079ddc");
void registerBlockKeys(char *registry, void *keys, unsigned short block, unsigned short instance, int state, int isDeferred) __asm__("FUN_08087bc4");
void setContextPower(char *registry, void *context, int state) __asm__("FUN_0808748c");
int findListener(struct ListenerList *list, void *listener, void *id) __asm__("FUN_08067664");
int removeListener(char *listeners, int index) __asm__("FUN_08068258");
int hbFatal(int line, const char *file, const char *text) __asm__("FUN_0807eea8");
void clearEvent(char *event) __asm__("FUN_0807fc80");
int waitEvent(char *event, int timeout) __asm__("FUN_0807fcf4");
int closeEvent(char *event) __asm__("FUN_0807fc98");
void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
int openReply(char *reply, void *id) __asm__("FUN_0806d0c8");
int matchesName(char *name, char *other) __asm__("FUN_08073cb0");
int findEntry(char *entries) __asm__("FUN_08060c28");
int insertEntry(char *entries, struct Entry *entry) __asm__("FUN_080615b8");
void **getThreadSlot(int thread) __asm__("FUN_08080f34");
int postEvent(void *event, int target) __asm__("FUN_0807651c");
int postEventTo(void *event, unsigned short id, int mode) __asm__("FUN_08076564");
int isSameThread(char *thread, char *other) __asm__("FUN_0806d740");
int isSameProcess(char *process, char *other) __asm__("FUN_0806fe60");
int hbThreadId(void) __asm__("FUN_08083014");
void *getEventQueue(void) __asm__("FUN_080765e4");
int registerTarget(void *queue, void *target, void *event) __asm__("FUN_08076470");
int releaseTarget(void *queue, void *target, void *event) __asm__("FUN_080764b0");
struct State *getAbortState(void) __asm__("FUN_0807cd28");
int setAbortMode(struct State *state, int mode) __asm__("FUN_0807d2b8");
int openAbort(void) __asm__("FUN_0807cc80");
int createAbortTimer(void) __asm__("FUN_0807e8a8");
void hbLogSystem(int channel, int level, const char *format) __asm__("FUN_080824e4");
int timerDestroy(int timer) __asm__("FUN_08049ab4");

void requestRegisterBlockKeys(struct Broker *broker, void *keys, const short *block, const short *instance, const int *isDeferred) __asm__("FUN_0805fb90");
void requestRegisterBlockKeysWithState(struct Broker *broker, void *keys, const short *block, const short *instance, const int *state, const int *isDeferred) __asm__("FUN_0805fc18");
void requestSetCommunicationState(struct Broker *broker, void *context, const unsigned char *state) __asm__("FUN_0805fe30");
int unregisterListener(struct ListenerList *list, void *listener, void *id) __asm__("FUN_08068270");
int waitForStart(struct Application *application, int timeout) __asm__("FUN_0806c994");
int openRequest(struct Request *request, void *message, int timeout, void *id, void *context) __asm__("FUN_0806cec4");
void checkStubName(struct Stub *stub, struct Interface *interface) __asm__("FUN_0806eb90");
int insertNumberedEntry(struct EntryList *list, struct Entry *entry, int id, void *owner) __asm__("FUN_0806f254");
int isOtherThread(void *thread, struct Component *component) __asm__("FUN_080727e0");
int sendComponentEvent(struct ComponentEvent *event) __asm__("FUN_080738ec");
void *getThreadQueue(struct Registry *registry) __asm__("FUN_08075f04");
void registerEventTarget(void *target, void *event) __asm__("FUN_080765f8");
void releaseEventTarget(void *target, void *event) __asm__("FUN_08076648");
int setAbortState(int mode) __asm__("FUN_0807d2f4");
void openAbortTimer(int *timer) __asm__("FUN_0807e8d0");
void closeAbortTimer(int *timer) __asm__("FUN_0807e90c");

void requestRegisterBlockKeys(struct Broker *broker, void *keys, const short *block, const short *instance, const int *isDeferred)
{
    struct Trace trace;
    traceEnter(&trace, traceRegister);
    traceLog(&trace, textRegister, *isDeferred);
    registerBlockKeys(broker->m_registry, keys, *block, *instance, broker->m_state, *isDeferred);
    traceLeave(&trace);
}

void requestRegisterBlockKeysWithState(struct Broker *broker, void *keys, const short *block, const short *instance, const int *state, const int *isDeferred)
{
    struct Trace trace;
    traceEnter(&trace, traceRegisterState);
    traceLog(&trace, textRegisterState, *isDeferred);
    registerBlockKeys(broker->m_registry, keys, *block, *instance, *state, *isDeferred);
    traceLeave(&trace);
}

void requestSetCommunicationState(struct Broker *broker, void *context, const unsigned char *state)
{
    struct Trace trace;
    traceEnter(&trace, traceSetState);
    broker->m_state = *state;
    traceLog(&trace, textSetState, *state);
    setContextPower(broker->m_registry, context, *state);
    traceLeave(&trace);
}

int unregisterListener(struct ListenerList *list, void *listener, void *id)
{
    int index = findListener(list, listener, id);
    if (index >= 0)
        return removeListener(list->m_listeners, index);
    return hbFatal(368, fileLogAdmin, textUnknownListener);
}

int waitForStart(struct Application *application, int timeout)
{
    clearEvent(application->m_event);
    if (waitEvent(application->m_event, timeout) != -2)
        hbAssertFailed(122, fileApplication);
    return closeEvent(application->m_event);
}

int openRequest(struct Request *request, void *message, int timeout, void *id, void *context)
{
    request->m_message = message;
    request->m_timeout = timeout;
    request->m_id = id;
    request->m_context = context;
    return openReply(request->m_reply, id);
}

void checkStubName(struct Stub *stub, struct Interface *interface)
{
    if (!matchesName(interface->m_name, stub->m_name))
        hbAssertFailed(63, fileStubBase);
}

int insertNumberedEntry(struct EntryList *list, struct Entry *entry, int id, void *owner)
{
    int found;
    entry->m_owner = owner;
    found = findEntry(list->m_entries);
    entry->m_id = id;
    if (found >= 0)
        entry->m_id = -id;
    list->m_last = entry;
    return insertEntry(list->m_entries, entry);
}

int isOtherThread(void *thread, struct Component *component)
{
    return thread != *getThreadSlot(component->m_thread);
}

int sendComponentEvent(struct ComponentEvent *event)
{
    if (!isSameThread(event->m_thread, mainProcess) || !isSameProcess(event->m_process, noProxyAddress)) {
        hbAssertFailed(69, fileComponentEvent);
        return postEvent(event, 32767);
    }
    return postEventTo(event, event->m_event, 1);
}

void *getThreadQueue(struct Registry *registry)
{
    void *queue = 0;
    unsigned id = hbThreadId();
    if (id == 32767)
        queue = 0;
    else if (id < registry->m_count)
        queue = registry->m_slots[id].m_queue;
    return queue;
}

void registerEventTarget(void *target, void *event)
{
    void *queue = getEventQueue();
    if (!queue)
        hbAssertFailed(159, fileEvent);
    else
        registerTarget(queue, target, event);
}

void releaseEventTarget(void *target, void *event)
{
    void *queue = getEventQueue();
    if (!queue)
        hbAssertFailed(168, fileEvent);
    else
        releaseTarget(queue, target, event);
}

int setAbortState(int mode)
{
    struct State *state;
    setAbortMode(getAbortState(), mode);
    state = getAbortState();
    if (!state->m_isOpen)
        return openAbort();
    return (int)state;
}

void openAbortTimer(int *timer)
{
    *timer = createAbortTimer();
    if (*timer == -1)
        hbLogSystem(0, 4, textNoAbortTimer);
}

void closeAbortTimer(int *timer)
{
    if (*timer != -1 && timerDestroy(*timer) != -1)
        hbLogSystem(0, 4, textAbortTimerKept);
}
