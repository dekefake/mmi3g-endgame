/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN15CBrowserEfiDataC1ERKS_=0x083b267c _ZN15CBrowserEfiDataD1Ev=0x083a55f8 _ZTV12CHBDataEventI15CBrowserEfiDataE=0x094ecad8 _ZN12CHBDataEventI15CBrowserEfiDataEC2ERKS0_=0x083b2698 _ZN12CHBDataEventI15CBrowserEfiDataED2Ev=0x083af098 _ZN12CHBDataEventI15CBrowserEfiDataED1Ev=0x083b27b4 _ZN12CHBDataEventI15CBrowserEfiDataED0Ev=0x083b27e4 _ZTV18CHBBrowserEfiEvent=0x094ecabc _ZN18CHBBrowserEfiEventC1ERK15CBrowserEfiData=0x083b26d0 _ZN18CHBBrowserEfiEventD1Ev=0x083b2d60 _ZN18CHBBrowserEfiEventD0Ev=0x083b2d80 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN24CBrowserConfigureEfiDataD1Ev=0x083a56be _ZTV12CHBDataEventI24CBrowserConfigureEfiDataE=0x094ecc98 _ZN12CHBDataEventI24CBrowserConfigureEfiDataEC2ERKS0_=0x083b0278 _ZN12CHBDataEventI24CBrowserConfigureEfiDataED2Ev=0x083b02a8 _ZN12CHBDataEventI24CBrowserConfigureEfiDataED1Ev=0x083b23a4 _ZN12CHBDataEventI24CBrowserConfigureEfiDataED0Ev=0x083b23d4 _ZTV33CHBBrowserEfiConfigureStatusEvent=0x094ecc7c _ZN33CHBBrowserEfiConfigureStatusEventC1ERK24CBrowserConfigureEfiData=0x083b02d8 _ZN33CHBBrowserEfiConfigureStatusEventD1Ev=0x083b30bc _ZN33CHBBrowserEfiConfigureStatusEventD0Ev=0x083b30dc */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CBrowserEfiData {
public:
    CBrowserEfiData(const CBrowserEfiData &other);
    ~CBrowserEfiData();

private:
    int m_data[2];
};

extern template class CHBDataEvent<CBrowserEfiData>;
template CHBDataEvent<CBrowserEfiData>::CHBDataEvent(const CBrowserEfiData &);
template CHBDataEvent<CBrowserEfiData>::~CHBDataEvent();

class CHBBrowserEfiEvent : public CHBDataEvent<CBrowserEfiData> {
public:
    static const CHBEventType s_type __asm__("d_09cd98b0");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_08397f70");
    static void removeReceiver(CHBEventReceiver *receiver) __asm__("FUN_083984e8");

    CHBBrowserEfiEvent(const CBrowserEfiData &data);
    virtual ~CHBBrowserEfiEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_083b2dac");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_083b2dd4");

private:
    static void deliver(CHBBrowserEfiEvent *event, CHBEventListener<CHBBrowserEfiEvent> *listener) __asm__("FUN_083b3560");
};

CHBBrowserEfiEvent::CHBBrowserEfiEvent(const CBrowserEfiData &data) : CHBDataEvent<CBrowserEfiData>(data)
{
}

CHBBrowserEfiEvent::~CHBBrowserEfiEvent()
{
}

void *CHBBrowserEfiEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CHBBrowserEfiEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CHBBrowserEfiEvent::deliver(CHBBrowserEfiEvent *event, CHBEventListener<CHBBrowserEfiEvent> *listener)
{
    listener->onEvent(event);
}

class CBrowserConfigureEfiData {
public:
    ~CBrowserConfigureEfiData();

private:
    int m_value;
};

extern template class CHBDataEvent<CBrowserConfigureEfiData>;
template CHBDataEvent<CBrowserConfigureEfiData>::CHBDataEvent(const CBrowserConfigureEfiData &);
template CHBDataEvent<CBrowserConfigureEfiData>::~CHBDataEvent();

class CHBBrowserEfiConfigureStatusEvent : public CHBDataEvent<CBrowserConfigureEfiData> {
public:
    static const CHBEventType s_type __asm__("d_09cd98b4");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_08397cd0");
    static void removeReceiver(CHBEventReceiver *receiver) __asm__("FUN_08398248");

    CHBBrowserEfiConfigureStatusEvent(const CBrowserConfigureEfiData &data);
    virtual ~CHBBrowserEfiConfigureStatusEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_083b3108");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_083b3130");

private:
    static void deliver(CHBBrowserEfiConfigureStatusEvent *event, CHBEventListener<CHBBrowserEfiConfigureStatusEvent> *listener) __asm__("FUN_083b35e2");
};

CHBBrowserEfiConfigureStatusEvent::CHBBrowserEfiConfigureStatusEvent(const CBrowserConfigureEfiData &data) : CHBDataEvent<CBrowserConfigureEfiData>(data)
{
}

CHBBrowserEfiConfigureStatusEvent::~CHBBrowserEfiConfigureStatusEvent()
{
}

void *CHBBrowserEfiConfigureStatusEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CHBBrowserEfiConfigureStatusEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CHBBrowserEfiConfigureStatusEvent::deliver(CHBBrowserEfiConfigureStatusEvent *event, CHBEventListener<CHBBrowserEfiConfigureStatusEvent> *listener)
{
    listener->onEvent(event);
}

void CHBBrowserEfiConfigureStatusEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

void CHBBrowserEfiEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

void CHBBrowserEfiConfigureStatusEvent::removeReceiver(CHBEventReceiver *receiver)
{
    s_type.remove(receiver);
}

void CHBBrowserEfiEvent::removeReceiver(CHBEventReceiver *receiver)
{
    s_type.remove(receiver);
}

CHBEvent *createCHBBrowserEfiConfigureStatusEvent(const CBrowserConfigureEfiData &data) __asm__("FUN_083b02fc");
CHBEvent *createCHBBrowserEfiConfigureStatusEvent(const CBrowserConfigureEfiData &data)
{
    return new CHBBrowserEfiConfigureStatusEvent(data);
}

CHBEvent *createCHBBrowserEfiEvent(const CBrowserEfiData &data) __asm__("FUN_083b26f4");
CHBEvent *createCHBBrowserEfiEvent(const CBrowserEfiData &data)
{
    return new CHBBrowserEfiEvent(data);
}

void sendCHBBrowserEfiConfigureStatusEvent(const CBrowserConfigureEfiData &data) __asm__("FUN_083b0334");
void sendCHBBrowserEfiConfigureStatusEvent(const CBrowserConfigureEfiData &data)
{
    createCHBBrowserEfiConfigureStatusEvent(data)->send();
}

void sendCHBBrowserEfiEvent(const CBrowserEfiData &data) __asm__("FUN_083b272c");
void sendCHBBrowserEfiEvent(const CBrowserEfiData &data)
{
    createCHBBrowserEfiEvent(data)->send();
}
