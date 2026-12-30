/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN23CHBMOSTServiceEventDataC1Ev=0x08dda92c _ZN23CHBMOSTServiceEventDataD1Ev=0x08dda94c _ZTV12CHBDataEventI23CHBMOSTServiceEventDataE=0x09858544 _ZN12CHBDataEventI23CHBMOSTServiceEventDataEC2Ev=0x08de52ac _ZN12CHBDataEventI23CHBMOSTServiceEventDataED2Ev=0x08de52dc _ZN12CHBDataEventI23CHBMOSTServiceEventDataED1Ev=0x08de5540 _ZN12CHBDataEventI23CHBMOSTServiceEventDataED0Ev=0x08de5570 _ZTV21CHBMOSTExtFBlockEvent=0x09858528 _ZN21CHBMOSTExtFBlockEventC1Ev=0x08de530c _ZN21CHBMOSTExtFBlockEventD1Ev=0x08de5b40 _ZN21CHBMOSTExtFBlockEventD0Ev=0x08de5b60 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBMOSTErrorDataC1Ev=0x08ddaac0 _ZN16CHBMOSTErrorDataD1Ev=0x08ddaad2 _ZTV12CHBDataEventI16CHBMOSTErrorDataE=0x0985857c _ZN12CHBDataEventI16CHBMOSTErrorDataEC2Ev=0x08de55a8 _ZN12CHBDataEventI16CHBMOSTErrorDataED2Ev=0x08de55d8 _ZN12CHBDataEventI16CHBMOSTErrorDataED1Ev=0x08de5688 _ZN12CHBDataEventI16CHBMOSTErrorDataED0Ev=0x08de56b8 _ZTV17CHBMOSTErrorEvent=0x09858560 _ZN17CHBMOSTErrorEventC1Ev=0x08de5608 _ZN17CHBMOSTErrorEventD1Ev=0x08de59e8 _ZN17CHBMOSTErrorEventD0Ev=0x08de5a08 _ZN11CHBMOSTDataC1Ev=0x08ddab7c _ZN11CHBMOSTDataD1Ev=0x08ddab98 _ZTV12CHBDataEventI11CHBMOSTDataE=0x098585ec _ZN12CHBDataEventI11CHBMOSTDataEC2Ev=0x08de4d40 _ZN12CHBDataEventI11CHBMOSTDataED2Ev=0x08de4d70 _ZN12CHBDataEventI11CHBMOSTDataED1Ev=0x08de4e6c _ZN12CHBDataEventI11CHBMOSTDataED0Ev=0x08de4e9c _ZTV12CHBMOSTEvent=0x098585d0 _ZN12CHBMOSTEventC1Ev=0x08de4da0 _ZN12CHBMOSTEventD1Ev=0x08de5a94 _ZN12CHBMOSTEventD0Ev=0x08de5ab4 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CHBMOSTServiceEventData {
public:
    CHBMOSTServiceEventData();
    ~CHBMOSTServiceEventData();

private:
    int m_data[2];
};

extern template class CHBDataEvent<CHBMOSTServiceEventData>;
template CHBDataEvent<CHBMOSTServiceEventData>::CHBDataEvent();
template CHBDataEvent<CHBMOSTServiceEventData>::~CHBDataEvent();

class CHBMOSTExtFBlockEvent : public CHBDataEvent<CHBMOSTServiceEventData> {
public:
    static const CHBEventType s_type __asm__("d_09d0fd6c");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_08dd4994");

    CHBMOSTExtFBlockEvent();
    virtual ~CHBMOSTExtFBlockEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08de5b8c");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08de5bb4");

private:
    static void deliver(CHBMOSTExtFBlockEvent *event, CHBEventListener<CHBMOSTExtFBlockEvent> *listener) __asm__("FUN_08de5c54");
};

CHBMOSTExtFBlockEvent::CHBMOSTExtFBlockEvent()
{
}

CHBMOSTExtFBlockEvent::~CHBMOSTExtFBlockEvent()
{
}

void *CHBMOSTExtFBlockEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CHBMOSTExtFBlockEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CHBMOSTExtFBlockEvent::deliver(CHBMOSTExtFBlockEvent *event, CHBEventListener<CHBMOSTExtFBlockEvent> *listener)
{
    listener->onEvent(event);
}

class CHBMOSTErrorData {
public:
    CHBMOSTErrorData();
    ~CHBMOSTErrorData();

private:
    int m_data;
};

extern template class CHBDataEvent<CHBMOSTErrorData>;
template CHBDataEvent<CHBMOSTErrorData>::CHBDataEvent();
template CHBDataEvent<CHBMOSTErrorData>::~CHBDataEvent();

class CHBMOSTErrorEvent : public CHBDataEvent<CHBMOSTErrorData> {
public:
    static const CHBEventType s_type __asm__("d_09d0fd74");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_08dd4978");

    CHBMOSTErrorEvent();
    virtual ~CHBMOSTErrorEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08de5a34");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08de5a5c");

private:
    static void deliver(CHBMOSTErrorEvent *event, CHBEventListener<CHBMOSTErrorEvent> *listener) __asm__("FUN_08de5c20");
};

CHBMOSTErrorEvent::CHBMOSTErrorEvent()
{
}

CHBMOSTErrorEvent::~CHBMOSTErrorEvent()
{
}

void *CHBMOSTErrorEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CHBMOSTErrorEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CHBMOSTErrorEvent::deliver(CHBMOSTErrorEvent *event, CHBEventListener<CHBMOSTErrorEvent> *listener)
{
    listener->onEvent(event);
}

class CHBMOSTData {
public:
    CHBMOSTData();
    ~CHBMOSTData();

private:
    int m_data[7];
};

extern template class CHBDataEvent<CHBMOSTData>;
template CHBDataEvent<CHBMOSTData>::CHBDataEvent();
template CHBDataEvent<CHBMOSTData>::~CHBDataEvent();

class CHBMOSTEvent : public CHBDataEvent<CHBMOSTData> {
public:
    static const CHBEventType s_type __asm__("d_09d0fd78");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_08dd495c");

    CHBMOSTEvent();
    virtual ~CHBMOSTEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08de5ae0");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08de5b08");

private:
    static void deliver(CHBMOSTEvent *event, CHBEventListener<CHBMOSTEvent> *listener) __asm__("FUN_08de5c3a");
};

CHBMOSTEvent::CHBMOSTEvent()
{
}

CHBMOSTEvent::~CHBMOSTEvent()
{
}

void *CHBMOSTEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CHBMOSTEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CHBMOSTEvent::deliver(CHBMOSTEvent *event, CHBEventListener<CHBMOSTEvent> *listener)
{
    listener->onEvent(event);
}

void CHBMOSTEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

void CHBMOSTErrorEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

void CHBMOSTExtFBlockEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

CHBEvent *createCHBMOSTEvent() __asm__("FUN_08de4dc4");
CHBEvent *createCHBMOSTEvent()
{
    return new CHBMOSTEvent;
}

CHBEvent *createCHBMOSTExtFBlockEvent() __asm__("FUN_08de5330");
CHBEvent *createCHBMOSTExtFBlockEvent()
{
    return new CHBMOSTExtFBlockEvent;
}

CHBEvent *createCHBMOSTErrorEvent() __asm__("FUN_08de562c");
CHBEvent *createCHBMOSTErrorEvent()
{
    return new CHBMOSTErrorEvent;
}
