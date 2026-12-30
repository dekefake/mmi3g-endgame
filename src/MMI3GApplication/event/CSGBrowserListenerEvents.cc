/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN25CSGBrowserListenerPayloadC1Ev=0x08f65898 _ZN25CSGBrowserListenerPayloadC1ER14CHBInputStream=0x08f65b14 _ZN25CSGBrowserListenerPayloadD1Ev=0x08f658d4 _ZTV30CSGBrowserListenerRequestEvent=0x09930c70 _ZN30CSGBrowserListenerRequestEventD1Ev=0x08f65d94 _ZN30CSGBrowserListenerRequestEventD0Ev=0x08f65dc4 _ZN30CSGBrowserListenerRequestEventC1Eii=0x08f65d2c _ZN30CSGBrowserListenerRequestEventC1ER14CHBInputStream=0x08f65d5c _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN26CSGBrowserListenerResponseC1Ev=0x08f651d8 _ZN26CSGBrowserListenerResponseC1ERKS_=0x08f651f4 _ZN26CSGBrowserListenerResponseC1ER14CHBInputStream=0x08f65318 _ZN26CSGBrowserListenerResponseD1Ev=0x08f65268 _ZTV31CSGBrowserListenerResponseEvent=0x09930c20 _ZN31CSGBrowserListenerResponseEventD1Ev=0x08f65464 _ZN31CSGBrowserListenerResponseEventD0Ev=0x08f65494 _ZN31CSGBrowserListenerResponseEventC1Eiii=0x08f653c0 _ZN31CSGBrowserListenerResponseEventC1EiRKS_=0x08f653f0 _ZN31CSGBrowserListenerResponseEventC1ER14CHBInputStream=0x08f6542c _ZN40CSGBrowserListenerNotificationAttributesC1Ev=0x08f64e88 _ZN40CSGBrowserListenerNotificationAttributesD1Ev=0x08f64ea2 _ZTV12CHBDataEventI40CSGBrowserListenerNotificationAttributesE=0x09930b9c _ZN12CHBDataEventI40CSGBrowserListenerNotificationAttributesEC2Ev=0x08f64eb4 _ZN12CHBDataEventI40CSGBrowserListenerNotificationAttributesED2Ev=0x08f64ee4 _ZN12CHBDataEventI40CSGBrowserListenerNotificationAttributesED1Ev=0x08f64f38 _ZN12CHBDataEventI40CSGBrowserListenerNotificationAttributesED0Ev=0x08f64f68 _ZTV35CSGBrowserListenerNotificationEvent=0x09930bcc _ZN35CSGBrowserListenerNotificationEventC1Ev=0x08f64f14 _ZN35CSGBrowserListenerNotificationEventD1Ev=0x08f65074 _ZN35CSGBrowserListenerNotificationEventD0Ev=0x08f65094 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV38CSGBrowserListenerNotificationListener=0x09930bb8 _ZN38CSGBrowserListenerNotificationListenerC2Ev=0x08f64fa0 _ZN38CSGBrowserListenerNotificationListenerD2Ev=0x08f64fc4 _ZN38CSGBrowserListenerNotificationListenerD1Ev=0x08f64ffc _ZN38CSGBrowserListenerNotificationListenerD0Ev=0x08f65034 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSGBrowserListenerPayload {
public:
    CSGBrowserListenerPayload();
    CSGBrowserListenerPayload(CHBInputStream &stream);
    ~CSGBrowserListenerPayload();

private:
    int m_data[40];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGBrowserListenerPayload &request) __asm__("FUN_08f65948");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGBrowserListenerPayload &request) __asm__("FUN_08f65b60");

class CSGBrowserListenerRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d769bc");
    static const CHBEventCreator s_creator __asm__("d_09d769b0");

    CSGBrowserListenerRequestEvent(int service, int request);
    CSGBrowserListenerRequestEvent(CHBInputStream &stream);
    virtual ~CSGBrowserListenerRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08f65dfc");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08f65e24");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08f65e6c");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08f65e38");

private:
    CSGBrowserListenerPayload m_request;
};

CSGBrowserListenerRequestEvent::CSGBrowserListenerRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSGBrowserListenerRequestEvent::CSGBrowserListenerRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSGBrowserListenerRequestEvent::~CSGBrowserListenerRequestEvent()
{
}

void *CSGBrowserListenerRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSGBrowserListenerRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGBrowserListenerRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSGBrowserListenerRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSGBrowserListenerResponse {
public:
    CSGBrowserListenerResponse();
    CSGBrowserListenerResponse(const CSGBrowserListenerResponse &other);
    CSGBrowserListenerResponse(CHBInputStream &stream);
    ~CSGBrowserListenerResponse();

private:
    int m_data[10];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGBrowserListenerResponse &response) __asm__("FUN_08f65298");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGBrowserListenerResponse &response) __asm__("FUN_08f65340");

class CSGBrowserListenerResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d769ac");
    static const CHBEventCreator s_creator __asm__("d_09d769a0");

    CSGBrowserListenerResponseEvent(int proxy, int type, int id);
    CSGBrowserListenerResponseEvent(int proxy, const CSGBrowserListenerResponseEvent &other);
    CSGBrowserListenerResponseEvent(CHBInputStream &stream);
    virtual ~CSGBrowserListenerResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08f654cc");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08f654f4");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08f6553c");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08f65508");

private:
    CSGBrowserListenerResponse m_response;
};

CSGBrowserListenerResponseEvent::CSGBrowserListenerResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSGBrowserListenerResponseEvent::CSGBrowserListenerResponseEvent(int proxy, const CSGBrowserListenerResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSGBrowserListenerResponseEvent::CSGBrowserListenerResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSGBrowserListenerResponseEvent::~CSGBrowserListenerResponseEvent()
{
}

void *CSGBrowserListenerResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSGBrowserListenerResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGBrowserListenerResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSGBrowserListenerResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSGBrowserListenerNotificationAttributes {
public:
    CSGBrowserListenerNotificationAttributes();
    ~CSGBrowserListenerNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSGBrowserListenerNotificationAttributes>;
template CHBDataEvent<CSGBrowserListenerNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSGBrowserListenerNotificationAttributes>::~CHBDataEvent();

class CSGBrowserListenerNotificationEvent;

class CSGBrowserListenerNotificationListener : public CHBEventReceiver {
public:
    CSGBrowserListenerNotificationListener();
    virtual ~CSGBrowserListenerNotificationListener();
    virtual void onEvent(CSGBrowserListenerNotificationEvent *event) = 0;
};

class CSGBrowserListenerNotificationEvent : public CHBDataEvent<CSGBrowserListenerNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d7699c");

    CSGBrowserListenerNotificationEvent();
    virtual ~CSGBrowserListenerNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08f65114");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08f650c0");

private:
    static void deliver(CSGBrowserListenerNotificationEvent *event, CSGBrowserListenerNotificationListener *listener) __asm__("FUN_08f650f8");
};

CSGBrowserListenerNotificationEvent::CSGBrowserListenerNotificationEvent()
{
}

CSGBrowserListenerNotificationEvent::~CSGBrowserListenerNotificationEvent()
{
}

void *CSGBrowserListenerNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSGBrowserListenerNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSGBrowserListenerNotificationEvent::deliver(CSGBrowserListenerNotificationEvent *event, CSGBrowserListenerNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSGBrowserListener[] __asm__("s_09930be8");

CSGBrowserListenerNotificationListener::CSGBrowserListenerNotificationListener()
{
}

CSGBrowserListenerNotificationListener::~CSGBrowserListenerNotificationListener()
{
    leave(interfaceSGBrowserListener, this);
}

CHBEvent *createCSGBrowserListenerNotificationEvent() __asm__("FUN_08f63fd4");
CHBEvent *createCSGBrowserListenerNotificationEvent()
{
    return new CSGBrowserListenerNotificationEvent;
}

CHBEvent *createCSGBrowserListenerResponseEvent(CHBInputStream &stream) __asm__("FUN_08f65570");
CHBEvent *createCSGBrowserListenerResponseEvent(CHBInputStream &stream)
{
    return new CSGBrowserListenerResponseEvent(stream);
}

CHBEvent *createCSGBrowserListenerRequestEvent(CHBInputStream &stream) __asm__("FUN_08f65ea0");
CHBEvent *createCSGBrowserListenerRequestEvent(CHBInputStream &stream)
{
    return new CSGBrowserListenerRequestEvent(stream);
}

CHBEvent *createCSGBrowserListenerResponseEvent(const CSGBrowserListenerResponseEvent &other, int proxy) __asm__("FUN_08f655a8");
CHBEvent *createCSGBrowserListenerResponseEvent(const CSGBrowserListenerResponseEvent &other, int proxy)
{
    return new CSGBrowserListenerResponseEvent(proxy, other);
}
