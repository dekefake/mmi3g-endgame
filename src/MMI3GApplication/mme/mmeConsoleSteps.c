/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct Trace {
    int m_module;
};

struct Name {
    const char *m_text;
};

struct Event {
    char m_pad0[28];
    int m_kind;
};

struct Connection {
    char m_pad0[60];
    int m_handle;
};

struct Fsm {
    char m_pad0[20];
    int m_isBusy;
};

struct Rip {
    char m_pad0[232];
    void *m_queue;
};

struct Entry {
    char m_first;
    char m_second;
    char m_pad2[2];
    int m_value;
    char m_third;
};

struct List {
    char m_pad0[4];
    char m_entries[4];
};

extern char fsmFile[] __asm__("s_094f8f88");
extern char textUnhandled[] __asm__("s_094f90d4");
extern char traceRip[] __asm__("d_09cda754");
extern char textRipMode[] __asm__("s_094fc524");
extern char ripCommand[] __asm__("d_09cda340");
extern char ripArgument[] __asm__("d_09cda330");
extern struct Name ripProxyName[] __asm__("d_09cda2d0");
extern char proxyCommand[] __asm__("d_09cda82c");
extern char proxyArgument[] __asm__("d_09cda81c");
extern struct Name proxyName[] __asm__("d_09cda7b0");

int triggerFsm(struct Fsm *fsm, void *event) __asm__("FUN_083d4cb4");
int reportError(int line, const char *file, const char *text) __asm__("FUN_0807eebc");
void traceEnter(struct Trace *trace, void *module) __asm__("FUN_08079758");
void traceLeave(struct Trace *trace) __asm__("FUN_0807970c");
void traceLog(struct Trace *trace, const char *format, ...) __asm__("FUN_08079ddc");
const char *ripModeName(int mode) __asm__("FUN_08f7443c");
void *allocate(int size) __asm__("FUN_0807e738");
void constructRipRequest(void *request, int mode) __asm__("FUN_083e8354");
void postRipRequest(void *queue, void *request) __asm__("FUN_083dd82c");
void getArgument(void *command, void *argument, int *value) __asm__("FUN_0807c07c");
void *findRipProxy(const char *name) __asm__("FUN_0845bd9c");
void setRipActive(void *proxy, int isActive) __asm__("FUN_0845c308");
void releaseRipProxy(void *proxy) __asm__("FUN_0845bdc8");
void onAvailable(void *source) __asm__("FUN_083e1f08");
int connectDatabase(struct Connection *connection) __asm__("FUN_083e24c8");
int attachDatabase(struct Connection *connection) __asm__("FUN_083e26d4");
void *findProxy(const char *name) __asm__("FUN_08465ab4");
void setProxyActive(void *proxy, int isActive) __asm__("FUN_08465ec4");
void releaseProxy(void *proxy) __asm__("FUN_08465af8");
void insertEntry(void *entries, const struct Entry *entry) __asm__("FUN_083e7ae4");

int processGlobalEvent(struct Fsm *unused, struct Fsm *event) __asm__("FUN_083d4de0");
void requestRipMode(struct Rip *rip, const int *mode) __asm__("FUN_083df084");
int runRipCommand(void) __asm__("FUN_083e07bc");
void onSourceEvent(void *source, struct Event *event) __asm__("FUN_083e1f40");
int openConnection(struct Connection *connection) __asm__("FUN_083e277c");
int runProxyCommand(void) __asm__("FUN_083e696c");
void addEntry(struct List *list, char first, char second, int value, char third) __asm__("FUN_083e7b00");

int processGlobalEvent(struct Fsm *unused, struct Fsm *event)
{
    if (!event->m_isBusy)
        return triggerFsm(unused, event);
    return reportError(772, fsmFile, textUnhandled);
}

void requestRipMode(struct Rip *rip, const int *mode)
{
    struct Trace trace;
    void *queue;
    void *request;
    traceEnter(&trace, traceRip);
    traceLog(&trace, textRipMode, ripModeName(*mode));
    queue = rip->m_queue;
    request = allocate(40);
    if (request)
        constructRipRequest(request, *mode);
    postRipRequest(queue, request);
    traceLeave(&trace);
}

int runRipCommand(void)
{
    int value = 0;
    int isActive;
    void *proxy;
    getArgument(ripCommand, ripArgument, &value);
    isActive = value != 0;
    proxy = findRipProxy(ripProxyName->m_text + 17);
    setRipActive(proxy, isActive);
    releaseRipProxy(proxy);
    return 0;
}

void onSourceEvent(void *source, struct Event *event)
{
    if (event->m_kind == 0xC0000005)
        onAvailable(source);
}

int openConnection(struct Connection *connection)
{
    if (connection->m_handle == -1)
        return connectDatabase(connection);
    return attachDatabase(connection);
}

int runProxyCommand(void)
{
    int value;
    void *proxy;
    getArgument(proxyCommand, proxyArgument, &value);
    proxy = findProxy(proxyName->m_text + 17);
    if (proxy) {
        setProxyActive(proxy, value != 0);
        releaseProxy(proxy);
    }
    return 0;
}

void addEntry(struct List *list, char first, char second, int value, char third)
{
    struct Entry entry;
    entry.m_first = first;
    entry.m_second = second;
    entry.m_value = value;
    entry.m_third = third;
    insertEntry(list->m_entries, &entry);
}
