/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZTV12CHBDataEventI17CTelephonyFSMDataE=0x099e7240 _ZN12CHBDataEventI17CTelephonyFSMDataEC2ERKS0_=0x0922375c _ZN12CHBDataEventI17CTelephonyFSMDataED2Ev=0x0922378c _ZN12CHBDataEventI17CTelephonyFSMDataED1Ev=0x09228f54 _ZN12CHBDataEventI17CTelephonyFSMDataED0Ev=0x09228f74 _ZTV18CTelephonyFSMEvent=0x099e7224 _ZN18CTelephonyFSMEventC1ERK17CTelephonyFSMData=0x092237ac _ZN18CTelephonyFSMEventD1Ev=0x0922902c _ZN18CTelephonyFSMEventD0Ev=0x0922904c _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV26CTelephonyFSMEventListener=0x099e725c _ZN26CTelephonyFSMEventListenerC2Ev=0x092220b4 _ZN26CTelephonyFSMEventListenerD1Ev=0x092222fc _ZN26CTelephonyFSMEventListenerD0Ev=0x0922231c */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

struct CTelephonyFSMData {
    int m_value;
};

extern template class CHBDataEvent<CTelephonyFSMData>;
template CHBDataEvent<CTelephonyFSMData>::CHBDataEvent(const CTelephonyFSMData &);
template CHBDataEvent<CTelephonyFSMData>::~CHBDataEvent();

class CTelephonyFSMEvent;

class CTelephonyFSMEventListener : public CHBEventReceiver {
public:
    CTelephonyFSMEventListener();
    virtual ~CTelephonyFSMEventListener();
    virtual void onEvent(CTelephonyFSMEvent *event) = 0;
};

class CTelephonyFSMEvent : public CHBDataEvent<CTelephonyFSMData> {
public:
    static const CHBEventType s_type __asm__("d_09d83518");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_09221a94");
    static void removeReceiver(CHBEventReceiver *receiver) __asm__("FUN_09221ab0");

    CTelephonyFSMEvent(const CTelephonyFSMData &data);
    virtual ~CTelephonyFSMEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09229078");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_092290a0");

private:
    static void deliver(CTelephonyFSMEvent *event, CTelephonyFSMEventListener *listener) __asm__("FUN_092290d8");
};

CTelephonyFSMEvent::CTelephonyFSMEvent(const CTelephonyFSMData &data) : CHBDataEvent<CTelephonyFSMData>(data)
{
}

CTelephonyFSMEvent::~CTelephonyFSMEvent()
{
}

void *CTelephonyFSMEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CTelephonyFSMEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CTelephonyFSMEvent::deliver(CTelephonyFSMEvent *event, CTelephonyFSMEventListener *listener)
{
    listener->onEvent(event);
}

CTelephonyFSMEventListener::CTelephonyFSMEventListener()
{
}

CTelephonyFSMEventListener::~CTelephonyFSMEventListener()
{
}

void CTelephonyFSMEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

void CTelephonyFSMEvent::removeReceiver(CHBEventReceiver *receiver)
{
    s_type.remove(receiver);
}

CHBEvent *createCTelephonyFSMEvent(const CTelephonyFSMData &data) __asm__("FUN_092237d0");
CHBEvent *createCTelephonyFSMEvent(const CTelephonyFSMData &data)
{
    return new CTelephonyFSMEvent(data);
}
