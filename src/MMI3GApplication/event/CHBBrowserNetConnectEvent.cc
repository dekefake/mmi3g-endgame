/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 memcpy=0x08049910 _ZN20CBrowserConnectEventD1Ev=0x083a493a _ZTV12CHBDataEventI20CBrowserConnectEventE=0x094f40ac _ZN12CHBDataEventI20CBrowserConnectEventEC2ERKS0_=0x083c5dac _ZN12CHBDataEventI20CBrowserConnectEventED2Ev=0x083c5de8 _ZN12CHBDataEventI20CBrowserConnectEventED1Ev=0x083c600c _ZN12CHBDataEventI20CBrowserConnectEventED0Ev=0x083c603c _ZTV32CHBBrowserNetConnectRequestEvent=0x094f4090 _ZN32CHBBrowserNetConnectRequestEventC1ERK20CBrowserConnectEvent=0x083c5e18 _ZN32CHBBrowserNetConnectRequestEventD1Ev=0x083c6280 _ZN32CHBBrowserNetConnectRequestEventD0Ev=0x083c62a0 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CBrowserConnectEvent {
public:
    ~CBrowserConnectEvent();

private:
    int m_data[2];
};

extern template class CHBDataEvent<CBrowserConnectEvent>;
template CHBDataEvent<CBrowserConnectEvent>::CHBDataEvent(const CBrowserConnectEvent &);
template CHBDataEvent<CBrowserConnectEvent>::~CHBDataEvent();

class CHBBrowserNetConnectRequestEvent : public CHBDataEvent<CBrowserConnectEvent> {
public:
    static const CHBEventType s_type __asm__("d_09cd9878");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_08398168");
    static void removeReceiver(CHBEventReceiver *receiver) __asm__("FUN_083986e0");

    CHBBrowserNetConnectRequestEvent(const CBrowserConnectEvent &data);
    virtual ~CHBBrowserNetConnectRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_083c62cc");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_083c62f4");

private:
    static void deliver(CHBBrowserNetConnectRequestEvent *event, CHBEventListener<CHBBrowserNetConnectRequestEvent> *listener) __asm__("FUN_083c6346");
};

CHBBrowserNetConnectRequestEvent::CHBBrowserNetConnectRequestEvent(const CBrowserConnectEvent &data) : CHBDataEvent<CBrowserConnectEvent>(data)
{
}

CHBBrowserNetConnectRequestEvent::~CHBBrowserNetConnectRequestEvent()
{
}

void *CHBBrowserNetConnectRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CHBBrowserNetConnectRequestEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CHBBrowserNetConnectRequestEvent::deliver(CHBBrowserNetConnectRequestEvent *event, CHBEventListener<CHBBrowserNetConnectRequestEvent> *listener)
{
    listener->onEvent(event);
}

void CHBBrowserNetConnectRequestEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

void CHBBrowserNetConnectRequestEvent::removeReceiver(CHBEventReceiver *receiver)
{
    s_type.remove(receiver);
}

CHBEvent *createCHBBrowserNetConnectRequestEvent(const CBrowserConnectEvent &data) __asm__("FUN_083c5e3c");
CHBEvent *createCHBBrowserNetConnectRequestEvent(const CBrowserConnectEvent &data)
{
    return new CHBBrowserNetConnectRequestEvent(data);
}
