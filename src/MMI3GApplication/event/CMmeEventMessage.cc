/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBEvent.h"

#pragma interface

class CMmeEventMessage : public CHBInternalEvent {
public:
    static const CHBEventType s_type __asm__("d_09cda788");

    virtual ~CMmeEventMessage();
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_083d46c8");

private:
    static void deliver(CMmeEventMessage *event, CHBEventListener<CMmeEventMessage> *listener) __asm__("FUN_083d4700");
};

void CMmeEventMessage::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CMmeEventMessage::deliver(CMmeEventMessage *event, CHBEventListener<CMmeEventMessage> *listener)
{
    listener->onEvent(event);
}
