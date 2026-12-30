/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN29CSNCNavMapRouteDisplayRequestC1Ev=0x081db5f0 _ZN29CSNCNavMapRouteDisplayRequestC1ER14CHBInputStream=0x081db7c0 _ZN29CSNCNavMapRouteDisplayRequestD1Ev=0x081db548 _ZTV34CSNCNavMapRouteDisplayRequestEvent=0x0940f6b4 _ZN34CSNCNavMapRouteDisplayRequestEventD1Ev=0x081db5c0 _ZN34CSNCNavMapRouteDisplayRequestEventD0Ev=0x081db588 _ZN34CSNCNavMapRouteDisplayRequestEventC1Eii=0x081db630 _ZN34CSNCNavMapRouteDisplayRequestEventC1ER14CHBInputStream=0x081db810 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN18CDisplayedSegmentsC1Ev=0x081db018 _ZN18CDisplayedSegmentsC1ERKS_=0x081db058 _ZN18CDisplayedSegmentsC1ER14CHBInputStream=0x081db168 _ZN18CDisplayedSegmentsD1Ev=0x081db0d8 _ZTV35CSNCNavMapRouteDisplayResponseEvent=0x0940f660 _ZN35CSNCNavMapRouteDisplayResponseEventD1Ev=0x081db2b8 _ZN35CSNCNavMapRouteDisplayResponseEventD0Ev=0x081db2e8 _ZN35CSNCNavMapRouteDisplayResponseEventC1Eiii=0x081db214 _ZN35CSNCNavMapRouteDisplayResponseEventC1EiRKS_=0x081db244 _ZN35CSNCNavMapRouteDisplayResponseEventC1ER14CHBInputStream=0x081db280 _ZN44CSNCNavMapRouteDisplayNotificationAttributesC1Ev=0x081dacc8 _ZN44CSNCNavMapRouteDisplayNotificationAttributesD1Ev=0x081dace2 _ZTV12CHBDataEventI44CSNCNavMapRouteDisplayNotificationAttributesE=0x0940f5d4 _ZN12CHBDataEventI44CSNCNavMapRouteDisplayNotificationAttributesEC2Ev=0x081dacf4 _ZN12CHBDataEventI44CSNCNavMapRouteDisplayNotificationAttributesED2Ev=0x081dad24 _ZN12CHBDataEventI44CSNCNavMapRouteDisplayNotificationAttributesED1Ev=0x081dad78 _ZN12CHBDataEventI44CSNCNavMapRouteDisplayNotificationAttributesED0Ev=0x081dada8 _ZTV39CSNCNavMapRouteDisplayNotificationEvent=0x0940f604 _ZN39CSNCNavMapRouteDisplayNotificationEventC1Ev=0x081dad54 _ZN39CSNCNavMapRouteDisplayNotificationEventD1Ev=0x081daeb4 _ZN39CSNCNavMapRouteDisplayNotificationEventD0Ev=0x081daed4 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV42CSNCNavMapRouteDisplayNotificationListener=0x0940f5f0 _ZN42CSNCNavMapRouteDisplayNotificationListenerC2Ev=0x081dade0 _ZN42CSNCNavMapRouteDisplayNotificationListenerD2Ev=0x081dae04 _ZN42CSNCNavMapRouteDisplayNotificationListenerD1Ev=0x081dae3c _ZN42CSNCNavMapRouteDisplayNotificationListenerD0Ev=0x081dae74 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSNCNavMapRouteDisplayRequest {
public:
    CSNCNavMapRouteDisplayRequest();
    CSNCNavMapRouteDisplayRequest(CHBInputStream &stream);
    ~CSNCNavMapRouteDisplayRequest();

private:
    int m_data[21];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSNCNavMapRouteDisplayRequest &request) __asm__("FUN_081db710");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSNCNavMapRouteDisplayRequest &request) __asm__("FUN_081db660");

class CSNCNavMapRouteDisplayRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09a762c0");
    static const CHBEventCreator s_creator __asm__("d_09a762b4");

    CSNCNavMapRouteDisplayRequestEvent(int service, int request);
    CSNCNavMapRouteDisplayRequestEvent(CHBInputStream &stream);
    virtual ~CSNCNavMapRouteDisplayRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_081db50c");
    virtual const CHBEventCreator &creator() const __asm__("FUN_081db534");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_081db6dc");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_081db78c");

private:
    CSNCNavMapRouteDisplayRequest m_request;
};

CSNCNavMapRouteDisplayRequestEvent::CSNCNavMapRouteDisplayRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSNCNavMapRouteDisplayRequestEvent::CSNCNavMapRouteDisplayRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSNCNavMapRouteDisplayRequestEvent::~CSNCNavMapRouteDisplayRequestEvent()
{
}

void *CSNCNavMapRouteDisplayRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSNCNavMapRouteDisplayRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSNCNavMapRouteDisplayRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSNCNavMapRouteDisplayRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CDisplayedSegments {
public:
    CDisplayedSegments();
    CDisplayedSegments(const CDisplayedSegments &other);
    CDisplayedSegments(CHBInputStream &stream);
    ~CDisplayedSegments();

private:
    int m_data[24];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CDisplayedSegments &response) __asm__("FUN_081db10c");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CDisplayedSegments &response) __asm__("FUN_081db1b8");

class CSNCNavMapRouteDisplayResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09a762b0");
    static const CHBEventCreator s_creator __asm__("d_09a762a4");

    CSNCNavMapRouteDisplayResponseEvent(int proxy, int type, int id);
    CSNCNavMapRouteDisplayResponseEvent(int proxy, const CSNCNavMapRouteDisplayResponseEvent &other);
    CSNCNavMapRouteDisplayResponseEvent(CHBInputStream &stream);
    virtual ~CSNCNavMapRouteDisplayResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_081db320");
    virtual const CHBEventCreator &creator() const __asm__("FUN_081db348");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_081db390");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_081db35c");

private:
    CDisplayedSegments m_response;
};

CSNCNavMapRouteDisplayResponseEvent::CSNCNavMapRouteDisplayResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSNCNavMapRouteDisplayResponseEvent::CSNCNavMapRouteDisplayResponseEvent(int proxy, const CSNCNavMapRouteDisplayResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSNCNavMapRouteDisplayResponseEvent::CSNCNavMapRouteDisplayResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSNCNavMapRouteDisplayResponseEvent::~CSNCNavMapRouteDisplayResponseEvent()
{
}

void *CSNCNavMapRouteDisplayResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSNCNavMapRouteDisplayResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSNCNavMapRouteDisplayResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSNCNavMapRouteDisplayResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSNCNavMapRouteDisplayNotificationAttributes {
public:
    CSNCNavMapRouteDisplayNotificationAttributes();
    ~CSNCNavMapRouteDisplayNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSNCNavMapRouteDisplayNotificationAttributes>;
template CHBDataEvent<CSNCNavMapRouteDisplayNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSNCNavMapRouteDisplayNotificationAttributes>::~CHBDataEvent();

class CSNCNavMapRouteDisplayNotificationEvent;

class CSNCNavMapRouteDisplayNotificationListener : public CHBEventReceiver {
public:
    CSNCNavMapRouteDisplayNotificationListener();
    virtual ~CSNCNavMapRouteDisplayNotificationListener();
    virtual void onEvent(CSNCNavMapRouteDisplayNotificationEvent *event) = 0;
};

class CSNCNavMapRouteDisplayNotificationEvent : public CHBDataEvent<CSNCNavMapRouteDisplayNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09a762a0");

    CSNCNavMapRouteDisplayNotificationEvent();
    virtual ~CSNCNavMapRouteDisplayNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_081daf54");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_081daf00");

private:
    static void deliver(CSNCNavMapRouteDisplayNotificationEvent *event, CSNCNavMapRouteDisplayNotificationListener *listener) __asm__("FUN_081daf38");
};

CSNCNavMapRouteDisplayNotificationEvent::CSNCNavMapRouteDisplayNotificationEvent()
{
}

CSNCNavMapRouteDisplayNotificationEvent::~CSNCNavMapRouteDisplayNotificationEvent()
{
}

void *CSNCNavMapRouteDisplayNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSNCNavMapRouteDisplayNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSNCNavMapRouteDisplayNotificationEvent::deliver(CSNCNavMapRouteDisplayNotificationEvent *event, CSNCNavMapRouteDisplayNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSNCNavMapRouteDisplay[] __asm__("s_0940f620");

CSNCNavMapRouteDisplayNotificationListener::CSNCNavMapRouteDisplayNotificationListener()
{
}

CSNCNavMapRouteDisplayNotificationListener::~CSNCNavMapRouteDisplayNotificationListener()
{
    leave(interfaceSNCNavMapRouteDisplay, this);
}

CHBEvent *createCSNCNavMapRouteDisplayNotificationEvent() __asm__("FUN_081da6ac");
CHBEvent *createCSNCNavMapRouteDisplayNotificationEvent()
{
    return new CSNCNavMapRouteDisplayNotificationEvent;
}

CHBEvent *createCSNCNavMapRouteDisplayResponseEvent(CHBInputStream &stream) __asm__("FUN_081db3c4");
CHBEvent *createCSNCNavMapRouteDisplayResponseEvent(CHBInputStream &stream)
{
    return new CSNCNavMapRouteDisplayResponseEvent(stream);
}

CHBEvent *createCSNCNavMapRouteDisplayRequestEvent(CHBInputStream &stream) __asm__("FUN_081db848");
CHBEvent *createCSNCNavMapRouteDisplayRequestEvent(CHBInputStream &stream)
{
    return new CSNCNavMapRouteDisplayRequestEvent(stream);
}

CHBEvent *createCSNCNavMapRouteDisplayResponseEvent(const CSNCNavMapRouteDisplayResponseEvent &other, int proxy) __asm__("FUN_081db3fc");
CHBEvent *createCSNCNavMapRouteDisplayResponseEvent(const CSNCNavMapRouteDisplayResponseEvent &other, int proxy)
{
    return new CSNCNavMapRouteDisplayResponseEvent(proxy, other);
}
