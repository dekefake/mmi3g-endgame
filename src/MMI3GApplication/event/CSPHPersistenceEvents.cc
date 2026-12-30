/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN22CSPHPersistenceRequestC1Ev=0x0871ad7c _ZN22CSPHPersistenceRequestC1ER14CHBInputStream=0x0871afac _ZN22CSPHPersistenceRequestD1Ev=0x0871acc8 _ZTV27CSPHPersistenceRequestEvent=0x095d8488 _ZN27CSPHPersistenceRequestEventD1Ev=0x0871ad4c _ZN27CSPHPersistenceRequestEventD0Ev=0x0871ad14 _ZN27CSPHPersistenceRequestEventC1Eii=0x0871adc4 _ZN27CSPHPersistenceRequestEventC1ER14CHBInputStream=0x0871b008 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN23CSPHPersistenceResponseC1Ev=0x0871a71c _ZN23CSPHPersistenceResponseC1ERKS_=0x0871a878 _ZN23CSPHPersistenceResponseC1ER14CHBInputStream=0x0871aaac _ZN23CSPHPersistenceResponseD1Ev=0x0871a65c _ZTV28CSPHPersistenceResponseEvent=0x095d841c _ZN28CSPHPersistenceResponseEventD1Ev=0x0871a6ec _ZN28CSPHPersistenceResponseEventD0Ev=0x0871a6b4 _ZN28CSPHPersistenceResponseEventC1Eiii=0x0871a76c _ZN28CSPHPersistenceResponseEventC1EiRKS_=0x0871a954 _ZN28CSPHPersistenceResponseEventC1ER14CHBInputStream=0x0871ab10 _ZN37CSPHPersistenceNotificationAttributesC1Ev=0x0871a258 _ZN37CSPHPersistenceNotificationAttributesD1Ev=0x0871a272 _ZTV12CHBDataEventI37CSPHPersistenceNotificationAttributesE=0x095d839c _ZN12CHBDataEventI37CSPHPersistenceNotificationAttributesEC2Ev=0x0871a284 _ZN12CHBDataEventI37CSPHPersistenceNotificationAttributesED2Ev=0x0871a2b4 _ZN12CHBDataEventI37CSPHPersistenceNotificationAttributesED1Ev=0x0871a308 _ZN12CHBDataEventI37CSPHPersistenceNotificationAttributesED0Ev=0x0871a338 _ZTV32CSPHPersistenceNotificationEvent=0x095d83cc _ZN32CSPHPersistenceNotificationEventC1Ev=0x0871a2e4 _ZN32CSPHPersistenceNotificationEventD1Ev=0x0871a444 _ZN32CSPHPersistenceNotificationEventD0Ev=0x0871a464 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV35CSPHPersistenceNotificationListener=0x095d83b8 _ZN35CSPHPersistenceNotificationListenerC2Ev=0x0871a370 _ZN35CSPHPersistenceNotificationListenerD2Ev=0x0871a394 _ZN35CSPHPersistenceNotificationListenerD1Ev=0x0871a3cc _ZN35CSPHPersistenceNotificationListenerD0Ev=0x0871a404 _ZN24CSPHPersistenceSARequestC1ERKS_=0x090eca04 _ZN24CSPHPersistenceSARequestD1Ev=0x090ebe84 _ZTV12CHBDataEventI24CSPHPersistenceSARequestE=0x099b9db4 _ZN12CHBDataEventI24CSPHPersistenceSARequestEC2ERKS0_=0x090ecaf8 _ZN12CHBDataEventI24CSPHPersistenceSARequestED2Ev=0x090ec918 _ZN12CHBDataEventI24CSPHPersistenceSARequestED1Ev=0x090ed7f8 _ZN12CHBDataEventI24CSPHPersistenceSARequestED0Ev=0x090ed828 _ZTV25CSPHPersistenceSAMsgEvent=0x099b9d98 _ZN25CSPHPersistenceSAMsgEventC1ERK24CSPHPersistenceSARequest=0x090ecb30 _ZN25CSPHPersistenceSAMsgEventD1Ev=0x090edbf8 _ZN25CSPHPersistenceSAMsgEventD0Ev=0x090edc18 _ZTV33CSPHPersistenceSAMsgEventListener=0x099b9d84 _ZN33CSPHPersistenceSAMsgEventListenerC2Ev=0x090ebc9c _ZN33CSPHPersistenceSAMsgEventListenerD2Ev=0x090ebc7c _ZN33CSPHPersistenceSAMsgEventListenerD1Ev=0x090ebd7c _ZN33CSPHPersistenceSAMsgEventListenerD0Ev=0x090ebd9c */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPHPersistenceRequest {
public:
    CSPHPersistenceRequest();
    CSPHPersistenceRequest(CHBInputStream &stream);
    ~CSPHPersistenceRequest();

private:
    int m_data[24];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHPersistenceRequest &request) __asm__("FUN_0871aed0");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHPersistenceRequest &request) __asm__("FUN_0871adf4");

class CSPHPersistenceRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09cf6458");
    static const CHBEventCreator s_creator __asm__("d_09cf644c");

    CSPHPersistenceRequestEvent(int service, int request);
    CSPHPersistenceRequestEvent(CHBInputStream &stream);
    virtual ~CSPHPersistenceRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0871ac8c");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0871acb4");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0871ae9c");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0871af78");

private:
    CSPHPersistenceRequest m_request;
};

CSPHPersistenceRequestEvent::CSPHPersistenceRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPHPersistenceRequestEvent::CSPHPersistenceRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPHPersistenceRequestEvent::~CSPHPersistenceRequestEvent()
{
}

void *CSPHPersistenceRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPHPersistenceRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHPersistenceRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPHPersistenceRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSPHPersistenceResponse {
public:
    CSPHPersistenceResponse();
    CSPHPersistenceResponse(const CSPHPersistenceResponse &other);
    CSPHPersistenceResponse(CHBInputStream &stream);
    ~CSPHPersistenceResponse();

private:
    int m_data[24];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHPersistenceResponse &response) __asm__("FUN_0871a9d0");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHPersistenceResponse &response) __asm__("FUN_0871a79c");

class CSPHPersistenceResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09cf6448");
    static const CHBEventCreator s_creator __asm__("d_09cf643c");

    CSPHPersistenceResponseEvent(int proxy, int type, int id);
    CSPHPersistenceResponseEvent(int proxy, const CSPHPersistenceResponseEvent &other);
    CSPHPersistenceResponseEvent(CHBInputStream &stream);
    virtual ~CSPHPersistenceResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0871a620");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0871a648");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0871a844");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0871aa78");

private:
    CSPHPersistenceResponse m_response;
};

CSPHPersistenceResponseEvent::CSPHPersistenceResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPHPersistenceResponseEvent::CSPHPersistenceResponseEvent(int proxy, const CSPHPersistenceResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPHPersistenceResponseEvent::CSPHPersistenceResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPHPersistenceResponseEvent::~CSPHPersistenceResponseEvent()
{
}

void *CSPHPersistenceResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPHPersistenceResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHPersistenceResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPHPersistenceResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSPHPersistenceNotificationAttributes {
public:
    CSPHPersistenceNotificationAttributes();
    ~CSPHPersistenceNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPHPersistenceNotificationAttributes>;
template CHBDataEvent<CSPHPersistenceNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPHPersistenceNotificationAttributes>::~CHBDataEvent();

class CSPHPersistenceNotificationEvent;

class CSPHPersistenceNotificationListener : public CHBEventReceiver {
public:
    CSPHPersistenceNotificationListener();
    virtual ~CSPHPersistenceNotificationListener();
    virtual void onEvent(CSPHPersistenceNotificationEvent *event) = 0;
};

class CSPHPersistenceNotificationEvent : public CHBDataEvent<CSPHPersistenceNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09cf6438");

    CSPHPersistenceNotificationEvent();
    virtual ~CSPHPersistenceNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0871a4e4");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_0871a490");

private:
    static void deliver(CSPHPersistenceNotificationEvent *event, CSPHPersistenceNotificationListener *listener) __asm__("FUN_0871a4c8");
};

CSPHPersistenceNotificationEvent::CSPHPersistenceNotificationEvent()
{
}

CSPHPersistenceNotificationEvent::~CSPHPersistenceNotificationEvent()
{
}

void *CSPHPersistenceNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPHPersistenceNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPHPersistenceNotificationEvent::deliver(CSPHPersistenceNotificationEvent *event, CSPHPersistenceNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPHPersistence[] __asm__("s_095d83e8");

CSPHPersistenceNotificationListener::CSPHPersistenceNotificationListener()
{
}

CSPHPersistenceNotificationListener::~CSPHPersistenceNotificationListener()
{
    leave(interfaceSPHPersistence, this);
}

class CSPHPersistenceSARequest {
public:
    CSPHPersistenceSARequest(const CSPHPersistenceSARequest &other);
    ~CSPHPersistenceSARequest();

private:
    int m_data[64];
};

extern template class CHBDataEvent<CSPHPersistenceSARequest>;
template CHBDataEvent<CSPHPersistenceSARequest>::CHBDataEvent(const CSPHPersistenceSARequest &);
template CHBDataEvent<CSPHPersistenceSARequest>::~CHBDataEvent();

class CSPHPersistenceSAMsgEvent;

class CSPHPersistenceSAMsgEventListener : public CHBEventReceiver {
public:
    CSPHPersistenceSAMsgEventListener();
    virtual ~CSPHPersistenceSAMsgEventListener();
    virtual void onEvent(CSPHPersistenceSAMsgEvent *event) = 0;
};

class CSPHPersistenceSAMsgEvent : public CHBDataEvent<CSPHPersistenceSARequest> {
public:
    static const CHBEventType s_type __asm__("d_09d7f61c");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_090ea5d0");

    CSPHPersistenceSAMsgEvent(const CSPHPersistenceSARequest &data);
    virtual ~CSPHPersistenceSAMsgEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_090edc44");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_090edc6c");

private:
    static void deliver(CSPHPersistenceSAMsgEvent *event, CSPHPersistenceSAMsgEventListener *listener) __asm__("FUN_090edca4");
};

CSPHPersistenceSAMsgEvent::CSPHPersistenceSAMsgEvent(const CSPHPersistenceSARequest &data) : CHBDataEvent<CSPHPersistenceSARequest>(data)
{
}

CSPHPersistenceSAMsgEvent::~CSPHPersistenceSAMsgEvent()
{
}

void *CSPHPersistenceSAMsgEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CSPHPersistenceSAMsgEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CSPHPersistenceSAMsgEvent::deliver(CSPHPersistenceSAMsgEvent *event, CSPHPersistenceSAMsgEventListener *listener)
{
    listener->onEvent(event);
}

CSPHPersistenceSAMsgEventListener::CSPHPersistenceSAMsgEventListener()
{
}

CSPHPersistenceSAMsgEventListener::~CSPHPersistenceSAMsgEventListener()
{
}

void CSPHPersistenceSAMsgEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

CHBEvent *createCSPHPersistenceNotificationEvent() __asm__("FUN_087195c0");
CHBEvent *createCSPHPersistenceNotificationEvent()
{
    return new CSPHPersistenceNotificationEvent;
}

CHBEvent *createCSPHPersistenceResponseEvent(CHBInputStream &stream) __asm__("FUN_0871ab48");
CHBEvent *createCSPHPersistenceResponseEvent(CHBInputStream &stream)
{
    return new CSPHPersistenceResponseEvent(stream);
}

CHBEvent *createCSPHPersistenceRequestEvent(CHBInputStream &stream) __asm__("FUN_0871b040");
CHBEvent *createCSPHPersistenceRequestEvent(CHBInputStream &stream)
{
    return new CSPHPersistenceRequestEvent(stream);
}

CHBEvent *createCSPHPersistenceResponseEvent(const CSPHPersistenceResponseEvent &other, int proxy) __asm__("FUN_0871a990");
CHBEvent *createCSPHPersistenceResponseEvent(const CSPHPersistenceResponseEvent &other, int proxy)
{
    return new CSPHPersistenceResponseEvent(proxy, other);
}

CHBEvent *createCSPHPersistenceSAMsgEvent(const CSPHPersistenceSARequest &data) __asm__("FUN_090ecb54");
CHBEvent *createCSPHPersistenceSAMsgEvent(const CSPHPersistenceSARequest &data)
{
    return new CSPHPersistenceSAMsgEvent(data);
}
