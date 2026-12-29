/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV11CTimerEvent=0x0998f180 _ZN20CASWDLEventProcessorC2Ev=0x086c76ac _ZN11CTimerEventC2Ev=0x09088af4 _ZTV16CSWSemaphoreBase=0x0998f1b4 _ZN16CSWSemaphoreBaseD2Ev=0x09088b9c */

#pragma interface

class CASWDLEventProcessor {
public:
    CASWDLEventProcessor();
    virtual ~CASWDLEventProcessor();
};

class CSWSemaphoreBase {
public:
    virtual ~CSWSemaphoreBase();
};

class CTimerEvent : public CASWDLEventProcessor {
public:
    CTimerEvent();
    virtual ~CTimerEvent();
};

CTimerEvent::CTimerEvent()
{
}

CSWSemaphoreBase::~CSWSemaphoreBase()
{
}
