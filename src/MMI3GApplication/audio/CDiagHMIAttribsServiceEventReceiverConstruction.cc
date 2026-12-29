/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV35CDiagHMIAttribsServiceEventReceiver=0x099a9cec _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZN35CDiagHMIAttribsServiceEventReceiverD1Ev=0x090c5544 _ZN35CDiagHMIAttribsServiceEventReceiverD0Ev=0x090c5564 _ZdlPv=0x0807e414 _ZN35CDiagHMIAttribsServiceEventReceiverD2Ev=0x090c5444 _ZTV35CDiagHMIAttribsServiceInternalEvent=0x099a9d1c _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN35CDiagHMIAttribsServiceInternalEventD1Ev=0x090c5724 _ZN35CDiagHMIAttribsServiceInternalEventD0Ev=0x090c5744 _ZN35CDiagHMIAttribsServiceInternalEventD2Ev=0x090c55c4 _ZTV28CDiagHMIAttribsServiceObject=0x099a9d00 _ZN28CDiagHMIAttribsServiceObjectD1Ev=0x090c5b08 _ZN28CDiagHMIAttribsServiceObjectD0Ev=0x090c5b28 */

#pragma interface

class CHBEventReceiver {
public:
    virtual ~CHBEventReceiver();
};

class CDiagHMIAttribsServiceEventReceiver : public CHBEventReceiver {
public:
    virtual ~CDiagHMIAttribsServiceEventReceiver();
};

class CHBInternalEvent {
public:
    virtual ~CHBInternalEvent();
};

class CDiagHMIAttribsServiceInternalEvent : public CHBInternalEvent {
public:
    virtual ~CDiagHMIAttribsServiceInternalEvent();
};

class CDiagHMIAttribsServiceObject : public CDiagHMIAttribsServiceInternalEvent {
public:
    virtual ~CDiagHMIAttribsServiceObject();
};

CDiagHMIAttribsServiceEventReceiver::~CDiagHMIAttribsServiceEventReceiver()
{
}

CDiagHMIAttribsServiceInternalEvent::~CDiagHMIAttribsServiceInternalEvent()
{
}

CDiagHMIAttribsServiceObject::~CDiagHMIAttribsServiceObject()
{
}
