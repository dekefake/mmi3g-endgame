/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18CThreadContextDataD1Ev=0x08094510 _ZN18CThreadContextBaseD2Ev=0x08076cb8 _ZN16CHBThreadContextD1Ev=0x08075a90 _ZTV16CHBInternalEvent=0x093cafec _ZN18CInternalEventBaseC2Ev=0x0807680c _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN18CInternalEventBaseD2Ev=0x08076774 _ZN16CHBInternalEventD2Ev=0x08075b64 */

#pragma interface

class CInternalEventBase {
public:
    CInternalEventBase();
    virtual ~CInternalEventBase();
};

class CHBInternalEvent : public CInternalEventBase {
public:
    CHBInternalEvent();
    virtual ~CHBInternalEvent();
};

class CThreadContextBase {
public:
    ~CThreadContextBase();

    int m_0[31];
};

class CThreadContextData {
public:
    ~CThreadContextData();

    int m_0;
};

class CHBThreadContext : public CThreadContextBase {
public:
    ~CHBThreadContext();

    CThreadContextData m_124;
};

CHBThreadContext::~CHBThreadContext()
{
}

CHBInternalEvent::CHBInternalEvent()
{
}

CHBInternalEvent::~CHBInternalEvent()
{
}
