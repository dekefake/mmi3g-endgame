/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBWorkerThread {
public:
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void v3() = 0;
    virtual int v4() = 0;
    void stop() __asm__("FUN_08c78408");

private:
    int m_4[9];
    int m_40;
};

void CHBWorkerThread::stop()
{
    m_40 = 0;
    v4();
}
