/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV44CSPHObexAuthenticationSARequestEventReceiver=0x099b8a90 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZN44CSPHObexAuthenticationSARequestEventReceiverD1Ev=0x090e88b4 _ZN44CSPHObexAuthenticationSARequestEventReceiverD0Ev=0x090e88d4 _ZdlPv=0x0807e414 _ZN44CSPHObexAuthenticationSARequestEventReceiverD2Ev=0x090e87b4 _ZTV44CSPHObexAuthenticationSARequestInternalEvent=0x099b8ac0 _ZN11RequestDataD1Ev=0x090e7e60 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN44CSPHObexAuthenticationSARequestInternalEventD1Ev=0x090e8c60 _ZN44CSPHObexAuthenticationSARequestInternalEventD0Ev=0x090e8c90 _ZN44CSPHObexAuthenticationSARequestInternalEventD2Ev=0x090e8900 */

#pragma interface

class CHBEventReceiver {
public:
    virtual ~CHBEventReceiver();
};

class CHBInternalEvent {
public:
    virtual ~CHBInternalEvent();

    int m_4[6];
};

class CSPHObexAuthenticationSARequestEventReceiver : public CHBEventReceiver {
public:
    virtual ~CSPHObexAuthenticationSARequestEventReceiver();
};

class RequestData {
public:
    ~RequestData();

    int m_0;
};

class CSPHObexAuthenticationSARequestInternalEvent : public CHBInternalEvent {
public:
    virtual ~CSPHObexAuthenticationSARequestInternalEvent();

    RequestData m_28;
};

CSPHObexAuthenticationSARequestEventReceiver::~CSPHObexAuthenticationSARequestEventReceiver()
{
}

CSPHObexAuthenticationSARequestInternalEvent::~CSPHObexAuthenticationSARequestInternalEvent()
{
}
