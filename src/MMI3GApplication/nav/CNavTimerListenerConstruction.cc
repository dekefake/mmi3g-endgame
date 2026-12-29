/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17CNavTimerListener=0x0986c2c0 _ZN8CHBTimerD1Ev=0x08094ab4 _ZN15CHBRecordColumnD1Ev=0x0805f374 _ZN20CPersistenceIntArrayD1Ev=0x080728e0 _ZN16CHBTimerListenerD2Ev=0x080857fc _ZN17CNavTimerListenerD1Ev=0x08e47780 _ZN17CNavTimerListenerD0Ev=0x08e4771c _ZdlPv=0x0807e414 _ZN17CNavTimerListenerD2Ev=0x08e477dc */

#pragma interface

class CHBRecordColumn {
public:
    ~CHBRecordColumn();

    int m_0;
};

class CHBTimer {
public:
    ~CHBTimer();
    void stop() __asm__("FUN_08094a38");

    int m_0;
};

class CHBTimerListener {
public:
    virtual ~CHBTimerListener();

    int m_4[4];
};

class CPersistenceIntArray {
public:
    ~CPersistenceIntArray();

    int m_0;
};

class CNavTimerListener : public CHBTimerListener {
public:
    virtual ~CNavTimerListener();

private:
    CPersistenceIntArray m_20;
    int m_24[3];
    CHBRecordColumn m_36;
    int m_40[3];
    CHBTimer m_52;
};

CNavTimerListener::~CNavTimerListener()
{
    m_52.stop();
}
