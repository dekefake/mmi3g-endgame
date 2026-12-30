/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN21CBrowserResolveResultC1ERKS_=0x083a334c _ZN21CBrowserResolveResultD1Ev=0x083a57a8 _ZTV12CHBDataEventI21CBrowserResolveResultE=0x094ea884 _ZN12CHBDataEventI21CBrowserResolveResultEC2ERKS0_=0x083a3378 _ZN12CHBDataEventI21CBrowserResolveResultED2Ev=0x083a331c _ZN12CHBDataEventI21CBrowserResolveResultED1Ev=0x083a3634 _ZN12CHBDataEventI21CBrowserResolveResultED0Ev=0x083a3664 _ZTV26CHBBrowserDnsResponseEvent=0x094ea868 _ZN26CHBBrowserDnsResponseEventC1ERK21CBrowserResolveResult=0x083a33b0 _ZN26CHBBrowserDnsResponseEventD1Ev=0x083a3728 _ZN26CHBBrowserDnsResponseEventD0Ev=0x083a3748 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN20CBrowserResolveEventC1ERKS_=0x083c45a4 _ZN20CBrowserResolveEventD1Ev=0x083a5878 _ZTV12CHBDataEventI20CBrowserResolveEventE=0x094f3d1c _ZN12CHBDataEventI20CBrowserResolveEventEC2ERKS0_=0x083c45c0 _ZN12CHBDataEventI20CBrowserResolveEventED2Ev=0x083c4574 _ZN12CHBDataEventI20CBrowserResolveEventED1Ev=0x083c47c0 _ZN12CHBDataEventI20CBrowserResolveEventED0Ev=0x083c47f0 _ZTV25CHBBrowserDnsRequestEvent=0x094f3d00 _ZN25CHBBrowserDnsRequestEventC1ERK20CBrowserResolveEvent=0x083c45f8 _ZN25CHBBrowserDnsRequestEventD1Ev=0x083c48b4 _ZN25CHBBrowserDnsRequestEventD0Ev=0x083c48d4 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CBrowserResolveResult {
public:
    CBrowserResolveResult(const CBrowserResolveResult &other);
    ~CBrowserResolveResult();

private:
    int m_data[3];
};

extern template class CHBDataEvent<CBrowserResolveResult>;
template CHBDataEvent<CBrowserResolveResult>::CHBDataEvent(const CBrowserResolveResult &);
template CHBDataEvent<CBrowserResolveResult>::~CHBDataEvent();

class CHBBrowserDnsResponseEvent : public CHBDataEvent<CBrowserResolveResult> {
public:
    static const CHBEventType s_type __asm__("d_09cd98b8");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_08398088");
    static void removeReceiver(CHBEventReceiver *receiver) __asm__("FUN_08398600");

    CHBBrowserDnsResponseEvent(const CBrowserResolveResult &data);
    virtual ~CHBBrowserDnsResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_083a3774");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_083a379c");

private:
    static void deliver(CHBBrowserDnsResponseEvent *event, CHBEventListener<CHBBrowserDnsResponseEvent> *listener) __asm__("FUN_083a37d4");
};

CHBBrowserDnsResponseEvent::CHBBrowserDnsResponseEvent(const CBrowserResolveResult &data) : CHBDataEvent<CBrowserResolveResult>(data)
{
}

CHBBrowserDnsResponseEvent::~CHBBrowserDnsResponseEvent()
{
}

void *CHBBrowserDnsResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CHBBrowserDnsResponseEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CHBBrowserDnsResponseEvent::deliver(CHBBrowserDnsResponseEvent *event, CHBEventListener<CHBBrowserDnsResponseEvent> *listener)
{
    listener->onEvent(event);
}

class CBrowserResolveEvent {
public:
    CBrowserResolveEvent(const CBrowserResolveEvent &other);
    ~CBrowserResolveEvent();

private:
    int m_data[2];
};

extern template class CHBDataEvent<CBrowserResolveEvent>;
template CHBDataEvent<CBrowserResolveEvent>::CHBDataEvent(const CBrowserResolveEvent &);
template CHBDataEvent<CBrowserResolveEvent>::~CHBDataEvent();

class CHBBrowserDnsRequestEvent : public CHBDataEvent<CBrowserResolveEvent> {
public:
    static const CHBEventType s_type __asm__("d_09cd98bc");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_0839806c");
    static void removeReceiver(CHBEventReceiver *receiver) __asm__("FUN_083985e4");

    CHBBrowserDnsRequestEvent(const CBrowserResolveEvent &data);
    virtual ~CHBBrowserDnsRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_083c4900");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_083c4928");

private:
    static void deliver(CHBBrowserDnsRequestEvent *event, CHBEventListener<CHBBrowserDnsRequestEvent> *listener) __asm__("FUN_083c4960");
};

CHBBrowserDnsRequestEvent::CHBBrowserDnsRequestEvent(const CBrowserResolveEvent &data) : CHBDataEvent<CBrowserResolveEvent>(data)
{
}

CHBBrowserDnsRequestEvent::~CHBBrowserDnsRequestEvent()
{
}

void *CHBBrowserDnsRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CHBBrowserDnsRequestEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CHBBrowserDnsRequestEvent::deliver(CHBBrowserDnsRequestEvent *event, CHBEventListener<CHBBrowserDnsRequestEvent> *listener)
{
    listener->onEvent(event);
}

void CHBBrowserDnsRequestEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

void CHBBrowserDnsResponseEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

void CHBBrowserDnsRequestEvent::removeReceiver(CHBEventReceiver *receiver)
{
    s_type.remove(receiver);
}

void CHBBrowserDnsResponseEvent::removeReceiver(CHBEventReceiver *receiver)
{
    s_type.remove(receiver);
}

CHBEvent *createCHBBrowserDnsResponseEvent(const CBrowserResolveResult &data) __asm__("FUN_083a33d4");
CHBEvent *createCHBBrowserDnsResponseEvent(const CBrowserResolveResult &data)
{
    return new CHBBrowserDnsResponseEvent(data);
}

CHBEvent *createCHBBrowserDnsRequestEvent(const CBrowserResolveEvent &data) __asm__("FUN_083c461c");
CHBEvent *createCHBBrowserDnsRequestEvent(const CBrowserResolveEvent &data)
{
    return new CHBBrowserDnsRequestEvent(data);
}
