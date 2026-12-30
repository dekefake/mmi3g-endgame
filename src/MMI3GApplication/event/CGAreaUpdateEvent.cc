/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBEvent.h"

#pragma interface

class CGAreaUpdateEvent : public CHBInternalEvent {
public:
    static const CHBEventType s_type __asm__("d_09d83c1c");

    virtual ~CGAreaUpdateEvent();
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_092682b0");

private:
    static void deliver(CGAreaUpdateEvent *event, CHBEventListener<CGAreaUpdateEvent> *listener) __asm__("FUN_092682e8");
};

void CGAreaUpdateEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CGAreaUpdateEvent::deliver(CGAreaUpdateEvent *event, CHBEventListener<CGAreaUpdateEvent> *listener)
{
    listener->onEvent(event);
}
