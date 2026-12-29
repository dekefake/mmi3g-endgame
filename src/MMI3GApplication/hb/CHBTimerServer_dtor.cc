/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN12CHBSemaphoreD1Ev=0x0807fc44 _ZN14CHBTimerServerD1Ev=0x0806c8cc _ZN18CHBTimerServerBaseD2Ev=0x08069fd4 _ZN8CHBMutexD1Ev=0x08081b8c _ZTV14CHBTimerServer=0x093d4624 _ZdlPv=0x0807e414 */
#pragma interface

class CHBTimerServerBase {
public:
    virtual ~CHBTimerServerBase();

    int m_4;
};

class CHBSemaphore {
public:
    ~CHBSemaphore();

    int m_0[8];
};

class CHBMutex {
public:
    ~CHBMutex();

    int m_0[2];
};

class CHBTimerServer : public CHBTimerServerBase {
public:
    virtual ~CHBTimerServer();

private:
    CHBSemaphore m_semaphore;
    CHBMutex m_mutex;
    int m_48;
    CHBMutex m_queueMutex;
    void *m_queue;
    int m_64;
    int m_68;
    int m_72[2];
    int m_80;
};

CHBTimerServer::~CHBTimerServer()
{
    m_68 = 0;
    m_80 = 0;
    m_48 = 0;
    ::operator delete(m_queue);
}
