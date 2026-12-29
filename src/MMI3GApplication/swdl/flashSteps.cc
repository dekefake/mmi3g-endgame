/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 _ZN10CSwdlFlashC1Ev=0x086de010 _ZN10CSwdlFlashD1Ev=0x086de0a0 */
#include "CHBString.h"
#include "CHBTrace.h"

enum { NO_ERROR = 65535, PROGRESS_DONE = 100, COMMAND_WRITE_WORD = 12, JOB_CHECKING = 3 };

extern const CHBTraceInfo loadImagesTrace __asm__("d_09ce557c");
extern const CHBTraceInfo finishUpdateTrace __asm__("d_09ce561c");
extern const CHBTraceInfo nextApplicationTrace __asm__("d_09ce5688");
extern const CHBTraceInfo fileOpenedTrace __asm__("d_09ce56b8");
extern const CHBTraceInfo openImageTrace __asm__("d_09ce5758");
extern const CHBTraceInfo moduleOpenedTrace __asm__("d_09ce5710");
extern const CHBTraceInfo deviceTimerTrace __asm__("d_09ce52c4");
extern const CHBTraceInfo processEndTrace __asm__("d_09cf58b4");
extern const char fileOpenedFormat[] __asm__("s_095cb530");
extern const char noModuleName[] __asm__("d_095cb554");
extern const char moduleOpenedFormat[] __asm__("s_095ccc94");
extern const char timerStoppedFormat[] __asm__("s_095c7de8");
extern const char timerKillFormat[] __asm__("s_095c7bdc");
extern const char tracePrefix[] __asm__("s_095c7b8c");
extern const char processEndFormat[] __asm__("s_095cef68");

class CSwdlImages {
public:
    int read() __asm__("FUN_086d3668");
    void update() __asm__("FUN_086d3b18");
};

class CSwdlImageLoader {
public:
    int load(int isRead) __asm__("FUN_086d3f78");

private:
    int m_0;
    CSwdlImages m_images;
};

class CSwdlHardware {
public:
    virtual ~CSwdlHardware();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void restart(int isDelayed, int isForced);
};

class CSwdlConfiguration {
public:
    static CSwdlConfiguration *instance() __asm__("FUN_08681224");
    CSwdlHardware *hardware() const __asm__("FUN_08677100");
};

class CSwdlUpdateReply {
public:
    void send() __asm__("FUN_08634edc");
};

class CSwdlUpdateServer {
public:
    void finishUpdate() __asm__("FUN_086d4f34");

private:
    int m_0[74];
    CSwdlUpdateReply m_reply;
};

class CSwdlApplicationClient {
public:
    void startNextApplication() __asm__("FUN_086d6e38");
    void onFileOpened(unsigned char handle, int size) __asm__("FUN_086d6280");

private:
    int activeIndex() __asm__("FUN_086d6d24");
    void setDownloadFinished() __asm__("FUN_086b1fa4");
    void sendState(int index, int state) __asm__("FUN_086b2a78");
    void startUpdate(unsigned char handle, int size) __asm__("FUN_086b172c");
    void setProgress(int progress) __asm__("FUN_086b19c4");
    void setModule(int index, const CHBString &name) __asm__("FUN_086b1a6c");
};

class CSwdlFlash {
public:
    CSwdlFlash();
    ~CSwdlFlash();
    int control(int command, unsigned address, unsigned size, const void *data) __asm__("FUN_086ded08");

private:
    int m_0[2];
};

class CSwdlJobClient {
public:
    void componentFinished(const CHBString &name) __asm__("FUN_086d49e4");
};

class CSwdlDeviceJob {
public:
    int writeFlag(unsigned address, unsigned flag) __asm__("FUN_086db084");
    void openImage(const CHBString &name) __asm__("FUN_086dce60");
    void onModuleFileOpened(int size) __asm__("FUN_086dd778");

private:
    void checkFiles() __asm__("FUN_086dcd54");
    void restartDriver(int isMounting) __asm__("FUN_086db0dc");
    int findImage(unsigned *address, int *files) __asm__("FUN_086dcaf8");
    void transferBlock() __asm__("FUN_086dbe94");

    int m_0[10];
    int m_position;
    int m_44[8];
    CSwdlJobClient *m_client;
    CHBString m_name;
    unsigned m_address;
    int m_state;
    int m_92[3];
    int m_size;
    int m_remaining;
};

class CSwdlTimer {
public:
    virtual ~CSwdlTimer();
    virtual void start(int milliseconds, int count);
    virtual void stop();
    virtual void kill();
};

class CSwdlDeviceQueue {
public:
    void onTimer() __asm__("FUN_086c9574");
    void processNextDevice() __asm__("FUN_086c9490");

private:
    int m_0[19];
    CSwdlTimer *m_timer;
    int m_80[4];
    int m_isStopped;
};

class CSwdlProcessList {
public:
    void finish(int error, int reason) __asm__("FUN_086edca8");

private:
    int m_0[3];
};

class CSwdlFlashWorker {
public:
    void processEnd(int error) __asm__("FUN_086eb514");

private:
    int m_0[11];
    CSwdlProcessList m_processes;
    char m_progress;
    int m_60[19];
    int m_isFinished;
    int m_isRunning;
};

int CSwdlImageLoader::load(int isRead)
{
    CHBTrace trace(&loadImagesTrace);
    if (isRead)
        return m_images.read();
    m_images.update();
    return 1;
}

void CSwdlUpdateServer::finishUpdate()
{
    CHBTrace trace(&finishUpdateTrace);
    m_reply.send();
    CSwdlConfiguration::instance()->hardware()->restart(1, 1);
}

void CSwdlApplicationClient::onFileOpened(unsigned char handle, int size)
{
    CHBTrace trace(&fileOpenedTrace);
    trace.info(fileOpenedFormat, size, handle);
    startUpdate(handle, size);
    setProgress(0);
    setModule(0, CHBString(noModuleName));
}

void CSwdlApplicationClient::startNextApplication()
{
    CHBTrace trace(&nextApplicationTrace);
    int index = activeIndex();
    if (index == -1)
        setDownloadFinished();
    else
        sendState(index, 1);
}

int CSwdlDeviceJob::writeFlag(unsigned address, unsigned flag)
{
    CSwdlFlash flash;
    if (flash.control(COMMAND_WRITE_WORD, address, sizeof(flag), &flag))
        return 0;
    return 1;
}

void CSwdlDeviceJob::openImage(const CHBString &name)
{
    CHBTrace trace(&openImageTrace);
    m_name = name;
    if (m_state == JOB_CHECKING) {
        checkFiles();
    } else {
        restartDriver(0);
        m_client->componentFinished(m_name);
    }
}

void CSwdlDeviceJob::onModuleFileOpened(int size)
{
    CHBTrace trace(&moduleOpenedTrace);
    m_size = size;
    m_remaining = size - m_position;
    findImage(&m_address, 0);
    trace.info(moduleOpenedFormat, m_address, m_remaining, m_size, m_position);
    transferBlock();
}

void CSwdlDeviceQueue::onTimer()
{
    CHBTrace trace(&deviceTimerTrace);
    if (m_isStopped) {
        trace.info(timerStoppedFormat, tracePrefix);
    } else {
        trace.info(timerKillFormat, tracePrefix);
        m_timer->kill();
        processNextDevice();
    }
}

void CSwdlFlashWorker::processEnd(int error)
{
    CHBTrace trace(&processEndTrace);
    trace.info(processEndFormat, error);
    if (error == NO_ERROR)
        m_progress = PROGRESS_DONE;
    m_isFinished = 1;
    m_isRunning = 0;
    m_processes.finish(error, 0);
}
