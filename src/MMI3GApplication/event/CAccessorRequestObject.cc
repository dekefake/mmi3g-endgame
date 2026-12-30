/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBEvent.h"

#pragma interface

class CAccessorRequestObject : public CHBInternalEvent {
public:
    static const CHBEventType s_type __asm__("d_09d8ae54");
    static void removeReceiver(CHBEventReceiver *receiver) __asm__("FUN_093538b0");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_09353894");

    virtual ~CAccessorRequestObject();
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_09357388");

private:
    static void deliver(CAccessorRequestObject *event, CHBEventListener<CAccessorRequestObject> *listener) __asm__("FUN_093573c0");
};

void CAccessorRequestObject::removeReceiver(CHBEventReceiver *receiver)
{
    s_type.remove(receiver);
}

void CAccessorRequestObject::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

void CAccessorRequestObject::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CAccessorRequestObject::deliver(CAccessorRequestObject *event, CHBEventListener<CAccessorRequestObject> *listener)
{
    listener->onEvent(event);
}
