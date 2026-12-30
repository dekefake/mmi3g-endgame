/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CTraceCommand {
public:
    char m_0[17];
    char m_proxyName[1];
};
extern CTraceCommand *s_driveCommand __asm__("d_09cd9ca0");
extern CTraceCommand *s_mmeDBCommand __asm__("d_09cda154");
extern CTraceCommand *s_mmeRipCommand __asm__("d_09cda2d0");
extern CTraceCommand *s_mmeCommand __asm__("d_09cda7b0");
extern CTraceCommand *s_mmePlaybackCommand __asm__("d_09cdaba8");

class CSGDriveProxy {
public:
    static CSGDriveProxy *getProxy(const char *name) __asm__("FUN_0844cbe8");
    void request3() __asm__("FUN_0844cdbc");
    void release() __asm__("FUN_0844cc2c");
    void request5() __asm__("FUN_0844ce30");
    void request6() __asm__("FUN_0844ce58");
};

class CSGMmeDBProxy {
public:
    static CSGMmeDBProxy *getProxy(const char *name) __asm__("FUN_08455f50");
    void request3() __asm__("FUN_08456130");
    void release() __asm__("FUN_08455f7c");
    void request1() __asm__("FUN_084560b0");
};

class CSGMmeRipProxy {
public:
    static CSGMmeRipProxy *getProxy(const char *name) __asm__("FUN_0845bd9c");
    void request7() __asm__("FUN_0845c130");
    void release() __asm__("FUN_0845bdc8");
    void request6() __asm__("FUN_0845c108");
    void abortRipAllFiles() __asm__("FUN_0845c09c");
};

class CSGMmeProxy {
public:
    static CSGMmeProxy *getProxy(const char *name) __asm__("FUN_08465ab4");
    void request12() __asm__("FUN_08465efc");
    void release() __asm__("FUN_08465af8");
};

class CSGMmePlaybackProxy {
public:
    static CSGMmePlaybackProxy *getProxy(const char *name) __asm__("FUN_08461f58");
    void play() __asm__("FUN_084620ac");
    void release() __asm__("FUN_08461f9c");
    void pause() __asm__("FUN_084620d4");
    void stop() __asm__("FUN_084620fc");
    void request10() __asm__("FUN_0846238c");
    void request16() __asm__("FUN_08462428");
    void updatePlaymode() __asm__("FUN_08462690");
};

int commandDriveRequest3() __asm__("FUN_083c90b4");
int commandDriveRequest5() __asm__("FUN_083c918c");
int commandDriveRequest6() __asm__("FUN_083c91cc");
int commandMmeDBRequest3() __asm__("FUN_083d7ac8");
int commandMmeDBRequest1() __asm__("FUN_083d7bd8");
int commandMmeRipRequest7() __asm__("FUN_083e0240");
int commandMmeRipRequest6() __asm__("FUN_083e0280");
int commandMmeRipAbortRipAllFiles() __asm__("FUN_083e02c0");
int commandMmeRequest12() __asm__("FUN_083e69d0");
int commandMmePlaybackPlay() __asm__("FUN_083fdea4");
int commandMmePlaybackPause() __asm__("FUN_083fdee4");
int commandMmePlaybackStop() __asm__("FUN_083fdf24");
int commandMmePlaybackRequest10() __asm__("FUN_083fe2d8");
int commandMmePlaybackRequest16() __asm__("FUN_083fe3a8");
int commandMmePlaybackUpdatePlaymode() __asm__("FUN_083fe798");
int commandDriveRequest3()
{
    CSGDriveProxy *proxy = CSGDriveProxy::getProxy(s_driveCommand->m_proxyName);
    if (proxy) {
        proxy->request3();
        proxy->release();
    }
    return 0;
}

int commandDriveRequest5()
{
    CSGDriveProxy *proxy = CSGDriveProxy::getProxy(s_driveCommand->m_proxyName);
    if (proxy) {
        proxy->request5();
        proxy->release();
    }
    return 0;
}

int commandDriveRequest6()
{
    CSGDriveProxy *proxy = CSGDriveProxy::getProxy(s_driveCommand->m_proxyName);
    if (proxy) {
        proxy->request6();
        proxy->release();
    }
    return 0;
}

int commandMmeDBRequest3()
{
    CSGMmeDBProxy *proxy = CSGMmeDBProxy::getProxy(s_mmeDBCommand->m_proxyName);
    if (proxy) {
        proxy->request3();
        proxy->release();
    }
    return 0;
}

int commandMmeDBRequest1()
{
    CSGMmeDBProxy *proxy = CSGMmeDBProxy::getProxy(s_mmeDBCommand->m_proxyName);
    if (proxy) {
        proxy->request1();
        proxy->release();
    }
    return 0;
}

int commandMmeRipRequest7()
{
    CSGMmeRipProxy *proxy = CSGMmeRipProxy::getProxy(s_mmeRipCommand->m_proxyName);
    if (proxy) {
        proxy->request7();
        proxy->release();
    }
    return 0;
}

int commandMmeRipRequest6()
{
    CSGMmeRipProxy *proxy = CSGMmeRipProxy::getProxy(s_mmeRipCommand->m_proxyName);
    if (proxy) {
        proxy->request6();
        proxy->release();
    }
    return 0;
}

int commandMmeRipAbortRipAllFiles()
{
    CSGMmeRipProxy *proxy = CSGMmeRipProxy::getProxy(s_mmeRipCommand->m_proxyName);
    if (proxy) {
        proxy->abortRipAllFiles();
        proxy->release();
    }
    return 0;
}

int commandMmeRequest12()
{
    CSGMmeProxy *proxy = CSGMmeProxy::getProxy(s_mmeCommand->m_proxyName);
    if (proxy) {
        proxy->request12();
        proxy->release();
    }
    return 0;
}

int commandMmePlaybackPlay()
{
    CSGMmePlaybackProxy *proxy = CSGMmePlaybackProxy::getProxy(s_mmePlaybackCommand->m_proxyName);
    if (proxy) {
        proxy->play();
        proxy->release();
    }
    return 0;
}

int commandMmePlaybackPause()
{
    CSGMmePlaybackProxy *proxy = CSGMmePlaybackProxy::getProxy(s_mmePlaybackCommand->m_proxyName);
    if (proxy) {
        proxy->pause();
        proxy->release();
    }
    return 0;
}

int commandMmePlaybackStop()
{
    CSGMmePlaybackProxy *proxy = CSGMmePlaybackProxy::getProxy(s_mmePlaybackCommand->m_proxyName);
    if (proxy) {
        proxy->stop();
        proxy->release();
    }
    return 0;
}

int commandMmePlaybackRequest10()
{
    CSGMmePlaybackProxy *proxy = CSGMmePlaybackProxy::getProxy(s_mmePlaybackCommand->m_proxyName);
    if (proxy) {
        proxy->request10();
        proxy->release();
    }
    return 0;
}

int commandMmePlaybackRequest16()
{
    CSGMmePlaybackProxy *proxy = CSGMmePlaybackProxy::getProxy(s_mmePlaybackCommand->m_proxyName);
    if (proxy) {
        proxy->request16();
        proxy->release();
    }
    return 0;
}

int commandMmePlaybackUpdatePlaymode()
{
    CSGMmePlaybackProxy *proxy = CSGMmePlaybackProxy::getProxy(s_mmePlaybackCommand->m_proxyName);
    if (proxy) {
        proxy->updatePlaymode();
        proxy->release();
    }
    return 0;
}
