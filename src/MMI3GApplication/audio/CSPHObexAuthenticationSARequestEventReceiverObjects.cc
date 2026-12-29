/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV44CSPHObexAuthenticationSARequestEventReceiver=0x099b8a90 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN44CSPHObexAuthenticationSARequestEventReceiverC1Ev=0x090e87d4 _ZTV87CSPHObexAuthenticationSARequestEventReceiverSPHObexAuthenticationSARequestInternalEvent=0x099b8aa4 _ZN44CSPHObexAuthenticationSARequestInternalEventC2Ev=0x090e898c _ZN87CSPHObexAuthenticationSARequestEventReceiverSPHObexAuthenticationSARequestInternalEventC1Ev=0x090e89c4 */

#pragma interface

class CHBEventReceiver {
public:
    CHBEventReceiver();
    virtual ~CHBEventReceiver();
};

class CSPHObexAuthenticationSARequestEventReceiver : public CHBEventReceiver {
public:
    CSPHObexAuthenticationSARequestEventReceiver();
    virtual ~CSPHObexAuthenticationSARequestEventReceiver();
};

class CSPHObexAuthenticationSARequestInternalEvent {
public:
    CSPHObexAuthenticationSARequestInternalEvent();
    virtual ~CSPHObexAuthenticationSARequestInternalEvent();
};

class CSPHObexAuthenticationSARequestEventReceiverSPHObexAuthenticationSARequestInternalEvent : public CSPHObexAuthenticationSARequestInternalEvent {
public:
    CSPHObexAuthenticationSARequestEventReceiverSPHObexAuthenticationSARequestInternalEvent();
    virtual ~CSPHObexAuthenticationSARequestEventReceiverSPHObexAuthenticationSARequestInternalEvent();
};

CSPHObexAuthenticationSARequestEventReceiver::CSPHObexAuthenticationSARequestEventReceiver()
{
}

CSPHObexAuthenticationSARequestEventReceiverSPHObexAuthenticationSARequestInternalEvent::CSPHObexAuthenticationSARequestEventReceiverSPHObexAuthenticationSARequestInternalEvent()
{
}
