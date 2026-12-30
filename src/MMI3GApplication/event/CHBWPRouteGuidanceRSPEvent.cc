/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN25CHBWPRouteGuidanceRSPDataD1Ev=0x081f8b42 _ZTV12CHBDataEventI25CHBWPRouteGuidanceRSPDataE=0x09418030 _ZN12CHBDataEventI25CHBWPRouteGuidanceRSPDataEC2ERKS0_=0x081f7fb0 _ZN12CHBDataEventI25CHBWPRouteGuidanceRSPDataED2Ev=0x081f7fe0 _ZN12CHBDataEventI25CHBWPRouteGuidanceRSPDataED1Ev=0x081f811c _ZN12CHBDataEventI25CHBWPRouteGuidanceRSPDataED0Ev=0x081f814c _ZTV26CHBWPRouteGuidanceRSPEvent=0x09418014 _ZN26CHBWPRouteGuidanceRSPEventC1ERK25CHBWPRouteGuidanceRSPData=0x081f8010 _ZN26CHBWPRouteGuidanceRSPEventD1Ev=0x081f823c _ZN26CHBWPRouteGuidanceRSPEventD0Ev=0x081f825c _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV34CHBWPRouteGuidanceRSPEventListener=0x0941804c _ZN34CHBWPRouteGuidanceRSPEventListenerC2Ev=0x081f7de8 _ZN34CHBWPRouteGuidanceRSPEventListenerD1Ev=0x081f7f64 _ZN34CHBWPRouteGuidanceRSPEventListenerD0Ev=0x081f7f84 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CHBWPRouteGuidanceRSPData {
public:
    ~CHBWPRouteGuidanceRSPData();

private:
    int m_value;
};

extern template class CHBDataEvent<CHBWPRouteGuidanceRSPData>;
template CHBDataEvent<CHBWPRouteGuidanceRSPData>::CHBDataEvent(const CHBWPRouteGuidanceRSPData &);
template CHBDataEvent<CHBWPRouteGuidanceRSPData>::~CHBDataEvent();

class CHBWPRouteGuidanceRSPEvent;

class CHBWPRouteGuidanceRSPEventListener : public CHBEventReceiver {
public:
    CHBWPRouteGuidanceRSPEventListener();
    virtual ~CHBWPRouteGuidanceRSPEventListener();
    virtual void onEvent(CHBWPRouteGuidanceRSPEvent *event) = 0;
};

class CHBWPRouteGuidanceRSPEvent : public CHBDataEvent<CHBWPRouteGuidanceRSPData> {
public:
    static const CHBEventType s_type __asm__("d_09a76d2c");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_081f770c");
    static void removeReceiver(CHBEventReceiver *receiver) __asm__("FUN_081f7728");

    CHBWPRouteGuidanceRSPEvent(const CHBWPRouteGuidanceRSPData &data);
    virtual ~CHBWPRouteGuidanceRSPEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_081f8288");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_081f82b0");

private:
    static void deliver(CHBWPRouteGuidanceRSPEvent *event, CHBWPRouteGuidanceRSPEventListener *listener) __asm__("FUN_081f82e8");
};

CHBWPRouteGuidanceRSPEvent::CHBWPRouteGuidanceRSPEvent(const CHBWPRouteGuidanceRSPData &data) : CHBDataEvent<CHBWPRouteGuidanceRSPData>(data)
{
}

CHBWPRouteGuidanceRSPEvent::~CHBWPRouteGuidanceRSPEvent()
{
}

void *CHBWPRouteGuidanceRSPEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CHBWPRouteGuidanceRSPEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CHBWPRouteGuidanceRSPEvent::deliver(CHBWPRouteGuidanceRSPEvent *event, CHBWPRouteGuidanceRSPEventListener *listener)
{
    listener->onEvent(event);
}

CHBWPRouteGuidanceRSPEventListener::CHBWPRouteGuidanceRSPEventListener()
{
}

CHBWPRouteGuidanceRSPEventListener::~CHBWPRouteGuidanceRSPEventListener()
{
}

void CHBWPRouteGuidanceRSPEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

void CHBWPRouteGuidanceRSPEvent::removeReceiver(CHBEventReceiver *receiver)
{
    s_type.remove(receiver);
}

CHBEvent *createCHBWPRouteGuidanceRSPEvent(const CHBWPRouteGuidanceRSPData &data) __asm__("FUN_081f8034");
CHBEvent *createCHBWPRouteGuidanceRSPEvent(const CHBWPRouteGuidanceRSPData &data)
{
    return new CHBWPRouteGuidanceRSPEvent(data);
}
