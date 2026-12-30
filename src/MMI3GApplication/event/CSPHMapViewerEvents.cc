/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN20CSPHMapViewerRequestC1Ev=0x09068244 _ZN20CSPHMapViewerRequestC1ER14CHBInputStream=0x09068a4c _ZN20CSPHMapViewerRequestD1Ev=0x09068170 _ZTV25CSPHMapViewerRequestEvent=0x0998b934 _ZN25CSPHMapViewerRequestEventD1Ev=0x09068214 _ZN25CSPHMapViewerRequestEventD0Ev=0x090681dc _ZN25CSPHMapViewerRequestEventC1Eii=0x090682f4 _ZN25CSPHMapViewerRequestEventC1ER14CHBInputStream=0x09068b10 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CSPHMapViewerAttributesC1Ev=0x09066ec8 _ZN23CSPHMapViewerAttributesC1ERKS_=0x09067c20 _ZN23CSPHMapViewerAttributesC1ER14CHBInputStream=0x09067aa8 _ZN23CSPHMapViewerAttributesD1Ev=0x09066d88 _ZTV26CSPHMapViewerResponseEvent=0x0998b8cc _ZN26CSPHMapViewerResponseEventD1Ev=0x09066e98 _ZN26CSPHMapViewerResponseEventD0Ev=0x09066e60 _ZN26CSPHMapViewerResponseEventC1Eiii=0x09066fc0 _ZN26CSPHMapViewerResponseEventC1ER14CHBInputStream=0x09067bb0 _ZN26CSPHMapViewerResponseEventC1EiRKS_=0x09067ebc _ZN22CSPHMapViewerSARequestC1ERKS_=0x090587f8 _ZN22CSPHMapViewerSARequestD1Ev=0x09056bf8 _ZTV12CHBDataEventI22CSPHMapViewerSARequestE=0x09986988 _ZN12CHBDataEventI22CSPHMapViewerSARequestEC2ERKS0_=0x090589e0 _ZN12CHBDataEventI22CSPHMapViewerSARequestED2Ev=0x0905869c _ZN12CHBDataEventI22CSPHMapViewerSARequestED1Ev=0x09059aa0 _ZN12CHBDataEventI22CSPHMapViewerSARequestED0Ev=0x09059ad0 _ZTV23CSPHMapViewerSAMsgEvent=0x0998696c _ZN23CSPHMapViewerSAMsgEventC1ERK22CSPHMapViewerSARequest=0x09058a18 _ZN23CSPHMapViewerSAMsgEventD1Ev=0x09059ea0 _ZN23CSPHMapViewerSAMsgEventD0Ev=0x09059ec0 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV31CSPHMapViewerSAMsgEventListener=0x09986958 _ZN31CSPHMapViewerSAMsgEventListenerC2Ev=0x09058148 _ZN31CSPHMapViewerSAMsgEventListenerD2Ev=0x09058128 _ZN31CSPHMapViewerSAMsgEventListenerD1Ev=0x09058228 _ZN31CSPHMapViewerSAMsgEventListenerD0Ev=0x09058248 _ZN35CSPHMapViewerNotificationAttributesC1Ev=0x0906681c _ZN35CSPHMapViewerNotificationAttributesD1Ev=0x09066836 _ZTV12CHBDataEventI35CSPHMapViewerNotificationAttributesE=0x0998b850 _ZN12CHBDataEventI35CSPHMapViewerNotificationAttributesEC2Ev=0x09066848 _ZN12CHBDataEventI35CSPHMapViewerNotificationAttributesED2Ev=0x09066878 _ZN12CHBDataEventI35CSPHMapViewerNotificationAttributesED1Ev=0x090668cc _ZN12CHBDataEventI35CSPHMapViewerNotificationAttributesED0Ev=0x090668fc _ZTV30CSPHMapViewerNotificationEvent=0x0998b880 _ZN30CSPHMapViewerNotificationEventC1Ev=0x090668a8 _ZN30CSPHMapViewerNotificationEventD1Ev=0x09066a08 _ZN30CSPHMapViewerNotificationEventD0Ev=0x09066a28 _ZTV33CSPHMapViewerNotificationListener=0x0998b86c _ZN33CSPHMapViewerNotificationListenerC2Ev=0x09066934 _ZN33CSPHMapViewerNotificationListenerD2Ev=0x09066958 _ZN33CSPHMapViewerNotificationListenerD1Ev=0x09066990 _ZN33CSPHMapViewerNotificationListenerD0Ev=0x090669c8 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPHMapViewerRequest {
public:
    CSPHMapViewerRequest();
    CSPHMapViewerRequest(CHBInputStream &stream);
    ~CSPHMapViewerRequest();

private:
    int m_data[141];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHMapViewerRequest &request) __asm__("FUN_09068778");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHMapViewerRequest &request) __asm__("FUN_0906838c");

class CSPHMapViewerRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d7e0a8");
    static const CHBEventCreator s_creator __asm__("d_09d7e09c");

    CSPHMapViewerRequestEvent(int service, int request);
    CSPHMapViewerRequestEvent(CHBInputStream &stream);
    virtual ~CSPHMapViewerRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09068134");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0906815c");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0906862c");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_09068a18");

private:
    CSPHMapViewerRequest m_request;
};

CSPHMapViewerRequestEvent::CSPHMapViewerRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPHMapViewerRequestEvent::CSPHMapViewerRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPHMapViewerRequestEvent::~CSPHMapViewerRequestEvent()
{
}

void *CSPHMapViewerRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPHMapViewerRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHMapViewerRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPHMapViewerRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSPHMapViewerAttributes {
public:
    CSPHMapViewerAttributes();
    CSPHMapViewerAttributes(const CSPHMapViewerAttributes &other);
    CSPHMapViewerAttributes(CHBInputStream &stream);
    ~CSPHMapViewerAttributes();

private:
    int m_data[146];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHMapViewerAttributes &response) __asm__("FUN_0906784c");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHMapViewerAttributes &response) __asm__("FUN_090673f4");

class CSPHMapViewerResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d7e098");
    static const CHBEventCreator s_creator __asm__("d_09d7e08c");

    CSPHMapViewerResponseEvent(int proxy, int type, int id);
    CSPHMapViewerResponseEvent(int proxy, const CSPHMapViewerResponseEvent &other);
    CSPHMapViewerResponseEvent(CHBInputStream &stream);
    virtual ~CSPHMapViewerResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09066d4c");
    virtual const CHBEventCreator &creator() const __asm__("FUN_09066d74");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0906761c");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_09067a74");

private:
    CSPHMapViewerAttributes m_response;
};

CSPHMapViewerResponseEvent::CSPHMapViewerResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPHMapViewerResponseEvent::CSPHMapViewerResponseEvent(int proxy, const CSPHMapViewerResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPHMapViewerResponseEvent::CSPHMapViewerResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPHMapViewerResponseEvent::~CSPHMapViewerResponseEvent()
{
}

void *CSPHMapViewerResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPHMapViewerResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHMapViewerResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPHMapViewerResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSPHMapViewerSARequest {
public:
    CSPHMapViewerSARequest(const CSPHMapViewerSARequest &other);
    ~CSPHMapViewerSARequest();

private:
    int m_data[187];
};

extern template class CHBDataEvent<CSPHMapViewerSARequest>;
template CHBDataEvent<CSPHMapViewerSARequest>::CHBDataEvent(const CSPHMapViewerSARequest &);
template CHBDataEvent<CSPHMapViewerSARequest>::~CHBDataEvent();

class CSPHMapViewerSAMsgEvent;

class CSPHMapViewerSAMsgEventListener : public CHBEventReceiver {
public:
    CSPHMapViewerSAMsgEventListener();
    virtual ~CSPHMapViewerSAMsgEventListener();
    virtual void onEvent(CSPHMapViewerSAMsgEvent *event) = 0;
};

class CSPHMapViewerSAMsgEvent : public CHBDataEvent<CSPHMapViewerSARequest> {
public:
    static const CHBEventType s_type __asm__("d_09d7dddc");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_09052c20");

    CSPHMapViewerSAMsgEvent(const CSPHMapViewerSARequest &data);
    virtual ~CSPHMapViewerSAMsgEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09059eec");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_09059f14");

private:
    static void deliver(CSPHMapViewerSAMsgEvent *event, CSPHMapViewerSAMsgEventListener *listener) __asm__("FUN_09059f4c");
};

CSPHMapViewerSAMsgEvent::CSPHMapViewerSAMsgEvent(const CSPHMapViewerSARequest &data) : CHBDataEvent<CSPHMapViewerSARequest>(data)
{
}

CSPHMapViewerSAMsgEvent::~CSPHMapViewerSAMsgEvent()
{
}

void *CSPHMapViewerSAMsgEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CSPHMapViewerSAMsgEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CSPHMapViewerSAMsgEvent::deliver(CSPHMapViewerSAMsgEvent *event, CSPHMapViewerSAMsgEventListener *listener)
{
    listener->onEvent(event);
}

CSPHMapViewerSAMsgEventListener::CSPHMapViewerSAMsgEventListener()
{
}

CSPHMapViewerSAMsgEventListener::~CSPHMapViewerSAMsgEventListener()
{
}

class CSPHMapViewerNotificationAttributes {
public:
    CSPHMapViewerNotificationAttributes();
    ~CSPHMapViewerNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPHMapViewerNotificationAttributes>;
template CHBDataEvent<CSPHMapViewerNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPHMapViewerNotificationAttributes>::~CHBDataEvent();

class CSPHMapViewerNotificationEvent;

class CSPHMapViewerNotificationListener : public CHBEventReceiver {
public:
    CSPHMapViewerNotificationListener();
    virtual ~CSPHMapViewerNotificationListener();
    virtual void onEvent(CSPHMapViewerNotificationEvent *event) = 0;
};

class CSPHMapViewerNotificationEvent : public CHBDataEvent<CSPHMapViewerNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d7e088");

    CSPHMapViewerNotificationEvent();
    virtual ~CSPHMapViewerNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09066aa8");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_09066a54");

private:
    static void deliver(CSPHMapViewerNotificationEvent *event, CSPHMapViewerNotificationListener *listener) __asm__("FUN_09066a8c");
};

CSPHMapViewerNotificationEvent::CSPHMapViewerNotificationEvent()
{
}

CSPHMapViewerNotificationEvent::~CSPHMapViewerNotificationEvent()
{
}

void *CSPHMapViewerNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPHMapViewerNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPHMapViewerNotificationEvent::deliver(CSPHMapViewerNotificationEvent *event, CSPHMapViewerNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPHMapViewer[] __asm__("d_0998b89c");

CSPHMapViewerNotificationListener::CSPHMapViewerNotificationListener()
{
}

CSPHMapViewerNotificationListener::~CSPHMapViewerNotificationListener()
{
    leave(interfaceSPHMapViewer, this);
}

void CSPHMapViewerSAMsgEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

CHBEvent *createCSPHMapViewerSAMsgEvent(const CSPHMapViewerSARequest &data) __asm__("FUN_09058a3c");
CHBEvent *createCSPHMapViewerSAMsgEvent(const CSPHMapViewerSARequest &data)
{
    return new CSPHMapViewerSAMsgEvent(data);
}

CHBEvent *createCSPHMapViewerNotificationEvent() __asm__("FUN_0906501c");
CHBEvent *createCSPHMapViewerNotificationEvent()
{
    return new CSPHMapViewerNotificationEvent;
}

CHBEvent *createCSPHMapViewerResponseEvent(CHBInputStream &stream) __asm__("FUN_09067be8");
CHBEvent *createCSPHMapViewerResponseEvent(CHBInputStream &stream)
{
    return new CSPHMapViewerResponseEvent(stream);
}

CHBEvent *createCSPHMapViewerResponseEvent(const CSPHMapViewerResponseEvent &other, int proxy) __asm__("FUN_09067ef8");
CHBEvent *createCSPHMapViewerResponseEvent(const CSPHMapViewerResponseEvent &other, int proxy)
{
    return new CSPHMapViewerResponseEvent(proxy, other);
}

CHBEvent *createCSPHMapViewerRequestEvent(CHBInputStream &stream) __asm__("FUN_09068b48");
CHBEvent *createCSPHMapViewerRequestEvent(CHBInputStream &stream)
{
    return new CSPHMapViewerRequestEvent(stream);
}
