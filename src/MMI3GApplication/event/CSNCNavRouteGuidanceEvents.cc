/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN27CSNCNavRouteGuidanceRequestC1Ev=0x081d2714 _ZN27CSNCNavRouteGuidanceRequestC1ER14CHBInputStream=0x081d2768 _ZN27CSNCNavRouteGuidanceRequestD1Ev=0x081d2798 _ZTV32CSNCNavRouteGuidanceRequestEvent=0x0940ed2c _ZN32CSNCNavRouteGuidanceRequestEventD1Ev=0x081d2858 _ZN32CSNCNavRouteGuidanceRequestEventD0Ev=0x081d2888 _ZN32CSNCNavRouteGuidanceRequestEventC1Eii=0x081d27f0 _ZN32CSNCNavRouteGuidanceRequestEventC1ER14CHBInputStream=0x081d2820 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN24CSNCNavRouteGuidanceDataC1Ev=0x081d1ac4 _ZN24CSNCNavRouteGuidanceDataC1ERKS_=0x081d2340 _ZN24CSNCNavRouteGuidanceDataC1ER14CHBInputStream=0x081d1eb0 _ZN24CSNCNavRouteGuidanceDataD1Ev=0x081d1bcc _ZTV33CSNCNavRouteGuidanceResponseEvent=0x0940ecb4 _ZN33CSNCNavRouteGuidanceResponseEventD1Ev=0x081d21fc _ZN33CSNCNavRouteGuidanceResponseEventD0Ev=0x081d222c _ZN33CSNCNavRouteGuidanceResponseEventC1Eiii=0x081d2194 _ZN33CSNCNavRouteGuidanceResponseEventC1ER14CHBInputStream=0x081d21c4 _ZN33CSNCNavRouteGuidanceResponseEventC1EiRKS_=0x081d25c8 _ZN42CSNCNavRouteGuidanceNotificationAttributesC1Ev=0x081d1774 _ZN42CSNCNavRouteGuidanceNotificationAttributesD1Ev=0x081d178e _ZTV12CHBDataEventI42CSNCNavRouteGuidanceNotificationAttributesE=0x0940ec2c _ZN12CHBDataEventI42CSNCNavRouteGuidanceNotificationAttributesEC2Ev=0x081d17a0 _ZN12CHBDataEventI42CSNCNavRouteGuidanceNotificationAttributesED2Ev=0x081d17d0 _ZN12CHBDataEventI42CSNCNavRouteGuidanceNotificationAttributesED1Ev=0x081d1824 _ZN12CHBDataEventI42CSNCNavRouteGuidanceNotificationAttributesED0Ev=0x081d1854 _ZTV37CSNCNavRouteGuidanceNotificationEvent=0x0940ec5c _ZN37CSNCNavRouteGuidanceNotificationEventC1Ev=0x081d1800 _ZN37CSNCNavRouteGuidanceNotificationEventD1Ev=0x081d1960 _ZN37CSNCNavRouteGuidanceNotificationEventD0Ev=0x081d1980 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV40CSNCNavRouteGuidanceNotificationListener=0x0940ec48 _ZN40CSNCNavRouteGuidanceNotificationListenerC2Ev=0x081d188c _ZN40CSNCNavRouteGuidanceNotificationListenerD2Ev=0x081d18b0 _ZN40CSNCNavRouteGuidanceNotificationListenerD1Ev=0x081d18e8 _ZN40CSNCNavRouteGuidanceNotificationListenerD0Ev=0x081d1920 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSNCNavRouteGuidanceRequest {
public:
    CSNCNavRouteGuidanceRequest();
    CSNCNavRouteGuidanceRequest(CHBInputStream &stream);
    ~CSNCNavRouteGuidanceRequest();

private:
    int m_data[4];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSNCNavRouteGuidanceRequest &request) __asm__("FUN_081d2728");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSNCNavRouteGuidanceRequest &request) __asm__("FUN_081d27b0");

class CSNCNavRouteGuidanceRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09a76190");
    static const CHBEventCreator s_creator __asm__("d_09a76184");

    CSNCNavRouteGuidanceRequestEvent(int service, int request);
    CSNCNavRouteGuidanceRequestEvent(CHBInputStream &stream);
    virtual ~CSNCNavRouteGuidanceRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_081d28c0");
    virtual const CHBEventCreator &creator() const __asm__("FUN_081d28e8");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_081d2930");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_081d28fc");

private:
    CSNCNavRouteGuidanceRequest m_request;
};

CSNCNavRouteGuidanceRequestEvent::CSNCNavRouteGuidanceRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSNCNavRouteGuidanceRequestEvent::CSNCNavRouteGuidanceRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSNCNavRouteGuidanceRequestEvent::~CSNCNavRouteGuidanceRequestEvent()
{
}

void *CSNCNavRouteGuidanceRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSNCNavRouteGuidanceRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSNCNavRouteGuidanceRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSNCNavRouteGuidanceRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSNCNavRouteGuidanceData {
public:
    CSNCNavRouteGuidanceData();
    CSNCNavRouteGuidanceData(const CSNCNavRouteGuidanceData &other);
    CSNCNavRouteGuidanceData(CHBInputStream &stream);
    ~CSNCNavRouteGuidanceData();

private:
    int m_data[100];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSNCNavRouteGuidanceData &response) __asm__("FUN_081d1ce8");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSNCNavRouteGuidanceData &response) __asm__("FUN_081d1fcc");

class CSNCNavRouteGuidanceResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09a76180");
    static const CHBEventCreator s_creator __asm__("d_09a76174");

    CSNCNavRouteGuidanceResponseEvent(int proxy, int type, int id);
    CSNCNavRouteGuidanceResponseEvent(int proxy, const CSNCNavRouteGuidanceResponseEvent &other);
    CSNCNavRouteGuidanceResponseEvent(CHBInputStream &stream);
    virtual ~CSNCNavRouteGuidanceResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_081d2264");
    virtual const CHBEventCreator &creator() const __asm__("FUN_081d228c");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_081d22d4");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_081d22a0");

private:
    CSNCNavRouteGuidanceData m_response;
};

CSNCNavRouteGuidanceResponseEvent::CSNCNavRouteGuidanceResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSNCNavRouteGuidanceResponseEvent::CSNCNavRouteGuidanceResponseEvent(int proxy, const CSNCNavRouteGuidanceResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSNCNavRouteGuidanceResponseEvent::CSNCNavRouteGuidanceResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSNCNavRouteGuidanceResponseEvent::~CSNCNavRouteGuidanceResponseEvent()
{
}

void *CSNCNavRouteGuidanceResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSNCNavRouteGuidanceResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSNCNavRouteGuidanceResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSNCNavRouteGuidanceResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSNCNavRouteGuidanceNotificationAttributes {
public:
    CSNCNavRouteGuidanceNotificationAttributes();
    ~CSNCNavRouteGuidanceNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSNCNavRouteGuidanceNotificationAttributes>;
template CHBDataEvent<CSNCNavRouteGuidanceNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSNCNavRouteGuidanceNotificationAttributes>::~CHBDataEvent();

class CSNCNavRouteGuidanceNotificationEvent;

class CSNCNavRouteGuidanceNotificationListener : public CHBEventReceiver {
public:
    CSNCNavRouteGuidanceNotificationListener();
    virtual ~CSNCNavRouteGuidanceNotificationListener();
    virtual void onEvent(CSNCNavRouteGuidanceNotificationEvent *event) = 0;
};

class CSNCNavRouteGuidanceNotificationEvent : public CHBDataEvent<CSNCNavRouteGuidanceNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09a76170");

    CSNCNavRouteGuidanceNotificationEvent();
    virtual ~CSNCNavRouteGuidanceNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_081d1a00");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_081d19ac");

private:
    static void deliver(CSNCNavRouteGuidanceNotificationEvent *event, CSNCNavRouteGuidanceNotificationListener *listener) __asm__("FUN_081d19e4");
};

CSNCNavRouteGuidanceNotificationEvent::CSNCNavRouteGuidanceNotificationEvent()
{
}

CSNCNavRouteGuidanceNotificationEvent::~CSNCNavRouteGuidanceNotificationEvent()
{
}

void *CSNCNavRouteGuidanceNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSNCNavRouteGuidanceNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSNCNavRouteGuidanceNotificationEvent::deliver(CSNCNavRouteGuidanceNotificationEvent *event, CSNCNavRouteGuidanceNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSNCNavRouteGuidance[] __asm__("s_0940ec78");

CSNCNavRouteGuidanceNotificationListener::CSNCNavRouteGuidanceNotificationListener()
{
}

CSNCNavRouteGuidanceNotificationListener::~CSNCNavRouteGuidanceNotificationListener()
{
    leave(interfaceSNCNavRouteGuidance, this);
}

CHBEvent *createCSNCNavRouteGuidanceNotificationEvent() __asm__("FUN_081d0878");
CHBEvent *createCSNCNavRouteGuidanceNotificationEvent()
{
    return new CSNCNavRouteGuidanceNotificationEvent;
}

CHBEvent *createCSNCNavRouteGuidanceResponseEvent(CHBInputStream &stream) __asm__("FUN_081d2308");
CHBEvent *createCSNCNavRouteGuidanceResponseEvent(CHBInputStream &stream)
{
    return new CSNCNavRouteGuidanceResponseEvent(stream);
}

CHBEvent *createCSNCNavRouteGuidanceRequestEvent(CHBInputStream &stream) __asm__("FUN_081d2964");
CHBEvent *createCSNCNavRouteGuidanceRequestEvent(CHBInputStream &stream)
{
    return new CSNCNavRouteGuidanceRequestEvent(stream);
}

CHBEvent *createCSNCNavRouteGuidanceResponseEvent(const CSNCNavRouteGuidanceResponseEvent &other, int proxy) __asm__("FUN_081d2604");
CHBEvent *createCSNCNavRouteGuidanceResponseEvent(const CSNCNavRouteGuidanceResponseEvent &other, int proxy)
{
    return new CSNCNavRouteGuidanceResponseEvent(proxy, other);
}
