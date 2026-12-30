/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBEvent.h"

#pragma interface

class CGRLineCapsGRBuildVBODataEvent : public CHBInternalEvent {
public:
    static const CHBEventType s_type __asm__("d_09d8a7b4");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_08d33d1c");

    virtual ~CGRLineCapsGRBuildVBODataEvent();
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_092d9fb8");

private:
    static void deliver(CGRLineCapsGRBuildVBODataEvent *event, CHBEventListener<CGRLineCapsGRBuildVBODataEvent> *listener) __asm__("FUN_092d9ff0");
};

void CGRLineCapsGRBuildVBODataEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

void CGRLineCapsGRBuildVBODataEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CGRLineCapsGRBuildVBODataEvent::deliver(CGRLineCapsGRBuildVBODataEvent *event, CHBEventListener<CGRLineCapsGRBuildVBODataEvent> *listener)
{
    listener->onEvent(event);
}
