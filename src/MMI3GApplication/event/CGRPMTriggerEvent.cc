/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN13CQueueTriggerC1ERKS_=0x0904ad84 _ZN13CQueueTriggerD1Ev=0x0904ad48 _ZTV12CHBDataEventI13CQueueTriggerE=0x09982284 _ZN12CHBDataEventI13CQueueTriggerEC2ERKS0_=0x09042df4 _ZN12CHBDataEventI13CQueueTriggerED2Ev=0x09042dc4 _ZN12CHBDataEventI13CQueueTriggerED1Ev=0x09043110 _ZN12CHBDataEventI13CQueueTriggerED0Ev=0x09043140 _ZTV17CGRPMTriggerEvent=0x09982268 _ZN17CGRPMTriggerEventC1ERK13CQueueTrigger=0x09042e2c _ZN17CGRPMTriggerEventD1Ev=0x090432a4 _ZN17CGRPMTriggerEventD0Ev=0x090432c4 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV25CGRPMTriggerEventListener=0x099822a0 _ZN25CGRPMTriggerEventListenerC2Ev=0x09042840 _ZN25CGRPMTriggerEventListenerD2Ev=0x09042820 _ZN25CGRPMTriggerEventListenerD1Ev=0x09042864 _ZN25CGRPMTriggerEventListenerD0Ev=0x09042884 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CQueueTrigger {
public:
    CQueueTrigger(const CQueueTrigger &other);
    ~CQueueTrigger();

private:
    int m_data[3];
};

extern template class CHBDataEvent<CQueueTrigger>;
template CHBDataEvent<CQueueTrigger>::CHBDataEvent(const CQueueTrigger &);
template CHBDataEvent<CQueueTrigger>::~CHBDataEvent();

class CGRPMTriggerEvent;

class CGRPMTriggerEventListener : public CHBEventReceiver {
public:
    CGRPMTriggerEventListener();
    virtual ~CGRPMTriggerEventListener();
    virtual void onEvent(CGRPMTriggerEvent *event) = 0;
};

class CGRPMTriggerEvent : public CHBDataEvent<CQueueTrigger> {
public:
    static const CHBEventType s_type __asm__("d_09d7daf0");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_09042728");

    CGRPMTriggerEvent(const CQueueTrigger &data);
    virtual ~CGRPMTriggerEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_090432f0");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_09043318");

private:
    static void deliver(CGRPMTriggerEvent *event, CGRPMTriggerEventListener *listener) __asm__("FUN_09043350");
};

CGRPMTriggerEvent::CGRPMTriggerEvent(const CQueueTrigger &data) : CHBDataEvent<CQueueTrigger>(data)
{
}

CGRPMTriggerEvent::~CGRPMTriggerEvent()
{
}

void *CGRPMTriggerEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CGRPMTriggerEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CGRPMTriggerEvent::deliver(CGRPMTriggerEvent *event, CGRPMTriggerEventListener *listener)
{
    listener->onEvent(event);
}

CGRPMTriggerEventListener::CGRPMTriggerEventListener()
{
}

CGRPMTriggerEventListener::~CGRPMTriggerEventListener()
{
}

void CGRPMTriggerEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

CHBEvent *createCGRPMTriggerEvent(const CQueueTrigger &data) __asm__("FUN_09042e50");
CHBEvent *createCGRPMTriggerEvent(const CQueueTrigger &data)
{
    return new CGRPMTriggerEvent(data);
}
