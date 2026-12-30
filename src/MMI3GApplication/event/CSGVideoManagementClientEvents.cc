/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN31CSGVideoManagementClientRequestC1Ev=0x0847c8c8 _ZN31CSGVideoManagementClientRequestC1ER14CHBInputStream=0x0847c9b0 _ZN31CSGVideoManagementClientRequestD1Ev=0x0847c8e0 _ZTV36CSGVideoManagementClientRequestEvent=0x0951e2c0 _ZN36CSGVideoManagementClientRequestEventD1Ev=0x0847cb00 _ZN36CSGVideoManagementClientRequestEventD0Ev=0x0847cb30 _ZN36CSGVideoManagementClientRequestEventC1Eii=0x0847ca98 _ZN36CSGVideoManagementClientRequestEventC1ER14CHBInputStream=0x0847cac8 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZTV37CSGVideoManagementClientResponseEvent=0x0951e268 _ZN37CSGVideoManagementClientResponseEventD1Ev=0x0847c6b8 _ZN37CSGVideoManagementClientResponseEventD0Ev=0x0847c6d8 _ZN37CSGVideoManagementClientResponseEventC1Eiii=0x0847c64c _ZN37CSGVideoManagementClientResponseEventC1EiRKS_=0x0847c670 _ZN37CSGVideoManagementClientResponseEventC1ER14CHBInputStream=0x0847c694 _ZN46CSGVideoManagementClientNotificationAttributesC1Ev=0x0847c3d0 _ZN46CSGVideoManagementClientNotificationAttributesD1Ev=0x0847c3ea _ZTV12CHBDataEventI46CSGVideoManagementClientNotificationAttributesE=0x0951e1ec _ZN12CHBDataEventI46CSGVideoManagementClientNotificationAttributesEC2Ev=0x0847c3fc _ZN12CHBDataEventI46CSGVideoManagementClientNotificationAttributesED2Ev=0x0847c42c _ZN12CHBDataEventI46CSGVideoManagementClientNotificationAttributesED1Ev=0x0847c480 _ZN12CHBDataEventI46CSGVideoManagementClientNotificationAttributesED0Ev=0x0847c4b0 _ZTV41CSGVideoManagementClientNotificationEvent=0x0951e208 _ZN41CSGVideoManagementClientNotificationEventC1Ev=0x0847c45c _ZN41CSGVideoManagementClientNotificationEventD1Ev=0x0847c4e8 _ZN41CSGVideoManagementClientNotificationEventD0Ev=0x0847c508 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSGVideoManagementClientRequest {
public:
    CSGVideoManagementClientRequest();
    CSGVideoManagementClientRequest(CHBInputStream &stream);
    ~CSGVideoManagementClientRequest();

private:
    int m_data[10];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGVideoManagementClientRequest &request) __asm__("FUN_0847c8f8");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGVideoManagementClientRequest &request) __asm__("FUN_0847c9e0");

class CSGVideoManagementClientRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdc944");
    static const CHBEventCreator s_creator __asm__("d_09cdc938");

    CSGVideoManagementClientRequestEvent(int service, int request);
    CSGVideoManagementClientRequestEvent(CHBInputStream &stream);
    virtual ~CSGVideoManagementClientRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0847cb68");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0847cb90");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0847cbd8");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0847cba4");

private:
    CSGVideoManagementClientRequest m_request;
};

CSGVideoManagementClientRequestEvent::CSGVideoManagementClientRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSGVideoManagementClientRequestEvent::CSGVideoManagementClientRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSGVideoManagementClientRequestEvent::~CSGVideoManagementClientRequestEvent()
{
}

void *CSGVideoManagementClientRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSGVideoManagementClientRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGVideoManagementClientRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSGVideoManagementClientRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSGVideoManagementClientResponse {
};

class CSGVideoManagementClientResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdc934");
    static const CHBEventCreator s_creator __asm__("d_09cdc928");

    CSGVideoManagementClientResponseEvent(int proxy, int type, int id);
    CSGVideoManagementClientResponseEvent(int proxy, const CSGVideoManagementClientResponseEvent &other);
    CSGVideoManagementClientResponseEvent(CHBInputStream &stream);
    virtual ~CSGVideoManagementClientResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0847c704");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0847c72c");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0847c760");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0847c740");

private:
    CSGVideoManagementClientResponse m_response;
};

CSGVideoManagementClientResponseEvent::CSGVideoManagementClientResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSGVideoManagementClientResponseEvent::CSGVideoManagementClientResponseEvent(int proxy, const CSGVideoManagementClientResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other)
{
}

CSGVideoManagementClientResponseEvent::CSGVideoManagementClientResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream)
{
}

CSGVideoManagementClientResponseEvent::~CSGVideoManagementClientResponseEvent()
{
}

void *CSGVideoManagementClientResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSGVideoManagementClientResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGVideoManagementClientResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    return stream;
}

CHBOutputStream &CSGVideoManagementClientResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    return stream;
}

class CSGVideoManagementClientNotificationAttributes {
public:
    CSGVideoManagementClientNotificationAttributes();
    ~CSGVideoManagementClientNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSGVideoManagementClientNotificationAttributes>;
template CHBDataEvent<CSGVideoManagementClientNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSGVideoManagementClientNotificationAttributes>::~CHBDataEvent();

class CSGVideoManagementClientNotificationEvent : public CHBDataEvent<CSGVideoManagementClientNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09cdc924");

    CSGVideoManagementClientNotificationEvent();
    virtual ~CSGVideoManagementClientNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0847c588");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_0847c534");

private:
    static void deliver(CSGVideoManagementClientNotificationEvent *event, CHBEventListener<CSGVideoManagementClientNotificationEvent> *listener) __asm__("FUN_0847c56c");
};

CSGVideoManagementClientNotificationEvent::CSGVideoManagementClientNotificationEvent()
{
}

CSGVideoManagementClientNotificationEvent::~CSGVideoManagementClientNotificationEvent()
{
}

void *CSGVideoManagementClientNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSGVideoManagementClientNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSGVideoManagementClientNotificationEvent::deliver(CSGVideoManagementClientNotificationEvent *event, CHBEventListener<CSGVideoManagementClientNotificationEvent> *listener)
{
    listener->onEvent(event);
}

CHBEvent *createCSGVideoManagementClientNotificationEvent() __asm__("FUN_0847baa0");
CHBEvent *createCSGVideoManagementClientNotificationEvent()
{
    return new CSGVideoManagementClientNotificationEvent;
}

CHBEvent *createCSGVideoManagementClientRequestEvent(CHBInputStream &stream) __asm__("FUN_0847cc0c");
CHBEvent *createCSGVideoManagementClientRequestEvent(CHBInputStream &stream)
{
    return new CSGVideoManagementClientRequestEvent(stream);
}

CHBEvent *createCSGVideoManagementClientResponseEvent(CHBInputStream &stream) __asm__("FUN_0847c780");
CHBEvent *createCSGVideoManagementClientResponseEvent(CHBInputStream &stream)
{
    return new CSGVideoManagementClientResponseEvent(stream);
}

CHBEvent *createCSGVideoManagementClientResponseEvent(const CSGVideoManagementClientResponseEvent &other, int proxy) __asm__("FUN_0847c7b8");
CHBEvent *createCSGVideoManagementClientResponseEvent(const CSGVideoManagementClientResponseEvent &other, int proxy)
{
    return new CSGVideoManagementClientResponseEvent(proxy, other);
}
