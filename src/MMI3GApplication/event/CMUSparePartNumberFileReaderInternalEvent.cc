/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBEvent.h"

#pragma interface

class CMUSparePartNumberFileReaderInternalEvent : public CHBInternalEvent {
public:
    static const CHBEventType s_type __asm__("d_09d04e6c");
    static void removeReceiver(CHBEventReceiver *receiver) __asm__("FUN_0895425c");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_089541f8");

    virtual ~CMUSparePartNumberFileReaderInternalEvent();
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08955da8");

private:
    static void deliver(CMUSparePartNumberFileReaderInternalEvent *event, CHBEventListener<CMUSparePartNumberFileReaderInternalEvent> *listener) __asm__("FUN_08955de0");
};

void CMUSparePartNumberFileReaderInternalEvent::removeReceiver(CHBEventReceiver *receiver)
{
    s_type.remove(receiver);
}

void CMUSparePartNumberFileReaderInternalEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

void CMUSparePartNumberFileReaderInternalEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CMUSparePartNumberFileReaderInternalEvent::deliver(CMUSparePartNumberFileReaderInternalEvent *event, CHBEventListener<CMUSparePartNumberFileReaderInternalEvent> *listener)
{
    listener->onEvent(event);
}
