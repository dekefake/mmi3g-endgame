/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBEvent.h"

#pragma interface

class CLevelAreaSceneryTileJobEvent : public CHBInternalEvent {
public:
    static const CHBEventType s_type __asm__("d_09d0cbc8");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_092a3434");

    virtual ~CLevelAreaSceneryTileJobEvent();
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08d1bf7c");

private:
    static void deliver(CLevelAreaSceneryTileJobEvent *event, CHBEventListener<CLevelAreaSceneryTileJobEvent> *listener) __asm__("FUN_08d1c140");
};

class CLevelAreaSceneryImageJobEvent : public CHBInternalEvent {
public:
    static const CHBEventType s_type __asm__("d_09d0cbc4");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_092a3450");

    virtual ~CLevelAreaSceneryImageJobEvent();
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08d1bed0");

private:
    static void deliver(CLevelAreaSceneryImageJobEvent *event, CHBEventListener<CLevelAreaSceneryImageJobEvent> *listener) __asm__("FUN_08d1c126");
};

void CLevelAreaSceneryTileJobEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

void CLevelAreaSceneryTileJobEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CLevelAreaSceneryTileJobEvent::deliver(CLevelAreaSceneryTileJobEvent *event, CHBEventListener<CLevelAreaSceneryTileJobEvent> *listener)
{
    listener->onEvent(event);
}

void CLevelAreaSceneryImageJobEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

void CLevelAreaSceneryImageJobEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CLevelAreaSceneryImageJobEvent::deliver(CLevelAreaSceneryImageJobEvent *event, CHBEventListener<CLevelAreaSceneryImageJobEvent> *listener)
{
    listener->onEvent(event);
}
