/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#pragma interface

class CHBRunnable {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual int v5();
    void leave() __asm__("FUN_08082f7e");
    void enter() __asm__("FUN_08082f98");

    int m_pad;
};

class CHBSemaphore {
public:
    int wait(int) __asm__("FUN_080804bc");
};

class CHBEZWorkerThread : public CHBRunnable {
public:
    int wait() __asm__("FUN_08c7839c");

    CHBSemaphore m_semaphore;
    int m_pad[7];
    int m_value;
};

class CSGBrowserClientBaseBroker {
public:
    static CSGBrowserClientBaseBroker *attach(const char *text, int value) __asm__("FUN_08f6a180");
};

void createProxy() __asm__("FUN_08f6a8d0");
extern const char sSGBrowser[] __asm__("s_09930f80");

void *hbGetProxyMajor(const char *, const char *, void (*)(), int, int) __asm__("FUN_08094160");

int CHBEZWorkerThread::wait()
{
    int result;
    while (!!m_value) {
        enter();
        int result2 = v5();
        leave();
        result = m_semaphore.wait(result2);
    }
    return result;
}

CSGBrowserClientBaseBroker *CSGBrowserClientBaseBroker::attach(const char *text, int value)
{
    return (CSGBrowserClientBaseBroker *)hbGetProxyMajor(sSGBrowser, text, createProxy, value, 1);
}
