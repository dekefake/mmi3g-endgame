/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN28CSPHDisplayManagementRequestC1Ev=0x0917c77c _ZN28CSPHDisplayManagementRequestC1ER14CHBInputStream=0x0917cb1c _ZN28CSPHDisplayManagementRequestD1Ev=0x0917c6ec _ZTV33CSPHDisplayManagementRequestEvent=0x099d6500 _ZN33CSPHDisplayManagementRequestEventD1Ev=0x0917c74c _ZN33CSPHDisplayManagementRequestEventD0Ev=0x0917c714 _ZN33CSPHDisplayManagementRequestEventC1Eii=0x0917c7a0 _ZN33CSPHDisplayManagementRequestEventC1ER14CHBInputStream=0x0917cb54 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN29CSPHDisplayManagementResponseC1ERKS_=0x0917c314 _ZN29CSPHDisplayManagementResponseC1ER14CHBInputStream=0x0917c2f8 _ZTV34CSPHDisplayManagementResponseEvent=0x099d64ac _ZN34CSPHDisplayManagementResponseEventD1Ev=0x0917c460 _ZN34CSPHDisplayManagementResponseEventD0Ev=0x0917c480 _ZN34CSPHDisplayManagementResponseEventC1Eiii=0x0917c3c8 _ZN34CSPHDisplayManagementResponseEventC1EiRKS_=0x0917c3ec _ZN34CSPHDisplayManagementResponseEventC1ER14CHBInputStream=0x0917c428 _ZN30CSPHDisplayManagementSARequestC1ERKS_=0x090c7c50 _ZN30CSPHDisplayManagementSARequestD1Ev=0x090c7984 _ZTV12CHBDataEventI30CSPHDisplayManagementSARequestE=0x099aab48 _ZN12CHBDataEventI30CSPHDisplayManagementSARequestEC2ERKS0_=0x090c7d24 _ZN12CHBDataEventI30CSPHDisplayManagementSARequestED2Ev=0x090c7bf0 _ZN12CHBDataEventI30CSPHDisplayManagementSARequestED1Ev=0x090c87f4 _ZN12CHBDataEventI30CSPHDisplayManagementSARequestED0Ev=0x090c8824 _ZTV31CSPHDisplayManagementSAMsgEvent=0x099aab2c _ZN31CSPHDisplayManagementSAMsgEventC1ERK30CSPHDisplayManagementSARequest=0x090c7d5c _ZN31CSPHDisplayManagementSAMsgEventD1Ev=0x090c8bf4 _ZN31CSPHDisplayManagementSAMsgEventD0Ev=0x090c8c14 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV39CSPHDisplayManagementSAMsgEventListener=0x099aab18 _ZN39CSPHDisplayManagementSAMsgEventListenerC2Ev=0x090c7800 _ZN39CSPHDisplayManagementSAMsgEventListenerD2Ev=0x090c77e0 _ZN39CSPHDisplayManagementSAMsgEventListenerD1Ev=0x090c78e0 _ZN39CSPHDisplayManagementSAMsgEventListenerD0Ev=0x090c7900 _ZN43CSPHDisplayManagementNotificationAttributesC1Ev=0x0917bef0 _ZN43CSPHDisplayManagementNotificationAttributesD1Ev=0x0917bf0a _ZTV12CHBDataEventI43CSPHDisplayManagementNotificationAttributesE=0x099d6420 _ZN12CHBDataEventI43CSPHDisplayManagementNotificationAttributesEC2Ev=0x0917bf1c _ZN12CHBDataEventI43CSPHDisplayManagementNotificationAttributesED2Ev=0x0917bf4c _ZN12CHBDataEventI43CSPHDisplayManagementNotificationAttributesED1Ev=0x0917bfa0 _ZN12CHBDataEventI43CSPHDisplayManagementNotificationAttributesED0Ev=0x0917bfd0 _ZTV38CSPHDisplayManagementNotificationEvent=0x099d6450 _ZN38CSPHDisplayManagementNotificationEventC1Ev=0x0917bf7c _ZN38CSPHDisplayManagementNotificationEventD1Ev=0x0917c0dc _ZN38CSPHDisplayManagementNotificationEventD0Ev=0x0917c0fc _ZTV41CSPHDisplayManagementNotificationListener=0x099d643c _ZN41CSPHDisplayManagementNotificationListenerC2Ev=0x0917c008 _ZN41CSPHDisplayManagementNotificationListenerD2Ev=0x0917c02c _ZN41CSPHDisplayManagementNotificationListenerD1Ev=0x0917c064 _ZN41CSPHDisplayManagementNotificationListenerD0Ev=0x0917c09c */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPHDisplayManagementRequest {
public:
    CSPHDisplayManagementRequest();
    CSPHDisplayManagementRequest(CHBInputStream &stream);
    ~CSPHDisplayManagementRequest();

private:
    int m_data[19];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHDisplayManagementRequest &request) __asm__("FUN_0917ca4c");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHDisplayManagementRequest &request) __asm__("FUN_0917c838");

class CSPHDisplayManagementRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d80ac0");
    static const CHBEventCreator s_creator __asm__("d_09d80ab4");

    CSPHDisplayManagementRequestEvent(int service, int request);
    CSPHDisplayManagementRequestEvent(CHBInputStream &stream);
    virtual ~CSPHDisplayManagementRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0917c698");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0917c6c0");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0917c8d4");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0917cae8");

private:
    CSPHDisplayManagementRequest m_request;
};

CSPHDisplayManagementRequestEvent::CSPHDisplayManagementRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPHDisplayManagementRequestEvent::CSPHDisplayManagementRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPHDisplayManagementRequestEvent::~CSPHDisplayManagementRequestEvent()
{
}

void *CSPHDisplayManagementRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPHDisplayManagementRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHDisplayManagementRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPHDisplayManagementRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSPHDisplayManagementResponse {
public:
    CSPHDisplayManagementResponse() {}
    CSPHDisplayManagementResponse(const CSPHDisplayManagementResponse &other);
    CSPHDisplayManagementResponse(CHBInputStream &stream);

private:
    int m_data[10];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHDisplayManagementResponse &response) __asm__("FUN_0917c27c");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHDisplayManagementResponse &response) __asm__("FUN_0917c34c");

class CSPHDisplayManagementResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d80ab0");
    static const CHBEventCreator s_creator __asm__("d_09d80aa4");

    CSPHDisplayManagementResponseEvent(int proxy, int type, int id);
    CSPHDisplayManagementResponseEvent(int proxy, const CSPHDisplayManagementResponseEvent &other);
    CSPHDisplayManagementResponseEvent(CHBInputStream &stream);
    virtual ~CSPHDisplayManagementResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0917c4ac");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0917c4d4");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0917c51c");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0917c4e8");

private:
    CSPHDisplayManagementResponse m_response;
};

CSPHDisplayManagementResponseEvent::CSPHDisplayManagementResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPHDisplayManagementResponseEvent::CSPHDisplayManagementResponseEvent(int proxy, const CSPHDisplayManagementResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPHDisplayManagementResponseEvent::CSPHDisplayManagementResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPHDisplayManagementResponseEvent::~CSPHDisplayManagementResponseEvent()
{
}

void *CSPHDisplayManagementResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPHDisplayManagementResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHDisplayManagementResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPHDisplayManagementResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSPHDisplayManagementSARequest {
public:
    CSPHDisplayManagementSARequest(const CSPHDisplayManagementSARequest &other);
    ~CSPHDisplayManagementSARequest();

private:
    int m_data[45];
};

extern template class CHBDataEvent<CSPHDisplayManagementSARequest>;
template CHBDataEvent<CSPHDisplayManagementSARequest>::CHBDataEvent(const CSPHDisplayManagementSARequest &);
template CHBDataEvent<CSPHDisplayManagementSARequest>::~CHBDataEvent();

class CSPHDisplayManagementSAMsgEvent;

class CSPHDisplayManagementSAMsgEventListener : public CHBEventReceiver {
public:
    CSPHDisplayManagementSAMsgEventListener();
    virtual ~CSPHDisplayManagementSAMsgEventListener();
    virtual void onEvent(CSPHDisplayManagementSAMsgEvent *event) = 0;
};

class CSPHDisplayManagementSAMsgEvent : public CHBDataEvent<CSPHDisplayManagementSARequest> {
public:
    static const CHBEventType s_type __asm__("d_09d7f07c");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_090c5c08");

    CSPHDisplayManagementSAMsgEvent(const CSPHDisplayManagementSARequest &data);
    virtual ~CSPHDisplayManagementSAMsgEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_090c8c40");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_090c8c68");

private:
    static void deliver(CSPHDisplayManagementSAMsgEvent *event, CSPHDisplayManagementSAMsgEventListener *listener) __asm__("FUN_090c8ca0");
};

CSPHDisplayManagementSAMsgEvent::CSPHDisplayManagementSAMsgEvent(const CSPHDisplayManagementSARequest &data) : CHBDataEvent<CSPHDisplayManagementSARequest>(data)
{
}

CSPHDisplayManagementSAMsgEvent::~CSPHDisplayManagementSAMsgEvent()
{
}

void *CSPHDisplayManagementSAMsgEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CSPHDisplayManagementSAMsgEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CSPHDisplayManagementSAMsgEvent::deliver(CSPHDisplayManagementSAMsgEvent *event, CSPHDisplayManagementSAMsgEventListener *listener)
{
    listener->onEvent(event);
}

CSPHDisplayManagementSAMsgEventListener::CSPHDisplayManagementSAMsgEventListener()
{
}

CSPHDisplayManagementSAMsgEventListener::~CSPHDisplayManagementSAMsgEventListener()
{
}

class CSPHDisplayManagementNotificationAttributes {
public:
    CSPHDisplayManagementNotificationAttributes();
    ~CSPHDisplayManagementNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPHDisplayManagementNotificationAttributes>;
template CHBDataEvent<CSPHDisplayManagementNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPHDisplayManagementNotificationAttributes>::~CHBDataEvent();

class CSPHDisplayManagementNotificationEvent;

class CSPHDisplayManagementNotificationListener : public CHBEventReceiver {
public:
    CSPHDisplayManagementNotificationListener();
    virtual ~CSPHDisplayManagementNotificationListener();
    virtual void onEvent(CSPHDisplayManagementNotificationEvent *event) = 0;
};

class CSPHDisplayManagementNotificationEvent : public CHBDataEvent<CSPHDisplayManagementNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d80aa0");

    CSPHDisplayManagementNotificationEvent();
    virtual ~CSPHDisplayManagementNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0917c17c");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_0917c128");

private:
    static void deliver(CSPHDisplayManagementNotificationEvent *event, CSPHDisplayManagementNotificationListener *listener) __asm__("FUN_0917c160");
};

CSPHDisplayManagementNotificationEvent::CSPHDisplayManagementNotificationEvent()
{
}

CSPHDisplayManagementNotificationEvent::~CSPHDisplayManagementNotificationEvent()
{
}

void *CSPHDisplayManagementNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPHDisplayManagementNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPHDisplayManagementNotificationEvent::deliver(CSPHDisplayManagementNotificationEvent *event, CSPHDisplayManagementNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPHDisplayManagement[] __asm__("d_099d646c");

CSPHDisplayManagementNotificationListener::CSPHDisplayManagementNotificationListener()
{
}

CSPHDisplayManagementNotificationListener::~CSPHDisplayManagementNotificationListener()
{
    leave(interfaceSPHDisplayManagement, this);
}

void CSPHDisplayManagementSAMsgEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

CHBEvent *createCSPHDisplayManagementSAMsgEvent(const CSPHDisplayManagementSARequest &data) __asm__("FUN_090c7d80");
CHBEvent *createCSPHDisplayManagementSAMsgEvent(const CSPHDisplayManagementSARequest &data)
{
    return new CSPHDisplayManagementSAMsgEvent(data);
}

CHBEvent *createCSPHDisplayManagementNotificationEvent() __asm__("FUN_0917b418");
CHBEvent *createCSPHDisplayManagementNotificationEvent()
{
    return new CSPHDisplayManagementNotificationEvent;
}

CHBEvent *createCSPHDisplayManagementResponseEvent(CHBInputStream &stream) __asm__("FUN_0917c550");
CHBEvent *createCSPHDisplayManagementResponseEvent(CHBInputStream &stream)
{
    return new CSPHDisplayManagementResponseEvent(stream);
}

CHBEvent *createCSPHDisplayManagementResponseEvent(const CSPHDisplayManagementResponseEvent &other, int proxy) __asm__("FUN_0917c588");
CHBEvent *createCSPHDisplayManagementResponseEvent(const CSPHDisplayManagementResponseEvent &other, int proxy)
{
    return new CSPHDisplayManagementResponseEvent(proxy, other);
}

CHBEvent *createCSPHDisplayManagementRequestEvent(CHBInputStream &stream) __asm__("FUN_0917cb8c");
CHBEvent *createCSPHDisplayManagementRequestEvent(CHBInputStream &stream)
{
    return new CSPHDisplayManagementRequestEvent(stream);
}
