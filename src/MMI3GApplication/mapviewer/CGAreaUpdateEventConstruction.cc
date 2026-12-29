/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV21CGAreaUpdateEventBase=0x099fa710 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN21CGAreaUpdateEventBaseD2Ev=0x09268050 _ZTV17CGAreaUpdateEvent=0x099fa6f4 _ZN20CAreaUpdateEventBaseC2Ev=0x09268020 _ZN17CGAreaUpdateEventC1ERK19CGAreaUpdateMessage=0x09268070 */

#pragma interface

class CGAreaUpdateMessage;

class CAreaUpdateEventBase {
public:
    CAreaUpdateEventBase();
    virtual ~CAreaUpdateEventBase();
};

class CGAreaUpdateEvent : public CAreaUpdateEventBase {
public:
    CGAreaUpdateEvent(const CGAreaUpdateMessage &areaUpdateMessage);
    virtual ~CGAreaUpdateEvent();
};

class CHBInternalEvent {
public:
    virtual ~CHBInternalEvent();
};

class CGAreaUpdateEventBase : public CHBInternalEvent {
public:
    virtual ~CGAreaUpdateEventBase();
};

CGAreaUpdateEventBase::~CGAreaUpdateEventBase()
{
}

CGAreaUpdateEvent::CGAreaUpdateEvent(const CGAreaUpdateMessage &areaUpdateMessage)
{
}
