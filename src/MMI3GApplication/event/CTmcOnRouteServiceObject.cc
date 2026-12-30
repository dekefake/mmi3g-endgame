/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBEvent.h"

#pragma interface

class CTmcOnRouteServiceObject : public CHBInternalEvent {
public:
    static const CHBEventType s_type __asm__("d_09d7df1c");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_0905caf4");

    virtual ~CTmcOnRouteServiceObject();
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_0905e074");

private:
    static void deliver(CTmcOnRouteServiceObject *event, CHBEventListener<CTmcOnRouteServiceObject> *listener) __asm__("FUN_0905e0ac");
};

void CTmcOnRouteServiceObject::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

void CTmcOnRouteServiceObject::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CTmcOnRouteServiceObject::deliver(CTmcOnRouteServiceObject *event, CHBEventListener<CTmcOnRouteServiceObject> *listener)
{
    listener->onEvent(event);
}
