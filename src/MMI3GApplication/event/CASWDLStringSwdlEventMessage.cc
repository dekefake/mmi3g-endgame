/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBEvent.h"

#pragma interface

class CASWDLStringSwdlEventMessage : public CHBInternalEvent {
public:
    static const CHBEventType s_type __asm__("d_09ce5078");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_086a3f50");

    virtual ~CASWDLStringSwdlEventMessage();
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_0861c7c0");

private:
    static void deliver(CASWDLStringSwdlEventMessage *event, CHBEventListener<CASWDLStringSwdlEventMessage> *listener) __asm__("FUN_0861c8a4");
};

void CASWDLStringSwdlEventMessage::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

void CASWDLStringSwdlEventMessage::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CASWDLStringSwdlEventMessage::deliver(CASWDLStringSwdlEventMessage *event, CHBEventListener<CASWDLStringSwdlEventMessage> *listener)
{
    listener->onEvent(event);
}
