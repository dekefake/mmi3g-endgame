/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZTV12CHBDataEventI16CCallListFSMDataE=0x099e4e80 _ZN12CHBDataEventI16CCallListFSMDataEC2ERKS0_=0x0921c6f8 _ZN12CHBDataEventI16CCallListFSMDataED2Ev=0x0921c728 _ZN12CHBDataEventI16CCallListFSMDataED1Ev=0x0921d20c _ZN12CHBDataEventI16CCallListFSMDataED0Ev=0x0921d22c _ZTV17CCallListFSMEvent=0x099e4e64 _ZN17CCallListFSMEventC1ERK16CCallListFSMData=0x0921c748 _ZN17CCallListFSMEventD1Ev=0x0921d2e4 _ZN17CCallListFSMEventD0Ev=0x0921d304 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV25CCallListFSMEventListener=0x099e4e9c _ZN25CCallListFSMEventListenerC2Ev=0x0921ad08 _ZN25CCallListFSMEventListenerD2Ev=0x0921ace8 _ZN25CCallListFSMEventListenerD1Ev=0x0921ad2c _ZN25CCallListFSMEventListenerD0Ev=0x0921ad4c */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

struct CCallListFSMData {
    int m_value;
};

extern template class CHBDataEvent<CCallListFSMData>;
template CHBDataEvent<CCallListFSMData>::CHBDataEvent(const CCallListFSMData &);
template CHBDataEvent<CCallListFSMData>::~CHBDataEvent();

class CCallListFSMEvent;

class CCallListFSMEventListener : public CHBEventReceiver {
public:
    CCallListFSMEventListener();
    virtual ~CCallListFSMEventListener();
    virtual void onEvent(CCallListFSMEvent *event) = 0;
};

class CCallListFSMEvent : public CHBDataEvent<CCallListFSMData> {
public:
    static const CHBEventType s_type __asm__("d_09d834e0");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_0921a800");
    static void removeReceiver(CHBEventReceiver *receiver) __asm__("FUN_0921a81c");

    CCallListFSMEvent(const CCallListFSMData &data);
    virtual ~CCallListFSMEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0921d330");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_0921d358");

private:
    static void deliver(CCallListFSMEvent *event, CCallListFSMEventListener *listener) __asm__("FUN_0921d390");
};

CCallListFSMEvent::CCallListFSMEvent(const CCallListFSMData &data) : CHBDataEvent<CCallListFSMData>(data)
{
}

CCallListFSMEvent::~CCallListFSMEvent()
{
}

void *CCallListFSMEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CCallListFSMEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CCallListFSMEvent::deliver(CCallListFSMEvent *event, CCallListFSMEventListener *listener)
{
    listener->onEvent(event);
}

CCallListFSMEventListener::CCallListFSMEventListener()
{
}

CCallListFSMEventListener::~CCallListFSMEventListener()
{
}

void CCallListFSMEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

void CCallListFSMEvent::removeReceiver(CHBEventReceiver *receiver)
{
    s_type.remove(receiver);
}

CHBEvent *createCCallListFSMEvent(const CCallListFSMData &data) __asm__("FUN_0921c76c");
CHBEvent *createCCallListFSMEvent(const CCallListFSMData &data)
{
    return new CCallListFSMEvent(data);
}
