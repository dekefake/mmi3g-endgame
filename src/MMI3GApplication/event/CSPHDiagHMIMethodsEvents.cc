/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN25CSPHDiagHMIMethodsRequestC1ER14CHBInputStream=0x09178cf4 _ZTV30CSPHDiagHMIMethodsRequestEvent=0x099d6024 _ZN30CSPHDiagHMIMethodsRequestEventD1Ev=0x09178e10 _ZN30CSPHDiagHMIMethodsRequestEventD0Ev=0x09178e30 _ZN30CSPHDiagHMIMethodsRequestEventC1Eii=0x09178db4 _ZN30CSPHDiagHMIMethodsRequestEventC1ER14CHBInputStream=0x09178dd8 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN26CSPHDiagHMIMethodsResponseC1ERKS_=0x091787f8 _ZN26CSPHDiagHMIMethodsResponseC1ER14CHBInputStream=0x091787dc _ZTV31CSPHDiagHMIMethodsResponseEvent=0x099d5fd4 _ZN31CSPHDiagHMIMethodsResponseEventD1Ev=0x09178928 _ZN31CSPHDiagHMIMethodsResponseEventD0Ev=0x09178948 _ZN31CSPHDiagHMIMethodsResponseEventC1Eiii=0x09178890 _ZN31CSPHDiagHMIMethodsResponseEventC1EiRKS_=0x091788b4 _ZN31CSPHDiagHMIMethodsResponseEventC1ER14CHBInputStream=0x091788f0 _ZN40CSPHDiagHMIMethodsNotificationAttributesC1Ev=0x0917836c _ZN40CSPHDiagHMIMethodsNotificationAttributesD1Ev=0x09178386 _ZTV12CHBDataEventI40CSPHDiagHMIMethodsNotificationAttributesE=0x099d5f50 _ZN12CHBDataEventI40CSPHDiagHMIMethodsNotificationAttributesEC2Ev=0x09178398 _ZN12CHBDataEventI40CSPHDiagHMIMethodsNotificationAttributesED2Ev=0x091783c8 _ZN12CHBDataEventI40CSPHDiagHMIMethodsNotificationAttributesED1Ev=0x0917841c _ZN12CHBDataEventI40CSPHDiagHMIMethodsNotificationAttributesED0Ev=0x0917844c _ZTV35CSPHDiagHMIMethodsNotificationEvent=0x099d5f80 _ZN35CSPHDiagHMIMethodsNotificationEventC1Ev=0x091783f8 _ZN35CSPHDiagHMIMethodsNotificationEventD1Ev=0x09178558 _ZN35CSPHDiagHMIMethodsNotificationEventD0Ev=0x09178578 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV38CSPHDiagHMIMethodsNotificationListener=0x099d5f6c _ZN38CSPHDiagHMIMethodsNotificationListenerC2Ev=0x09178484 _ZN38CSPHDiagHMIMethodsNotificationListenerD2Ev=0x091784a8 _ZN38CSPHDiagHMIMethodsNotificationListenerD1Ev=0x091784e0 _ZN38CSPHDiagHMIMethodsNotificationListenerD0Ev=0x09178518 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPHDiagHMIMethodsRequest {
public:
    CSPHDiagHMIMethodsRequest() {}
    CSPHDiagHMIMethodsRequest(CHBInputStream &stream);

private:
    int m_data[10];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHDiagHMIMethodsRequest &request) __asm__("FUN_09178c50");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHDiagHMIMethodsRequest &request) __asm__("FUN_09178d10");

class CSPHDiagHMIMethodsRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d80a48");
    static const CHBEventCreator s_creator __asm__("d_09d80a3c");

    CSPHDiagHMIMethodsRequestEvent(int service, int request);
    CSPHDiagHMIMethodsRequestEvent(CHBInputStream &stream);
    virtual ~CSPHDiagHMIMethodsRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09178e5c");
    virtual const CHBEventCreator &creator() const __asm__("FUN_09178e84");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_09178ecc");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_09178e98");

private:
    CSPHDiagHMIMethodsRequest m_request;
};

CSPHDiagHMIMethodsRequestEvent::CSPHDiagHMIMethodsRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPHDiagHMIMethodsRequestEvent::CSPHDiagHMIMethodsRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPHDiagHMIMethodsRequestEvent::~CSPHDiagHMIMethodsRequestEvent()
{
}

void *CSPHDiagHMIMethodsRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPHDiagHMIMethodsRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHDiagHMIMethodsRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPHDiagHMIMethodsRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSPHDiagHMIMethodsResponse {
public:
    CSPHDiagHMIMethodsResponse() {}
    CSPHDiagHMIMethodsResponse(const CSPHDiagHMIMethodsResponse &other);
    CSPHDiagHMIMethodsResponse(CHBInputStream &stream);

private:
    int m_data[6];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHDiagHMIMethodsResponse &response) __asm__("FUN_09178770");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHDiagHMIMethodsResponse &response) __asm__("FUN_09178824");

class CSPHDiagHMIMethodsResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d80a38");
    static const CHBEventCreator s_creator __asm__("d_09d80a2c");

    CSPHDiagHMIMethodsResponseEvent(int proxy, int type, int id);
    CSPHDiagHMIMethodsResponseEvent(int proxy, const CSPHDiagHMIMethodsResponseEvent &other);
    CSPHDiagHMIMethodsResponseEvent(CHBInputStream &stream);
    virtual ~CSPHDiagHMIMethodsResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09178974");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0917899c");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_091789e4");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_091789b0");

private:
    CSPHDiagHMIMethodsResponse m_response;
};

CSPHDiagHMIMethodsResponseEvent::CSPHDiagHMIMethodsResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPHDiagHMIMethodsResponseEvent::CSPHDiagHMIMethodsResponseEvent(int proxy, const CSPHDiagHMIMethodsResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPHDiagHMIMethodsResponseEvent::CSPHDiagHMIMethodsResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPHDiagHMIMethodsResponseEvent::~CSPHDiagHMIMethodsResponseEvent()
{
}

void *CSPHDiagHMIMethodsResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPHDiagHMIMethodsResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHDiagHMIMethodsResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPHDiagHMIMethodsResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSPHDiagHMIMethodsNotificationAttributes {
public:
    CSPHDiagHMIMethodsNotificationAttributes();
    ~CSPHDiagHMIMethodsNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPHDiagHMIMethodsNotificationAttributes>;
template CHBDataEvent<CSPHDiagHMIMethodsNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPHDiagHMIMethodsNotificationAttributes>::~CHBDataEvent();

class CSPHDiagHMIMethodsNotificationEvent;

class CSPHDiagHMIMethodsNotificationListener : public CHBEventReceiver {
public:
    CSPHDiagHMIMethodsNotificationListener();
    virtual ~CSPHDiagHMIMethodsNotificationListener();
    virtual void onEvent(CSPHDiagHMIMethodsNotificationEvent *event) = 0;
};

class CSPHDiagHMIMethodsNotificationEvent : public CHBDataEvent<CSPHDiagHMIMethodsNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d80a28");

    CSPHDiagHMIMethodsNotificationEvent();
    virtual ~CSPHDiagHMIMethodsNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091785f8");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_091785a4");

private:
    static void deliver(CSPHDiagHMIMethodsNotificationEvent *event, CSPHDiagHMIMethodsNotificationListener *listener) __asm__("FUN_091785dc");
};

CSPHDiagHMIMethodsNotificationEvent::CSPHDiagHMIMethodsNotificationEvent()
{
}

CSPHDiagHMIMethodsNotificationEvent::~CSPHDiagHMIMethodsNotificationEvent()
{
}

void *CSPHDiagHMIMethodsNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPHDiagHMIMethodsNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPHDiagHMIMethodsNotificationEvent::deliver(CSPHDiagHMIMethodsNotificationEvent *event, CSPHDiagHMIMethodsNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPHDiagHMIMethods[] __asm__("d_099d5f9c");

CSPHDiagHMIMethodsNotificationListener::CSPHDiagHMIMethodsNotificationListener()
{
}

CSPHDiagHMIMethodsNotificationListener::~CSPHDiagHMIMethodsNotificationListener()
{
    leave(interfaceSPHDiagHMIMethods, this);
}

CHBEvent *createCSPHDiagHMIMethodsNotificationEvent() __asm__("FUN_09177970");
CHBEvent *createCSPHDiagHMIMethodsNotificationEvent()
{
    return new CSPHDiagHMIMethodsNotificationEvent;
}

CHBEvent *createCSPHDiagHMIMethodsResponseEvent(CHBInputStream &stream) __asm__("FUN_09178a18");
CHBEvent *createCSPHDiagHMIMethodsResponseEvent(CHBInputStream &stream)
{
    return new CSPHDiagHMIMethodsResponseEvent(stream);
}

CHBEvent *createCSPHDiagHMIMethodsResponseEvent(const CSPHDiagHMIMethodsResponseEvent &other, int proxy) __asm__("FUN_09178a50");
CHBEvent *createCSPHDiagHMIMethodsResponseEvent(const CSPHDiagHMIMethodsResponseEvent &other, int proxy)
{
    return new CSPHDiagHMIMethodsResponseEvent(proxy, other);
}

CHBEvent *createCSPHDiagHMIMethodsRequestEvent(CHBInputStream &stream) __asm__("FUN_09178f00");
CHBEvent *createCSPHDiagHMIMethodsRequestEvent(CHBInputStream &stream)
{
    return new CSPHDiagHMIMethodsRequestEvent(stream);
}
