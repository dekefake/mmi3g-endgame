/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CSmsPcGenFSMD1Ev=0x08976750 _ZN16CHBTimerListenerD2Ev=0x080857fc _ZN17CSmsEventReceiver6removeEv=0x089764bc _ZN17CSmsEventReceiverD2Ev=0x089766b8 _ZN8CHBTimerD1Ev=0x08094ab4 _ZTV12CSmsPcGenFSM=0x096f2518 */
#pragma interface

class CHBTimerListener {
public:
    virtual ~CHBTimerListener();
    virtual void onTimer();
    virtual void vf03();

private:
    int m_4[3];
};

class CHBTimer {
public:
    ~CHBTimer();

private:
    int m_0[4];
};

class CSmsEventReceiver {
public:
    virtual ~CSmsEventReceiver();
    void remove();

private:
    int m_4[60];
};

class CSmsPcGenFSM : public CHBTimerListener, public CSmsEventReceiver {
public:
    virtual ~CSmsPcGenFSM();

private:
    CHBTimer m_timer;
};

CSmsPcGenFSM::~CSmsPcGenFSM()
{
    remove();
}
