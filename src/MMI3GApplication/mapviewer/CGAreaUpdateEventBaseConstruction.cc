/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV22CRouteBoxEventReceiver=0x099fa73c _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZN22CRouteBoxEventReceiverD1Ev=0x09267dec _ZN22CRouteBoxEventReceiverD0Ev=0x09267e0c _ZdlPv=0x0807e414 _ZTV21CGAreaUpdateEventBase=0x099fa710 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN21CGAreaUpdateEventBaseD1Ev=0x0926811c _ZN21CGAreaUpdateEventBaseD0Ev=0x0926813c */

#pragma interface

class CHBInternalEvent {
public:
    virtual ~CHBInternalEvent();
};

class CGAreaUpdateEventBase : public CHBInternalEvent {
public:
    virtual ~CGAreaUpdateEventBase();
};

class CHBEventReceiver {
public:
    virtual ~CHBEventReceiver();
};

class CRouteBoxEventReceiver : public CHBEventReceiver {
public:
    virtual ~CRouteBoxEventReceiver();
};

CRouteBoxEventReceiver::~CRouteBoxEventReceiver()
{
}

CGAreaUpdateEventBase::~CGAreaUpdateEventBase()
{
}
