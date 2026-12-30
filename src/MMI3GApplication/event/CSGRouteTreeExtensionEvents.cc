/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN28CSGRouteTreeExtensionRequestC1Ev=0x08180a84 _ZN28CSGRouteTreeExtensionRequestC1ER14CHBInputStream=0x08180b48 _ZN28CSGRouteTreeExtensionRequestD1Ev=0x08180a9c _ZTV33CSGRouteTreeExtensionRequestEvent=0x09401b20 _ZN33CSGRouteTreeExtensionRequestEventD1Ev=0x08180c74 _ZN33CSGRouteTreeExtensionRequestEventD0Ev=0x08180ca4 _ZN33CSGRouteTreeExtensionRequestEventC1Eii=0x08180c0c _ZN33CSGRouteTreeExtensionRequestEventC1ER14CHBInputStream=0x08180c3c _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN29CSGRouteTreeExtensionResponseC1Ev=0x081803fc _ZN29CSGRouteTreeExtensionResponseC1ERKS_=0x08180610 _ZN29CSGRouteTreeExtensionResponseC1ER14CHBInputStream=0x08180900 _ZN29CSGRouteTreeExtensionResponseD1Ev=0x08180364 _ZTV34CSGRouteTreeExtensionResponseEvent=0x09401aa8 _ZN34CSGRouteTreeExtensionResponseEventD1Ev=0x081803cc _ZN34CSGRouteTreeExtensionResponseEventD0Ev=0x08180394 _ZN34CSGRouteTreeExtensionResponseEventC1Eiii=0x0818042c _ZN34CSGRouteTreeExtensionResponseEventC1EiRKS_=0x081806c4 _ZN34CSGRouteTreeExtensionResponseEventC1ER14CHBInputStream=0x08180944 _ZN43CSGRouteTreeExtensionNotificationAttributesC1Ev=0x08dd30f4 _ZN43CSGRouteTreeExtensionNotificationAttributesD1Ev=0x08dd310e _ZTV12CHBDataEventI43CSGRouteTreeExtensionNotificationAttributesE=0x09852274 _ZN12CHBDataEventI43CSGRouteTreeExtensionNotificationAttributesEC2Ev=0x08dd3120 _ZN12CHBDataEventI43CSGRouteTreeExtensionNotificationAttributesED2Ev=0x08dd3150 _ZN12CHBDataEventI43CSGRouteTreeExtensionNotificationAttributesED1Ev=0x08dd31a4 _ZN12CHBDataEventI43CSGRouteTreeExtensionNotificationAttributesED0Ev=0x08dd31d4 _ZTV38CSGRouteTreeExtensionNotificationEvent=0x098522a4 _ZN38CSGRouteTreeExtensionNotificationEventC1Ev=0x08dd3180 _ZN38CSGRouteTreeExtensionNotificationEventD1Ev=0x08dd32e0 _ZN38CSGRouteTreeExtensionNotificationEventD0Ev=0x08dd3300 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV41CSGRouteTreeExtensionNotificationListener=0x09852290 _ZN41CSGRouteTreeExtensionNotificationListenerC2Ev=0x08dd320c _ZN41CSGRouteTreeExtensionNotificationListenerD2Ev=0x08dd3230 _ZN41CSGRouteTreeExtensionNotificationListenerD1Ev=0x08dd3268 _ZN41CSGRouteTreeExtensionNotificationListenerD0Ev=0x08dd32a0 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSGRouteTreeExtensionRequest {
public:
    CSGRouteTreeExtensionRequest();
    CSGRouteTreeExtensionRequest(CHBInputStream &stream);
    ~CSGRouteTreeExtensionRequest();

private:
    int m_data[15];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGRouteTreeExtensionRequest &request) __asm__("FUN_08180ab4");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGRouteTreeExtensionRequest &request) __asm__("FUN_08180b78");

class CSGRouteTreeExtensionRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09a6dd8c");
    static const CHBEventCreator s_creator __asm__("d_09a6dd80");

    CSGRouteTreeExtensionRequestEvent(int service, int request);
    CSGRouteTreeExtensionRequestEvent(CHBInputStream &stream);
    virtual ~CSGRouteTreeExtensionRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08180cdc");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08180d04");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08180d4c");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08180d18");

private:
    CSGRouteTreeExtensionRequest m_request;
};

CSGRouteTreeExtensionRequestEvent::CSGRouteTreeExtensionRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSGRouteTreeExtensionRequestEvent::CSGRouteTreeExtensionRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSGRouteTreeExtensionRequestEvent::~CSGRouteTreeExtensionRequestEvent()
{
}

void *CSGRouteTreeExtensionRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSGRouteTreeExtensionRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGRouteTreeExtensionRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSGRouteTreeExtensionRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSGRouteTreeExtensionResponse {
public:
    CSGRouteTreeExtensionResponse();
    CSGRouteTreeExtensionResponse(const CSGRouteTreeExtensionResponse &other);
    CSGRouteTreeExtensionResponse(CHBInputStream &stream);
    ~CSGRouteTreeExtensionResponse();

private:
    int m_data[223];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGRouteTreeExtensionResponse &response) __asm__("FUN_081807b4");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGRouteTreeExtensionResponse &response) __asm__("FUN_081804c4");

class CSGRouteTreeExtensionResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09a6dd7c");
    static const CHBEventCreator s_creator __asm__("d_09a6dd70");

    CSGRouteTreeExtensionResponseEvent(int proxy, int type, int id);
    CSGRouteTreeExtensionResponseEvent(int proxy, const CSGRouteTreeExtensionResponseEvent &other);
    CSGRouteTreeExtensionResponseEvent(CHBInputStream &stream);
    virtual ~CSGRouteTreeExtensionResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08180328");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08180350");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_081805dc");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_081808cc");

private:
    CSGRouteTreeExtensionResponse m_response;
};

CSGRouteTreeExtensionResponseEvent::CSGRouteTreeExtensionResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSGRouteTreeExtensionResponseEvent::CSGRouteTreeExtensionResponseEvent(int proxy, const CSGRouteTreeExtensionResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSGRouteTreeExtensionResponseEvent::CSGRouteTreeExtensionResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSGRouteTreeExtensionResponseEvent::~CSGRouteTreeExtensionResponseEvent()
{
}

void *CSGRouteTreeExtensionResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSGRouteTreeExtensionResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGRouteTreeExtensionResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSGRouteTreeExtensionResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSGRouteTreeExtensionNotificationAttributes {
public:
    CSGRouteTreeExtensionNotificationAttributes();
    ~CSGRouteTreeExtensionNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSGRouteTreeExtensionNotificationAttributes>;
template CHBDataEvent<CSGRouteTreeExtensionNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSGRouteTreeExtensionNotificationAttributes>::~CHBDataEvent();

class CSGRouteTreeExtensionNotificationEvent;

class CSGRouteTreeExtensionNotificationListener : public CHBEventReceiver {
public:
    CSGRouteTreeExtensionNotificationListener();
    virtual ~CSGRouteTreeExtensionNotificationListener();
    virtual void onEvent(CSGRouteTreeExtensionNotificationEvent *event) = 0;
};

class CSGRouteTreeExtensionNotificationEvent : public CHBDataEvent<CSGRouteTreeExtensionNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d0fb70");

    CSGRouteTreeExtensionNotificationEvent();
    virtual ~CSGRouteTreeExtensionNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08dd3380");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08dd332c");

private:
    static void deliver(CSGRouteTreeExtensionNotificationEvent *event, CSGRouteTreeExtensionNotificationListener *listener) __asm__("FUN_08dd3364");
};

CSGRouteTreeExtensionNotificationEvent::CSGRouteTreeExtensionNotificationEvent()
{
}

CSGRouteTreeExtensionNotificationEvent::~CSGRouteTreeExtensionNotificationEvent()
{
}

void *CSGRouteTreeExtensionNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSGRouteTreeExtensionNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSGRouteTreeExtensionNotificationEvent::deliver(CSGRouteTreeExtensionNotificationEvent *event, CSGRouteTreeExtensionNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSGRouteTreeExtension[] __asm__("s_098522c0");

CSGRouteTreeExtensionNotificationListener::CSGRouteTreeExtensionNotificationListener()
{
}

CSGRouteTreeExtensionNotificationListener::~CSGRouteTreeExtensionNotificationListener()
{
    leave(interfaceSGRouteTreeExtension, this);
}

CHBEvent *createCSGRouteTreeExtensionResponseEvent(CHBInputStream &stream) __asm__("FUN_0818097c");
CHBEvent *createCSGRouteTreeExtensionResponseEvent(CHBInputStream &stream)
{
    return new CSGRouteTreeExtensionResponseEvent(stream);
}

CHBEvent *createCSGRouteTreeExtensionNotificationEvent() __asm__("FUN_08dd2804");
CHBEvent *createCSGRouteTreeExtensionNotificationEvent()
{
    return new CSGRouteTreeExtensionNotificationEvent;
}

CHBEvent *createCSGRouteTreeExtensionResponseEvent(const CSGRouteTreeExtensionResponseEvent &other, int proxy) __asm__("FUN_08180700");
CHBEvent *createCSGRouteTreeExtensionResponseEvent(const CSGRouteTreeExtensionResponseEvent &other, int proxy)
{
    return new CSGRouteTreeExtensionResponseEvent(proxy, other);
}

CHBEvent *createCSGRouteTreeExtensionRequestEvent(CHBInputStream &stream) __asm__("FUN_08180d80");
CHBEvent *createCSGRouteTreeExtensionRequestEvent(CHBInputStream &stream)
{
    return new CSGRouteTreeExtensionRequestEvent(stream);
}
