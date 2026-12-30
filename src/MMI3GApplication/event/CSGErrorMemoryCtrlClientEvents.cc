/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN31CSGErrorMemoryCtrlClientRequestC1Ev=0x0902f85c _ZN31CSGErrorMemoryCtrlClientRequestC1ER14CHBInputStream=0x0902f8dc _ZN31CSGErrorMemoryCtrlClientRequestD1Ev=0x0902f874 _ZTV36CSGErrorMemoryCtrlClientRequestEvent=0x0997cf0c _ZN36CSGErrorMemoryCtrlClientRequestEventD1Ev=0x0902f9c4 _ZN36CSGErrorMemoryCtrlClientRequestEventD0Ev=0x0902f9f4 _ZN36CSGErrorMemoryCtrlClientRequestEventC1Eii=0x0902f95c _ZN36CSGErrorMemoryCtrlClientRequestEventC1ER14CHBInputStream=0x0902f98c _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZTV37CSGErrorMemoryCtrlClientResponseEvent=0x0997ceb4 _ZN37CSGErrorMemoryCtrlClientResponseEventD1Ev=0x0902f610 _ZN37CSGErrorMemoryCtrlClientResponseEventD0Ev=0x0902f630 _ZN37CSGErrorMemoryCtrlClientResponseEventC1Eiii=0x0902f5a4 _ZN37CSGErrorMemoryCtrlClientResponseEventC1EiRKS_=0x0902f5c8 _ZN37CSGErrorMemoryCtrlClientResponseEventC1ER14CHBInputStream=0x0902f5ec _ZN46CSGErrorMemoryCtrlClientNotificationAttributesC1Ev=0x0902f328 _ZN46CSGErrorMemoryCtrlClientNotificationAttributesD1Ev=0x0902f342 _ZTV12CHBDataEventI46CSGErrorMemoryCtrlClientNotificationAttributesE=0x0997ce38 _ZN12CHBDataEventI46CSGErrorMemoryCtrlClientNotificationAttributesEC2Ev=0x0902f354 _ZN12CHBDataEventI46CSGErrorMemoryCtrlClientNotificationAttributesED2Ev=0x0902f384 _ZN12CHBDataEventI46CSGErrorMemoryCtrlClientNotificationAttributesED1Ev=0x0902f3d8 _ZN12CHBDataEventI46CSGErrorMemoryCtrlClientNotificationAttributesED0Ev=0x0902f408 _ZTV41CSGErrorMemoryCtrlClientNotificationEvent=0x0997ce54 _ZN41CSGErrorMemoryCtrlClientNotificationEventC1Ev=0x0902f3b4 _ZN41CSGErrorMemoryCtrlClientNotificationEventD1Ev=0x0902f440 _ZN41CSGErrorMemoryCtrlClientNotificationEventD0Ev=0x0902f460 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSGErrorMemoryCtrlClientRequest {
public:
    CSGErrorMemoryCtrlClientRequest();
    CSGErrorMemoryCtrlClientRequest(CHBInputStream &stream);
    ~CSGErrorMemoryCtrlClientRequest();

private:
    int m_data[4];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGErrorMemoryCtrlClientRequest &request) __asm__("FUN_0902f88c");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGErrorMemoryCtrlClientRequest &request) __asm__("FUN_0902f90c");

class CSGErrorMemoryCtrlClientRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d7d824");
    static const CHBEventCreator s_creator __asm__("d_09d7d818");

    CSGErrorMemoryCtrlClientRequestEvent(int service, int request);
    CSGErrorMemoryCtrlClientRequestEvent(CHBInputStream &stream);
    virtual ~CSGErrorMemoryCtrlClientRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0902fa2c");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0902fa54");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0902fa9c");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0902fa68");

private:
    CSGErrorMemoryCtrlClientRequest m_request;
};

CSGErrorMemoryCtrlClientRequestEvent::CSGErrorMemoryCtrlClientRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSGErrorMemoryCtrlClientRequestEvent::CSGErrorMemoryCtrlClientRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSGErrorMemoryCtrlClientRequestEvent::~CSGErrorMemoryCtrlClientRequestEvent()
{
}

void *CSGErrorMemoryCtrlClientRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSGErrorMemoryCtrlClientRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGErrorMemoryCtrlClientRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSGErrorMemoryCtrlClientRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSGErrorMemoryCtrlClientResponse {
};

class CSGErrorMemoryCtrlClientResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d7d814");
    static const CHBEventCreator s_creator __asm__("d_09d7d808");

    CSGErrorMemoryCtrlClientResponseEvent(int proxy, int type, int id);
    CSGErrorMemoryCtrlClientResponseEvent(int proxy, const CSGErrorMemoryCtrlClientResponseEvent &other);
    CSGErrorMemoryCtrlClientResponseEvent(CHBInputStream &stream);
    virtual ~CSGErrorMemoryCtrlClientResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0902f65c");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0902f684");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0902f6b8");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0902f698");

private:
    CSGErrorMemoryCtrlClientResponse m_response;
};

CSGErrorMemoryCtrlClientResponseEvent::CSGErrorMemoryCtrlClientResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSGErrorMemoryCtrlClientResponseEvent::CSGErrorMemoryCtrlClientResponseEvent(int proxy, const CSGErrorMemoryCtrlClientResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other)
{
}

CSGErrorMemoryCtrlClientResponseEvent::CSGErrorMemoryCtrlClientResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream)
{
}

CSGErrorMemoryCtrlClientResponseEvent::~CSGErrorMemoryCtrlClientResponseEvent()
{
}

void *CSGErrorMemoryCtrlClientResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSGErrorMemoryCtrlClientResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGErrorMemoryCtrlClientResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    return stream;
}

CHBOutputStream &CSGErrorMemoryCtrlClientResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    return stream;
}

class CSGErrorMemoryCtrlClientNotificationAttributes {
public:
    CSGErrorMemoryCtrlClientNotificationAttributes();
    ~CSGErrorMemoryCtrlClientNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSGErrorMemoryCtrlClientNotificationAttributes>;
template CHBDataEvent<CSGErrorMemoryCtrlClientNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSGErrorMemoryCtrlClientNotificationAttributes>::~CHBDataEvent();

class CSGErrorMemoryCtrlClientNotificationEvent : public CHBDataEvent<CSGErrorMemoryCtrlClientNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d7d804");

    CSGErrorMemoryCtrlClientNotificationEvent();
    virtual ~CSGErrorMemoryCtrlClientNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0902f4e0");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_0902f48c");

private:
    static void deliver(CSGErrorMemoryCtrlClientNotificationEvent *event, CHBEventListener<CSGErrorMemoryCtrlClientNotificationEvent> *listener) __asm__("FUN_0902f4c4");
};

CSGErrorMemoryCtrlClientNotificationEvent::CSGErrorMemoryCtrlClientNotificationEvent()
{
}

CSGErrorMemoryCtrlClientNotificationEvent::~CSGErrorMemoryCtrlClientNotificationEvent()
{
}

void *CSGErrorMemoryCtrlClientNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSGErrorMemoryCtrlClientNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSGErrorMemoryCtrlClientNotificationEvent::deliver(CSGErrorMemoryCtrlClientNotificationEvent *event, CHBEventListener<CSGErrorMemoryCtrlClientNotificationEvent> *listener)
{
    listener->onEvent(event);
}

CHBEvent *createCSGErrorMemoryCtrlClientNotificationEvent() __asm__("FUN_0902ef78");
CHBEvent *createCSGErrorMemoryCtrlClientNotificationEvent()
{
    return new CSGErrorMemoryCtrlClientNotificationEvent;
}

CHBEvent *createCSGErrorMemoryCtrlClientRequestEvent(CHBInputStream &stream) __asm__("FUN_0902fad0");
CHBEvent *createCSGErrorMemoryCtrlClientRequestEvent(CHBInputStream &stream)
{
    return new CSGErrorMemoryCtrlClientRequestEvent(stream);
}

CHBEvent *createCSGErrorMemoryCtrlClientResponseEvent(CHBInputStream &stream) __asm__("FUN_0902f6d8");
CHBEvent *createCSGErrorMemoryCtrlClientResponseEvent(CHBInputStream &stream)
{
    return new CSGErrorMemoryCtrlClientResponseEvent(stream);
}

CHBEvent *createCSGErrorMemoryCtrlClientResponseEvent(const CSGErrorMemoryCtrlClientResponseEvent &other, int proxy) __asm__("FUN_0902f710");
CHBEvent *createCSGErrorMemoryCtrlClientResponseEvent(const CSGErrorMemoryCtrlClientResponseEvent &other, int proxy)
{
    return new CSGErrorMemoryCtrlClientResponseEvent(proxy, other);
}
