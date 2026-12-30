/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZTV12CHBDataEventI20CGEngineeringFSMDataE=0x0949150c _ZN12CHBDataEventI20CGEngineeringFSMDataEC2ERKS0_=0x08350c98 _ZN12CHBDataEventI20CGEngineeringFSMDataED2Ev=0x08350cc8 _ZN12CHBDataEventI20CGEngineeringFSMDataED1Ev=0x0835187c _ZN12CHBDataEventI20CGEngineeringFSMDataED0Ev=0x0835189c _ZTV21CGEngineeringFSMEvent=0x094914f0 _ZN21CGEngineeringFSMEventC1ERK20CGEngineeringFSMData=0x08350ce8 _ZN21CGEngineeringFSMEventD1Ev=0x08351954 _ZN21CGEngineeringFSMEventD0Ev=0x08351974 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV29CGEngineeringFSMEventListener=0x09491528 _ZN29CGEngineeringFSMEventListenerC2Ev=0x0834dc98 _ZN29CGEngineeringFSMEventListenerD1Ev=0x0834dd50 _ZN29CGEngineeringFSMEventListenerD0Ev=0x0834dd70 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

struct CGEngineeringFSMData {
    int m_value;
};

extern template class CHBDataEvent<CGEngineeringFSMData>;
template CHBDataEvent<CGEngineeringFSMData>::CHBDataEvent(const CGEngineeringFSMData &);
template CHBDataEvent<CGEngineeringFSMData>::~CHBDataEvent();

class CGEngineeringFSMEvent;

class CGEngineeringFSMEventListener : public CHBEventReceiver {
public:
    CGEngineeringFSMEventListener();
    virtual ~CGEngineeringFSMEventListener();
    virtual void onEvent(CGEngineeringFSMEvent *event) = 0;
};

class CGEngineeringFSMEvent : public CHBDataEvent<CGEngineeringFSMData> {
public:
    static const CHBEventType s_type __asm__("d_09cd8e88");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_0834da14");
    static void removeReceiver(CHBEventReceiver *receiver) __asm__("FUN_0834da30");

    CGEngineeringFSMEvent(const CGEngineeringFSMData &data);
    virtual ~CGEngineeringFSMEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_083519a0");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_083519c8");

private:
    static void deliver(CGEngineeringFSMEvent *event, CGEngineeringFSMEventListener *listener) __asm__("FUN_08351a00");
};

CGEngineeringFSMEvent::CGEngineeringFSMEvent(const CGEngineeringFSMData &data) : CHBDataEvent<CGEngineeringFSMData>(data)
{
}

CGEngineeringFSMEvent::~CGEngineeringFSMEvent()
{
}

void *CGEngineeringFSMEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CGEngineeringFSMEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CGEngineeringFSMEvent::deliver(CGEngineeringFSMEvent *event, CGEngineeringFSMEventListener *listener)
{
    listener->onEvent(event);
}

CGEngineeringFSMEventListener::CGEngineeringFSMEventListener()
{
}

CGEngineeringFSMEventListener::~CGEngineeringFSMEventListener()
{
}

void CGEngineeringFSMEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

void CGEngineeringFSMEvent::removeReceiver(CHBEventReceiver *receiver)
{
    s_type.remove(receiver);
}

CHBEvent *createCGEngineeringFSMEvent(const CGEngineeringFSMData &data) __asm__("FUN_08350d0c");
CHBEvent *createCGEngineeringFSMEvent(const CGEngineeringFSMData &data)
{
    return new CGEngineeringFSMEvent(data);
}
