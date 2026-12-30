/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBEvent.h"

#pragma interface

class CHddMgrJobHddMutexInternalEvent : public CHBInternalEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdfa3c");
    static void removeReceiver(CHBEventReceiver *receiver) __asm__("FUN_0852e624");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_0852e544");

    virtual ~CHddMgrJobHddMutexInternalEvent();
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08536554");

private:
    static void deliver(CHddMgrJobHddMutexInternalEvent *event, CHBEventListener<CHddMgrJobHddMutexInternalEvent> *listener) __asm__("FUN_085365da");
};

class CHddMutexHddConstEvent : public CHBInternalEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdfa40");
    static void removeReceiver(CHBEventReceiver *receiver) __asm__("FUN_0852e694");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_0852e5b4");

    virtual ~CHddMutexHddConstEvent();
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08536350");

private:
    static void deliver(CHddMutexHddConstEvent *event, CHBEventListener<CHddMutexHddConstEvent> *listener) __asm__("FUN_0853658c");
};

void CHddMgrJobHddMutexInternalEvent::removeReceiver(CHBEventReceiver *receiver)
{
    s_type.remove(receiver);
}

void CHddMgrJobHddMutexInternalEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

void CHddMgrJobHddMutexInternalEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CHddMgrJobHddMutexInternalEvent::deliver(CHddMgrJobHddMutexInternalEvent *event, CHBEventListener<CHddMgrJobHddMutexInternalEvent> *listener)
{
    listener->onEvent(event);
}

void CHddMutexHddConstEvent::removeReceiver(CHBEventReceiver *receiver)
{
    s_type.remove(receiver);
}

void CHddMutexHddConstEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

void CHddMutexHddConstEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CHddMutexHddConstEvent::deliver(CHddMutexHddConstEvent *event, CHBEventListener<CHddMutexHddConstEvent> *listener)
{
    listener->onEvent(event);
}
