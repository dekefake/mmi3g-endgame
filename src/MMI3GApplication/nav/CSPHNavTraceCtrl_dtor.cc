/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN22CSGNavAppEventListenerD2Ev=0x08108b10 _ZN25CSGNavRouteMemoryListenerD2Ev=0x08dcd298 _ZdlPv=0x0807e414 _ZTV16CSPHNavTraceCtrl=0x0957338c _ZN16CSPHNavTraceCtrlD0Ev=0x085916bc */
#pragma interface

class TraceAh {
public:
    virtual ~TraceAh();
};

class CTraceFSM {
public:
    virtual ~CTraceFSM();
};

class CSGNavAppEventListener {
public:
    virtual ~CSGNavAppEventListener();
    virtual void v2();
    virtual void v3();

private:
    int m_4[3];
};

class CSGNavRouteMemoryListener {
public:
    virtual ~CSGNavRouteMemoryListener();
};

class CSPHNavTraceCtrl : public CSGNavAppEventListener, public CSGNavRouteMemoryListener {
public:
    virtual ~CSPHNavTraceCtrl();

private:
    int m_20[5];
    TraceAh *m_handler;
    CTraceFSM *m_fsm;
    int m_operable;
};

CSPHNavTraceCtrl::~CSPHNavTraceCtrl()
{
    if (m_handler)
        delete m_handler;
    if (m_fsm)
        delete m_fsm;
}
