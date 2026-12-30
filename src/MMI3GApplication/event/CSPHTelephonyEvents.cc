/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN20CSPHTelephonyRequestC1Ev=0x08735b50 _ZN20CSPHTelephonyRequestC1ER14CHBInputStream=0x087361f4 _ZN20CSPHTelephonyRequestD1Ev=0x08735a6c _ZTV25CSPHTelephonyRequestEvent=0x095d9d70 _ZN25CSPHTelephonyRequestEventD1Ev=0x08735b00 _ZN25CSPHTelephonyRequestEventD0Ev=0x08735ac8 _ZN25CSPHTelephonyRequestEventC1Eii=0x08735b94 _ZN25CSPHTelephonyRequestEventC1ER14CHBInputStream=0x0873624c _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN12CDeviceStateC1Ev=0x08734418 _ZN12CDeviceStateC1ERKS_=0x087354f0 _ZN12CDeviceStateC1ER14CHBInputStream=0x08735360 _ZN12CDeviceStateD1Ev=0x087342a4 _ZTV26CSPHTelephonyResponseEvent=0x095d9d08 _ZN26CSPHTelephonyResponseEventD1Ev=0x087343e8 _ZN26CSPHTelephonyResponseEventD0Ev=0x087343b0 _ZN26CSPHTelephonyResponseEventC1Eiii=0x08734524 _ZN26CSPHTelephonyResponseEventC1ER14CHBInputStream=0x08735480 _ZN26CSPHTelephonyResponseEventC1EiRKS_=0x08735798 _ZN35CSPHTelephonyNotificationAttributesC1Ev=0x08733c84 _ZN35CSPHTelephonyNotificationAttributesD1Ev=0x08733c9e _ZTV12CHBDataEventI35CSPHTelephonyNotificationAttributesE=0x095d9c8c _ZN12CHBDataEventI35CSPHTelephonyNotificationAttributesEC2Ev=0x08733cb0 _ZN12CHBDataEventI35CSPHTelephonyNotificationAttributesED2Ev=0x08733ce0 _ZN12CHBDataEventI35CSPHTelephonyNotificationAttributesED1Ev=0x08733d34 _ZN12CHBDataEventI35CSPHTelephonyNotificationAttributesED0Ev=0x08733d64 _ZTV30CSPHTelephonyNotificationEvent=0x095d9cbc _ZN30CSPHTelephonyNotificationEventC1Ev=0x08733d10 _ZN30CSPHTelephonyNotificationEventD1Ev=0x08733e70 _ZN30CSPHTelephonyNotificationEventD0Ev=0x08733e90 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV33CSPHTelephonyNotificationListener=0x095d9ca8 _ZN33CSPHTelephonyNotificationListenerC2Ev=0x08733d9c _ZN33CSPHTelephonyNotificationListenerD2Ev=0x08733dc0 _ZN33CSPHTelephonyNotificationListenerD1Ev=0x08733df8 _ZN33CSPHTelephonyNotificationListenerD0Ev=0x08733e30 _ZN22CSPHTelephonySARequestC1ERKS_=0x09111574 _ZN22CSPHTelephonySARequestD1Ev=0x0910fd30 _ZTV12CHBDataEventI22CSPHTelephonySARequestE=0x099c8ef4 _ZN12CHBDataEventI22CSPHTelephonySARequestEC2ERKS0_=0x0911165c _ZN12CHBDataEventI22CSPHTelephonySARequestED2Ev=0x09111434 _ZN12CHBDataEventI22CSPHTelephonySARequestED1Ev=0x09112058 _ZN12CHBDataEventI22CSPHTelephonySARequestED0Ev=0x09112088 _ZTV23CSPHTelephonySAMsgEvent=0x099c8ed8 _ZN23CSPHTelephonySAMsgEventC1ERK22CSPHTelephonySARequest=0x09111694 _ZN23CSPHTelephonySAMsgEventD1Ev=0x09112458 _ZN23CSPHTelephonySAMsgEventD0Ev=0x09112478 _ZTV31CSPHTelephonySAMsgEventListener=0x099c8ec4 _ZN31CSPHTelephonySAMsgEventListenerC2Ev=0x0910fb64 _ZN31CSPHTelephonySAMsgEventListenerD2Ev=0x0910fb44 _ZN31CSPHTelephonySAMsgEventListenerD1Ev=0x0910fc44 _ZN31CSPHTelephonySAMsgEventListenerD0Ev=0x0910fc64 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPHTelephonyRequest {
public:
    CSPHTelephonyRequest();
    CSPHTelephonyRequest(CHBInputStream &stream);
    ~CSPHTelephonyRequest();

private:
    int m_data[34];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHTelephonyRequest &request) __asm__("FUN_08736088");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHTelephonyRequest &request) __asm__("FUN_08735c94");

class CSPHTelephonyRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09cf66a4");
    static const CHBEventCreator s_creator __asm__("d_09cf6698");

    CSPHTelephonyRequestEvent(int service, int request);
    CSPHTelephonyRequestEvent(CHBInputStream &stream);
    virtual ~CSPHTelephonyRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08735a10");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08735a38");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08735dcc");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_087361c0");

private:
    CSPHTelephonyRequest m_request;
};

CSPHTelephonyRequestEvent::CSPHTelephonyRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPHTelephonyRequestEvent::CSPHTelephonyRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPHTelephonyRequestEvent::~CSPHTelephonyRequestEvent()
{
}

void *CSPHTelephonyRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPHTelephonyRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHTelephonyRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPHTelephonyRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CDeviceState {
public:
    CDeviceState();
    CDeviceState(const CDeviceState &other);
    CDeviceState(CHBInputStream &stream);
    ~CDeviceState();

private:
    int m_data[134];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CDeviceState &response) __asm__("FUN_08735118");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CDeviceState &response) __asm__("FUN_087347c4");

class CSPHTelephonyResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09cf6694");
    static const CHBEventCreator s_creator __asm__("d_09cf6688");

    CSPHTelephonyResponseEvent(int proxy, int type, int id);
    CSPHTelephonyResponseEvent(int proxy, const CSPHTelephonyResponseEvent &other);
    CSPHTelephonyResponseEvent(CHBInputStream &stream);
    virtual ~CSPHTelephonyResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08734268");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08734290");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_087349d8");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0873532c");

private:
    CDeviceState m_response;
};

CSPHTelephonyResponseEvent::CSPHTelephonyResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPHTelephonyResponseEvent::CSPHTelephonyResponseEvent(int proxy, const CSPHTelephonyResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPHTelephonyResponseEvent::CSPHTelephonyResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPHTelephonyResponseEvent::~CSPHTelephonyResponseEvent()
{
}

void *CSPHTelephonyResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPHTelephonyResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHTelephonyResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPHTelephonyResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSPHTelephonyNotificationAttributes {
public:
    CSPHTelephonyNotificationAttributes();
    ~CSPHTelephonyNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPHTelephonyNotificationAttributes>;
template CHBDataEvent<CSPHTelephonyNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPHTelephonyNotificationAttributes>::~CHBDataEvent();

class CSPHTelephonyNotificationEvent;

class CSPHTelephonyNotificationListener : public CHBEventReceiver {
public:
    CSPHTelephonyNotificationListener();
    virtual ~CSPHTelephonyNotificationListener();
    virtual void onEvent(CSPHTelephonyNotificationEvent *event) = 0;
};

class CSPHTelephonyNotificationEvent : public CHBDataEvent<CSPHTelephonyNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09cf6684");

    CSPHTelephonyNotificationEvent();
    virtual ~CSPHTelephonyNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08733f10");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08733ebc");

private:
    static void deliver(CSPHTelephonyNotificationEvent *event, CSPHTelephonyNotificationListener *listener) __asm__("FUN_08733ef4");
};

CSPHTelephonyNotificationEvent::CSPHTelephonyNotificationEvent()
{
}

CSPHTelephonyNotificationEvent::~CSPHTelephonyNotificationEvent()
{
}

void *CSPHTelephonyNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPHTelephonyNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPHTelephonyNotificationEvent::deliver(CSPHTelephonyNotificationEvent *event, CSPHTelephonyNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPHTelephony[] __asm__("s_095d9cd8");

CSPHTelephonyNotificationListener::CSPHTelephonyNotificationListener()
{
}

CSPHTelephonyNotificationListener::~CSPHTelephonyNotificationListener()
{
    leave(interfaceSPHTelephony, this);
}

class CSPHTelephonySARequest {
public:
    CSPHTelephonySARequest(const CSPHTelephonySARequest &other);
    ~CSPHTelephonySARequest();

private:
    int m_data[42];
};

extern template class CHBDataEvent<CSPHTelephonySARequest>;
template CHBDataEvent<CSPHTelephonySARequest>::CHBDataEvent(const CSPHTelephonySARequest &);
template CHBDataEvent<CSPHTelephonySARequest>::~CHBDataEvent();

class CSPHTelephonySAMsgEvent;

class CSPHTelephonySAMsgEventListener : public CHBEventReceiver {
public:
    CSPHTelephonySAMsgEventListener();
    virtual ~CSPHTelephonySAMsgEventListener();
    virtual void onEvent(CSPHTelephonySAMsgEvent *event) = 0;
};

class CSPHTelephonySAMsgEvent : public CHBDataEvent<CSPHTelephonySARequest> {
public:
    static const CHBEventType s_type __asm__("d_09d7fd9c");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_0910c880");

    CSPHTelephonySAMsgEvent(const CSPHTelephonySARequest &data);
    virtual ~CSPHTelephonySAMsgEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091124a4");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_091124cc");

private:
    static void deliver(CSPHTelephonySAMsgEvent *event, CSPHTelephonySAMsgEventListener *listener) __asm__("FUN_09112504");
};

CSPHTelephonySAMsgEvent::CSPHTelephonySAMsgEvent(const CSPHTelephonySARequest &data) : CHBDataEvent<CSPHTelephonySARequest>(data)
{
}

CSPHTelephonySAMsgEvent::~CSPHTelephonySAMsgEvent()
{
}

void *CSPHTelephonySAMsgEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CSPHTelephonySAMsgEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CSPHTelephonySAMsgEvent::deliver(CSPHTelephonySAMsgEvent *event, CSPHTelephonySAMsgEventListener *listener)
{
    listener->onEvent(event);
}

CSPHTelephonySAMsgEventListener::CSPHTelephonySAMsgEventListener()
{
}

CSPHTelephonySAMsgEventListener::~CSPHTelephonySAMsgEventListener()
{
}

void CSPHTelephonySAMsgEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

CHBEvent *createCSPHTelephonyNotificationEvent() __asm__("FUN_08731934");
CHBEvent *createCSPHTelephonyNotificationEvent()
{
    return new CSPHTelephonyNotificationEvent;
}

CHBEvent *createCSPHTelephonyResponseEvent(CHBInputStream &stream) __asm__("FUN_087354b8");
CHBEvent *createCSPHTelephonyResponseEvent(CHBInputStream &stream)
{
    return new CSPHTelephonyResponseEvent(stream);
}

CHBEvent *createCSPHTelephonyRequestEvent(CHBInputStream &stream) __asm__("FUN_08736284");
CHBEvent *createCSPHTelephonyRequestEvent(CHBInputStream &stream)
{
    return new CSPHTelephonyRequestEvent(stream);
}

CHBEvent *createCSPHTelephonyResponseEvent(const CSPHTelephonyResponseEvent &other, int proxy) __asm__("FUN_087357d4");
CHBEvent *createCSPHTelephonyResponseEvent(const CSPHTelephonyResponseEvent &other, int proxy)
{
    return new CSPHTelephonyResponseEvent(proxy, other);
}

CHBEvent *createCSPHTelephonySAMsgEvent(const CSPHTelephonySARequest &data) __asm__("FUN_091116b8");
CHBEvent *createCSPHTelephonySAMsgEvent(const CSPHTelephonySARequest &data)
{
    return new CSPHTelephonySAMsgEvent(data);
}
