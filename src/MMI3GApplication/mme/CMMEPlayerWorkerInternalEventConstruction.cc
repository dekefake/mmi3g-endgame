/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV29CMMEPlayerWorkerInternalEvent=0x09629eb4 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN29CMMEPlayerWorkerInternalEventD1Ev=0x087d64d4 _ZN29CMMEPlayerWorkerInternalEventD0Ev=0x087d64f4 _ZdlPv=0x0807e414 _ZN29CMMEPlayerWorkerInternalEventD2Ev=0x087d62e8 _ZTV22CMMEPlayerWorkerObject=0x09629e98 _ZN22CMMEPlayerWorkerObjectD1Ev=0x087d65fc _ZN22CMMEPlayerWorkerObjectD0Ev=0x087d661c */

#pragma interface

class CHBInternalEvent {
public:
    virtual ~CHBInternalEvent();
};

class CMMEPlayerWorkerInternalEvent : public CHBInternalEvent {
public:
    virtual ~CMMEPlayerWorkerInternalEvent();
};

class CMMEPlayerWorkerObject : public CMMEPlayerWorkerInternalEvent {
public:
    virtual ~CMMEPlayerWorkerObject();
};

CMMEPlayerWorkerInternalEvent::~CMMEPlayerWorkerInternalEvent()
{
}

CMMEPlayerWorkerObject::~CMMEPlayerWorkerObject()
{
}
