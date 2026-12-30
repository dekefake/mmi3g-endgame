/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN34CSGNetworkMasterDiagnosticsRequestC1ER14CHBInputStream=0x08dee998 _ZN34CSGNetworkMasterDiagnosticsRequestD1Ev=0x08dee960 _ZTV39CSGNetworkMasterDiagnosticsRequestEvent=0x09859594 _ZN39CSGNetworkMasterDiagnosticsRequestEventD1Ev=0x08deea14 _ZN39CSGNetworkMasterDiagnosticsRequestEventD0Ev=0x08deea44 _ZN39CSGNetworkMasterDiagnosticsRequestEventC1ER14CHBInputStream=0x08dee9dc _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN35CSGNetworkMasterDiagnosticsResponseC1ERKS_=0x08dee5f8 _ZN35CSGNetworkMasterDiagnosticsResponseC1ER14CHBInputStream=0x08dee5dc _ZTV40CSGNetworkMasterDiagnosticsResponseEvent=0x09859538 _ZN40CSGNetworkMasterDiagnosticsResponseEventD1Ev=0x08dee728 _ZN40CSGNetworkMasterDiagnosticsResponseEventD0Ev=0x08dee748 _ZN40CSGNetworkMasterDiagnosticsResponseEventC1Eiii=0x08dee690 _ZN40CSGNetworkMasterDiagnosticsResponseEventC1EiRKS_=0x08dee6b4 _ZN40CSGNetworkMasterDiagnosticsResponseEventC1ER14CHBInputStream=0x08dee6f0 _ZN49CSGNetworkMasterDiagnosticsNotificationAttributesC1Ev=0x09374224 _ZN49CSGNetworkMasterDiagnosticsNotificationAttributesD1Ev=0x0937423e _ZTV12CHBDataEventI49CSGNetworkMasterDiagnosticsNotificationAttributesE=0x09a1a64c _ZN12CHBDataEventI49CSGNetworkMasterDiagnosticsNotificationAttributesEC2Ev=0x09374250 _ZN12CHBDataEventI49CSGNetworkMasterDiagnosticsNotificationAttributesED2Ev=0x09374280 _ZN12CHBDataEventI49CSGNetworkMasterDiagnosticsNotificationAttributesED1Ev=0x093742d4 _ZN12CHBDataEventI49CSGNetworkMasterDiagnosticsNotificationAttributesED0Ev=0x09374304 _ZTV44CSGNetworkMasterDiagnosticsNotificationEvent=0x09a1a67c _ZN44CSGNetworkMasterDiagnosticsNotificationEventC1Ev=0x093742b0 _ZN44CSGNetworkMasterDiagnosticsNotificationEventD1Ev=0x09374410 _ZN44CSGNetworkMasterDiagnosticsNotificationEventD0Ev=0x09374430 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV47CSGNetworkMasterDiagnosticsNotificationListener=0x09a1a668 _ZN47CSGNetworkMasterDiagnosticsNotificationListenerC2Ev=0x0937433c _ZN47CSGNetworkMasterDiagnosticsNotificationListenerD2Ev=0x09374360 _ZN47CSGNetworkMasterDiagnosticsNotificationListenerD1Ev=0x09374398 _ZN47CSGNetworkMasterDiagnosticsNotificationListenerD0Ev=0x093743d0 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSGNetworkMasterDiagnosticsRequest {
public:
    CSGNetworkMasterDiagnosticsRequest(CHBInputStream &stream);
    ~CSGNetworkMasterDiagnosticsRequest();

private:
    int m_data;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGNetworkMasterDiagnosticsRequest &request) __asm__("FUN_08dee978");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGNetworkMasterDiagnosticsRequest &request) __asm__("FUN_08dee9bc");

class CSGNetworkMasterDiagnosticsRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d10144");
    static const CHBEventCreator s_creator __asm__("d_09d10138");

    CSGNetworkMasterDiagnosticsRequestEvent(CHBInputStream &stream);
    virtual ~CSGNetworkMasterDiagnosticsRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08deea7c");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08deeaa4");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08deeaec");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08deeab8");

private:
    CSGNetworkMasterDiagnosticsRequest m_request;
};

CSGNetworkMasterDiagnosticsRequestEvent::CSGNetworkMasterDiagnosticsRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSGNetworkMasterDiagnosticsRequestEvent::~CSGNetworkMasterDiagnosticsRequestEvent()
{
}

void *CSGNetworkMasterDiagnosticsRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSGNetworkMasterDiagnosticsRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGNetworkMasterDiagnosticsRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSGNetworkMasterDiagnosticsRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSGNetworkMasterDiagnosticsResponse {
public:
    CSGNetworkMasterDiagnosticsResponse() {}
    CSGNetworkMasterDiagnosticsResponse(const CSGNetworkMasterDiagnosticsResponse &other);
    CSGNetworkMasterDiagnosticsResponse(CHBInputStream &stream);

private:
    int m_data[7];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGNetworkMasterDiagnosticsResponse &response) __asm__("FUN_08dee578");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGNetworkMasterDiagnosticsResponse &response) __asm__("FUN_08dee62c");

class CSGNetworkMasterDiagnosticsResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d10134");
    static const CHBEventCreator s_creator __asm__("d_09d10128");

    CSGNetworkMasterDiagnosticsResponseEvent(int proxy, int type, int id);
    CSGNetworkMasterDiagnosticsResponseEvent(int proxy, const CSGNetworkMasterDiagnosticsResponseEvent &other);
    CSGNetworkMasterDiagnosticsResponseEvent(CHBInputStream &stream);
    virtual ~CSGNetworkMasterDiagnosticsResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08dee774");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08dee79c");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08dee7e4");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08dee7b0");

private:
    CSGNetworkMasterDiagnosticsResponse m_response;
};

CSGNetworkMasterDiagnosticsResponseEvent::CSGNetworkMasterDiagnosticsResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSGNetworkMasterDiagnosticsResponseEvent::CSGNetworkMasterDiagnosticsResponseEvent(int proxy, const CSGNetworkMasterDiagnosticsResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSGNetworkMasterDiagnosticsResponseEvent::CSGNetworkMasterDiagnosticsResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSGNetworkMasterDiagnosticsResponseEvent::~CSGNetworkMasterDiagnosticsResponseEvent()
{
}

void *CSGNetworkMasterDiagnosticsResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSGNetworkMasterDiagnosticsResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGNetworkMasterDiagnosticsResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSGNetworkMasterDiagnosticsResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSGNetworkMasterDiagnosticsNotificationAttributes {
public:
    CSGNetworkMasterDiagnosticsNotificationAttributes();
    ~CSGNetworkMasterDiagnosticsNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSGNetworkMasterDiagnosticsNotificationAttributes>;
template CHBDataEvent<CSGNetworkMasterDiagnosticsNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSGNetworkMasterDiagnosticsNotificationAttributes>::~CHBDataEvent();

class CSGNetworkMasterDiagnosticsNotificationEvent;

class CSGNetworkMasterDiagnosticsNotificationListener : public CHBEventReceiver {
public:
    CSGNetworkMasterDiagnosticsNotificationListener();
    virtual ~CSGNetworkMasterDiagnosticsNotificationListener();
    virtual void onEvent(CSGNetworkMasterDiagnosticsNotificationEvent *event) = 0;
};

class CSGNetworkMasterDiagnosticsNotificationEvent : public CHBDataEvent<CSGNetworkMasterDiagnosticsNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d8ea68");

    CSGNetworkMasterDiagnosticsNotificationEvent();
    virtual ~CSGNetworkMasterDiagnosticsNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_093744b0");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_0937445c");

private:
    static void deliver(CSGNetworkMasterDiagnosticsNotificationEvent *event, CSGNetworkMasterDiagnosticsNotificationListener *listener) __asm__("FUN_09374494");
};

CSGNetworkMasterDiagnosticsNotificationEvent::CSGNetworkMasterDiagnosticsNotificationEvent()
{
}

CSGNetworkMasterDiagnosticsNotificationEvent::~CSGNetworkMasterDiagnosticsNotificationEvent()
{
}

void *CSGNetworkMasterDiagnosticsNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSGNetworkMasterDiagnosticsNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSGNetworkMasterDiagnosticsNotificationEvent::deliver(CSGNetworkMasterDiagnosticsNotificationEvent *event, CSGNetworkMasterDiagnosticsNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSGNetworkMasterDiagnostics[] __asm__("d_09a1a698");

CSGNetworkMasterDiagnosticsNotificationListener::CSGNetworkMasterDiagnosticsNotificationListener()
{
}

CSGNetworkMasterDiagnosticsNotificationListener::~CSGNetworkMasterDiagnosticsNotificationListener()
{
    leave(interfaceSGNetworkMasterDiagnostics, this);
}

CHBEvent *createCSGNetworkMasterDiagnosticsResponseEvent(CHBInputStream &stream) __asm__("FUN_08dee818");
CHBEvent *createCSGNetworkMasterDiagnosticsResponseEvent(CHBInputStream &stream)
{
    return new CSGNetworkMasterDiagnosticsResponseEvent(stream);
}

CHBEvent *createCSGNetworkMasterDiagnosticsRequestEvent(CHBInputStream &stream) __asm__("FUN_08deeb20");
CHBEvent *createCSGNetworkMasterDiagnosticsRequestEvent(CHBInputStream &stream)
{
    return new CSGNetworkMasterDiagnosticsRequestEvent(stream);
}

CHBEvent *createCSGNetworkMasterDiagnosticsResponseEvent(const CSGNetworkMasterDiagnosticsResponseEvent &other, int proxy) __asm__("FUN_08dee850");
CHBEvent *createCSGNetworkMasterDiagnosticsResponseEvent(const CSGNetworkMasterDiagnosticsResponseEvent &other, int proxy)
{
    return new CSGNetworkMasterDiagnosticsResponseEvent(proxy, other);
}

CHBEvent *createCSGNetworkMasterDiagnosticsNotificationEvent() __asm__("FUN_09373d40");
CHBEvent *createCSGNetworkMasterDiagnosticsNotificationEvent()
{
    return new CSGNetworkMasterDiagnosticsNotificationEvent;
}
