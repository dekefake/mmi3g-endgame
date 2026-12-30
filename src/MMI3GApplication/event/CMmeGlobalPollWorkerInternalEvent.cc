/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBEvent.h"

#pragma interface

class CMmeGlobalPollWorkerInternalEvent : public CHBInternalEvent {
public:
    static const CHBEventType s_type __asm__("d_09cda784");
    static void removeReceiver(CHBEventReceiver *receiver) __asm__("FUN_083d3464");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_083d3448");

    virtual ~CMmeGlobalPollWorkerInternalEvent();
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_083e41dc");

private:
    static void deliver(CMmeGlobalPollWorkerInternalEvent *event, CHBEventListener<CMmeGlobalPollWorkerInternalEvent> *listener) __asm__("FUN_083e4214");
};

void CMmeGlobalPollWorkerInternalEvent::removeReceiver(CHBEventReceiver *receiver)
{
    s_type.remove(receiver);
}

void CMmeGlobalPollWorkerInternalEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

void CMmeGlobalPollWorkerInternalEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CMmeGlobalPollWorkerInternalEvent::deliver(CMmeGlobalPollWorkerInternalEvent *event, CHBEventListener<CMmeGlobalPollWorkerInternalEvent> *listener)
{
    listener->onEvent(event);
}
