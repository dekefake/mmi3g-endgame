/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN21CSPHCarServiceRequestC1ER14CHBInputStream=0x0916370c _ZTV26CSPHCarServiceRequestEvent=0x099d4ce0 _ZN26CSPHCarServiceRequestEventD1Ev=0x091637a4 _ZN26CSPHCarServiceRequestEventD0Ev=0x091637c4 _ZN26CSPHCarServiceRequestEventC1Eii=0x09163748 _ZN26CSPHCarServiceRequestEventC1ER14CHBInputStream=0x0916376c _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN22CSPHCarServiceResponseC1Ev=0x09163018 _ZN22CSPHCarServiceResponseC1ERKS_=0x09163220 _ZN22CSPHCarServiceResponseC1ER14CHBInputStream=0x0916354c _ZN22CSPHCarServiceResponseD1Ev=0x09162f60 _ZTV27CSPHCarServiceResponseEvent=0x099d4c78 _ZN27CSPHCarServiceResponseEventD1Ev=0x09162fe8 _ZN27CSPHCarServiceResponseEventD0Ev=0x09162fb0 _ZN27CSPHCarServiceResponseEventC1Eiii=0x09163068 _ZN27CSPHCarServiceResponseEventC1EiRKS_=0x09163348 _ZN27CSPHCarServiceResponseEventC1ER14CHBInputStream=0x091635ac _ZN36CSPHCarServiceNotificationAttributesC1Ev=0x09162b20 _ZN36CSPHCarServiceNotificationAttributesD1Ev=0x09162b3a _ZTV12CHBDataEventI36CSPHCarServiceNotificationAttributesE=0x099d4bfc _ZN12CHBDataEventI36CSPHCarServiceNotificationAttributesEC2Ev=0x09162b4c _ZN12CHBDataEventI36CSPHCarServiceNotificationAttributesED2Ev=0x09162b7c _ZN12CHBDataEventI36CSPHCarServiceNotificationAttributesED1Ev=0x09162bd0 _ZN12CHBDataEventI36CSPHCarServiceNotificationAttributesED0Ev=0x09162c00 _ZTV31CSPHCarServiceNotificationEvent=0x099d4c2c _ZN31CSPHCarServiceNotificationEventC1Ev=0x09162bac _ZN31CSPHCarServiceNotificationEventD1Ev=0x09162d0c _ZN31CSPHCarServiceNotificationEventD0Ev=0x09162d2c _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV34CSPHCarServiceNotificationListener=0x099d4c18 _ZN34CSPHCarServiceNotificationListenerC2Ev=0x09162c38 _ZN34CSPHCarServiceNotificationListenerD2Ev=0x09162c5c _ZN34CSPHCarServiceNotificationListenerD1Ev=0x09162c94 _ZN34CSPHCarServiceNotificationListenerD0Ev=0x09162ccc */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPHCarServiceRequest {
public:
    CSPHCarServiceRequest() {}
    CSPHCarServiceRequest(CHBInputStream &stream);

private:
    int m_data;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHCarServiceRequest &request) __asm__("FUN_091636ec");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHCarServiceRequest &request) __asm__("FUN_09163728");

class CSPHCarServiceRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d807c8");
    static const CHBEventCreator s_creator __asm__("d_09d807bc");

    CSPHCarServiceRequestEvent(int service, int request);
    CSPHCarServiceRequestEvent(CHBInputStream &stream);
    virtual ~CSPHCarServiceRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091637f0");
    virtual const CHBEventCreator &creator() const __asm__("FUN_09163818");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_09163860");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0916382c");

private:
    CSPHCarServiceRequest m_request;
};

CSPHCarServiceRequestEvent::CSPHCarServiceRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPHCarServiceRequestEvent::CSPHCarServiceRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPHCarServiceRequestEvent::~CSPHCarServiceRequestEvent()
{
}

void *CSPHCarServiceRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPHCarServiceRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHCarServiceRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPHCarServiceRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSPHCarServiceResponse {
public:
    CSPHCarServiceResponse();
    CSPHCarServiceResponse(const CSPHCarServiceResponse &other);
    CSPHCarServiceResponse(CHBInputStream &stream);
    ~CSPHCarServiceResponse();

private:
    int m_data[47];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHCarServiceResponse &response) __asm__("FUN_091633c4");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHCarServiceResponse &response) __asm__("FUN_09163098");

class CSPHCarServiceResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d807b8");
    static const CHBEventCreator s_creator __asm__("d_09d807ac");

    CSPHCarServiceResponseEvent(int proxy, int type, int id);
    CSPHCarServiceResponseEvent(int proxy, const CSPHCarServiceResponseEvent &other);
    CSPHCarServiceResponseEvent(CHBInputStream &stream);
    virtual ~CSPHCarServiceResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09162f24");
    virtual const CHBEventCreator &creator() const __asm__("FUN_09162f4c");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_091631ec");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_09163518");

private:
    CSPHCarServiceResponse m_response;
};

CSPHCarServiceResponseEvent::CSPHCarServiceResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPHCarServiceResponseEvent::CSPHCarServiceResponseEvent(int proxy, const CSPHCarServiceResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPHCarServiceResponseEvent::CSPHCarServiceResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPHCarServiceResponseEvent::~CSPHCarServiceResponseEvent()
{
}

void *CSPHCarServiceResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPHCarServiceResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHCarServiceResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPHCarServiceResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSPHCarServiceNotificationAttributes {
public:
    CSPHCarServiceNotificationAttributes();
    ~CSPHCarServiceNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPHCarServiceNotificationAttributes>;
template CHBDataEvent<CSPHCarServiceNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPHCarServiceNotificationAttributes>::~CHBDataEvent();

class CSPHCarServiceNotificationEvent;

class CSPHCarServiceNotificationListener : public CHBEventReceiver {
public:
    CSPHCarServiceNotificationListener();
    virtual ~CSPHCarServiceNotificationListener();
    virtual void onEvent(CSPHCarServiceNotificationEvent *event) = 0;
};

class CSPHCarServiceNotificationEvent : public CHBDataEvent<CSPHCarServiceNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d807a8");

    CSPHCarServiceNotificationEvent();
    virtual ~CSPHCarServiceNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09162dac");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_09162d58");

private:
    static void deliver(CSPHCarServiceNotificationEvent *event, CSPHCarServiceNotificationListener *listener) __asm__("FUN_09162d90");
};

CSPHCarServiceNotificationEvent::CSPHCarServiceNotificationEvent()
{
}

CSPHCarServiceNotificationEvent::~CSPHCarServiceNotificationEvent()
{
}

void *CSPHCarServiceNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPHCarServiceNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPHCarServiceNotificationEvent::deliver(CSPHCarServiceNotificationEvent *event, CSPHCarServiceNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPHCarService[] __asm__("d_099d4c48");

CSPHCarServiceNotificationListener::CSPHCarServiceNotificationListener()
{
}

CSPHCarServiceNotificationListener::~CSPHCarServiceNotificationListener()
{
    leave(interfaceSPHCarService, this);
}

CHBEvent *createCSPHCarServiceNotificationEvent() __asm__("FUN_09162330");
CHBEvent *createCSPHCarServiceNotificationEvent()
{
    return new CSPHCarServiceNotificationEvent;
}

CHBEvent *createCSPHCarServiceResponseEvent(const CSPHCarServiceResponseEvent &other, int proxy) __asm__("FUN_09163384");
CHBEvent *createCSPHCarServiceResponseEvent(const CSPHCarServiceResponseEvent &other, int proxy)
{
    return new CSPHCarServiceResponseEvent(proxy, other);
}

CHBEvent *createCSPHCarServiceResponseEvent(CHBInputStream &stream) __asm__("FUN_091635e4");
CHBEvent *createCSPHCarServiceResponseEvent(CHBInputStream &stream)
{
    return new CSPHCarServiceResponseEvent(stream);
}

CHBEvent *createCSPHCarServiceRequestEvent(CHBInputStream &stream) __asm__("FUN_09163894");
CHBEvent *createCSPHCarServiceRequestEvent(CHBInputStream &stream)
{
    return new CSPHCarServiceRequestEvent(stream);
}
