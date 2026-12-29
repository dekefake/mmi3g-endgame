/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct Window;

struct Window {
    char m_pad0[104];
    int m_isDrawing;
};

struct Handler {
    char m_pad0[48];
    int m_window;
    int m_isAllowed;
    struct Window *m_drawing;
};

struct Trace {
    int m_module;
};

extern char traceDraw[] __asm__("d_09cd9a14");
extern char textTrue[] __asm__("s_094f0850");
extern char textFalse[] __asm__("s_094f0858");
extern char textUpdate[] __asm__("s_094f0860");
extern char handlerFile[] __asm__("s_094f0830");
extern char waveFile[] __asm__("s_094f2d90");
extern char nameFile[] __asm__("s_094f3d58");

void traceEnter(struct Trace *trace, void *module) __asm__("FUN_08079758");
void traceLeave(struct Trace *trace) __asm__("FUN_0807970c");
void traceLog(struct Trace *trace, const char *format, ...) __asm__("FUN_08079ddc");
void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
void cancelRequest(void *request) __asm__("FUN_083c4110");
int lseek(int file, int offset, int origin) __asm__("FUN_0804a17c");

void updateGlobalDrawing(struct Handler *handler) __asm__("FUN_083bbbdc");
void getWaveSize(void *wave, void *unused, int *width, int *height) __asm__("FUN_083c1d1c");
void getWaveRange(void *wave, void *unused, int *first, int *last) __asm__("FUN_083c1dc4");
void cancelNameRequest(void *request) __asm__("FUN_083c4440");
int seekSession(void *session, int file, int offset, int origin) __asm__("FUN_083c665c");

void updateGlobalDrawing(struct Handler *handler)
{
    struct Trace trace;
    traceEnter(&trace, traceDraw);
    traceLog(&trace, textUpdate, handler->m_isAllowed ? textTrue : textFalse, handler->m_window);
    if (!handler->m_drawing)
        hbAssertFailed(121, handlerFile);
    else
        handler->m_drawing->m_isDrawing = handler->m_isAllowed;
    traceLeave(&trace);
}

void getWaveSize(void *wave, void *unused, int *width, int *height)
{
    if (!width)
        hbAssertFailed(1531, waveFile);
    else
        *width = 0;
    if (!height)
        hbAssertFailed(1533, waveFile);
    else
        *height = 0;
}

void getWaveRange(void *wave, void *unused, int *first, int *last)
{
    if (!first) {
        hbAssertFailed(1593, waveFile);
        return;
    }
    if (!last) {
        hbAssertFailed(1593, waveFile);
    } else {
        *first = 1;
        *last = 2;
    }
}

void cancelNameRequest(void *request)
{
    if (!request)
        hbAssertFailed(322, nameFile);
    else
        cancelRequest(request);
}

int seekSession(void *session, int file, int offset, int origin)
{
    return lseek(file, offset, origin == 1 ? 1 : origin == 2 ? 2 : 0);
}
