/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#pragma interface

class CHBSemaphore {
public:
    int wait(int) __asm__("FUN_080804bc");
};

class CNavCoreWorkerThread {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual int v5();
    int execute() __asm__("FUN_08e885a4");

    int m_pad[3];
    CHBSemaphore m_semaphore;
    int m_pad2[7];
    int m_value;
};

class CNavCoreWorkerThreadData {
public:
    int m_value;
    int m_value2;
};

class CNavCoreWorkerThreadData2 {
public:
    int m_value;
    int m_value2;
    int m_value3;
};

void callback() __asm__("FUN_08e88bb8");

void *hbMemset(void *, int, unsigned) __asm__("FUN_0804b7cc");
int handle(int, int, int, int) __asm__("FUN_0804c428");
int hbClockTime(CNavCoreWorkerThreadData &) __asm__("FUN_080807f0");
short createThread2(void (*)(), void *, const char *) __asm__("FUN_080834e8");
void handle3(CNavCoreWorkerThread *) __asm__("FUN_08e88468");
void handle2(CNavCoreWorkerThread *) __asm__("FUN_08e8848c");
int currentMilliseconds() __asm__("FUN_08e883a4");
short createThread(int value, int value2, int value3, const char *text) __asm__("FUN_08e88754");

int currentMilliseconds()
{
    CNavCoreWorkerThreadData navCoreWorkerThreadData;
    hbClockTime(navCoreWorkerThreadData);
    return handle(navCoreWorkerThreadData.m_value, navCoreWorkerThreadData.m_value2, 1000000, 0);
}

int CNavCoreWorkerThread::execute()
{
    int result;
    while (!!m_value) {
        handle2(this);
        int result2 = v5();
        handle3(this);
        result = m_semaphore.wait(result2);
    }
    return result;
}

short createThread(int value, int value2, int value3, const char *text)
{
    CNavCoreWorkerThreadData2 navCoreWorkerThreadData2;
    hbMemset(&navCoreWorkerThreadData2, 0, 12);
    navCoreWorkerThreadData2.m_value = value;
    navCoreWorkerThreadData2.m_value2 = value2;
    navCoreWorkerThreadData2.m_value3 = value3;
    return createThread2(callback, &navCoreWorkerThreadData2, text);
}
