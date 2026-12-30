/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBEvent.h"

#pragma interface

class CStubKeyA2 : public CHBInternalEvent {
public:
    static const CHBEventType s_type __asm__("d_09d7ed5c");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_090b72f4");

    virtual ~CStubKeyA2();
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_090ba00c");

private:
    static void deliver(CStubKeyA2 *event, CHBEventListener<CStubKeyA2> *listener) __asm__("FUN_090ba044");
};

void CStubKeyA2::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

void CStubKeyA2::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CStubKeyA2::deliver(CStubKeyA2 *event, CHBEventListener<CStubKeyA2> *listener)
{
    listener->onEvent(event);
}
