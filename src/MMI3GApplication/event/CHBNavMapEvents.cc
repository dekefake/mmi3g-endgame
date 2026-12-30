/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN16CHBNavMapRSPDataD1Ev=0x081e5b72 _ZTV12CHBDataEventI16CHBNavMapRSPDataE=0x09410f04 _ZN12CHBDataEventI16CHBNavMapRSPDataEC2ERKS0_=0x081e5398 _ZN12CHBDataEventI16CHBNavMapRSPDataED2Ev=0x081e53c8 _ZN12CHBDataEventI16CHBNavMapRSPDataED1Ev=0x081e57d8 _ZN12CHBDataEventI16CHBNavMapRSPDataED0Ev=0x081e5808 _ZTV17CHBNavMapRSPEvent=0x09410ee8 _ZN17CHBNavMapRSPEventC1ERK16CHBNavMapRSPData=0x081e53f8 _ZN17CHBNavMapRSPEventD1Ev=0x081e5a48 _ZN17CHBNavMapRSPEventD0Ev=0x081e5a68 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN23SMapIntersectionMessageC1ERKS_=0x081e5534 _ZN23SMapIntersectionMessageD1Ev=0x081e5c4c _ZTV12CHBDataEventI23SMapIntersectionMessageE=0x09410f3c _ZN12CHBDataEventI23SMapIntersectionMessageEC2ERKS0_=0x081e5568 _ZN12CHBDataEventI23SMapIntersectionMessageED2Ev=0x081e5504 _ZN12CHBDataEventI23SMapIntersectionMessageED1Ev=0x081e5770 _ZN12CHBDataEventI23SMapIntersectionMessageED0Ev=0x081e57a0 _ZTV22CHBNavMapCallBackEvent=0x09410f20 _ZN22CHBNavMapCallBackEventC1ERK23SMapIntersectionMessage=0x081e55a0 _ZN22CHBNavMapCallBackEventD1Ev=0x081e599c _ZN22CHBNavMapCallBackEventD0Ev=0x081e59bc _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV30CHBNavMapCallBackEventListener=0x09410f58 _ZN30CHBNavMapCallBackEventListenerC2Ev=0x081e4e14 _ZN30CHBNavMapCallBackEventListenerD2Ev=0x081e4b8c _ZN30CHBNavMapCallBackEventListenerD1Ev=0x081e4f6c _ZN30CHBNavMapCallBackEventListenerD0Ev=0x081e4f8c _ZN19SMrdSegmentsMessageC1ERKS_=0x081e6624 _ZN19SMrdSegmentsMessageD1Ev=0x081e6aa8 _ZTV12CHBDataEventI19SMrdSegmentsMessageE=0x09411544 _ZN12CHBDataEventI19SMrdSegmentsMessageEC2ERKS0_=0x081e6650 _ZN12CHBDataEventI19SMrdSegmentsMessageED2Ev=0x081e65b8 _ZN12CHBDataEventI19SMrdSegmentsMessageED1Ev=0x081e67d4 _ZN12CHBDataEventI19SMrdSegmentsMessageED0Ev=0x081e6804 _ZTV34CHBNavMapRouteDisplayCallBackEvent=0x09411528 _ZN34CHBNavMapRouteDisplayCallBackEventC1ERK19SMrdSegmentsMessage=0x081e6688 _ZN34CHBNavMapRouteDisplayCallBackEventD1Ev=0x081e6978 _ZN34CHBNavMapRouteDisplayCallBackEventD0Ev=0x081e6998 _ZTV42CHBNavMapRouteDisplayCallBackEventListener=0x09411560 _ZN42CHBNavMapRouteDisplayCallBackEventListenerC2Ev=0x081e60f4 _ZN42CHBNavMapRouteDisplayCallBackEventListenerD2Ev=0x081e60d4 _ZN42CHBNavMapRouteDisplayCallBackEventListenerD1Ev=0x081e6118 _ZN42CHBNavMapRouteDisplayCallBackEventListenerD0Ev=0x081e6138 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CHBNavMapRSPData {
public:
    ~CHBNavMapRSPData();

private:
    int m_value;
};

extern template class CHBDataEvent<CHBNavMapRSPData>;
template CHBDataEvent<CHBNavMapRSPData>::CHBDataEvent(const CHBNavMapRSPData &);
template CHBDataEvent<CHBNavMapRSPData>::~CHBDataEvent();

class CHBNavMapRSPEvent : public CHBDataEvent<CHBNavMapRSPData> {
public:
    static const CHBEventType s_type __asm__("d_09a76510");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_081e455c");
    static void removeReceiver(CHBEventReceiver *receiver) __asm__("FUN_081e4594");

    CHBNavMapRSPEvent(const CHBNavMapRSPData &data);
    virtual ~CHBNavMapRSPEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_081e5a94");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_081e5abc");

private:
    static void deliver(CHBNavMapRSPEvent *event, CHBEventListener<CHBNavMapRSPEvent> *listener) __asm__("FUN_081e5b0e");
};

CHBNavMapRSPEvent::CHBNavMapRSPEvent(const CHBNavMapRSPData &data) : CHBDataEvent<CHBNavMapRSPData>(data)
{
}

CHBNavMapRSPEvent::~CHBNavMapRSPEvent()
{
}

void *CHBNavMapRSPEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CHBNavMapRSPEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CHBNavMapRSPEvent::deliver(CHBNavMapRSPEvent *event, CHBEventListener<CHBNavMapRSPEvent> *listener)
{
    listener->onEvent(event);
}

class SMapIntersectionMessage {
public:
    SMapIntersectionMessage(const SMapIntersectionMessage &other);
    ~SMapIntersectionMessage();

private:
    int m_data[10];
};

extern template class CHBDataEvent<SMapIntersectionMessage>;
template CHBDataEvent<SMapIntersectionMessage>::CHBDataEvent(const SMapIntersectionMessage &);
template CHBDataEvent<SMapIntersectionMessage>::~CHBDataEvent();

class CHBNavMapCallBackEvent;

class CHBNavMapCallBackEventListener : public CHBEventReceiver {
public:
    CHBNavMapCallBackEventListener();
    virtual ~CHBNavMapCallBackEventListener();
    virtual void onEvent(CHBNavMapCallBackEvent *event) = 0;
};

class CHBNavMapCallBackEvent : public CHBDataEvent<SMapIntersectionMessage> {
public:
    static const CHBEventType s_type __asm__("d_09a76514");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_081e4578");
    static void removeReceiver(CHBEventReceiver *receiver) __asm__("FUN_081e45b0");

    CHBNavMapCallBackEvent(const SMapIntersectionMessage &data);
    virtual ~CHBNavMapCallBackEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_081e59e8");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_081e5a10");

private:
    static void deliver(CHBNavMapCallBackEvent *event, CHBNavMapCallBackEventListener *listener) __asm__("FUN_081e5af4");
};

CHBNavMapCallBackEvent::CHBNavMapCallBackEvent(const SMapIntersectionMessage &data) : CHBDataEvent<SMapIntersectionMessage>(data)
{
}

CHBNavMapCallBackEvent::~CHBNavMapCallBackEvent()
{
}

void *CHBNavMapCallBackEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CHBNavMapCallBackEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CHBNavMapCallBackEvent::deliver(CHBNavMapCallBackEvent *event, CHBNavMapCallBackEventListener *listener)
{
    listener->onEvent(event);
}

CHBNavMapCallBackEventListener::CHBNavMapCallBackEventListener()
{
}

CHBNavMapCallBackEventListener::~CHBNavMapCallBackEventListener()
{
}

class SMrdSegmentsMessage {
public:
    SMrdSegmentsMessage(const SMrdSegmentsMessage &other);
    ~SMrdSegmentsMessage();

private:
    int m_data[13];
};

extern template class CHBDataEvent<SMrdSegmentsMessage>;
template CHBDataEvent<SMrdSegmentsMessage>::CHBDataEvent(const SMrdSegmentsMessage &);
template CHBDataEvent<SMrdSegmentsMessage>::~CHBDataEvent();

class CHBNavMapRouteDisplayCallBackEvent;

class CHBNavMapRouteDisplayCallBackEventListener : public CHBEventReceiver {
public:
    CHBNavMapRouteDisplayCallBackEventListener();
    virtual ~CHBNavMapRouteDisplayCallBackEventListener();
    virtual void onEvent(CHBNavMapRouteDisplayCallBackEvent *event) = 0;
};

class CHBNavMapRouteDisplayCallBackEvent : public CHBDataEvent<SMrdSegmentsMessage> {
public:
    static const CHBEventType s_type __asm__("d_09a7655c");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_081e5d34");
    static void removeReceiver(CHBEventReceiver *receiver) __asm__("FUN_081e5d50");

    CHBNavMapRouteDisplayCallBackEvent(const SMrdSegmentsMessage &data);
    virtual ~CHBNavMapRouteDisplayCallBackEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_081e69c4");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_081e69ec");

private:
    static void deliver(CHBNavMapRouteDisplayCallBackEvent *event, CHBNavMapRouteDisplayCallBackEventListener *listener) __asm__("FUN_081e6a24");
};

CHBNavMapRouteDisplayCallBackEvent::CHBNavMapRouteDisplayCallBackEvent(const SMrdSegmentsMessage &data) : CHBDataEvent<SMrdSegmentsMessage>(data)
{
}

CHBNavMapRouteDisplayCallBackEvent::~CHBNavMapRouteDisplayCallBackEvent()
{
}

void *CHBNavMapRouteDisplayCallBackEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CHBNavMapRouteDisplayCallBackEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CHBNavMapRouteDisplayCallBackEvent::deliver(CHBNavMapRouteDisplayCallBackEvent *event, CHBNavMapRouteDisplayCallBackEventListener *listener)
{
    listener->onEvent(event);
}

CHBNavMapRouteDisplayCallBackEventListener::CHBNavMapRouteDisplayCallBackEventListener()
{
}

CHBNavMapRouteDisplayCallBackEventListener::~CHBNavMapRouteDisplayCallBackEventListener()
{
}

void CHBNavMapRSPEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

void CHBNavMapCallBackEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

void CHBNavMapRSPEvent::removeReceiver(CHBEventReceiver *receiver)
{
    s_type.remove(receiver);
}

void CHBNavMapCallBackEvent::removeReceiver(CHBEventReceiver *receiver)
{
    s_type.remove(receiver);
}

void CHBNavMapRouteDisplayCallBackEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

void CHBNavMapRouteDisplayCallBackEvent::removeReceiver(CHBEventReceiver *receiver)
{
    s_type.remove(receiver);
}

CHBEvent *createCHBNavMapRSPEvent(const CHBNavMapRSPData &data) __asm__("FUN_081e541c");
CHBEvent *createCHBNavMapRSPEvent(const CHBNavMapRSPData &data)
{
    return new CHBNavMapRSPEvent(data);
}

CHBEvent *createCHBNavMapCallBackEvent(const SMapIntersectionMessage &data) __asm__("FUN_081e55c4");
CHBEvent *createCHBNavMapCallBackEvent(const SMapIntersectionMessage &data)
{
    return new CHBNavMapCallBackEvent(data);
}

CHBEvent *createCHBNavMapRouteDisplayCallBackEvent(const SMrdSegmentsMessage &data) __asm__("FUN_081e66ac");
CHBEvent *createCHBNavMapRouteDisplayCallBackEvent(const SMrdSegmentsMessage &data)
{
    return new CHBNavMapRouteDisplayCallBackEvent(data);
}
