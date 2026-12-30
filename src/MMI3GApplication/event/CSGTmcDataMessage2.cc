/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBEvent.h"

#pragma interface

class CSGTmcDataMessage2 : public CHBInternalEvent {
public:
    static const CHBEventType s_type __asm__("d_09a6b4bc");

    virtual ~CSGTmcDataMessage2();
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_080ec5d8");

private:
    static void deliver(CSGTmcDataMessage2 *event, CHBEventListener<CSGTmcDataMessage2> *listener) __asm__("FUN_080ec610");
};

void CSGTmcDataMessage2::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CSGTmcDataMessage2::deliver(CSGTmcDataMessage2 *event, CHBEventListener<CSGTmcDataMessage2> *listener)
{
    listener->onEvent(event);
}
