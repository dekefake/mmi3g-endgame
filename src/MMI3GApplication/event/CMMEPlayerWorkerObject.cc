/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBEvent.h"

#pragma interface

class CMMEPlayerWorkerObject : public CHBInternalEvent {
public:
    static const CHBEventType s_type __asm__("d_09cfa690");
    static void removeReceiver(CHBEventReceiver *receiver) __asm__("FUN_087add2c");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_087add10");

    virtual ~CMMEPlayerWorkerObject();
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_087d6670");

private:
    static void deliver(CMMEPlayerWorkerObject *event, CHBEventListener<CMMEPlayerWorkerObject> *listener) __asm__("FUN_087d66a8");
};

void CMMEPlayerWorkerObject::removeReceiver(CHBEventReceiver *receiver)
{
    s_type.remove(receiver);
}

void CMMEPlayerWorkerObject::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

void CMMEPlayerWorkerObject::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CMMEPlayerWorkerObject::deliver(CMMEPlayerWorkerObject *event, CHBEventListener<CMMEPlayerWorkerObject> *listener)
{
    listener->onEvent(event);
}
