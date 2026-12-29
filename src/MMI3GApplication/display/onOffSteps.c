/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct AudioClass;
struct Audio;

struct Trace {
    int m_module;
};

struct AudioClass {
    char m_pad0[84];
    void (*m_setMode)();
};

struct Audio {
    struct AudioClass *m_class;
};

struct Handler {
    char m_pad0[276];
    int m_nextMode;
    char m_pad118[32];
    int m_isReady;
    char m_pad13c[48];
    int m_isStarted;
    char m_pad170[12];
    struct Audio *m_audio;
    void *m_display;
    char m_pad184[220];
    int m_displayState;
};

struct Control {
    char m_pad0[2008];
    void *m_domains;
};

struct Event {
    char m_pad0[32];
    char m_f32;
    char m_f33;
    char m_pad22[2];
    int m_f36;
    int m_f40;
    int m_f44;
    int m_f48;
    int m_f52;
};

extern char traceDomain[] __asm__("d_09d01c2c");
extern char textDomain[] __asm__("s_096a8538");
extern char traceStart[] __asm__("d_09d022c0");
extern char traceDisplayState[] __asm__("d_09d01f30");
extern char textDisplayState[] __asm__("s_096abdd4");
extern char traceShutdown[] __asm__("d_09d02224");
extern char textShutdown[] __asm__("s_096ac970");

void constructEvent(struct Event *event, int isManual, int isSignalled) __asm__("FUN_08084800");
void traceEnter(struct Trace *trace, void *module) __asm__("FUN_08079758");
void traceLeave(struct Trace *trace) __asm__("FUN_0807970c");
void traceLog(struct Trace *trace, const char *format, ...) __asm__("FUN_08079ddc");
void startDomain(void *domains, int domain, int state) __asm__("FUN_088df748");
void setDisplayMode(void *display, const int *mode) __asm__("FUN_0876b8d0");
void prepareShutdown(struct Handler *handler, const int *mode) __asm__("FUN_088e3fdc");

void constructContextEvent(struct Event *event, int first, int second, int third, int fourth, int fifth, int sixth, int seventh) __asm__("FUN_085e67a0");
void requestDomainStart(struct Control *control, const int *domain, const int *state) __asm__("FUN_088da2b4");
void onStarted(struct Handler *handler) __asm__("FUN_088e12cc");
void onReady(struct Handler *handler) __asm__("FUN_088e1334");
void onDisplayState(struct Handler *handler, int state) __asm__("FUN_088e2b60");
void onShutdown(struct Handler *handler, const int *mode, const int *nextMode) __asm__("FUN_088e42f0");

void constructContextEvent(struct Event *event, int first, int second, int third, int fourth, int fifth, int sixth, int seventh)
{
    constructEvent(event, 1, 0);
    event->m_f32 = first;
    event->m_f33 = second;
    event->m_f36 = third;
    event->m_f40 = fourth;
    event->m_f44 = fifth;
    event->m_f48 = sixth;
    event->m_f52 = seventh;
}

void requestDomainStart(struct Control *control, const int *domain, const int *state)
{
    struct Trace trace;
    traceEnter(&trace, traceDomain);
    traceLog(&trace, textDomain, *domain, *state);
    startDomain(control->m_domains, *domain, *state);
    traceLeave(&trace);
}

void onStarted(struct Handler *handler)
{
    struct Trace trace;
    struct Audio *audio;
    struct AudioClass *type;
    void *display;
    int audioMode;
    int displayMode;
    traceEnter(&trace, traceStart);
    handler->m_isStarted = 1;
    audio = handler->m_audio;
    type = audio->m_class;
    audioMode = 3;
    type->m_setMode(audio, &audioMode);
    display = handler->m_display;
    displayMode = 2;
    setDisplayMode(display, &displayMode);
    traceLeave(&trace);
}

void onReady(struct Handler *handler)
{
    struct Trace trace;
    struct Audio *audio;
    struct AudioClass *type;
    void *display;
    int audioMode;
    int displayMode;
    traceEnter(&trace, traceStart);
    handler->m_isReady = 1;
    audio = handler->m_audio;
    type = audio->m_class;
    audioMode = 3;
    type->m_setMode(audio, &audioMode);
    display = handler->m_display;
    displayMode = 2;
    setDisplayMode(display, &displayMode);
    traceLeave(&trace);
}

void onDisplayState(struct Handler *handler, int state)
{
    struct Trace trace;
    traceEnter(&trace, traceDisplayState);
    handler->m_displayState = state;
    traceLog(&trace, textDisplayState, state);
    traceLeave(&trace);
}

void onShutdown(struct Handler *handler, const int *mode, const int *nextMode)
{
    struct Trace trace;
    traceEnter(&trace, traceShutdown);
    traceLog(&trace, textShutdown, *mode, *nextMode);
    if (*mode == 5 || *mode == 7)
        prepareShutdown(handler, mode);
    handler->m_nextMode = *nextMode;
    traceLeave(&trace);
}
