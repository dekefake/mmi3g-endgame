/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV23CHBThreadWatchdogClient=0x093d7eec _ZN25CThreadWatchdogClientBaseC2Ev=0x0809664c _ZN23CHBThreadWatchdogClientC1EP9CHBThreadi=0x08095c0c _ZN8CHBMutexD1Ev=0x08081b8c _ZN7CHBWDogD1Ev=0x080963f0 _ZN11SMostItem21C1Ev=0x08096dd4 */

#pragma interface

class CHBThread;

class CHBMutex {
public:
    ~CHBMutex();

    int m_0;
};

class CThreadWatchdogClientBase {
public:
    CThreadWatchdogClientBase();
    virtual ~CThreadWatchdogClientBase();
};

class CHBThreadWatchdogClient : public CThreadWatchdogClientBase {
public:
    CHBThreadWatchdogClient(CHBThread *thread, int value);
    virtual ~CHBThreadWatchdogClient();

    int m_4;
    CHBThread *m_8;
};

class CHBWDog {
public:
    ~CHBWDog();

    int m_0;
    int m_4;
    CHBMutex m_8;
    int m_12[7];
    int m_40;
};

class SMostItem21 {
public:
    SMostItem21();

    short m_0;
    short m_2;
    int m_4;
};

CHBThreadWatchdogClient::CHBThreadWatchdogClient(CHBThread *thread, int value)
{
    m_4 = value;
    m_8 = thread;
}

CHBWDog::~CHBWDog()
{
    m_0 = 0;
    m_40 = 0;
}

SMostItem21::SMostItem21()
{
    m_0 = 0;
    m_4 = 0;
}
