/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV31CTmcOnRouteServiceEventReceiver=0x0998a7f0 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZN31CTmcOnRouteServiceEventReceiverD1Ev=0x0905d95c _ZN31CTmcOnRouteServiceEventReceiverD0Ev=0x0905d97c _ZdlPv=0x0807e414 _ZN31CTmcOnRouteServiceEventReceiverD2Ev=0x0905d85c _ZTV31CTmcOnRouteServiceInternalEvent=0x0998a820 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN31CTmcOnRouteServiceInternalEventD1Ev=0x0905dc1c _ZN31CTmcOnRouteServiceInternalEventD0Ev=0x0905dc3c _ZN31CTmcOnRouteServiceInternalEventD2Ev=0x0905d9e0 _ZTV24CTmcOnRouteServiceObject=0x0998a804 _ZN24CTmcOnRouteServiceObjectD1Ev=0x0905e000 _ZN24CTmcOnRouteServiceObjectD0Ev=0x0905e020 */

#pragma interface

class CHBEventReceiver {
public:
    virtual ~CHBEventReceiver();
};

class CHBInternalEvent {
public:
    virtual ~CHBInternalEvent();
};

class CTmcOnRouteServiceEventReceiver : public CHBEventReceiver {
public:
    virtual ~CTmcOnRouteServiceEventReceiver();
};

class CTmcOnRouteServiceInternalEvent : public CHBInternalEvent {
public:
    virtual ~CTmcOnRouteServiceInternalEvent();
};

class CTmcOnRouteServiceObject : public CTmcOnRouteServiceInternalEvent {
public:
    virtual ~CTmcOnRouteServiceObject();
};

CTmcOnRouteServiceEventReceiver::~CTmcOnRouteServiceEventReceiver()
{
}

CTmcOnRouteServiceInternalEvent::~CTmcOnRouteServiceInternalEvent()
{
}

CTmcOnRouteServiceObject::~CTmcOnRouteServiceObject()
{
}
