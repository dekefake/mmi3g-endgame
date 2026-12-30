/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBEvent.h"

#pragma interface

class CSqlJobNotifyTablesInternalEvent : public CHBInternalEvent {
public:
    static const CHBEventType s_type __asm__("d_09cd8be0");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_08305e60");

    virtual ~CSqlJobNotifyTablesInternalEvent();
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_0831f95c");

private:
    static void deliver(CSqlJobNotifyTablesInternalEvent *event, CHBEventListener<CSqlJobNotifyTablesInternalEvent> *listener) __asm__("FUN_0831f994");
};

void CSqlJobNotifyTablesInternalEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

void CSqlJobNotifyTablesInternalEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CSqlJobNotifyTablesInternalEvent::deliver(CSqlJobNotifyTablesInternalEvent *event, CHBEventListener<CSqlJobNotifyTablesInternalEvent> *listener)
{
    listener->onEvent(event);
}
