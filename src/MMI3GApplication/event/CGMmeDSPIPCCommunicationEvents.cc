/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN15CGMmeDSPMessageC1ERKS_=0x08fe96f4 _ZN15CGMmeDSPMessageD1Ev=0x08fe9714 _ZTV12CHBDataEventI15CGMmeDSPMessageE=0x09972974 _ZN12CHBDataEventI15CGMmeDSPMessageEC2ERKS0_=0x08fe9a20 _ZN12CHBDataEventI15CGMmeDSPMessageED2Ev=0x08fe97f0 _ZN12CHBDataEventI15CGMmeDSPMessageED1Ev=0x08fe9bec _ZN12CHBDataEventI15CGMmeDSPMessageED0Ev=0x08fe9c1c _ZTV35CGMmeDSPIPCCommunicationWorkerEvent=0x09972958 _ZN35CGMmeDSPIPCCommunicationWorkerEventC1ERK15CGMmeDSPMessage=0x08fe9a58 _ZN35CGMmeDSPIPCCommunicationWorkerEventD1Ev=0x08fe9ddc _ZN35CGMmeDSPIPCCommunicationWorkerEventD0Ev=0x08fe9dfc _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN15CDSPWorkerStateC1ERKS_=0x08fe9f04 _ZN15CDSPWorkerStateD1Ev=0x08fe9f16 _ZTV12CHBDataEventI15CDSPWorkerStateE=0x099729ac _ZN12CHBDataEventI15CDSPWorkerStateEC2ERKS0_=0x08fe9850 _ZN12CHBDataEventI15CDSPWorkerStateED2Ev=0x08fe9820 _ZN12CHBDataEventI15CDSPWorkerStateED1Ev=0x08fe99b8 _ZN12CHBDataEventI15CDSPWorkerStateED0Ev=0x08fe99e8 _ZTV40CGMmeDSPIPCCommunicationWorkerReadyEvent=0x09972990 _ZN40CGMmeDSPIPCCommunicationWorkerReadyEventC1ERK15CDSPWorkerState=0x08fe9888 _ZN40CGMmeDSPIPCCommunicationWorkerReadyEventD1Ev=0x08fe9d30 _ZN40CGMmeDSPIPCCommunicationWorkerReadyEventD0Ev=0x08fe9d50 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CGMmeDSPMessage {
public:
    CGMmeDSPMessage(const CGMmeDSPMessage &other);
    ~CGMmeDSPMessage();

private:
    int m_data[65];
};

extern template class CHBDataEvent<CGMmeDSPMessage>;
template CHBDataEvent<CGMmeDSPMessage>::CHBDataEvent(const CGMmeDSPMessage &);
template CHBDataEvent<CGMmeDSPMessage>::~CHBDataEvent();

class CGMmeDSPIPCCommunicationWorkerEvent : public CHBDataEvent<CGMmeDSPMessage> {
public:
    static const CHBEventType s_type __asm__("d_09d7cdac");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_08fe66e0");
    static void removeReceiver(CHBEventReceiver *receiver) __asm__("FUN_08fe6718");

    CGMmeDSPIPCCommunicationWorkerEvent(const CGMmeDSPMessage &data);
    virtual ~CGMmeDSPIPCCommunicationWorkerEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08fe9e28");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08fe9e50");

private:
    static void deliver(CGMmeDSPIPCCommunicationWorkerEvent *event, CHBEventListener<CGMmeDSPIPCCommunicationWorkerEvent> *listener) __asm__("FUN_08fe9ea2");
};

CGMmeDSPIPCCommunicationWorkerEvent::CGMmeDSPIPCCommunicationWorkerEvent(const CGMmeDSPMessage &data) : CHBDataEvent<CGMmeDSPMessage>(data)
{
}

CGMmeDSPIPCCommunicationWorkerEvent::~CGMmeDSPIPCCommunicationWorkerEvent()
{
}

void *CGMmeDSPIPCCommunicationWorkerEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CGMmeDSPIPCCommunicationWorkerEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CGMmeDSPIPCCommunicationWorkerEvent::deliver(CGMmeDSPIPCCommunicationWorkerEvent *event, CHBEventListener<CGMmeDSPIPCCommunicationWorkerEvent> *listener)
{
    listener->onEvent(event);
}

class CDSPWorkerState {
public:
    CDSPWorkerState(const CDSPWorkerState &other);
    ~CDSPWorkerState();

private:
    int m_data;
};

extern template class CHBDataEvent<CDSPWorkerState>;
template CHBDataEvent<CDSPWorkerState>::CHBDataEvent(const CDSPWorkerState &);
template CHBDataEvent<CDSPWorkerState>::~CHBDataEvent();

class CGMmeDSPIPCCommunicationWorkerReadyEvent : public CHBDataEvent<CDSPWorkerState> {
public:
    static const CHBEventType s_type __asm__("d_09d7cda8");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_08fe66fc");

    CGMmeDSPIPCCommunicationWorkerReadyEvent(const CDSPWorkerState &data);
    virtual ~CGMmeDSPIPCCommunicationWorkerReadyEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08fe9d7c");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08fe9da4");

private:
    static void deliver(CGMmeDSPIPCCommunicationWorkerReadyEvent *event, CHBEventListener<CGMmeDSPIPCCommunicationWorkerReadyEvent> *listener) __asm__("FUN_08fe9e88");
};

CGMmeDSPIPCCommunicationWorkerReadyEvent::CGMmeDSPIPCCommunicationWorkerReadyEvent(const CDSPWorkerState &data) : CHBDataEvent<CDSPWorkerState>(data)
{
}

CGMmeDSPIPCCommunicationWorkerReadyEvent::~CGMmeDSPIPCCommunicationWorkerReadyEvent()
{
}

void *CGMmeDSPIPCCommunicationWorkerReadyEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CGMmeDSPIPCCommunicationWorkerReadyEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CGMmeDSPIPCCommunicationWorkerReadyEvent::deliver(CGMmeDSPIPCCommunicationWorkerReadyEvent *event, CHBEventListener<CGMmeDSPIPCCommunicationWorkerReadyEvent> *listener)
{
    listener->onEvent(event);
}

void CGMmeDSPIPCCommunicationWorkerEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

void CGMmeDSPIPCCommunicationWorkerReadyEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

void CGMmeDSPIPCCommunicationWorkerEvent::removeReceiver(CHBEventReceiver *receiver)
{
    s_type.remove(receiver);
}

CHBEvent *createCGMmeDSPIPCCommunicationWorkerReadyEvent(const CDSPWorkerState &data) __asm__("FUN_08fe98ac");
CHBEvent *createCGMmeDSPIPCCommunicationWorkerReadyEvent(const CDSPWorkerState &data)
{
    return new CGMmeDSPIPCCommunicationWorkerReadyEvent(data);
}

CHBEvent *createCGMmeDSPIPCCommunicationWorkerEvent(const CGMmeDSPMessage &data) __asm__("FUN_08fe9a7c");
CHBEvent *createCGMmeDSPIPCCommunicationWorkerEvent(const CGMmeDSPMessage &data)
{
    return new CGMmeDSPIPCCommunicationWorkerEvent(data);
}
