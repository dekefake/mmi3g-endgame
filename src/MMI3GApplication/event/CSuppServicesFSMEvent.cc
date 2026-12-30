/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZTV12CHBDataEventI20CSuppServicesFSMDataE=0x099e43c4 _ZN12CHBDataEventI20CSuppServicesFSMDataEC2ERKS0_=0x09219e98 _ZN12CHBDataEventI20CSuppServicesFSMDataED2Ev=0x09219ec8 _ZN12CHBDataEventI20CSuppServicesFSMDataED1Ev=0x0921a490 _ZN12CHBDataEventI20CSuppServicesFSMDataED0Ev=0x0921a4b0 _ZTV21CSuppServicesFSMEvent=0x099e43a8 _ZN21CSuppServicesFSMEventC1ERK20CSuppServicesFSMData=0x09219ee8 _ZN21CSuppServicesFSMEventD1Ev=0x0921a568 _ZN21CSuppServicesFSMEventD0Ev=0x0921a588 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV29CSuppServicesFSMEventListener=0x099e43e0 _ZN29CSuppServicesFSMEventListenerC2Ev=0x09218728 _ZN29CSuppServicesFSMEventListenerD2Ev=0x09218708 _ZN29CSuppServicesFSMEventListenerD1Ev=0x0921874c _ZN29CSuppServicesFSMEventListenerD0Ev=0x0921876c */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

struct CSuppServicesFSMData {
    int m_value;
};

extern template class CHBDataEvent<CSuppServicesFSMData>;
template CHBDataEvent<CSuppServicesFSMData>::CHBDataEvent(const CSuppServicesFSMData &);
template CHBDataEvent<CSuppServicesFSMData>::~CHBDataEvent();

class CSuppServicesFSMEvent;

class CSuppServicesFSMEventListener : public CHBEventReceiver {
public:
    CSuppServicesFSMEventListener();
    virtual ~CSuppServicesFSMEventListener();
    virtual void onEvent(CSuppServicesFSMEvent *event) = 0;
};

class CSuppServicesFSMEvent : public CHBDataEvent<CSuppServicesFSMData> {
public:
    static const CHBEventType s_type __asm__("d_09d834c4");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_0921834c");
    static void removeReceiver(CHBEventReceiver *receiver) __asm__("FUN_09218368");

    CSuppServicesFSMEvent(const CSuppServicesFSMData &data);
    virtual ~CSuppServicesFSMEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0921a5b4");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_0921a5dc");

private:
    static void deliver(CSuppServicesFSMEvent *event, CSuppServicesFSMEventListener *listener) __asm__("FUN_0921a614");
};

CSuppServicesFSMEvent::CSuppServicesFSMEvent(const CSuppServicesFSMData &data) : CHBDataEvent<CSuppServicesFSMData>(data)
{
}

CSuppServicesFSMEvent::~CSuppServicesFSMEvent()
{
}

void *CSuppServicesFSMEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CSuppServicesFSMEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CSuppServicesFSMEvent::deliver(CSuppServicesFSMEvent *event, CSuppServicesFSMEventListener *listener)
{
    listener->onEvent(event);
}

CSuppServicesFSMEventListener::CSuppServicesFSMEventListener()
{
}

CSuppServicesFSMEventListener::~CSuppServicesFSMEventListener()
{
}

void CSuppServicesFSMEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

void CSuppServicesFSMEvent::removeReceiver(CHBEventReceiver *receiver)
{
    s_type.remove(receiver);
}

CHBEvent *createCSuppServicesFSMEvent(const CSuppServicesFSMData &data) __asm__("FUN_09219f0c");
CHBEvent *createCSuppServicesFSMEvent(const CSuppServicesFSMData &data)
{
    return new CSuppServicesFSMEvent(data);
}
