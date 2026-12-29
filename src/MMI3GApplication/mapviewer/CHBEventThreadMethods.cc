/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CEventThreadData {
public:
    void vf0c() __asm__("FUN_08076298");
};

class CHBEventThread {
public:
    void vf0c() __asm__("FUN_08076454");

private:
    int m_0[2];
    CEventThreadData *m_8;
    int m_12;
};

void CHBEventThread::vf0c()
{
    m_12 = 0;
    m_8->vf0c();
}
