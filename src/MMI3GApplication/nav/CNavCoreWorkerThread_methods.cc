/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavCoreWorkerThread {
public:
    void leave() __asm__("FUN_08082f7e");
    void doGetCurrent() __asm__("FUN_08e88468");
    void enter() __asm__("FUN_08082f98");
    void doGetCurrent2() __asm__("FUN_08e8848c");

    char m_unused0[8];
    int m_8;
    int m_12;
};

void CNavCoreWorkerThread::doGetCurrent()
{
    leave();
    m_8 += 1;
}

void CNavCoreWorkerThread::doGetCurrent2()
{
    enter();
    m_12 += 1;
}
