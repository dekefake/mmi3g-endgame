/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBEvent.h"

#pragma interface

class CMapPlacedTargetScenerySegmentJobEvent : public CHBInternalEvent {
public:
    static const CHBEventType s_type __asm__("d_09d0cbcc");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_08d129fc");

    virtual ~CMapPlacedTargetScenerySegmentJobEvent();
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_092a6070");

private:
    static void deliver(CMapPlacedTargetScenerySegmentJobEvent *event, CHBEventListener<CMapPlacedTargetScenerySegmentJobEvent> *listener) __asm__("FUN_092a60a8");
};

void CMapPlacedTargetScenerySegmentJobEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

void CMapPlacedTargetScenerySegmentJobEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CMapPlacedTargetScenerySegmentJobEvent::deliver(CMapPlacedTargetScenerySegmentJobEvent *event, CHBEventListener<CMapPlacedTargetScenerySegmentJobEvent> *listener)
{
    listener->onEvent(event);
}
