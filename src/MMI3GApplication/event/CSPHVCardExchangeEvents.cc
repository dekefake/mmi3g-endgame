/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN24CSPHVCardExchangeRequestC1Ev=0x091c5d30 _ZN24CSPHVCardExchangeRequestC1ER14CHBInputStream=0x091c5f6c _ZN24CSPHVCardExchangeRequestD1Ev=0x091c5c94 _ZTV29CSPHVCardExchangeRequestEvent=0x099dae68 _ZN29CSPHVCardExchangeRequestEventD1Ev=0x091c5d00 _ZN29CSPHVCardExchangeRequestEventD0Ev=0x091c5cc8 _ZN29CSPHVCardExchangeRequestEventC1Eii=0x091c5d5c _ZN29CSPHVCardExchangeRequestEventC1ER14CHBInputStream=0x091c5fac _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN25CSPHVCardExchangeResponseC1Ev=0x091c569c _ZN25CSPHVCardExchangeResponseC1ERKS_=0x091c59e4 _ZN25CSPHVCardExchangeResponseC1ER14CHBInputStream=0x091c5934 _ZN25CSPHVCardExchangeResponseD1Ev=0x091c5600 _ZTV30CSPHVCardExchangeResponseEvent=0x099dadf8 _ZN30CSPHVCardExchangeResponseEventD1Ev=0x091c566c _ZN30CSPHVCardExchangeResponseEventD0Ev=0x091c5634 _ZN30CSPHVCardExchangeResponseEventC1Eiii=0x091c56cc _ZN30CSPHVCardExchangeResponseEventC1ER14CHBInputStream=0x091c5974 _ZN30CSPHVCardExchangeResponseEventC1EiRKS_=0x091c5a94 _ZN26CSPHVCardExchangeSARequestC1ERKS_=0x0911f380 _ZN26CSPHVCardExchangeSARequestD1Ev=0x0911e9e4 _ZTV12CHBDataEventI26CSPHVCardExchangeSARequestE=0x099cf9e4 _ZN12CHBDataEventI26CSPHVCardExchangeSARequestEC2ERKS0_=0x0911f3f4 _ZN12CHBDataEventI26CSPHVCardExchangeSARequestED2Ev=0x0911f2dc _ZN12CHBDataEventI26CSPHVCardExchangeSARequestED1Ev=0x0911fad4 _ZN12CHBDataEventI26CSPHVCardExchangeSARequestED0Ev=0x0911fb04 _ZTV27CSPHVCardExchangeSAMsgEvent=0x099cf9c8 _ZN27CSPHVCardExchangeSAMsgEventC1ERK26CSPHVCardExchangeSARequest=0x0911f42c _ZN27CSPHVCardExchangeSAMsgEventD1Ev=0x0911fed4 _ZN27CSPHVCardExchangeSAMsgEventD0Ev=0x0911fef4 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV35CSPHVCardExchangeSAMsgEventListener=0x099cf9b4 _ZN35CSPHVCardExchangeSAMsgEventListenerC2Ev=0x0911e81c _ZN35CSPHVCardExchangeSAMsgEventListenerD2Ev=0x0911e7fc _ZN35CSPHVCardExchangeSAMsgEventListenerD1Ev=0x0911e8fc _ZN35CSPHVCardExchangeSAMsgEventListenerD0Ev=0x0911e91c _ZN39CSPHVCardExchangeNotificationAttributesC1Ev=0x091c51fc _ZN39CSPHVCardExchangeNotificationAttributesD1Ev=0x091c5216 _ZTV12CHBDataEventI39CSPHVCardExchangeNotificationAttributesE=0x099dad74 _ZN12CHBDataEventI39CSPHVCardExchangeNotificationAttributesEC2Ev=0x091c5228 _ZN12CHBDataEventI39CSPHVCardExchangeNotificationAttributesED2Ev=0x091c5258 _ZN12CHBDataEventI39CSPHVCardExchangeNotificationAttributesED1Ev=0x091c52ac _ZN12CHBDataEventI39CSPHVCardExchangeNotificationAttributesED0Ev=0x091c52dc _ZTV34CSPHVCardExchangeNotificationEvent=0x099dada4 _ZN34CSPHVCardExchangeNotificationEventC1Ev=0x091c5288 _ZN34CSPHVCardExchangeNotificationEventD1Ev=0x091c53e8 _ZN34CSPHVCardExchangeNotificationEventD0Ev=0x091c5408 _ZTV37CSPHVCardExchangeNotificationListener=0x099dad90 _ZN37CSPHVCardExchangeNotificationListenerC2Ev=0x091c5314 _ZN37CSPHVCardExchangeNotificationListenerD2Ev=0x091c5338 _ZN37CSPHVCardExchangeNotificationListenerD1Ev=0x091c5370 _ZN37CSPHVCardExchangeNotificationListenerD0Ev=0x091c53a8 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPHVCardExchangeRequest {
public:
    CSPHVCardExchangeRequest();
    CSPHVCardExchangeRequest(CHBInputStream &stream);
    ~CSPHVCardExchangeRequest();

private:
    int m_data[18];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHVCardExchangeRequest &request) __asm__("FUN_091c5e7c");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHVCardExchangeRequest &request) __asm__("FUN_091c5d8c");

class CSPHVCardExchangeRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d8141c");
    static const CHBEventCreator s_creator __asm__("d_09d81410");

    CSPHVCardExchangeRequestEvent(int service, int request);
    CSPHVCardExchangeRequestEvent(CHBInputStream &stream);
    virtual ~CSPHVCardExchangeRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091c5c58");
    virtual const CHBEventCreator &creator() const __asm__("FUN_091c5c80");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_091c5e48");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_091c5f38");

private:
    CSPHVCardExchangeRequest m_request;
};

CSPHVCardExchangeRequestEvent::CSPHVCardExchangeRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPHVCardExchangeRequestEvent::CSPHVCardExchangeRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPHVCardExchangeRequestEvent::~CSPHVCardExchangeRequestEvent()
{
}

void *CSPHVCardExchangeRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPHVCardExchangeRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHVCardExchangeRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPHVCardExchangeRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSPHVCardExchangeResponse {
public:
    CSPHVCardExchangeResponse();
    CSPHVCardExchangeResponse(const CSPHVCardExchangeResponse &other);
    CSPHVCardExchangeResponse(CHBInputStream &stream);
    ~CSPHVCardExchangeResponse();

private:
    int m_data[29];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHVCardExchangeResponse &response) __asm__("FUN_091c5818");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHVCardExchangeResponse &response) __asm__("FUN_091c56fc");

class CSPHVCardExchangeResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d8140c");
    static const CHBEventCreator s_creator __asm__("d_09d81400");

    CSPHVCardExchangeResponseEvent(int proxy, int type, int id);
    CSPHVCardExchangeResponseEvent(int proxy, const CSPHVCardExchangeResponseEvent &other);
    CSPHVCardExchangeResponseEvent(CHBInputStream &stream);
    virtual ~CSPHVCardExchangeResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091c55c4");
    virtual const CHBEventCreator &creator() const __asm__("FUN_091c55ec");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_091c57e4");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_091c5900");

private:
    CSPHVCardExchangeResponse m_response;
};

CSPHVCardExchangeResponseEvent::CSPHVCardExchangeResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPHVCardExchangeResponseEvent::CSPHVCardExchangeResponseEvent(int proxy, const CSPHVCardExchangeResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPHVCardExchangeResponseEvent::CSPHVCardExchangeResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPHVCardExchangeResponseEvent::~CSPHVCardExchangeResponseEvent()
{
}

void *CSPHVCardExchangeResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPHVCardExchangeResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHVCardExchangeResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPHVCardExchangeResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSPHVCardExchangeSARequest {
public:
    CSPHVCardExchangeSARequest(const CSPHVCardExchangeSARequest &other);
    ~CSPHVCardExchangeSARequest();

private:
    int m_data[30];
};

extern template class CHBDataEvent<CSPHVCardExchangeSARequest>;
template CHBDataEvent<CSPHVCardExchangeSARequest>::CHBDataEvent(const CSPHVCardExchangeSARequest &);
template CHBDataEvent<CSPHVCardExchangeSARequest>::~CHBDataEvent();

class CSPHVCardExchangeSAMsgEvent;

class CSPHVCardExchangeSAMsgEventListener : public CHBEventReceiver {
public:
    CSPHVCardExchangeSAMsgEventListener();
    virtual ~CSPHVCardExchangeSAMsgEventListener();
    virtual void onEvent(CSPHVCardExchangeSAMsgEvent *event) = 0;
};

class CSPHVCardExchangeSAMsgEvent : public CHBDataEvent<CSPHVCardExchangeSARequest> {
public:
    static const CHBEventType s_type __asm__("d_09d800bc");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_0911d35c");

    CSPHVCardExchangeSAMsgEvent(const CSPHVCardExchangeSARequest &data);
    virtual ~CSPHVCardExchangeSAMsgEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0911ff20");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_0911ff48");

private:
    static void deliver(CSPHVCardExchangeSAMsgEvent *event, CSPHVCardExchangeSAMsgEventListener *listener) __asm__("FUN_0911ff80");
};

CSPHVCardExchangeSAMsgEvent::CSPHVCardExchangeSAMsgEvent(const CSPHVCardExchangeSARequest &data) : CHBDataEvent<CSPHVCardExchangeSARequest>(data)
{
}

CSPHVCardExchangeSAMsgEvent::~CSPHVCardExchangeSAMsgEvent()
{
}

void *CSPHVCardExchangeSAMsgEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CSPHVCardExchangeSAMsgEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CSPHVCardExchangeSAMsgEvent::deliver(CSPHVCardExchangeSAMsgEvent *event, CSPHVCardExchangeSAMsgEventListener *listener)
{
    listener->onEvent(event);
}

CSPHVCardExchangeSAMsgEventListener::CSPHVCardExchangeSAMsgEventListener()
{
}

CSPHVCardExchangeSAMsgEventListener::~CSPHVCardExchangeSAMsgEventListener()
{
}

class CSPHVCardExchangeNotificationAttributes {
public:
    CSPHVCardExchangeNotificationAttributes();
    ~CSPHVCardExchangeNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPHVCardExchangeNotificationAttributes>;
template CHBDataEvent<CSPHVCardExchangeNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPHVCardExchangeNotificationAttributes>::~CHBDataEvent();

class CSPHVCardExchangeNotificationEvent;

class CSPHVCardExchangeNotificationListener : public CHBEventReceiver {
public:
    CSPHVCardExchangeNotificationListener();
    virtual ~CSPHVCardExchangeNotificationListener();
    virtual void onEvent(CSPHVCardExchangeNotificationEvent *event) = 0;
};

class CSPHVCardExchangeNotificationEvent : public CHBDataEvent<CSPHVCardExchangeNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d813fc");

    CSPHVCardExchangeNotificationEvent();
    virtual ~CSPHVCardExchangeNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091c5488");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_091c5434");

private:
    static void deliver(CSPHVCardExchangeNotificationEvent *event, CSPHVCardExchangeNotificationListener *listener) __asm__("FUN_091c546c");
};

CSPHVCardExchangeNotificationEvent::CSPHVCardExchangeNotificationEvent()
{
}

CSPHVCardExchangeNotificationEvent::~CSPHVCardExchangeNotificationEvent()
{
}

void *CSPHVCardExchangeNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPHVCardExchangeNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPHVCardExchangeNotificationEvent::deliver(CSPHVCardExchangeNotificationEvent *event, CSPHVCardExchangeNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPHVCardExchange[] __asm__("d_099dadc0");

CSPHVCardExchangeNotificationListener::CSPHVCardExchangeNotificationListener()
{
}

CSPHVCardExchangeNotificationListener::~CSPHVCardExchangeNotificationListener()
{
    leave(interfaceSPHVCardExchange, this);
}

void CSPHVCardExchangeSAMsgEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

CHBEvent *createCSPHVCardExchangeSAMsgEvent(const CSPHVCardExchangeSARequest &data) __asm__("FUN_0911f450");
CHBEvent *createCSPHVCardExchangeSAMsgEvent(const CSPHVCardExchangeSARequest &data)
{
    return new CSPHVCardExchangeSAMsgEvent(data);
}

CHBEvent *createCSPHVCardExchangeNotificationEvent() __asm__("FUN_091c47b4");
CHBEvent *createCSPHVCardExchangeNotificationEvent()
{
    return new CSPHVCardExchangeNotificationEvent;
}

CHBEvent *createCSPHVCardExchangeResponseEvent(CHBInputStream &stream) __asm__("FUN_091c59ac");
CHBEvent *createCSPHVCardExchangeResponseEvent(CHBInputStream &stream)
{
    return new CSPHVCardExchangeResponseEvent(stream);
}

CHBEvent *createCSPHVCardExchangeResponseEvent(const CSPHVCardExchangeResponseEvent &other, int proxy) __asm__("FUN_091c5ad0");
CHBEvent *createCSPHVCardExchangeResponseEvent(const CSPHVCardExchangeResponseEvent &other, int proxy)
{
    return new CSPHVCardExchangeResponseEvent(proxy, other);
}

CHBEvent *createCSPHVCardExchangeRequestEvent(CHBInputStream &stream) __asm__("FUN_091c5fe4");
CHBEvent *createCSPHVCardExchangeRequestEvent(CHBInputStream &stream)
{
    return new CSPHVCardExchangeRequestEvent(stream);
}
