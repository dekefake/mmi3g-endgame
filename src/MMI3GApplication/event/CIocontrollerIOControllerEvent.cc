/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBEvent.h"

#pragma interface

class CIocontrollerIOControllerEvent : public CHBInternalEvent {
public:
    static const CHBEventType s_type __asm__("d_09d01968");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_088d4938");

    virtual ~CIocontrollerIOControllerEvent();
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_088d5b90");

private:
    static void deliver(CIocontrollerIOControllerEvent *event, CHBEventListener<CIocontrollerIOControllerEvent> *listener) __asm__("FUN_088d5bc8");
};

void CIocontrollerIOControllerEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

void CIocontrollerIOControllerEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CIocontrollerIOControllerEvent::deliver(CIocontrollerIOControllerEvent *event, CHBEventListener<CIocontrollerIOControllerEvent> *listener)
{
    listener->onEvent(event);
}
