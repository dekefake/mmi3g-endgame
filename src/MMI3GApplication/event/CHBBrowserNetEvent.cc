/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN18CBrowserReadyEventD1Ev=0x083a47c6 _ZTV12CHBDataEventI18CBrowserReadyEventE=0x094e9e28 _ZN12CHBDataEventI18CBrowserReadyEventEC2ERKS0_=0x083a2450 _ZN12CHBDataEventI18CBrowserReadyEventED2Ev=0x083a2474 _ZN12CHBDataEventI18CBrowserReadyEventED1Ev=0x083a2948 _ZN12CHBDataEventI18CBrowserReadyEventED0Ev=0x083a2978 _ZTV26CHBBrowserNetResponseEvent=0x094e9e0c _ZN26CHBBrowserNetResponseEventC1ERK18CBrowserReadyEvent=0x083a24a4 _ZN26CHBBrowserNetResponseEventD1Ev=0x083a2a3c _ZN26CHBBrowserNetResponseEventD0Ev=0x083a2a5c _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CBrowserReadyEvent {
public:
    ~CBrowserReadyEvent();
};

extern template class CHBDataEvent<CBrowserReadyEvent>;
template CHBDataEvent<CBrowserReadyEvent>::CHBDataEvent(const CBrowserReadyEvent &data);
template CHBDataEvent<CBrowserReadyEvent>::~CHBDataEvent();

class CHBBrowserNetResponseEvent : public CHBDataEvent<CBrowserReadyEvent> {
public:
    static const CHBEventType s_type __asm__("d_09cd9870");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_0839814c");
    static void removeReceiver(CHBEventReceiver *receiver) __asm__("FUN_083986c4");

    CHBBrowserNetResponseEvent(const CBrowserReadyEvent &data);
    virtual ~CHBBrowserNetResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_083a2a88");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_083a2ab0");

private:
    static void deliver(CHBBrowserNetResponseEvent *event, CHBEventListener<CHBBrowserNetResponseEvent> *listener) __asm__("FUN_083a2ae8");
};

CHBBrowserNetResponseEvent::CHBBrowserNetResponseEvent(const CBrowserReadyEvent &data)
    : CHBDataEvent<CBrowserReadyEvent>(data)
{
}

CHBBrowserNetResponseEvent::~CHBBrowserNetResponseEvent()
{
}

void *CHBBrowserNetResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CHBBrowserNetResponseEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CHBBrowserNetResponseEvent::deliver(CHBBrowserNetResponseEvent *event, CHBEventListener<CHBBrowserNetResponseEvent> *listener)
{
    listener->onEvent(event);
}

void CHBBrowserNetResponseEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

void CHBBrowserNetResponseEvent::removeReceiver(CHBEventReceiver *receiver)
{
    s_type.remove(receiver);
}

CHBEvent *createCHBBrowserNetResponseEvent(const CBrowserReadyEvent &data) __asm__("FUN_083a24c8");
CHBEvent *createCHBBrowserNetResponseEvent(const CBrowserReadyEvent &data)
{
    return new CHBBrowserNetResponseEvent(data);
}
