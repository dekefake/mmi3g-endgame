/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN30CSGErrorMemoryAppClientRequestC1Ev=0x0902e850 _ZN30CSGErrorMemoryAppClientRequestC1ER14CHBInputStream=0x0902e96c _ZN30CSGErrorMemoryAppClientRequestD1Ev=0x0902e7d0 _ZTV35CSGErrorMemoryAppClientRequestEvent=0x0997cd08 _ZN35CSGErrorMemoryAppClientRequestEventD1Ev=0x0902e820 _ZN35CSGErrorMemoryAppClientRequestEventD0Ev=0x0902e7e8 _ZN35CSGErrorMemoryAppClientRequestEventC1Eii=0x0902e864 _ZN35CSGErrorMemoryAppClientRequestEventC1ER14CHBInputStream=0x0902e99c _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZTV36CSGErrorMemoryAppClientResponseEvent=0x0997ccb0 _ZN36CSGErrorMemoryAppClientResponseEventD1Ev=0x0902e548 _ZN36CSGErrorMemoryAppClientResponseEventD0Ev=0x0902e568 _ZN36CSGErrorMemoryAppClientResponseEventC1Eiii=0x0902e4dc _ZN36CSGErrorMemoryAppClientResponseEventC1EiRKS_=0x0902e500 _ZN36CSGErrorMemoryAppClientResponseEventC1ER14CHBInputStream=0x0902e524 _ZN45CSGErrorMemoryAppClientNotificationAttributesC1Ev=0x0902e260 _ZN45CSGErrorMemoryAppClientNotificationAttributesD1Ev=0x0902e27a _ZTV12CHBDataEventI45CSGErrorMemoryAppClientNotificationAttributesE=0x0997cc34 _ZN12CHBDataEventI45CSGErrorMemoryAppClientNotificationAttributesEC2Ev=0x0902e28c _ZN12CHBDataEventI45CSGErrorMemoryAppClientNotificationAttributesED2Ev=0x0902e2bc _ZN12CHBDataEventI45CSGErrorMemoryAppClientNotificationAttributesED1Ev=0x0902e310 _ZN12CHBDataEventI45CSGErrorMemoryAppClientNotificationAttributesED0Ev=0x0902e340 _ZTV40CSGErrorMemoryAppClientNotificationEvent=0x0997cc50 _ZN40CSGErrorMemoryAppClientNotificationEventC1Ev=0x0902e2ec _ZN40CSGErrorMemoryAppClientNotificationEventD1Ev=0x0902e378 _ZN40CSGErrorMemoryAppClientNotificationEventD0Ev=0x0902e398 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSGErrorMemoryAppClientRequest {
public:
    CSGErrorMemoryAppClientRequest();
    CSGErrorMemoryAppClientRequest(CHBInputStream &stream);
    ~CSGErrorMemoryAppClientRequest();

private:
    int m_data[5];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGErrorMemoryAppClientRequest &request) __asm__("FUN_0902e900");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGErrorMemoryAppClientRequest &request) __asm__("FUN_0902e894");

class CSGErrorMemoryAppClientRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d7d7d4");
    static const CHBEventCreator s_creator __asm__("d_09d7d7c8");

    CSGErrorMemoryAppClientRequestEvent(int service, int request);
    CSGErrorMemoryAppClientRequestEvent(CHBInputStream &stream);
    virtual ~CSGErrorMemoryAppClientRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0902e794");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0902e7bc");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0902e8cc");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0902e938");

private:
    CSGErrorMemoryAppClientRequest m_request;
};

CSGErrorMemoryAppClientRequestEvent::CSGErrorMemoryAppClientRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSGErrorMemoryAppClientRequestEvent::CSGErrorMemoryAppClientRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSGErrorMemoryAppClientRequestEvent::~CSGErrorMemoryAppClientRequestEvent()
{
}

void *CSGErrorMemoryAppClientRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSGErrorMemoryAppClientRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGErrorMemoryAppClientRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSGErrorMemoryAppClientRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSGErrorMemoryAppClientResponse {
};

class CSGErrorMemoryAppClientResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d7d7c4");
    static const CHBEventCreator s_creator __asm__("d_09d7d7b8");

    CSGErrorMemoryAppClientResponseEvent(int proxy, int type, int id);
    CSGErrorMemoryAppClientResponseEvent(int proxy, const CSGErrorMemoryAppClientResponseEvent &other);
    CSGErrorMemoryAppClientResponseEvent(CHBInputStream &stream);
    virtual ~CSGErrorMemoryAppClientResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0902e594");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0902e5bc");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0902e5f0");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0902e5d0");

private:
    CSGErrorMemoryAppClientResponse m_response;
};

CSGErrorMemoryAppClientResponseEvent::CSGErrorMemoryAppClientResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSGErrorMemoryAppClientResponseEvent::CSGErrorMemoryAppClientResponseEvent(int proxy, const CSGErrorMemoryAppClientResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other)
{
}

CSGErrorMemoryAppClientResponseEvent::CSGErrorMemoryAppClientResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream)
{
}

CSGErrorMemoryAppClientResponseEvent::~CSGErrorMemoryAppClientResponseEvent()
{
}

void *CSGErrorMemoryAppClientResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSGErrorMemoryAppClientResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGErrorMemoryAppClientResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    return stream;
}

CHBOutputStream &CSGErrorMemoryAppClientResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    return stream;
}

class CSGErrorMemoryAppClientNotificationAttributes {
public:
    CSGErrorMemoryAppClientNotificationAttributes();
    ~CSGErrorMemoryAppClientNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSGErrorMemoryAppClientNotificationAttributes>;
template CHBDataEvent<CSGErrorMemoryAppClientNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSGErrorMemoryAppClientNotificationAttributes>::~CHBDataEvent();

class CSGErrorMemoryAppClientNotificationEvent : public CHBDataEvent<CSGErrorMemoryAppClientNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d7d7b4");

    CSGErrorMemoryAppClientNotificationEvent();
    virtual ~CSGErrorMemoryAppClientNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0902e418");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_0902e3c4");

private:
    static void deliver(CSGErrorMemoryAppClientNotificationEvent *event, CHBEventListener<CSGErrorMemoryAppClientNotificationEvent> *listener) __asm__("FUN_0902e3fc");
};

CSGErrorMemoryAppClientNotificationEvent::CSGErrorMemoryAppClientNotificationEvent()
{
}

CSGErrorMemoryAppClientNotificationEvent::~CSGErrorMemoryAppClientNotificationEvent()
{
}

void *CSGErrorMemoryAppClientNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSGErrorMemoryAppClientNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSGErrorMemoryAppClientNotificationEvent::deliver(CSGErrorMemoryAppClientNotificationEvent *event, CHBEventListener<CSGErrorMemoryAppClientNotificationEvent> *listener)
{
    listener->onEvent(event);
}

CHBEvent *createCSGErrorMemoryAppClientNotificationEvent() __asm__("FUN_0902deac");
CHBEvent *createCSGErrorMemoryAppClientNotificationEvent()
{
    return new CSGErrorMemoryAppClientNotificationEvent;
}

CHBEvent *createCSGErrorMemoryAppClientRequestEvent(CHBInputStream &stream) __asm__("FUN_0902e9d4");
CHBEvent *createCSGErrorMemoryAppClientRequestEvent(CHBInputStream &stream)
{
    return new CSGErrorMemoryAppClientRequestEvent(stream);
}

CHBEvent *createCSGErrorMemoryAppClientResponseEvent(CHBInputStream &stream) __asm__("FUN_0902e610");
CHBEvent *createCSGErrorMemoryAppClientResponseEvent(CHBInputStream &stream)
{
    return new CSGErrorMemoryAppClientResponseEvent(stream);
}

CHBEvent *createCSGErrorMemoryAppClientResponseEvent(const CSGErrorMemoryAppClientResponseEvent &other, int proxy) __asm__("FUN_0902e648");
CHBEvent *createCSGErrorMemoryAppClientResponseEvent(const CSGErrorMemoryAppClientResponseEvent &other, int proxy)
{
    return new CSGErrorMemoryAppClientResponseEvent(proxy, other);
}
