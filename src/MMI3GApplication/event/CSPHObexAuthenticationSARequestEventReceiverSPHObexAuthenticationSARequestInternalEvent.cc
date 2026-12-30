/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBEvent.h"

#pragma interface

class CSPHObexAuthenticationSARequestEventReceiverSPHObexAuthenticationSARequestInternalEvent : public CHBInternalEvent {
public:
    static const CHBEventType s_type __asm__("d_09d7f4dc");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_090e7bb8");

    virtual ~CSPHObexAuthenticationSARequestEventReceiverSPHObexAuthenticationSARequestInternalEvent();
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_090e90d4");

private:
    static void deliver(CSPHObexAuthenticationSARequestEventReceiverSPHObexAuthenticationSARequestInternalEvent *event, CHBEventListener<CSPHObexAuthenticationSARequestEventReceiverSPHObexAuthenticationSARequestInternalEvent> *listener) __asm__("FUN_090e910c");
};

void CSPHObexAuthenticationSARequestEventReceiverSPHObexAuthenticationSARequestInternalEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

void CSPHObexAuthenticationSARequestEventReceiverSPHObexAuthenticationSARequestInternalEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CSPHObexAuthenticationSARequestEventReceiverSPHObexAuthenticationSARequestInternalEvent::deliver(CSPHObexAuthenticationSARequestEventReceiverSPHObexAuthenticationSARequestInternalEvent *event, CHBEventListener<CSPHObexAuthenticationSARequestEventReceiverSPHObexAuthenticationSARequestInternalEvent> *listener)
{
    listener->onEvent(event);
}
