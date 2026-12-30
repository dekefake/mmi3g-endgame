/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBEvent.h"

#pragma interface

class CDiagHMIAttribsServiceObject : public CHBInternalEvent {
public:
    static const CHBEventType s_type __asm__("d_09d7efdc");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_090c3dbc");

    virtual ~CDiagHMIAttribsServiceObject();
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_090c5b7c");

private:
    static void deliver(CDiagHMIAttribsServiceObject *event, CHBEventListener<CDiagHMIAttribsServiceObject> *listener) __asm__("FUN_090c5bb4");
};

void CDiagHMIAttribsServiceObject::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

void CDiagHMIAttribsServiceObject::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CDiagHMIAttribsServiceObject::deliver(CDiagHMIAttribsServiceObject *event, CHBEventListener<CDiagHMIAttribsServiceObject> *listener)
{
    listener->onEvent(event);
}
