/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZTV12CHBDataEventI23CGSurfaceDataUpdateDataE=0x09a12b30 _ZN12CHBDataEventI23CGSurfaceDataUpdateDataEC2ERKS0_=0x09347e1c _ZN12CHBDataEventI23CGSurfaceDataUpdateDataED2Ev=0x09347e4c _ZN12CHBDataEventI23CGSurfaceDataUpdateDataED1Ev=0x09348038 _ZN12CHBDataEventI23CGSurfaceDataUpdateDataED0Ev=0x09348058 _ZTV24CGSurfaceDataUpdateEvent=0x09a12b14 _ZN24CGSurfaceDataUpdateEventC1ERK23CGSurfaceDataUpdateData=0x09347e6c _ZN24CGSurfaceDataUpdateEventD1Ev=0x093482e8 _ZN24CGSurfaceDataUpdateEventD0Ev=0x09348308 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 */
#include "CHBEvent.h"

#pragma interface

struct CGSurfaceDataUpdateData {
    int m_value;
};

extern template class CHBDataEvent<CGSurfaceDataUpdateData>;
template CHBDataEvent<CGSurfaceDataUpdateData>::CHBDataEvent(const CGSurfaceDataUpdateData &);
template CHBDataEvent<CGSurfaceDataUpdateData>::~CHBDataEvent();

class CGSurfaceDataUpdateEvent : public CHBDataEvent<CGSurfaceDataUpdateData> {
public:
    static const CHBEventType s_type __asm__("d_09d8ab50");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_08d33ce4");

    CGSurfaceDataUpdateEvent(const CGSurfaceDataUpdateData &data);
    virtual ~CGSurfaceDataUpdateEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09348334");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_0934835c");

private:
    static void deliver(CGSurfaceDataUpdateEvent *event, CHBEventListener<CGSurfaceDataUpdateEvent> *listener) __asm__("FUN_09348394");
};

CGSurfaceDataUpdateEvent::CGSurfaceDataUpdateEvent(const CGSurfaceDataUpdateData &data) : CHBDataEvent<CGSurfaceDataUpdateData>(data)
{
}

CGSurfaceDataUpdateEvent::~CGSurfaceDataUpdateEvent()
{
}

void *CGSurfaceDataUpdateEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CGSurfaceDataUpdateEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CGSurfaceDataUpdateEvent::deliver(CGSurfaceDataUpdateEvent *event, CHBEventListener<CGSurfaceDataUpdateEvent> *listener)
{
    listener->onEvent(event);
}

void CGSurfaceDataUpdateEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}
