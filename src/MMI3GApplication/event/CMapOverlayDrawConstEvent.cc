/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBEvent.h"

#pragma interface

class CMapOverlayDrawConstEvent : public CHBInternalEvent {
public:
    static const CHBEventType s_type __asm__("d_09d8a7b8");
    static void removeReceiver(CHBEventReceiver *receiver) __asm__("FUN_08d33d38");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_08d33cac");

    virtual ~CMapOverlayDrawConstEvent();
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_0933e264");

private:
    static void deliver(CMapOverlayDrawConstEvent *event, CHBEventListener<CMapOverlayDrawConstEvent> *listener) __asm__("FUN_0933e29c");
};

void CMapOverlayDrawConstEvent::removeReceiver(CHBEventReceiver *receiver)
{
    s_type.remove(receiver);
}

void CMapOverlayDrawConstEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

void CMapOverlayDrawConstEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CMapOverlayDrawConstEvent::deliver(CMapOverlayDrawConstEvent *event, CHBEventListener<CMapOverlayDrawConstEvent> *listener)
{
    listener->onEvent(event);
}
