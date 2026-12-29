/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class STimerServerData;

class CHBMutex {
public:
    void lock() __asm__("FUN_0806b8b0");
    void unlock() __asm__("FUN_0806b908");

    int m_0;
};

class CHBSemaphore {
public:
    void signal() __asm__("FUN_0807fcb0");

    int m_0;
};

class CHBTimerServer {
public:
    void vf0c() __asm__("FUN_0806ca30");
    int vf18() const __asm__("FUN_0806cbc8");

private:
    int m_0[2];
    CHBSemaphore m_8;
    int m_12[7];
    CHBMutex m_40;
    int m_44;
    STimerServerData *m_48;
    int m_52[7];
    int m_80;
};

class STimerServerData {
public:
    int m_0;
    int m_4;
};

void CHBTimerServer::vf0c()
{
    m_40.lock();
    m_48->m_4 = 1;
    m_40.unlock();
    m_8.signal();
}

int CHBTimerServer::vf18() const
{
    return m_80;
}
