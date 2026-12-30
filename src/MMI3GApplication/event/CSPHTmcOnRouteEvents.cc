/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN21CSPHTmcOnRouteRequestC1ER14CHBInputStream=0x0906fc50 _ZTV26CSPHTmcOnRouteRequestEvent=0x0998c1a8 _ZN26CSPHTmcOnRouteRequestEventD1Ev=0x0906fce8 _ZN26CSPHTmcOnRouteRequestEventD0Ev=0x0906fd08 _ZN26CSPHTmcOnRouteRequestEventC1Eii=0x0906fc8c _ZN26CSPHTmcOnRouteRequestEventC1ER14CHBInputStream=0x0906fcb0 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN22CSPHTmcOnRouteResponseC1Ev=0x0906f848 _ZN22CSPHTmcOnRouteResponseC1ERKS_=0x0906f934 _ZN22CSPHTmcOnRouteResponseC1ER14CHBInputStream=0x0906faa0 _ZN22CSPHTmcOnRouteResponseD1Ev=0x0906f7a4 _ZTV27CSPHTmcOnRouteResponseEvent=0x0998c140 _ZN27CSPHTmcOnRouteResponseEventD1Ev=0x0906f818 _ZN27CSPHTmcOnRouteResponseEventD0Ev=0x0906f7e0 _ZN27CSPHTmcOnRouteResponseEventC1Eiii=0x0906f884 _ZN27CSPHTmcOnRouteResponseEventC1EiRKS_=0x0906f9a4 _ZN27CSPHTmcOnRouteResponseEventC1ER14CHBInputStream=0x0906faf0 _ZN36CSPHTmcOnRouteNotificationAttributesC1Ev=0x0906f418 _ZN36CSPHTmcOnRouteNotificationAttributesD1Ev=0x0906f432 _ZTV12CHBDataEventI36CSPHTmcOnRouteNotificationAttributesE=0x0998c0c4 _ZN12CHBDataEventI36CSPHTmcOnRouteNotificationAttributesEC2Ev=0x0906f444 _ZN12CHBDataEventI36CSPHTmcOnRouteNotificationAttributesED2Ev=0x0906f474 _ZN12CHBDataEventI36CSPHTmcOnRouteNotificationAttributesED1Ev=0x0906f4c8 _ZN12CHBDataEventI36CSPHTmcOnRouteNotificationAttributesED0Ev=0x0906f4f8 _ZTV31CSPHTmcOnRouteNotificationEvent=0x0998c0f4 _ZN31CSPHTmcOnRouteNotificationEventC1Ev=0x0906f4a4 _ZN31CSPHTmcOnRouteNotificationEventD1Ev=0x0906f604 _ZN31CSPHTmcOnRouteNotificationEventD0Ev=0x0906f624 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV34CSPHTmcOnRouteNotificationListener=0x0998c0e0 _ZN34CSPHTmcOnRouteNotificationListenerC2Ev=0x0906f530 _ZN34CSPHTmcOnRouteNotificationListenerD2Ev=0x0906f554 _ZN34CSPHTmcOnRouteNotificationListenerD1Ev=0x0906f58c _ZN34CSPHTmcOnRouteNotificationListenerD0Ev=0x0906f5c4 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPHTmcOnRouteRequest {
public:
    CSPHTmcOnRouteRequest() {}
    CSPHTmcOnRouteRequest(CHBInputStream &stream);

private:
    int m_data;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHTmcOnRouteRequest &request) __asm__("FUN_0906fc30");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHTmcOnRouteRequest &request) __asm__("FUN_0906fc6c");

class CSPHTmcOnRouteRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d7e1e8");
    static const CHBEventCreator s_creator __asm__("d_09d7e1dc");

    CSPHTmcOnRouteRequestEvent(int service, int request);
    CSPHTmcOnRouteRequestEvent(CHBInputStream &stream);
    virtual ~CSPHTmcOnRouteRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0906fd34");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0906fd5c");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0906fda4");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0906fd70");

private:
    CSPHTmcOnRouteRequest m_request;
};

CSPHTmcOnRouteRequestEvent::CSPHTmcOnRouteRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPHTmcOnRouteRequestEvent::CSPHTmcOnRouteRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPHTmcOnRouteRequestEvent::~CSPHTmcOnRouteRequestEvent()
{
}

void *CSPHTmcOnRouteRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPHTmcOnRouteRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHTmcOnRouteRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPHTmcOnRouteRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSPHTmcOnRouteResponse {
public:
    CSPHTmcOnRouteResponse();
    CSPHTmcOnRouteResponse(const CSPHTmcOnRouteResponse &other);
    CSPHTmcOnRouteResponse(CHBInputStream &stream);
    ~CSPHTmcOnRouteResponse();

private:
    int m_data[144];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHTmcOnRouteResponse &response) __asm__("FUN_0906fa20");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHTmcOnRouteResponse &response) __asm__("FUN_0906f8b4");

class CSPHTmcOnRouteResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d7e1d8");
    static const CHBEventCreator s_creator __asm__("d_09d7e1cc");

    CSPHTmcOnRouteResponseEvent(int proxy, int type, int id);
    CSPHTmcOnRouteResponseEvent(int proxy, const CSPHTmcOnRouteResponseEvent &other);
    CSPHTmcOnRouteResponseEvent(CHBInputStream &stream);
    virtual ~CSPHTmcOnRouteResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0906f768");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0906f790");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0906f900");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0906fa6c");

private:
    CSPHTmcOnRouteResponse m_response;
};

CSPHTmcOnRouteResponseEvent::CSPHTmcOnRouteResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPHTmcOnRouteResponseEvent::CSPHTmcOnRouteResponseEvent(int proxy, const CSPHTmcOnRouteResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPHTmcOnRouteResponseEvent::CSPHTmcOnRouteResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPHTmcOnRouteResponseEvent::~CSPHTmcOnRouteResponseEvent()
{
}

void *CSPHTmcOnRouteResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPHTmcOnRouteResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHTmcOnRouteResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPHTmcOnRouteResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSPHTmcOnRouteNotificationAttributes {
public:
    CSPHTmcOnRouteNotificationAttributes();
    ~CSPHTmcOnRouteNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPHTmcOnRouteNotificationAttributes>;
template CHBDataEvent<CSPHTmcOnRouteNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPHTmcOnRouteNotificationAttributes>::~CHBDataEvent();

class CSPHTmcOnRouteNotificationEvent;

class CSPHTmcOnRouteNotificationListener : public CHBEventReceiver {
public:
    CSPHTmcOnRouteNotificationListener();
    virtual ~CSPHTmcOnRouteNotificationListener();
    virtual void onEvent(CSPHTmcOnRouteNotificationEvent *event) = 0;
};

class CSPHTmcOnRouteNotificationEvent : public CHBDataEvent<CSPHTmcOnRouteNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d7e1c8");

    CSPHTmcOnRouteNotificationEvent();
    virtual ~CSPHTmcOnRouteNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0906f6a4");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_0906f650");

private:
    static void deliver(CSPHTmcOnRouteNotificationEvent *event, CSPHTmcOnRouteNotificationListener *listener) __asm__("FUN_0906f688");
};

CSPHTmcOnRouteNotificationEvent::CSPHTmcOnRouteNotificationEvent()
{
}

CSPHTmcOnRouteNotificationEvent::~CSPHTmcOnRouteNotificationEvent()
{
}

void *CSPHTmcOnRouteNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPHTmcOnRouteNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPHTmcOnRouteNotificationEvent::deliver(CSPHTmcOnRouteNotificationEvent *event, CSPHTmcOnRouteNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPHTmcOnRoute[] __asm__("d_0998c110");

CSPHTmcOnRouteNotificationListener::CSPHTmcOnRouteNotificationListener()
{
}

CSPHTmcOnRouteNotificationListener::~CSPHTmcOnRouteNotificationListener()
{
    leave(interfaceSPHTmcOnRoute, this);
}

CHBEvent *createCSPHTmcOnRouteNotificationEvent() __asm__("FUN_0906ee58");
CHBEvent *createCSPHTmcOnRouteNotificationEvent()
{
    return new CSPHTmcOnRouteNotificationEvent;
}

CHBEvent *createCSPHTmcOnRouteResponseEvent(const CSPHTmcOnRouteResponseEvent &other, int proxy) __asm__("FUN_0906f9e0");
CHBEvent *createCSPHTmcOnRouteResponseEvent(const CSPHTmcOnRouteResponseEvent &other, int proxy)
{
    return new CSPHTmcOnRouteResponseEvent(proxy, other);
}

CHBEvent *createCSPHTmcOnRouteResponseEvent(CHBInputStream &stream) __asm__("FUN_0906fb28");
CHBEvent *createCSPHTmcOnRouteResponseEvent(CHBInputStream &stream)
{
    return new CSPHTmcOnRouteResponseEvent(stream);
}

CHBEvent *createCSPHTmcOnRouteRequestEvent(CHBInputStream &stream) __asm__("FUN_0906fdd8");
CHBEvent *createCSPHTmcOnRouteRequestEvent(CHBInputStream &stream)
{
    return new CSPHTmcOnRouteRequestEvent(stream);
}
