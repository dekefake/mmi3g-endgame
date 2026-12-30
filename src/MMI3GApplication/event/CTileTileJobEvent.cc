/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBEvent.h"

#pragma interface

class CTileTileJobEvent : public CHBInternalEvent {
public:
    static const CHBEventType s_type __asm__("d_09d83aa0");
    static void removeReceiver(CHBEventReceiver *receiver) __asm__("FUN_0925a748");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_0925a72c");

    virtual ~CTileTileJobEvent();
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_092636ec");

private:
    static void deliver(CTileTileJobEvent *event, CHBEventListener<CTileTileJobEvent> *listener) __asm__("FUN_09263724");
};

void CTileTileJobEvent::removeReceiver(CHBEventReceiver *receiver)
{
    s_type.remove(receiver);
}

void CTileTileJobEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

void CTileTileJobEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CTileTileJobEvent::deliver(CTileTileJobEvent *event, CHBEventListener<CTileTileJobEvent> *listener)
{
    listener->onEvent(event);
}
