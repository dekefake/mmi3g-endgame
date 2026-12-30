/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZTV12CHBDataEventI23CGMmeGlobalOnOffFSMDataE=0x094f92f0 _ZN12CHBDataEventI23CGMmeGlobalOnOffFSMDataEC2ERKS0_=0x083d597c _ZN12CHBDataEventI23CGMmeGlobalOnOffFSMDataED2Ev=0x083d59ac _ZN12CHBDataEventI23CGMmeGlobalOnOffFSMDataED1Ev=0x083d5a5c _ZN12CHBDataEventI23CGMmeGlobalOnOffFSMDataED0Ev=0x083d5a7c _ZTV24CGMmeGlobalOnOffFSMEvent=0x094f92d4 _ZN24CGMmeGlobalOnOffFSMEventC1ERK23CGMmeGlobalOnOffFSMData=0x083d59cc _ZN24CGMmeGlobalOnOffFSMEventD1Ev=0x083d5b34 _ZN24CGMmeGlobalOnOffFSMEventD0Ev=0x083d5b54 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV32CGMmeGlobalOnOffFSMEventListener=0x094f930c _ZN32CGMmeGlobalOnOffFSMEventListenerC2Ev=0x083d4be4 _ZN32CGMmeGlobalOnOffFSMEventListenerD2Ev=0x083d4b5c _ZN32CGMmeGlobalOnOffFSMEventListenerD1Ev=0x083d4c68 _ZN32CGMmeGlobalOnOffFSMEventListenerD0Ev=0x083d4c88 _ZN13CGMmeJobEventC1ERKS_=0x083e9820 _ZN13CGMmeJobEventD1Ev=0x083e9854 _ZTV12CHBDataEventI13CGMmeJobEventE=0x094ff548 _ZN12CHBDataEventI13CGMmeJobEventEC2ERKS0_=0x083e8e0c _ZN12CHBDataEventI13CGMmeJobEventED2Ev=0x083e8ddc _ZN12CHBDataEventI13CGMmeJobEventED1Ev=0x083e9308 _ZN12CHBDataEventI13CGMmeJobEventED0Ev=0x083e9338 _ZTV19CGMmeGlobalJobEvent=0x094ff52c _ZN19CGMmeGlobalJobEventC1ERK13CGMmeJobEvent=0x083e8e44 _ZN19CGMmeGlobalJobEventD1Ev=0x083e93d4 _ZN19CGMmeGlobalJobEventD0Ev=0x083e93f4 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

struct CGMmeGlobalOnOffFSMData {
    int m_value;
};

extern template class CHBDataEvent<CGMmeGlobalOnOffFSMData>;
template CHBDataEvent<CGMmeGlobalOnOffFSMData>::CHBDataEvent(const CGMmeGlobalOnOffFSMData &);
template CHBDataEvent<CGMmeGlobalOnOffFSMData>::~CHBDataEvent();

class CGMmeGlobalOnOffFSMEvent;

class CGMmeGlobalOnOffFSMEventListener : public CHBEventReceiver {
public:
    CGMmeGlobalOnOffFSMEventListener();
    virtual ~CGMmeGlobalOnOffFSMEventListener();
    virtual void onEvent(CGMmeGlobalOnOffFSMEvent *event) = 0;
};

class CGMmeGlobalOnOffFSMEvent : public CHBDataEvent<CGMmeGlobalOnOffFSMData> {
public:
    static const CHBEventType s_type __asm__("d_09cda0f0");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_083d47fc");
    static void removeReceiver(CHBEventReceiver *receiver) __asm__("FUN_083d4818");

    CGMmeGlobalOnOffFSMEvent(const CGMmeGlobalOnOffFSMData &data);
    virtual ~CGMmeGlobalOnOffFSMEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_083d5b80");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_083d5ba8");

private:
    static void deliver(CGMmeGlobalOnOffFSMEvent *event, CGMmeGlobalOnOffFSMEventListener *listener) __asm__("FUN_083d5be0");
};

CGMmeGlobalOnOffFSMEvent::CGMmeGlobalOnOffFSMEvent(const CGMmeGlobalOnOffFSMData &data) : CHBDataEvent<CGMmeGlobalOnOffFSMData>(data)
{
}

CGMmeGlobalOnOffFSMEvent::~CGMmeGlobalOnOffFSMEvent()
{
}

void *CGMmeGlobalOnOffFSMEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CGMmeGlobalOnOffFSMEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CGMmeGlobalOnOffFSMEvent::deliver(CGMmeGlobalOnOffFSMEvent *event, CGMmeGlobalOnOffFSMEventListener *listener)
{
    listener->onEvent(event);
}

CGMmeGlobalOnOffFSMEventListener::CGMmeGlobalOnOffFSMEventListener()
{
}

CGMmeGlobalOnOffFSMEventListener::~CGMmeGlobalOnOffFSMEventListener()
{
}

class CGMmeJobEvent {
public:
    CGMmeJobEvent(const CGMmeJobEvent &other);
    ~CGMmeJobEvent();

private:
    int m_data[7];
};

extern template class CHBDataEvent<CGMmeJobEvent>;
template CHBDataEvent<CGMmeJobEvent>::CHBDataEvent(const CGMmeJobEvent &);
template CHBDataEvent<CGMmeJobEvent>::~CHBDataEvent();

class CGMmeGlobalJobEvent : public CHBDataEvent<CGMmeJobEvent> {
public:
    static const CHBEventType s_type __asm__("d_09cdaaf8");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_083d8138");
    static void removeReceiver(CHBEventReceiver *receiver) __asm__("FUN_083d8180");

    CGMmeGlobalJobEvent(const CGMmeJobEvent &data);
    virtual ~CGMmeGlobalJobEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_083e9420");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_083e9448");

private:
    static void deliver(CGMmeGlobalJobEvent *event, CHBEventListener<CGMmeGlobalJobEvent> *listener) __asm__("FUN_083e9480");
};

CGMmeGlobalJobEvent::CGMmeGlobalJobEvent(const CGMmeJobEvent &data) : CHBDataEvent<CGMmeJobEvent>(data)
{
}

CGMmeGlobalJobEvent::~CGMmeGlobalJobEvent()
{
}

void *CGMmeGlobalJobEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CGMmeGlobalJobEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CGMmeGlobalJobEvent::deliver(CGMmeGlobalJobEvent *event, CHBEventListener<CGMmeGlobalJobEvent> *listener)
{
    listener->onEvent(event);
}

void CGMmeGlobalOnOffFSMEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

void CGMmeGlobalOnOffFSMEvent::removeReceiver(CHBEventReceiver *receiver)
{
    s_type.remove(receiver);
}

void CGMmeGlobalJobEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

void CGMmeGlobalJobEvent::removeReceiver(CHBEventReceiver *receiver)
{
    s_type.remove(receiver);
}

CHBEvent *createCGMmeGlobalOnOffFSMEvent(const CGMmeGlobalOnOffFSMData &data) __asm__("FUN_083d59f0");
CHBEvent *createCGMmeGlobalOnOffFSMEvent(const CGMmeGlobalOnOffFSMData &data)
{
    return new CGMmeGlobalOnOffFSMEvent(data);
}

CHBEvent *createCGMmeGlobalJobEvent(const CGMmeJobEvent &data) __asm__("FUN_083e8e68");
CHBEvent *createCGMmeGlobalJobEvent(const CGMmeJobEvent &data)
{
    return new CGMmeGlobalJobEvent(data);
}
