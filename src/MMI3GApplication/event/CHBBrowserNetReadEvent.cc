/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN17CBrowserReadEventD1Ev=0x083a487e _ZTV12CHBDataEventI17CBrowserReadEventE=0x094f4074 _ZN12CHBDataEventI17CBrowserReadEventEC2Ev=0x083c5a10 _ZN12CHBDataEventI17CBrowserReadEventED2Ev=0x083c5a34 _ZN12CHBDataEventI17CBrowserReadEventED1Ev=0x083c6074 _ZN12CHBDataEventI17CBrowserReadEventED0Ev=0x083c60a4 _ZTV29CHBBrowserNetReadRequestEvent=0x094f4058 _ZN29CHBBrowserNetReadRequestEventC1Ev=0x083c5a64 _ZN29CHBBrowserNetReadRequestEventD1Ev=0x083c61d4 _ZN29CHBBrowserNetReadRequestEventD0Ev=0x083c61f4 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 */
#include "CHBEvent.h"

#pragma interface

class CBrowserReadEvent {
public:
    ~CBrowserReadEvent();

private:
    int m_data;
};

extern template class CHBDataEvent<CBrowserReadEvent>;
template CHBDataEvent<CBrowserReadEvent>::CHBDataEvent();
template CHBDataEvent<CBrowserReadEvent>::~CHBDataEvent();

class CHBBrowserNetReadRequestEvent : public CHBDataEvent<CBrowserReadEvent> {
public:
    static const CHBEventType s_type __asm__("d_09cd9874");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_08398130");
    static void removeReceiver(CHBEventReceiver *receiver) __asm__("FUN_083986a8");

    CHBBrowserNetReadRequestEvent();
    virtual ~CHBBrowserNetReadRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_083c6220");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_083c6248");

private:
    static void deliver(CHBBrowserNetReadRequestEvent *event, CHBEventListener<CHBBrowserNetReadRequestEvent> *listener) __asm__("FUN_083c632c");
};

CHBBrowserNetReadRequestEvent::CHBBrowserNetReadRequestEvent()
{
}

CHBBrowserNetReadRequestEvent::~CHBBrowserNetReadRequestEvent()
{
}

void *CHBBrowserNetReadRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CHBBrowserNetReadRequestEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CHBBrowserNetReadRequestEvent::deliver(CHBBrowserNetReadRequestEvent *event, CHBEventListener<CHBBrowserNetReadRequestEvent> *listener)
{
    listener->onEvent(event);
}

void CHBBrowserNetReadRequestEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

void CHBBrowserNetReadRequestEvent::removeReceiver(CHBEventReceiver *receiver)
{
    s_type.remove(receiver);
}
