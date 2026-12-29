/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBSemaphore {
public:
    void post() __asm__("FUN_08080678");

    int m_0;
};

class CNavCoreWorkerThread {
public:
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void v3() = 0;
    virtual int v4() = 0;
    void stop() __asm__("FUN_08e8858c");
    int resume() __asm__("FUN_08e885f4");

private:
    int m_4[3];
    CHBSemaphore m_resume;
    int m_20[7];
    int m_48;
};

void CNavCoreWorkerThread::stop()
{
    m_48 = 0;
    v4();
}

int CNavCoreWorkerThread::resume()
{
    m_resume.post();
    return 0;
}
