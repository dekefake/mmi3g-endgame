/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBEvent.h"

#pragma interface

class CHBRemoteEvent : public CHBInternalEvent {
public:
    static const CHBEventType s_type __asm__("d_09a6b4b8");

    virtual ~CHBRemoteEvent();
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_0807617c");

private:
    static void deliver(CHBRemoteEvent *event, CHBEventListener<CHBRemoteEvent> *listener) __asm__("FUN_080761b4");
};

void CHBRemoteEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CHBRemoteEvent::deliver(CHBRemoteEvent *event, CHBEventListener<CHBRemoteEvent> *listener)
{
    listener->onEvent(event);
}
