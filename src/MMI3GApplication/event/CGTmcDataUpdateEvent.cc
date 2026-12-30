/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZTV12CHBDataEventI19CGTmcDataUpdateDataE=0x09a0f590 _ZN12CHBDataEventI19CGTmcDataUpdateDataEC2ERKS0_=0x0933466c _ZN12CHBDataEventI19CGTmcDataUpdateDataED2Ev=0x0933469c _ZN12CHBDataEventI19CGTmcDataUpdateDataED1Ev=0x093347a4 _ZN12CHBDataEventI19CGTmcDataUpdateDataED0Ev=0x093347c4 _ZTV20CGTmcDataUpdateEvent=0x09a0f574 _ZN20CGTmcDataUpdateEventC1ERK19CGTmcDataUpdateData=0x093346bc _ZN20CGTmcDataUpdateEventD1Ev=0x09334c18 _ZN20CGTmcDataUpdateEventD0Ev=0x09334c38 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 */
#include "CHBEvent.h"

#pragma interface

struct CGTmcDataUpdateData {
    int m_value;
};

extern template class CHBDataEvent<CGTmcDataUpdateData>;
template CHBDataEvent<CGTmcDataUpdateData>::CHBDataEvent(const CGTmcDataUpdateData &);
template CHBDataEvent<CGTmcDataUpdateData>::~CHBDataEvent();

class CGTmcDataUpdateEvent : public CHBDataEvent<CGTmcDataUpdateData> {
public:
    static const CHBEventType s_type __asm__("d_09d8ac50");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_08d33d00");

    CGTmcDataUpdateEvent(const CGTmcDataUpdateData &data);
    virtual ~CGTmcDataUpdateEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09334c64");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_09334c8c");

private:
    static void deliver(CGTmcDataUpdateEvent *event, CHBEventListener<CGTmcDataUpdateEvent> *listener) __asm__("FUN_09334cc4");
};

CGTmcDataUpdateEvent::CGTmcDataUpdateEvent(const CGTmcDataUpdateData &data) : CHBDataEvent<CGTmcDataUpdateData>(data)
{
}

CGTmcDataUpdateEvent::~CGTmcDataUpdateEvent()
{
}

void *CGTmcDataUpdateEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CGTmcDataUpdateEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CGTmcDataUpdateEvent::deliver(CGTmcDataUpdateEvent *event, CHBEventListener<CGTmcDataUpdateEvent> *listener)
{
    listener->onEvent(event);
}

void CGTmcDataUpdateEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}
