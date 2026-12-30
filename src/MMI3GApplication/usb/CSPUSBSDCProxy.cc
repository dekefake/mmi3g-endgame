/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20CMediaLauncherWorkerC1Ev=0x089c50dc */
class CSPUSBSDCProxy {
public:
    static CSPUSBSDCProxy *attach(const char *text, int value) __asm__("FUN_089bdc08");
};

class CHBWorkerThread {
public:
    int m_pad[12];
};

class CMediaLauncherWorker : public CHBWorkerThread {
public:
    CMediaLauncherWorker();

    int m_pad[10];
};

class CHBThread {
public:
    void run(CHBWorkerThread *) __asm__("FUN_08083618");
};

void createUSBSDCProxy() __asm__("FUN_089be118");
extern const char sSPUSBSDC[] __asm__("s_0971b7c0");

void *hbGetProxyMajor(const char *, const char *, void (*)(), int, int) __asm__("FUN_08094160");
void handle3(CHBWorkerThread *) __asm__("FUN_089c3514");
void handle2(CHBWorkerThread *) __asm__("FUN_089c369c");
void handle(CMediaLauncherWorker *) __asm__("FUN_089c4a08");
void run(int, CHBThread *thread) __asm__("FUN_089c09ac");
void run2(int, CHBThread *thread) __asm__("FUN_089c09e4");

CSPUSBSDCProxy *CSPUSBSDCProxy::attach(const char *text, int value)
{
    return (CSPUSBSDCProxy *)hbGetProxyMajor(sSPUSBSDC, text, createUSBSDCProxy, value, 1);
}

void run(int, CHBThread *thread)
{
    CMediaLauncherWorker mediaLauncherWorker;
    thread->run(&mediaLauncherWorker);
    handle(&mediaLauncherWorker);
}

void run2(int, CHBThread *thread)
{
    CHBWorkerThread workerThread;
    handle2(&workerThread);
    thread->run(&workerThread);
    handle3(&workerThread);
}
