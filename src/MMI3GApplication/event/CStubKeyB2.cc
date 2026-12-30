/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBEvent.h"

#pragma interface

class CStubKeyB2 : public CHBInternalEvent {
public:
    static const CHBEventType s_type __asm__("d_09d7ff7c");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_091171f0");

    virtual ~CStubKeyB2();
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_091188f0");

private:
    static void deliver(CStubKeyB2 *event, CHBEventListener<CStubKeyB2> *listener) __asm__("FUN_09118928");
};

void CStubKeyB2::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

void CStubKeyB2::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CStubKeyB2::deliver(CStubKeyB2 *event, CHBEventListener<CStubKeyB2> *listener)
{
    listener->onEvent(event);
}
