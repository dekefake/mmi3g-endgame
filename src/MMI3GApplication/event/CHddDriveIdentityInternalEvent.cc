/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBEvent.h"

#pragma interface

class CHddDriveIdentityInternalEvent : public CHBInternalEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdfaf8");
    static void removeReceiver(CHBEventReceiver *receiver) __asm__("FUN_0852e6b0");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_0852e5d0");

    virtual ~CHddDriveIdentityInternalEvent();
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_085373c8");

private:
    static void deliver(CHddDriveIdentityInternalEvent *event, CHBEventListener<CHddDriveIdentityInternalEvent> *listener) __asm__("FUN_08537434");
};

void CHddDriveIdentityInternalEvent::removeReceiver(CHBEventReceiver *receiver)
{
    s_type.remove(receiver);
}

void CHddDriveIdentityInternalEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

void CHddDriveIdentityInternalEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CHddDriveIdentityInternalEvent::deliver(CHddDriveIdentityInternalEvent *event, CHBEventListener<CHddDriveIdentityInternalEvent> *listener)
{
    listener->onEvent(event);
}
