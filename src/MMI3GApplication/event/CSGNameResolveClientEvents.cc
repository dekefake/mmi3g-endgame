/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN27CSGNameResolveClientRequestC1Ev=0x08473564 _ZN27CSGNameResolveClientRequestC1ER14CHBInputStream=0x084735b0 _ZN27CSGNameResolveClientRequestD1Ev=0x08473578 _ZTV32CSGNameResolveClientRequestEvent=0x0951dc18 _ZN32CSGNameResolveClientRequestEventD1Ev=0x08473668 _ZN32CSGNameResolveClientRequestEventD0Ev=0x08473698 _ZN32CSGNameResolveClientRequestEventC1Eii=0x08473600 _ZN32CSGNameResolveClientRequestEventC1ER14CHBInputStream=0x08473630 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN28CSGNameResolveClientResponseC1ERKS_=0x08473190 _ZN28CSGNameResolveClientResponseC1ER14CHBInputStream=0x0847322c _ZN28CSGNameResolveClientResponseD1Ev=0x084731d4 _ZTV33CSGNameResolveClientResponseEvent=0x0951dbc4 _ZN33CSGNameResolveClientResponseEventD1Ev=0x08473310 _ZN33CSGNameResolveClientResponseEventD0Ev=0x08473340 _ZN33CSGNameResolveClientResponseEventC1EiRKS_=0x0847329c _ZN33CSGNameResolveClientResponseEventC1ER14CHBInputStream=0x084732d8 _ZN42CSGNameResolveClientNotificationAttributesC1Ev=0x08472dc8 _ZN42CSGNameResolveClientNotificationAttributesD1Ev=0x08472de2 _ZTV12CHBDataEventI42CSGNameResolveClientNotificationAttributesE=0x0951db3c _ZN12CHBDataEventI42CSGNameResolveClientNotificationAttributesEC2Ev=0x08472df4 _ZN12CHBDataEventI42CSGNameResolveClientNotificationAttributesED2Ev=0x08472e24 _ZN12CHBDataEventI42CSGNameResolveClientNotificationAttributesED1Ev=0x08472e78 _ZN12CHBDataEventI42CSGNameResolveClientNotificationAttributesED0Ev=0x08472ea8 _ZTV37CSGNameResolveClientNotificationEvent=0x0951db6c _ZN37CSGNameResolveClientNotificationEventC1Ev=0x08472e54 _ZN37CSGNameResolveClientNotificationEventD1Ev=0x08472fb4 _ZN37CSGNameResolveClientNotificationEventD0Ev=0x08472fd4 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV40CSGNameResolveClientNotificationListener=0x0951db58 _ZN40CSGNameResolveClientNotificationListenerC2Ev=0x08472ee0 _ZN40CSGNameResolveClientNotificationListenerD2Ev=0x08472f04 _ZN40CSGNameResolveClientNotificationListenerD1Ev=0x08472f3c _ZN40CSGNameResolveClientNotificationListenerD0Ev=0x08472f74 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSGNameResolveClientRequest {
public:
    CSGNameResolveClientRequest();
    CSGNameResolveClientRequest(CHBInputStream &stream);
    ~CSGNameResolveClientRequest();

private:
    int m_data[11];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGNameResolveClientRequest &request) __asm__("FUN_08473590");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGNameResolveClientRequest &request) __asm__("FUN_084735e0");

class CSGNameResolveClientRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdc880");
    static const CHBEventCreator s_creator __asm__("d_09cdc874");

    CSGNameResolveClientRequestEvent(int service, int request);
    CSGNameResolveClientRequestEvent(CHBInputStream &stream);
    virtual ~CSGNameResolveClientRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_084736d0");
    virtual const CHBEventCreator &creator() const __asm__("FUN_084736f8");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08473740");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0847370c");

private:
    CSGNameResolveClientRequest m_request;
};

CSGNameResolveClientRequestEvent::CSGNameResolveClientRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSGNameResolveClientRequestEvent::CSGNameResolveClientRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSGNameResolveClientRequestEvent::~CSGNameResolveClientRequestEvent()
{
}

void *CSGNameResolveClientRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSGNameResolveClientRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGNameResolveClientRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSGNameResolveClientRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSGNameResolveClientResponse {
public:
    CSGNameResolveClientResponse(const CSGNameResolveClientResponse &other);
    CSGNameResolveClientResponse(CHBInputStream &stream);
    ~CSGNameResolveClientResponse();

private:
    int m_data[13];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGNameResolveClientResponse &response) __asm__("FUN_084731ec");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGNameResolveClientResponse &response) __asm__("FUN_0847325c");

class CSGNameResolveClientResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdc870");
    static const CHBEventCreator s_creator __asm__("d_09cdc864");

    CSGNameResolveClientResponseEvent(int proxy, const CSGNameResolveClientResponseEvent &other);
    CSGNameResolveClientResponseEvent(CHBInputStream &stream);
    virtual ~CSGNameResolveClientResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08473378");
    virtual const CHBEventCreator &creator() const __asm__("FUN_084733a0");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_084733e8");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_084733b4");

private:
    CSGNameResolveClientResponse m_response;
};

CSGNameResolveClientResponseEvent::CSGNameResolveClientResponseEvent(int proxy, const CSGNameResolveClientResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSGNameResolveClientResponseEvent::CSGNameResolveClientResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSGNameResolveClientResponseEvent::~CSGNameResolveClientResponseEvent()
{
}

void *CSGNameResolveClientResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSGNameResolveClientResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGNameResolveClientResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSGNameResolveClientResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSGNameResolveClientNotificationAttributes {
public:
    CSGNameResolveClientNotificationAttributes();
    ~CSGNameResolveClientNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSGNameResolveClientNotificationAttributes>;
template CHBDataEvent<CSGNameResolveClientNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSGNameResolveClientNotificationAttributes>::~CHBDataEvent();

class CSGNameResolveClientNotificationEvent;

class CSGNameResolveClientNotificationListener : public CHBEventReceiver {
public:
    CSGNameResolveClientNotificationListener();
    virtual ~CSGNameResolveClientNotificationListener();
    virtual void onEvent(CSGNameResolveClientNotificationEvent *event) = 0;
};

class CSGNameResolveClientNotificationEvent : public CHBDataEvent<CSGNameResolveClientNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09cdc860");

    CSGNameResolveClientNotificationEvent();
    virtual ~CSGNameResolveClientNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08473054");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08473000");

private:
    static void deliver(CSGNameResolveClientNotificationEvent *event, CSGNameResolveClientNotificationListener *listener) __asm__("FUN_08473038");
};

CSGNameResolveClientNotificationEvent::CSGNameResolveClientNotificationEvent()
{
}

CSGNameResolveClientNotificationEvent::~CSGNameResolveClientNotificationEvent()
{
}

void *CSGNameResolveClientNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSGNameResolveClientNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSGNameResolveClientNotificationEvent::deliver(CSGNameResolveClientNotificationEvent *event, CSGNameResolveClientNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSGNameResolveClient[] __asm__("s_0951db88");

CSGNameResolveClientNotificationListener::CSGNameResolveClientNotificationListener()
{
}

CSGNameResolveClientNotificationListener::~CSGNameResolveClientNotificationListener()
{
    leave(interfaceSGNameResolveClient, this);
}

CHBEvent *createCSGNameResolveClientNotificationEvent() __asm__("FUN_0847287c");
CHBEvent *createCSGNameResolveClientNotificationEvent()
{
    return new CSGNameResolveClientNotificationEvent;
}

CHBEvent *createCSGNameResolveClientResponseEvent(CHBInputStream &stream) __asm__("FUN_0847341c");
CHBEvent *createCSGNameResolveClientResponseEvent(CHBInputStream &stream)
{
    return new CSGNameResolveClientResponseEvent(stream);
}

CHBEvent *createCSGNameResolveClientRequestEvent(CHBInputStream &stream) __asm__("FUN_08473774");
CHBEvent *createCSGNameResolveClientRequestEvent(CHBInputStream &stream)
{
    return new CSGNameResolveClientRequestEvent(stream);
}

CHBEvent *createCSGNameResolveClientResponseEvent(const CSGNameResolveClientResponseEvent &other, int proxy) __asm__("FUN_08473454");
CHBEvent *createCSGNameResolveClientResponseEvent(const CSGNameResolveClientResponseEvent &other, int proxy)
{
    return new CSGNameResolveClientResponseEvent(proxy, other);
}
