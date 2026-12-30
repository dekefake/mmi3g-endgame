/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBEvent.h"

#pragma interface

class CSwdlSwdlInternalEvent : public CHBInternalEvent {
public:
    static const CHBEventType s_type __asm__("d_09ce507c");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_0860a234");

    virtual ~CSwdlSwdlInternalEvent();
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_086d865c");

private:
    static void deliver(CSwdlSwdlInternalEvent *event, CHBEventListener<CSwdlSwdlInternalEvent> *listener) __asm__("FUN_086d8694");
};

void CSwdlSwdlInternalEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

void CSwdlSwdlInternalEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CSwdlSwdlInternalEvent::deliver(CSwdlSwdlInternalEvent *event, CHBEventListener<CSwdlSwdlInternalEvent> *listener)
{
    listener->onEvent(event);
}
