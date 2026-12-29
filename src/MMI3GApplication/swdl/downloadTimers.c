/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct TimerClass;
struct Timer;
struct ViewClass;
struct View;
struct ViewerClass;
struct Viewer;

struct Trace {
    int m_module;
};

struct LogTrace {
    int m_module;
    char m_pad4[4];
};

struct TimerClass {
    char m_pad0[8];
    void (*m_start)();
};

struct Timer {
    struct TimerClass *m_class;
};

struct ViewClass {
    char m_pad0[100];
    void (*m_onRebootTimeout)();
    char m_pad68[4];
    void (*m_onDeviceTimeout)();
};

struct View {
    struct ViewClass *m_class;
};

struct Control {
    char m_pad0[20];
    char m_devices[4];
    char m_pad18[460];
    struct View *m_view;
};

struct Timers {
    char m_pad0[200];
    struct Timer *m_deviceTimer;
    char m_padcc[56];
    struct Timer *m_rebootTimer;
    char m_pad108[60];
    char m_deviceName[44];
    char m_rebootName[4];
};

struct Name {
    const char *m_text;
};

struct Controller {
    char m_pad0[356];
    void *m_client;
    char m_pad168[128];
    int m_hasFirst;
    int m_isFirstDone;
    int m_hasSecond;
    int m_isSecondDone;
    int m_hasThird;
    int m_isThirdDone;
};

struct UpdateImage {
    char m_pad0[20];
    int m_isDone;
};

struct Images {
    char m_pad0[4];
    char m_images[4];
};

struct Worker {
    char m_pad0[64];
    void *m_job;
};

struct ViewerClass {
    char m_pad0[40];
    void (*m_refresh)();
};

struct Viewer {
    struct ViewerClass *m_class;
};

struct Container {
    char m_pad0[708];
    void *m_data;
    char m_pad2c8[108];
    struct Viewer *m_viewer;
    char m_pad338[268];
    int m_isLoaded;
};

struct FileSystem {
    char m_pad0[132];
    void *m_module;
};

struct Status {
    char m_pad0[40];
    int m_code;
};

struct Job {
    char m_pad0[36];
    int m_file;
};

struct Gps {
    char m_pad0[216];
    int m_state;
    int m_error;
};

extern char emptyString[] __asm__("d_09a31390");
extern char textConsistency[] __asm__("s_095b2898");
extern char traceDeviceTimeout[] __asm__("d_09ce3a68");
extern char controlPrefix[] __asm__("s_095b3c34");
extern char textDeviceTimeout[] __asm__("s_095b4a0c");
extern char textDeviceUnhandled[] __asm__("s_095b4a3c");
extern char traceRebootTimeout[] __asm__("d_09ce3b64");
extern char textRebootTimeout[] __asm__("s_095b4b2c");
extern char textDeadDevice[] __asm__("s_095b4b50");
extern char textRebootUnhandled[] __asm__("s_095b4b84");
extern char traceContainer[] __asm__("d_09ce3c30");
extern char containerFile[] __asm__("s_095b7760");
extern char traceDeviceStart[] __asm__("d_09ce4b50");
extern char timerPrefix[] __asm__("s_095c0120");
extern char textDeviceStart[] __asm__("s_095c0130");
extern char traceRebootStart[] __asm__("d_09ce4ae4");
extern char traceMapStart[] __asm__("d_09ce4b68");
extern char textMapStart[] __asm__("s_095c03b4");
extern char timerFile[] __asm__("s_095c0328");
extern char traceDeviceStop[] __asm__("d_09ce4b98");
extern char textDeviceStop[] __asm__("s_095c06e4");
extern char traceRebootStop[] __asm__("d_09ce4ab4");
extern char traceMessage[] __asm__("d_09ce55e0");
extern char clientFile[] __asm__("s_095ca880");
extern char traceDisplay[] __asm__("d_09ce564c");
extern char textInconsistent[] __asm__("s_095cb574");
extern char traceGps[] __asm__("d_09d77b38");
extern char textNo[] __asm__("d_0994a534");
extern char textAn[] __asm__("d_0994a538");
extern char textFinished[] __asm__("s_0994a53c");

int restartScript(void) __asm__("FUN_08655250");
int formatString(struct Name *text, const char *format, ...) __asm__("FUN_080786c8");
void runScript(void *runner, const struct Name *text) __asm__("FUN_08655534");
void destroyString(struct Name *text) __asm__("FUN_08077774");
void traceEnter(struct Trace *trace, void *module) __asm__("FUN_08079758");
void traceLeave(struct Trace *trace) __asm__("FUN_0807970c");
void traceLog(struct Trace *trace, const char *format, ...) __asm__("FUN_08079ddc");
int getDeviceState(char *devices, int device) __asm__("FUN_086cd294");
int getDeviceCount(char *devices) __asm__("FUN_086cc810");
void removeDevice(struct Control *control, int device) __asm__("FUN_0866e9f4");
void logEnter(struct LogTrace *trace, void *module) __asm__("FUN_086eb0e4");
void logLeave(struct LogTrace *trace) __asm__("FUN_086eb108");
void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
void *allocate(int size) __asm__("FUN_0807e738");
void constructData(void *data) __asm__("FUN_086c5ddc");
int loadData(void *data) __asm__("FUN_086c6eb8");
int openFile(const char *name, int flags, int mode) __asm__("FUN_086e9bd0");
void prepareTimer(struct Timers *timers, struct Timer **timer, char *name) __asm__("FUN_086a110c");
struct Timer *createTimer(struct Timers *timers, const struct Name *name, int device, int kind) __asm__("FUN_086a2620");
void stopTimer(struct Timers *timers, struct Timer *timer, char *name, int device) __asm__("FUN_086a2d4c");
int countImages(char *images) __asm__("FUN_086aba9c");
struct UpdateImage *imageAt(char *images, int index) __asm__("FUN_086abd98");
void forwardMessage(struct Controller *controller, int kind, int value) __asm__("FUN_086b172c");
void notifyClient(void *client, int value) __asm__("FUN_086dd778");
int startClient(void *client, int option) __asm__("FUN_086db0dc");
void traceError(struct Trace *trace, const char *format, ...) __asm__("FUN_08079c54");
int findTarget(void *target) __asm__("FUN_086d6d24");
int reportFailure(void *target, int code) __asm__("FUN_086b1870");
int selectTarget(void *target, int index, int option) __asm__("FUN_086b2a78");
void removeJob(struct Worker *worker, void *job) __asm__("FUN_086ea618");
int openSource(struct Job *job) __asm__("FUN_08f9d414");
void debugLog(const char *format, ...) __asm__("FUN_08f9e844");

void reportConsistency(void *runner, int code, int result, const struct Name *name, int line) __asm__("FUN_08655628");
void onDeviceTimeout(struct Control *control, int device) __asm__("FUN_0866eb44");
void onRebootTimeout(struct Control *control, int device) __asm__("FUN_0866ed48");
void loadContainer(struct Container *container) __asm__("FUN_086745c4");
int isStatusHandled(struct FileSystem *system, const struct Status *status) __asm__("FUN_08688060");
int isFileOpened(void *unused, const char *name, int flags, int mode) __asm__("FUN_0869add0");
void startDeviceTimer(struct Timers *timers) __asm__("FUN_086a1190");
void startRebootTimer(struct Timers *timers) __asm__("FUN_086a12f0");
void startMapTimer(struct Timers *timers, const struct Name *name, int device, int kind, int first, int interval) __asm__("FUN_086a2720");
void stopDeviceTimer(struct Timers *timers, int device) __asm__("FUN_086a3314");
void stopRebootTimer(struct Timers *timers, int device) __asm__("FUN_086a344c");
struct UpdateImage *findOpenImage(struct Images *images) __asm__("FUN_086ac02c");
void onClientMessage(struct Controller *controller, int kind, int value) __asm__("FUN_086d425c");
int startMainClient(struct Controller *controller) __asm__("FUN_086d4350");
void confirmDisplay(struct Controller *controller) __asm__("FUN_086d64fc");
int startTarget(void *target) __asm__("FUN_086d6e94");
void stopJob(struct Worker *worker) __asm__("FUN_086ea808");
int hasSource(struct Job *job) __asm__("FUN_08f9d554");
int isGpsFinished(struct Gps *gps) __asm__("FUN_08fa1704");

void reportConsistency(void *runner, int code, int result, const struct Name *name, int line)
{
    struct Name text;
    if (result) {
        if (code == 1) {
            restartScript();
            return;
        }
    }
    text.m_text = emptyString;
    formatString(&text, textConsistency, code, result, name->m_text + 17, line);
    runScript(runner, &text);
    destroyString(&text);
}

void onDeviceTimeout(struct Control *control, int device)
{
    struct Trace trace;
    int state;
    traceEnter(&trace, traceDeviceTimeout);
    traceLog(&trace, textDeviceTimeout, controlPrefix, device);
    control->m_view->m_class->m_onDeviceTimeout(control->m_view, device, 1);
    state = getDeviceState(control->m_devices, device);
    if (state == 3 || state == 9 || getDeviceCount(control->m_devices) == 1 || state == 4)
        removeDevice(control, device);
    else
        traceLog(&trace, textDeviceUnhandled, controlPrefix);
    traceLeave(&trace);
}

void onRebootTimeout(struct Control *control, int device)
{
    struct Trace trace;
    traceEnter(&trace, traceRebootTimeout);
    traceLog(&trace, textRebootTimeout, controlPrefix);
    control->m_view->m_class->m_onRebootTimeout(control->m_view, device);
    if (getDeviceState(control->m_devices, device) == 10) {
        traceLog(&trace, textDeadDevice, controlPrefix, device);
        removeDevice(control, device);
    } else {
        traceLog(&trace, textRebootUnhandled, controlPrefix, device);
    }
    traceLeave(&trace);
}

void loadContainer(struct Container *container)
{
    struct LogTrace trace;
    logEnter(&trace, traceContainer);
    if (!container->m_data) {
        void *data = allocate(124);
        if (data)
            constructData(data);
        container->m_data = data;
    }
    if (!container->m_data)
        hbAssertFailed(1539, containerFile);
    if (!container->m_isLoaded) {
        loadData(container->m_data);
        container->m_viewer->m_class->m_refresh(container->m_viewer);
    }
    logLeave(&trace);
}

int isStatusHandled(struct FileSystem *system, const struct Status *status)
{
    struct LogTrace trace;
    int isHandled;
    logEnter(&trace, system->m_module);
    isHandled = status->m_code != 290;
    logLeave(&trace);
    return isHandled;
}

int isFileOpened(void *unused, const char *name, int flags, int mode)
{
    return openFile(name, flags, mode) != -1;
}

void startDeviceTimer(struct Timers *timers)
{
    struct Trace trace;
    traceEnter(&trace, traceDeviceStart);
    traceLog(&trace, textDeviceStart, timerPrefix);
    prepareTimer(timers, &timers->m_deviceTimer, timers->m_deviceName);
    timers->m_deviceTimer->m_class->m_start(timers->m_deviceTimer, 25000, -1);
    traceLeave(&trace);
}

void startRebootTimer(struct Timers *timers)
{
    struct Trace trace;
    traceEnter(&trace, traceRebootStart);
    prepareTimer(timers, &timers->m_rebootTimer, timers->m_rebootName);
    timers->m_rebootTimer->m_class->m_start(timers->m_rebootTimer, 5000, -1);
    traceLeave(&trace);
}

void startMapTimer(struct Timers *timers, const struct Name *name, int device, int kind, int first, int interval)
{
    struct Trace trace;
    struct Timer *timer;
    traceEnter(&trace, traceMapStart);
    traceLog(&trace, textMapStart, timerPrefix, name->m_text + 17, device, first, interval);
    timer = createTimer(timers, name, device, kind);
    if (!timer)
        hbAssertFailed(841, timerFile);
    timer->m_class->m_start(timer, first, interval);
    traceLeave(&trace);
}

void stopDeviceTimer(struct Timers *timers, int device)
{
    struct Trace trace;
    traceEnter(&trace, traceDeviceStop);
    traceLog(&trace, textDeviceStop, timerPrefix);
    stopTimer(timers, timers->m_deviceTimer, timers->m_deviceName, device);
    traceLeave(&trace);
}

void stopRebootTimer(struct Timers *timers, int device)
{
    struct Trace trace;
    traceEnter(&trace, traceRebootStop);
    stopTimer(timers, timers->m_rebootTimer, timers->m_rebootName, device);
    traceLeave(&trace);
}

struct UpdateImage *findOpenImage(struct Images *images)
{
    unsigned short i;
    for (i = 0; i < countImages(images->m_images); i++) {
        if (!imageAt(images->m_images, i)->m_isDone)
            return imageAt(images->m_images, i);
    }
    return 0;
}

void onClientMessage(struct Controller *controller, int kind, int value)
{
    struct Trace trace;
    traceEnter(&trace, traceMessage);
    forwardMessage(controller, kind, value);
    notifyClient(controller->m_client, value);
    traceLeave(&trace);
}

int startMainClient(struct Controller *controller)
{
    if (!controller->m_client)
        hbAssertFailed(124, clientFile);
    return startClient(controller->m_client, 1);
}

void confirmDisplay(struct Controller *controller)
{
    struct Trace trace;
    traceEnter(&trace, traceDisplay);
    if (controller->m_hasFirst && !controller->m_isFirstDone)
        controller->m_isFirstDone = 1;
    else if (controller->m_hasSecond && !controller->m_isSecondDone)
        controller->m_isSecondDone = 1;
    else if (controller->m_hasThird && !controller->m_isThirdDone)
        controller->m_isThirdDone = 1;
    else
        traceError(&trace, textInconsistent);
    traceLeave(&trace);
}

int startTarget(void *target)
{
    int index = findTarget(target);
    if (index == -1)
        return reportFailure(target, 133);
    return selectTarget(target, index, 1);
}

void stopJob(struct Worker *worker)
{
    if (worker->m_job)
        removeJob(worker, worker->m_job);
}

int hasSource(struct Job *job)
{
    if (!job->m_file)
        openSource(job);
    return job->m_file != 0;
}

int isGpsFinished(struct Gps *gps)
{
    struct Trace trace;
    int isFinished;
    traceEnter(&trace, traceGps);
    if (gps->m_state != 3 && gps->m_state != 4) {
        isFinished = 0;
    } else {
        traceLog(&trace, textFinished, gps->m_error == 0 ? textNo : textAn, gps->m_error);
        debugLog(textFinished, gps->m_error == 0 ? textNo : textAn, gps->m_error);
        isFinished = 1;
    }
    traceLeave(&trace);
    return isFinished;
}
