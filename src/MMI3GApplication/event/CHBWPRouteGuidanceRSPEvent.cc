/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN25CHBWPRouteGuidanceRSPDataD1Ev=0x081f8b42 _ZTV12CHBDataEventI25CHBWPRouteGuidanceRSPDataE=0x09418030 _ZN12CHBDataEventI25CHBWPRouteGuidanceRSPDataEC2ERKS0_=0x081f7fb0 _ZN12CHBDataEventI25CHBWPRouteGuidanceRSPDataED2Ev=0x081f7fe0 _ZN12CHBDataEventI25CHBWPRouteGuidanceRSPDataED1Ev=0x081f811c _ZN12CHBDataEventI25CHBWPRouteGuidanceRSPDataED0Ev=0x081f814c _ZTV26CHBWPRouteGuidanceRSPEvent=0x09418014 _ZN26CHBWPRouteGuidanceRSPEventC1ERK25CHBWPRouteGuidanceRSPData=0x081f8010 _ZN26CHBWPRouteGuidanceRSPEventD1Ev=0x081f823c _ZN26CHBWPRouteGuidanceRSPEventD0Ev=0x081f825c _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 */
#include "CHBEvent.h"

#pragma interface

class CHBWPRouteGuidanceRSPData {
public:
    ~CHBWPRouteGuidanceRSPData();

private:
    int m_value;
};

extern template class CHBDataEvent<CHBWPRouteGuidanceRSPData>;
template CHBDataEvent<CHBWPRouteGuidanceRSPData>::CHBDataEvent(const CHBWPRouteGuidanceRSPData &);
template CHBDataEvent<CHBWPRouteGuidanceRSPData>::~CHBDataEvent();

class CHBWPRouteGuidanceRSPEvent : public CHBDataEvent<CHBWPRouteGuidanceRSPData> {
public:
    static const CHBEventType s_type __asm__("d_09a76d2c");

    CHBWPRouteGuidanceRSPEvent(const CHBWPRouteGuidanceRSPData &data);
    virtual ~CHBWPRouteGuidanceRSPEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_081f8288");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_081f82b0");

private:
    static void deliver(CHBWPRouteGuidanceRSPEvent *event, CHBEventListener<CHBWPRouteGuidanceRSPEvent> *listener) __asm__("FUN_081f82e8");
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

void CHBWPRouteGuidanceRSPEvent::deliver(CHBWPRouteGuidanceRSPEvent *event, CHBEventListener<CHBWPRouteGuidanceRSPEvent> *listener)
{
    listener->onEvent(event);
}
