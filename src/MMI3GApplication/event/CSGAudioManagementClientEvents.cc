/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN31CSGAudioManagementClientRequestC1ER14CHBInputStream=0x0838e578 _ZTV36CSGAudioManagementClientRequestEvent=0x094e73e4 _ZN36CSGAudioManagementClientRequestEventD1Ev=0x0838e628 _ZN36CSGAudioManagementClientRequestEventD0Ev=0x0838e648 _ZN36CSGAudioManagementClientRequestEventC1Eii=0x0838e5cc _ZN36CSGAudioManagementClientRequestEventC1ER14CHBInputStream=0x0838e5f0 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZTV37CSGAudioManagementClientResponseEvent=0x094e738c _ZN37CSGAudioManagementClientResponseEventD1Ev=0x0838e330 _ZN37CSGAudioManagementClientResponseEventD0Ev=0x0838e350 _ZN37CSGAudioManagementClientResponseEventC1Eiii=0x0838e2c4 _ZN37CSGAudioManagementClientResponseEventC1EiRKS_=0x0838e2e8 _ZN37CSGAudioManagementClientResponseEventC1ER14CHBInputStream=0x0838e30c _ZN46CSGAudioManagementClientNotificationAttributesC1Ev=0x0838e048 _ZN46CSGAudioManagementClientNotificationAttributesD1Ev=0x0838e062 _ZTV12CHBDataEventI46CSGAudioManagementClientNotificationAttributesE=0x094e7310 _ZN12CHBDataEventI46CSGAudioManagementClientNotificationAttributesEC2Ev=0x0838e074 _ZN12CHBDataEventI46CSGAudioManagementClientNotificationAttributesED2Ev=0x0838e0a4 _ZN12CHBDataEventI46CSGAudioManagementClientNotificationAttributesED1Ev=0x0838e0f8 _ZN12CHBDataEventI46CSGAudioManagementClientNotificationAttributesED0Ev=0x0838e128 _ZTV41CSGAudioManagementClientNotificationEvent=0x094e732c _ZN41CSGAudioManagementClientNotificationEventC1Ev=0x0838e0d4 _ZN41CSGAudioManagementClientNotificationEventD1Ev=0x0838e160 _ZN41CSGAudioManagementClientNotificationEventD0Ev=0x0838e180 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSGAudioManagementClientRequest {
public:
    CSGAudioManagementClientRequest() {}
    CSGAudioManagementClientRequest(CHBInputStream &stream);

private:
    int m_data[3];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGAudioManagementClientRequest &request) __asm__("FUN_0838e540");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGAudioManagementClientRequest &request) __asm__("FUN_0838e594");

class CSGAudioManagementClientRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09cd96e0");
    static const CHBEventCreator s_creator __asm__("d_09cd96d4");

    CSGAudioManagementClientRequestEvent(int service, int request);
    CSGAudioManagementClientRequestEvent(CHBInputStream &stream);
    virtual ~CSGAudioManagementClientRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0838e674");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0838e69c");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0838e6e4");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0838e6b0");

private:
    CSGAudioManagementClientRequest m_request;
};

CSGAudioManagementClientRequestEvent::CSGAudioManagementClientRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSGAudioManagementClientRequestEvent::CSGAudioManagementClientRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSGAudioManagementClientRequestEvent::~CSGAudioManagementClientRequestEvent()
{
}

void *CSGAudioManagementClientRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSGAudioManagementClientRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGAudioManagementClientRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSGAudioManagementClientRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSGAudioManagementClientResponse {
};

class CSGAudioManagementClientResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09cd96d0");
    static const CHBEventCreator s_creator __asm__("d_09cd96c4");

    CSGAudioManagementClientResponseEvent(int proxy, int type, int id);
    CSGAudioManagementClientResponseEvent(int proxy, const CSGAudioManagementClientResponseEvent &other);
    CSGAudioManagementClientResponseEvent(CHBInputStream &stream);
    virtual ~CSGAudioManagementClientResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0838e37c");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0838e3a4");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0838e3d8");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0838e3b8");

private:
    CSGAudioManagementClientResponse m_response;
};

CSGAudioManagementClientResponseEvent::CSGAudioManagementClientResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSGAudioManagementClientResponseEvent::CSGAudioManagementClientResponseEvent(int proxy, const CSGAudioManagementClientResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other)
{
}

CSGAudioManagementClientResponseEvent::CSGAudioManagementClientResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream)
{
}

CSGAudioManagementClientResponseEvent::~CSGAudioManagementClientResponseEvent()
{
}

void *CSGAudioManagementClientResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSGAudioManagementClientResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGAudioManagementClientResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    return stream;
}

CHBOutputStream &CSGAudioManagementClientResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    return stream;
}

class CSGAudioManagementClientNotificationAttributes {
public:
    CSGAudioManagementClientNotificationAttributes();
    ~CSGAudioManagementClientNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSGAudioManagementClientNotificationAttributes>;
template CHBDataEvent<CSGAudioManagementClientNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSGAudioManagementClientNotificationAttributes>::~CHBDataEvent();

class CSGAudioManagementClientNotificationEvent : public CHBDataEvent<CSGAudioManagementClientNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09cd96c0");

    CSGAudioManagementClientNotificationEvent();
    virtual ~CSGAudioManagementClientNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0838e200");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_0838e1ac");

private:
    static void deliver(CSGAudioManagementClientNotificationEvent *event, CHBEventListener<CSGAudioManagementClientNotificationEvent> *listener) __asm__("FUN_0838e1e4");
};

CSGAudioManagementClientNotificationEvent::CSGAudioManagementClientNotificationEvent()
{
}

CSGAudioManagementClientNotificationEvent::~CSGAudioManagementClientNotificationEvent()
{
}

void *CSGAudioManagementClientNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSGAudioManagementClientNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSGAudioManagementClientNotificationEvent::deliver(CSGAudioManagementClientNotificationEvent *event, CHBEventListener<CSGAudioManagementClientNotificationEvent> *listener)
{
    listener->onEvent(event);
}

CHBEvent *createCSGAudioManagementClientNotificationEvent() __asm__("FUN_0838dbd0");
CHBEvent *createCSGAudioManagementClientNotificationEvent()
{
    return new CSGAudioManagementClientNotificationEvent;
}

CHBEvent *createCSGAudioManagementClientRequestEvent(CHBInputStream &stream) __asm__("FUN_0838e718");
CHBEvent *createCSGAudioManagementClientRequestEvent(CHBInputStream &stream)
{
    return new CSGAudioManagementClientRequestEvent(stream);
}

CHBEvent *createCSGAudioManagementClientResponseEvent(CHBInputStream &stream) __asm__("FUN_0838e3f8");
CHBEvent *createCSGAudioManagementClientResponseEvent(CHBInputStream &stream)
{
    return new CSGAudioManagementClientResponseEvent(stream);
}

CHBEvent *createCSGAudioManagementClientResponseEvent(const CSGAudioManagementClientResponseEvent &other, int proxy) __asm__("FUN_0838e430");
CHBEvent *createCSGAudioManagementClientResponseEvent(const CSGAudioManagementClientResponseEvent &other, int proxy)
{
    return new CSGAudioManagementClientResponseEvent(proxy, other);
}
