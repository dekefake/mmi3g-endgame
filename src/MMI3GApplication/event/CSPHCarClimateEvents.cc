/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN21CSPHCarClimateRequestC1Ev=0x0914aa68 _ZN21CSPHCarClimateRequestC1ER14CHBInputStream=0x0914ab94 _ZN21CSPHCarClimateRequestD1Ev=0x0914aa80 _ZTV26CSPHCarClimateRequestEvent=0x099d3ce8 _ZN26CSPHCarClimateRequestEventD1Ev=0x0914ad28 _ZN26CSPHCarClimateRequestEventD0Ev=0x0914ad58 _ZN26CSPHCarClimateRequestEventC1Eii=0x0914acc0 _ZN26CSPHCarClimateRequestEventC1ER14CHBInputStream=0x0914acf0 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN24CSPHCarClimateAttributesC1Ev=0x09149c44 _ZN24CSPHCarClimateAttributesC1ERKS_=0x09149d34 _ZN24CSPHCarClimateAttributesC1ER14CHBInputStream=0x0914a394 _ZN24CSPHCarClimateAttributesD1Ev=0x09149fc8 _ZTV27CSPHCarClimateResponseEvent=0x099d3c9c _ZN27CSPHCarClimateResponseEventD1Ev=0x0914a814 _ZN27CSPHCarClimateResponseEventD0Ev=0x0914a844 _ZN27CSPHCarClimateResponseEventC1Eiii=0x0914a770 _ZN27CSPHCarClimateResponseEventC1EiRKS_=0x0914a7a0 _ZN27CSPHCarClimateResponseEventC1ER14CHBInputStream=0x0914a7dc _ZN23CSPHCarClimateSARequestC1ERKS_=0x090a35a0 _ZN23CSPHCarClimateSARequestD1Ev=0x0909e424 _ZTV12CHBDataEventI23CSPHCarClimateSARequestE=0x09997a74 _ZN12CHBDataEventI23CSPHCarClimateSARequestEC2ERKS0_=0x090a36d0 _ZN12CHBDataEventI23CSPHCarClimateSARequestED2Ev=0x090a3554 _ZN12CHBDataEventI23CSPHCarClimateSARequestED1Ev=0x090a4674 _ZN12CHBDataEventI23CSPHCarClimateSARequestED0Ev=0x090a46a4 _ZTV24CSPHCarClimateSAMsgEvent=0x09997a58 _ZN24CSPHCarClimateSAMsgEventC1ERK23CSPHCarClimateSARequest=0x090a3708 _ZN24CSPHCarClimateSAMsgEventD1Ev=0x090a4a74 _ZN24CSPHCarClimateSAMsgEventD0Ev=0x090a4a94 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV32CSPHCarClimateSAMsgEventListener=0x09997a44 _ZN32CSPHCarClimateSAMsgEventListenerC2Ev=0x090a3428 _ZN32CSPHCarClimateSAMsgEventListenerD2Ev=0x090a3408 _ZN32CSPHCarClimateSAMsgEventListenerD1Ev=0x090a3508 _ZN32CSPHCarClimateSAMsgEventListenerD0Ev=0x090a3528 _ZN36CSPHCarClimateNotificationAttributesC1Ev=0x09149804 _ZN36CSPHCarClimateNotificationAttributesD1Ev=0x0914981e _ZTV12CHBDataEventI36CSPHCarClimateNotificationAttributesE=0x099d3c20 _ZN12CHBDataEventI36CSPHCarClimateNotificationAttributesEC2Ev=0x09149830 _ZN12CHBDataEventI36CSPHCarClimateNotificationAttributesED2Ev=0x09149860 _ZN12CHBDataEventI36CSPHCarClimateNotificationAttributesED1Ev=0x091498b4 _ZN12CHBDataEventI36CSPHCarClimateNotificationAttributesED0Ev=0x091498e4 _ZTV31CSPHCarClimateNotificationEvent=0x099d3c50 _ZN31CSPHCarClimateNotificationEventC1Ev=0x09149890 _ZN31CSPHCarClimateNotificationEventD1Ev=0x091499f0 _ZN31CSPHCarClimateNotificationEventD0Ev=0x09149a10 _ZTV34CSPHCarClimateNotificationListener=0x099d3c3c _ZN34CSPHCarClimateNotificationListenerC2Ev=0x0914991c _ZN34CSPHCarClimateNotificationListenerD2Ev=0x09149940 _ZN34CSPHCarClimateNotificationListenerD1Ev=0x09149978 _ZN34CSPHCarClimateNotificationListenerD0Ev=0x091499b0 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPHCarClimateRequest {
public:
    CSPHCarClimateRequest();
    CSPHCarClimateRequest(CHBInputStream &stream);
    ~CSPHCarClimateRequest();

private:
    int m_data[25];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHCarClimateRequest &request) __asm__("FUN_0914aa98");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHCarClimateRequest &request) __asm__("FUN_0914abc4");

class CSPHCarClimateRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d805e8");
    static const CHBEventCreator s_creator __asm__("d_09d805dc");

    CSPHCarClimateRequestEvent(int service, int request);
    CSPHCarClimateRequestEvent(CHBInputStream &stream);
    virtual ~CSPHCarClimateRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0914ad90");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0914adb8");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0914ae00");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0914adcc");

private:
    CSPHCarClimateRequest m_request;
};

CSPHCarClimateRequestEvent::CSPHCarClimateRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPHCarClimateRequestEvent::CSPHCarClimateRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPHCarClimateRequestEvent::~CSPHCarClimateRequestEvent()
{
}

void *CSPHCarClimateRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPHCarClimateRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHCarClimateRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPHCarClimateRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSPHCarClimateAttributes {
public:
    CSPHCarClimateAttributes();
    CSPHCarClimateAttributes(const CSPHCarClimateAttributes &other);
    CSPHCarClimateAttributes(CHBInputStream &stream);
    ~CSPHCarClimateAttributes();

private:
    int m_data[123];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHCarClimateAttributes &response) __asm__("FUN_0914a0b8");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHCarClimateAttributes &response) __asm__("FUN_0914a494");

class CSPHCarClimateResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d805d8");
    static const CHBEventCreator s_creator __asm__("d_09d805cc");

    CSPHCarClimateResponseEvent(int proxy, int type, int id);
    CSPHCarClimateResponseEvent(int proxy, const CSPHCarClimateResponseEvent &other);
    CSPHCarClimateResponseEvent(CHBInputStream &stream);
    virtual ~CSPHCarClimateResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0914a87c");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0914a8a4");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0914a8ec");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0914a8b8");

private:
    CSPHCarClimateAttributes m_response;
};

CSPHCarClimateResponseEvent::CSPHCarClimateResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPHCarClimateResponseEvent::CSPHCarClimateResponseEvent(int proxy, const CSPHCarClimateResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPHCarClimateResponseEvent::CSPHCarClimateResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPHCarClimateResponseEvent::~CSPHCarClimateResponseEvent()
{
}

void *CSPHCarClimateResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPHCarClimateResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHCarClimateResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPHCarClimateResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSPHCarClimateSARequest {
public:
    CSPHCarClimateSARequest(const CSPHCarClimateSARequest &other);
    ~CSPHCarClimateSARequest();

private:
    int m_data[65];
};

extern template class CHBDataEvent<CSPHCarClimateSARequest>;
template CHBDataEvent<CSPHCarClimateSARequest>::CHBDataEvent(const CSPHCarClimateSARequest &);
template CHBDataEvent<CSPHCarClimateSARequest>::~CHBDataEvent();

class CSPHCarClimateSAMsgEvent;

class CSPHCarClimateSAMsgEventListener : public CHBEventReceiver {
public:
    CSPHCarClimateSAMsgEventListener();
    virtual ~CSPHCarClimateSAMsgEventListener();
    virtual void onEvent(CSPHCarClimateSAMsgEvent *event) = 0;
};

class CSPHCarClimateSAMsgEvent : public CHBDataEvent<CSPHCarClimateSARequest> {
public:
    static const CHBEventType s_type __asm__("d_09d7e99c");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_0909dc58");

    CSPHCarClimateSAMsgEvent(const CSPHCarClimateSARequest &data);
    virtual ~CSPHCarClimateSAMsgEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_090a4ac0");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_090a4ae8");

private:
    static void deliver(CSPHCarClimateSAMsgEvent *event, CSPHCarClimateSAMsgEventListener *listener) __asm__("FUN_090a4b20");
};

CSPHCarClimateSAMsgEvent::CSPHCarClimateSAMsgEvent(const CSPHCarClimateSARequest &data) : CHBDataEvent<CSPHCarClimateSARequest>(data)
{
}

CSPHCarClimateSAMsgEvent::~CSPHCarClimateSAMsgEvent()
{
}

void *CSPHCarClimateSAMsgEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CSPHCarClimateSAMsgEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CSPHCarClimateSAMsgEvent::deliver(CSPHCarClimateSAMsgEvent *event, CSPHCarClimateSAMsgEventListener *listener)
{
    listener->onEvent(event);
}

CSPHCarClimateSAMsgEventListener::CSPHCarClimateSAMsgEventListener()
{
}

CSPHCarClimateSAMsgEventListener::~CSPHCarClimateSAMsgEventListener()
{
}

class CSPHCarClimateNotificationAttributes {
public:
    CSPHCarClimateNotificationAttributes();
    ~CSPHCarClimateNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPHCarClimateNotificationAttributes>;
template CHBDataEvent<CSPHCarClimateNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPHCarClimateNotificationAttributes>::~CHBDataEvent();

class CSPHCarClimateNotificationEvent;

class CSPHCarClimateNotificationListener : public CHBEventReceiver {
public:
    CSPHCarClimateNotificationListener();
    virtual ~CSPHCarClimateNotificationListener();
    virtual void onEvent(CSPHCarClimateNotificationEvent *event) = 0;
};

class CSPHCarClimateNotificationEvent : public CHBDataEvent<CSPHCarClimateNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d805c8");

    CSPHCarClimateNotificationEvent();
    virtual ~CSPHCarClimateNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09149a90");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_09149a3c");

private:
    static void deliver(CSPHCarClimateNotificationEvent *event, CSPHCarClimateNotificationListener *listener) __asm__("FUN_09149a74");
};

CSPHCarClimateNotificationEvent::CSPHCarClimateNotificationEvent()
{
}

CSPHCarClimateNotificationEvent::~CSPHCarClimateNotificationEvent()
{
}

void *CSPHCarClimateNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPHCarClimateNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPHCarClimateNotificationEvent::deliver(CSPHCarClimateNotificationEvent *event, CSPHCarClimateNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPHCarClimate[] __asm__("d_099d3c6c");

CSPHCarClimateNotificationListener::CSPHCarClimateNotificationListener()
{
}

CSPHCarClimateNotificationListener::~CSPHCarClimateNotificationListener()
{
    leave(interfaceSPHCarClimate, this);
}

void CSPHCarClimateSAMsgEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

CHBEvent *createCSPHCarClimateSAMsgEvent(const CSPHCarClimateSARequest &data) __asm__("FUN_090a372c");
CHBEvent *createCSPHCarClimateSAMsgEvent(const CSPHCarClimateSARequest &data)
{
    return new CSPHCarClimateSAMsgEvent(data);
}

CHBEvent *createCSPHCarClimateNotificationEvent() __asm__("FUN_0914817c");
CHBEvent *createCSPHCarClimateNotificationEvent()
{
    return new CSPHCarClimateNotificationEvent;
}

CHBEvent *createCSPHCarClimateResponseEvent(CHBInputStream &stream) __asm__("FUN_0914a920");
CHBEvent *createCSPHCarClimateResponseEvent(CHBInputStream &stream)
{
    return new CSPHCarClimateResponseEvent(stream);
}

CHBEvent *createCSPHCarClimateResponseEvent(const CSPHCarClimateResponseEvent &other, int proxy) __asm__("FUN_0914a958");
CHBEvent *createCSPHCarClimateResponseEvent(const CSPHCarClimateResponseEvent &other, int proxy)
{
    return new CSPHCarClimateResponseEvent(proxy, other);
}

CHBEvent *createCSPHCarClimateRequestEvent(CHBInputStream &stream) __asm__("FUN_0914ae34");
CHBEvent *createCSPHCarClimateRequestEvent(CHBInputStream &stream)
{
    return new CSPHCarClimateRequestEvent(stream);
}
