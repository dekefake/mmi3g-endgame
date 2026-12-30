/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN17CNvidiaDSPMessageC1ERKS_=0x0873a0c0 _ZN17CNvidiaDSPMessageD1Ev=0x0873a0e0 _ZTV12CHBDataEventI17CNvidiaDSPMessageE=0x095ddbb0 _ZN12CHBDataEventI17CNvidiaDSPMessageEC2ERKS0_=0x087417f8 _ZN12CHBDataEventI17CNvidiaDSPMessageED2Ev=0x08741628 _ZN12CHBDataEventI17CNvidiaDSPMessageED1Ev=0x087419fc _ZN12CHBDataEventI17CNvidiaDSPMessageED0Ev=0x08741a2c _ZTV25CDTCPNvidiaDSPWorkerEvent=0x095ddb94 _ZN25CDTCPNvidiaDSPWorkerEventC1ERK17CNvidiaDSPMessage=0x08741830 _ZN25CDTCPNvidiaDSPWorkerEventD1Ev=0x08741bec _ZN25CDTCPNvidiaDSPWorkerEventD0Ev=0x08741c0c _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZTV12CHBDataEventI29CDTCPNvidiaDSPWorkerReadyDataE=0x095ddbe8 _ZN12CHBDataEventI29CDTCPNvidiaDSPWorkerReadyDataEC2ERKS0_=0x08741658 _ZN12CHBDataEventI29CDTCPNvidiaDSPWorkerReadyDataED2Ev=0x08741688 _ZN12CHBDataEventI29CDTCPNvidiaDSPWorkerReadyDataED1Ev=0x087417ac _ZN12CHBDataEventI29CDTCPNvidiaDSPWorkerReadyDataED0Ev=0x087417cc _ZTV30CDTCPNvidiaDSPWorkerReadyEvent=0x095ddbcc _ZN30CDTCPNvidiaDSPWorkerReadyEventC1ERK29CDTCPNvidiaDSPWorkerReadyData=0x087416a8 _ZN30CDTCPNvidiaDSPWorkerReadyEventD1Ev=0x08741b40 _ZN30CDTCPNvidiaDSPWorkerReadyEventD0Ev=0x08741b60 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CNvidiaDSPMessage {
public:
    CNvidiaDSPMessage(const CNvidiaDSPMessage &other);
    ~CNvidiaDSPMessage();

private:
    int m_data[65];
};

extern template class CHBDataEvent<CNvidiaDSPMessage>;
template CHBDataEvent<CNvidiaDSPMessage>::CHBDataEvent(const CNvidiaDSPMessage &);
template CHBDataEvent<CNvidiaDSPMessage>::~CHBDataEvent();

class CDTCPNvidiaDSPWorkerEvent : public CHBDataEvent<CNvidiaDSPMessage> {
public:
    static const CHBEventType s_type __asm__("d_09cf6b54");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_0873cb58");
    static void removeReceiver(CHBEventReceiver *receiver) __asm__("FUN_0873cb90");

    CDTCPNvidiaDSPWorkerEvent(const CNvidiaDSPMessage &data);
    virtual ~CDTCPNvidiaDSPWorkerEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08741c38");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08741c60");

private:
    static void deliver(CDTCPNvidiaDSPWorkerEvent *event, CHBEventListener<CDTCPNvidiaDSPWorkerEvent> *listener) __asm__("FUN_08741cb2");
};

CDTCPNvidiaDSPWorkerEvent::CDTCPNvidiaDSPWorkerEvent(const CNvidiaDSPMessage &data) : CHBDataEvent<CNvidiaDSPMessage>(data)
{
}

CDTCPNvidiaDSPWorkerEvent::~CDTCPNvidiaDSPWorkerEvent()
{
}

void *CDTCPNvidiaDSPWorkerEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CDTCPNvidiaDSPWorkerEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CDTCPNvidiaDSPWorkerEvent::deliver(CDTCPNvidiaDSPWorkerEvent *event, CHBEventListener<CDTCPNvidiaDSPWorkerEvent> *listener)
{
    listener->onEvent(event);
}

struct CDTCPNvidiaDSPWorkerReadyData {
    int m_value;
};

extern template class CHBDataEvent<CDTCPNvidiaDSPWorkerReadyData>;
template CHBDataEvent<CDTCPNvidiaDSPWorkerReadyData>::CHBDataEvent(const CDTCPNvidiaDSPWorkerReadyData &);
template CHBDataEvent<CDTCPNvidiaDSPWorkerReadyData>::~CHBDataEvent();

class CDTCPNvidiaDSPWorkerReadyEvent : public CHBDataEvent<CDTCPNvidiaDSPWorkerReadyData> {
public:
    static const CHBEventType s_type __asm__("d_09cf6b50");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_0873cb74");

    CDTCPNvidiaDSPWorkerReadyEvent(const CDTCPNvidiaDSPWorkerReadyData &data);
    virtual ~CDTCPNvidiaDSPWorkerReadyEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08741b8c");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08741bb4");

private:
    static void deliver(CDTCPNvidiaDSPWorkerReadyEvent *event, CHBEventListener<CDTCPNvidiaDSPWorkerReadyEvent> *listener) __asm__("FUN_08741c98");
};

CDTCPNvidiaDSPWorkerReadyEvent::CDTCPNvidiaDSPWorkerReadyEvent(const CDTCPNvidiaDSPWorkerReadyData &data) : CHBDataEvent<CDTCPNvidiaDSPWorkerReadyData>(data)
{
}

CDTCPNvidiaDSPWorkerReadyEvent::~CDTCPNvidiaDSPWorkerReadyEvent()
{
}

void *CDTCPNvidiaDSPWorkerReadyEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CDTCPNvidiaDSPWorkerReadyEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CDTCPNvidiaDSPWorkerReadyEvent::deliver(CDTCPNvidiaDSPWorkerReadyEvent *event, CHBEventListener<CDTCPNvidiaDSPWorkerReadyEvent> *listener)
{
    listener->onEvent(event);
}

void CDTCPNvidiaDSPWorkerEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

void CDTCPNvidiaDSPWorkerReadyEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

void CDTCPNvidiaDSPWorkerEvent::removeReceiver(CHBEventReceiver *receiver)
{
    s_type.remove(receiver);
}

CHBEvent *createCDTCPNvidiaDSPWorkerReadyEvent(const CDTCPNvidiaDSPWorkerReadyData &data) __asm__("FUN_087416cc");
CHBEvent *createCDTCPNvidiaDSPWorkerReadyEvent(const CDTCPNvidiaDSPWorkerReadyData &data)
{
    return new CDTCPNvidiaDSPWorkerReadyEvent(data);
}

CHBEvent *createCDTCPNvidiaDSPWorkerEvent(const CNvidiaDSPMessage &data) __asm__("FUN_08741854");
CHBEvent *createCDTCPNvidiaDSPWorkerEvent(const CNvidiaDSPMessage &data)
{
    return new CDTCPNvidiaDSPWorkerEvent(data);
}
