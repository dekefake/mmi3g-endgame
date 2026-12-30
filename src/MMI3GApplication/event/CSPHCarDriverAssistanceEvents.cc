/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN30CSPHCarDriverAssistanceRequestC1ER14CHBInputStream=0x09153ea0 _ZTV35CSPHCarDriverAssistanceRequestEvent=0x099d4298 _ZN35CSPHCarDriverAssistanceRequestEventD1Ev=0x09153fe4 _ZN35CSPHCarDriverAssistanceRequestEventD0Ev=0x09154004 _ZN35CSPHCarDriverAssistanceRequestEventC1Eii=0x09153f88 _ZN35CSPHCarDriverAssistanceRequestEventC1ER14CHBInputStream=0x09153fac _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN31CSPHCarDriverAssistanceResponseC1Ev=0x091536b4 _ZN31CSPHCarDriverAssistanceResponseC1ERKS_=0x09153700 _ZN31CSPHCarDriverAssistanceResponseC1ER14CHBInputStream=0x0915395c _ZN31CSPHCarDriverAssistanceResponseD1Ev=0x091537f0 _ZTV36CSPHCarDriverAssistanceResponseEvent=0x099d4240 _ZN36CSPHCarDriverAssistanceResponseEventD1Ev=0x09153b80 _ZN36CSPHCarDriverAssistanceResponseEventD0Ev=0x09153bb0 _ZN36CSPHCarDriverAssistanceResponseEventC1Eiii=0x09153adc _ZN36CSPHCarDriverAssistanceResponseEventC1EiRKS_=0x09153b0c _ZN36CSPHCarDriverAssistanceResponseEventC1ER14CHBInputStream=0x09153b48 memcpy=0x08049910 _ZTV12CHBDataEventI32CSPHCarDriverAssistanceSAMsgDataE=0x0999d998 _ZN12CHBDataEventI32CSPHCarDriverAssistanceSAMsgDataEC2ERKS0_=0x090ac684 _ZN12CHBDataEventI32CSPHCarDriverAssistanceSAMsgDataED2Ev=0x090ac6c0 _ZN12CHBDataEventI32CSPHCarDriverAssistanceSAMsgDataED1Ev=0x090acbc4 _ZN12CHBDataEventI32CSPHCarDriverAssistanceSAMsgDataED0Ev=0x090acbe4 _ZTV33CSPHCarDriverAssistanceSAMsgEvent=0x0999d97c _ZN33CSPHCarDriverAssistanceSAMsgEventC1ERK32CSPHCarDriverAssistanceSAMsgData=0x090ac6e0 _ZN33CSPHCarDriverAssistanceSAMsgEventD1Ev=0x090acfa8 _ZN33CSPHCarDriverAssistanceSAMsgEventD0Ev=0x090acfc8 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV41CSPHCarDriverAssistanceSAMsgEventListener=0x0999d968 _ZN41CSPHCarDriverAssistanceSAMsgEventListenerC2Ev=0x090ac558 _ZN41CSPHCarDriverAssistanceSAMsgEventListenerD2Ev=0x090ac538 _ZN41CSPHCarDriverAssistanceSAMsgEventListenerD1Ev=0x090ac638 _ZN41CSPHCarDriverAssistanceSAMsgEventListenerD0Ev=0x090ac658 _ZN45CSPHCarDriverAssistanceNotificationAttributesC1Ev=0x091530d0 _ZN45CSPHCarDriverAssistanceNotificationAttributesD1Ev=0x091530ea _ZTV12CHBDataEventI45CSPHCarDriverAssistanceNotificationAttributesE=0x099d41b0 _ZN12CHBDataEventI45CSPHCarDriverAssistanceNotificationAttributesEC2Ev=0x091530fc _ZN12CHBDataEventI45CSPHCarDriverAssistanceNotificationAttributesED2Ev=0x0915312c _ZN12CHBDataEventI45CSPHCarDriverAssistanceNotificationAttributesED1Ev=0x09153180 _ZN12CHBDataEventI45CSPHCarDriverAssistanceNotificationAttributesED0Ev=0x091531b0 _ZTV40CSPHCarDriverAssistanceNotificationEvent=0x099d41e0 _ZN40CSPHCarDriverAssistanceNotificationEventC1Ev=0x0915315c _ZN40CSPHCarDriverAssistanceNotificationEventD1Ev=0x091532bc _ZN40CSPHCarDriverAssistanceNotificationEventD0Ev=0x091532dc _ZTV43CSPHCarDriverAssistanceNotificationListener=0x099d41cc _ZN43CSPHCarDriverAssistanceNotificationListenerC2Ev=0x091531e8 _ZN43CSPHCarDriverAssistanceNotificationListenerD2Ev=0x0915320c _ZN43CSPHCarDriverAssistanceNotificationListenerD1Ev=0x09153244 _ZN43CSPHCarDriverAssistanceNotificationListenerD0Ev=0x0915327c */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPHCarDriverAssistanceRequest {
public:
    CSPHCarDriverAssistanceRequest() {}
    CSPHCarDriverAssistanceRequest(CHBInputStream &stream);

private:
    int m_data[13];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHCarDriverAssistanceRequest &request) __asm__("FUN_09153dd4");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHCarDriverAssistanceRequest &request) __asm__("FUN_09153ebc");

class CSPHCarDriverAssistanceRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d80688");
    static const CHBEventCreator s_creator __asm__("d_09d8067c");

    CSPHCarDriverAssistanceRequestEvent(int service, int request);
    CSPHCarDriverAssistanceRequestEvent(CHBInputStream &stream);
    virtual ~CSPHCarDriverAssistanceRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09154030");
    virtual const CHBEventCreator &creator() const __asm__("FUN_09154058");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_091540a0");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0915406c");

private:
    CSPHCarDriverAssistanceRequest m_request;
};

CSPHCarDriverAssistanceRequestEvent::CSPHCarDriverAssistanceRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPHCarDriverAssistanceRequestEvent::CSPHCarDriverAssistanceRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPHCarDriverAssistanceRequestEvent::~CSPHCarDriverAssistanceRequestEvent()
{
}

void *CSPHCarDriverAssistanceRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPHCarDriverAssistanceRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHCarDriverAssistanceRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPHCarDriverAssistanceRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSPHCarDriverAssistanceResponse {
public:
    CSPHCarDriverAssistanceResponse();
    CSPHCarDriverAssistanceResponse(const CSPHCarDriverAssistanceResponse &other);
    CSPHCarDriverAssistanceResponse(CHBInputStream &stream);
    ~CSPHCarDriverAssistanceResponse();

private:
    int m_data[32];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHCarDriverAssistanceResponse &response) __asm__("FUN_0915383c");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHCarDriverAssistanceResponse &response) __asm__("FUN_091539bc");

class CSPHCarDriverAssistanceResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d80678");
    static const CHBEventCreator s_creator __asm__("d_09d8066c");

    CSPHCarDriverAssistanceResponseEvent(int proxy, int type, int id);
    CSPHCarDriverAssistanceResponseEvent(int proxy, const CSPHCarDriverAssistanceResponseEvent &other);
    CSPHCarDriverAssistanceResponseEvent(CHBInputStream &stream);
    virtual ~CSPHCarDriverAssistanceResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09153be8");
    virtual const CHBEventCreator &creator() const __asm__("FUN_09153c10");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_09153c58");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_09153c24");

private:
    CSPHCarDriverAssistanceResponse m_response;
};

CSPHCarDriverAssistanceResponseEvent::CSPHCarDriverAssistanceResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPHCarDriverAssistanceResponseEvent::CSPHCarDriverAssistanceResponseEvent(int proxy, const CSPHCarDriverAssistanceResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPHCarDriverAssistanceResponseEvent::CSPHCarDriverAssistanceResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPHCarDriverAssistanceResponseEvent::~CSPHCarDriverAssistanceResponseEvent()
{
}

void *CSPHCarDriverAssistanceResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPHCarDriverAssistanceResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHCarDriverAssistanceResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPHCarDriverAssistanceResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

struct CSPHCarDriverAssistanceSAMsgData {
    int m_data[17];
};

extern template class CHBDataEvent<CSPHCarDriverAssistanceSAMsgData>;
template CHBDataEvent<CSPHCarDriverAssistanceSAMsgData>::CHBDataEvent(const CSPHCarDriverAssistanceSAMsgData &);
template CHBDataEvent<CSPHCarDriverAssistanceSAMsgData>::~CHBDataEvent();

class CSPHCarDriverAssistanceSAMsgEvent;

class CSPHCarDriverAssistanceSAMsgEventListener : public CHBEventReceiver {
public:
    CSPHCarDriverAssistanceSAMsgEventListener();
    virtual ~CSPHCarDriverAssistanceSAMsgEventListener();
    virtual void onEvent(CSPHCarDriverAssistanceSAMsgEvent *event) = 0;
};

class CSPHCarDriverAssistanceSAMsgEvent : public CHBDataEvent<CSPHCarDriverAssistanceSAMsgData> {
public:
    static const CHBEventType s_type __asm__("d_09d7eadc");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_090a9ef4");

    CSPHCarDriverAssistanceSAMsgEvent(const CSPHCarDriverAssistanceSAMsgData &data);
    virtual ~CSPHCarDriverAssistanceSAMsgEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_090acff4");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_090ad01c");

private:
    static void deliver(CSPHCarDriverAssistanceSAMsgEvent *event, CSPHCarDriverAssistanceSAMsgEventListener *listener) __asm__("FUN_090ad054");
};

CSPHCarDriverAssistanceSAMsgEvent::CSPHCarDriverAssistanceSAMsgEvent(const CSPHCarDriverAssistanceSAMsgData &data) : CHBDataEvent<CSPHCarDriverAssistanceSAMsgData>(data)
{
}

CSPHCarDriverAssistanceSAMsgEvent::~CSPHCarDriverAssistanceSAMsgEvent()
{
}

void *CSPHCarDriverAssistanceSAMsgEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CSPHCarDriverAssistanceSAMsgEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CSPHCarDriverAssistanceSAMsgEvent::deliver(CSPHCarDriverAssistanceSAMsgEvent *event, CSPHCarDriverAssistanceSAMsgEventListener *listener)
{
    listener->onEvent(event);
}

CSPHCarDriverAssistanceSAMsgEventListener::CSPHCarDriverAssistanceSAMsgEventListener()
{
}

CSPHCarDriverAssistanceSAMsgEventListener::~CSPHCarDriverAssistanceSAMsgEventListener()
{
}

class CSPHCarDriverAssistanceNotificationAttributes {
public:
    CSPHCarDriverAssistanceNotificationAttributes();
    ~CSPHCarDriverAssistanceNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPHCarDriverAssistanceNotificationAttributes>;
template CHBDataEvent<CSPHCarDriverAssistanceNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPHCarDriverAssistanceNotificationAttributes>::~CHBDataEvent();

class CSPHCarDriverAssistanceNotificationEvent;

class CSPHCarDriverAssistanceNotificationListener : public CHBEventReceiver {
public:
    CSPHCarDriverAssistanceNotificationListener();
    virtual ~CSPHCarDriverAssistanceNotificationListener();
    virtual void onEvent(CSPHCarDriverAssistanceNotificationEvent *event) = 0;
};

class CSPHCarDriverAssistanceNotificationEvent : public CHBDataEvent<CSPHCarDriverAssistanceNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d80668");

    CSPHCarDriverAssistanceNotificationEvent();
    virtual ~CSPHCarDriverAssistanceNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0915335c");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_09153308");

private:
    static void deliver(CSPHCarDriverAssistanceNotificationEvent *event, CSPHCarDriverAssistanceNotificationListener *listener) __asm__("FUN_09153340");
};

CSPHCarDriverAssistanceNotificationEvent::CSPHCarDriverAssistanceNotificationEvent()
{
}

CSPHCarDriverAssistanceNotificationEvent::~CSPHCarDriverAssistanceNotificationEvent()
{
}

void *CSPHCarDriverAssistanceNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPHCarDriverAssistanceNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPHCarDriverAssistanceNotificationEvent::deliver(CSPHCarDriverAssistanceNotificationEvent *event, CSPHCarDriverAssistanceNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPHCarDriverAssistance[] __asm__("d_099d41fc");

CSPHCarDriverAssistanceNotificationListener::CSPHCarDriverAssistanceNotificationListener()
{
}

CSPHCarDriverAssistanceNotificationListener::~CSPHCarDriverAssistanceNotificationListener()
{
    leave(interfaceSPHCarDriverAssistance, this);
}

void CSPHCarDriverAssistanceSAMsgEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

CHBEvent *createCSPHCarDriverAssistanceSAMsgEvent(const CSPHCarDriverAssistanceSAMsgData &data) __asm__("FUN_090ac704");
CHBEvent *createCSPHCarDriverAssistanceSAMsgEvent(const CSPHCarDriverAssistanceSAMsgData &data)
{
    return new CSPHCarDriverAssistanceSAMsgEvent(data);
}

CHBEvent *createCSPHCarDriverAssistanceNotificationEvent() __asm__("FUN_09152640");
CHBEvent *createCSPHCarDriverAssistanceNotificationEvent()
{
    return new CSPHCarDriverAssistanceNotificationEvent;
}

CHBEvent *createCSPHCarDriverAssistanceResponseEvent(CHBInputStream &stream) __asm__("FUN_09153c8c");
CHBEvent *createCSPHCarDriverAssistanceResponseEvent(CHBInputStream &stream)
{
    return new CSPHCarDriverAssistanceResponseEvent(stream);
}

CHBEvent *createCSPHCarDriverAssistanceResponseEvent(const CSPHCarDriverAssistanceResponseEvent &other, int proxy) __asm__("FUN_09153cc4");
CHBEvent *createCSPHCarDriverAssistanceResponseEvent(const CSPHCarDriverAssistanceResponseEvent &other, int proxy)
{
    return new CSPHCarDriverAssistanceResponseEvent(proxy, other);
}

CHBEvent *createCSPHCarDriverAssistanceRequestEvent(CHBInputStream &stream) __asm__("FUN_091540d4");
CHBEvent *createCSPHCarDriverAssistanceRequestEvent(CHBInputStream &stream)
{
    return new CSPHCarDriverAssistanceRequestEvent(stream);
}

void sendCSPHCarDriverAssistanceSAMsgEvent(const CSPHCarDriverAssistanceSAMsgData &data) __asm__("FUN_090ac73c");
void sendCSPHCarDriverAssistanceSAMsgEvent(const CSPHCarDriverAssistanceSAMsgData &data)
{
    createCSPHCarDriverAssistanceSAMsgEvent(data)->send();
}
