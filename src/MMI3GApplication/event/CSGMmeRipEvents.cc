/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN16CSGMmeRipRequestC1Ev=0x0845d950 _ZN16CSGMmeRipRequestC1ER14CHBInputStream=0x0845dfb4 _ZN16CSGMmeRipRequestD1Ev=0x0845d86c _ZTV21CSGMmeRipRequestEvent=0x0951ca18 _ZN21CSGMmeRipRequestEventD1Ev=0x0845d900 _ZN21CSGMmeRipRequestEventD0Ev=0x0845d8c8 _ZN21CSGMmeRipRequestEventC1Eii=0x0845d99c _ZN21CSGMmeRipRequestEventC1ER14CHBInputStream=0x0845e010 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN16CSGMmeRipPayloadC1Ev=0x0845d12c _ZN16CSGMmeRipPayloadC1ERKS_=0x0845d158 _ZN16CSGMmeRipPayloadC1ER14CHBInputStream=0x0845d30c _ZN16CSGMmeRipPayloadD1Ev=0x0845d210 _ZTV22CSGMmeRipResponseEvent=0x0951c9d0 _ZN22CSGMmeRipResponseEventD1Ev=0x0845d4bc _ZN22CSGMmeRipResponseEventD0Ev=0x0845d4ec _ZN22CSGMmeRipResponseEventC1Eiii=0x0845d418 _ZN22CSGMmeRipResponseEventC1EiRKS_=0x0845d448 _ZN22CSGMmeRipResponseEventC1ER14CHBInputStream=0x0845d484 _ZN31CSGMmeRipNotificationAttributesC1Ev=0x0845cbac _ZN31CSGMmeRipNotificationAttributesD1Ev=0x0845cbc6 _ZTV12CHBDataEventI31CSGMmeRipNotificationAttributesE=0x0951c95c _ZN12CHBDataEventI31CSGMmeRipNotificationAttributesEC2Ev=0x0845cbd8 _ZN12CHBDataEventI31CSGMmeRipNotificationAttributesED2Ev=0x0845cc08 _ZN12CHBDataEventI31CSGMmeRipNotificationAttributesED1Ev=0x0845cc5c _ZN12CHBDataEventI31CSGMmeRipNotificationAttributesED0Ev=0x0845cc8c _ZTV26CSGMmeRipNotificationEvent=0x0951c98c _ZN26CSGMmeRipNotificationEventC1Ev=0x0845cc38 _ZN26CSGMmeRipNotificationEventD1Ev=0x0845cd98 _ZN26CSGMmeRipNotificationEventD0Ev=0x0845cdb8 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV29CSGMmeRipNotificationListener=0x0951c978 _ZN29CSGMmeRipNotificationListenerC2Ev=0x0845ccc4 _ZN29CSGMmeRipNotificationListenerD2Ev=0x0845cce8 _ZN29CSGMmeRipNotificationListenerD1Ev=0x0845cd20 _ZN29CSGMmeRipNotificationListenerD0Ev=0x0845cd58 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSGMmeRipRequest {
public:
    CSGMmeRipRequest();
    CSGMmeRipRequest(CHBInputStream &stream);
    ~CSGMmeRipRequest();

private:
    int m_data[46];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGMmeRipRequest &request) __asm__("FUN_0845de6c");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGMmeRipRequest &request) __asm__("FUN_0845da9c");

class CSGMmeRipRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdc644");
    static const CHBEventCreator s_creator __asm__("d_09cdc638");

    CSGMmeRipRequestEvent(int service, int request);
    CSGMmeRipRequestEvent(CHBInputStream &stream);
    virtual ~CSGMmeRipRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0845d800");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0845d828");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0845dbb0");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0845df80");

private:
    CSGMmeRipRequest m_request;
};

CSGMmeRipRequestEvent::CSGMmeRipRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSGMmeRipRequestEvent::CSGMmeRipRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSGMmeRipRequestEvent::~CSGMmeRipRequestEvent()
{
}

void *CSGMmeRipRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSGMmeRipRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGMmeRipRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSGMmeRipRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSGMmeRipPayload {
public:
    CSGMmeRipPayload();
    CSGMmeRipPayload(const CSGMmeRipPayload &other);
    CSGMmeRipPayload(CHBInputStream &stream);
    ~CSGMmeRipPayload();

private:
    int m_data[43];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGMmeRipPayload &response) __asm__("FUN_0845d23c");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGMmeRipPayload &response) __asm__("FUN_0845d348");

class CSGMmeRipResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdc634");
    static const CHBEventCreator s_creator __asm__("d_09cdc628");

    CSGMmeRipResponseEvent(int proxy, int type, int id);
    CSGMmeRipResponseEvent(int proxy, const CSGMmeRipResponseEvent &other);
    CSGMmeRipResponseEvent(CHBInputStream &stream);
    virtual ~CSGMmeRipResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0845d524");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0845d54c");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0845d594");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0845d560");

private:
    CSGMmeRipPayload m_response;
};

CSGMmeRipResponseEvent::CSGMmeRipResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSGMmeRipResponseEvent::CSGMmeRipResponseEvent(int proxy, const CSGMmeRipResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSGMmeRipResponseEvent::CSGMmeRipResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSGMmeRipResponseEvent::~CSGMmeRipResponseEvent()
{
}

void *CSGMmeRipResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSGMmeRipResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGMmeRipResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSGMmeRipResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSGMmeRipNotificationAttributes {
public:
    CSGMmeRipNotificationAttributes();
    ~CSGMmeRipNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSGMmeRipNotificationAttributes>;
template CHBDataEvent<CSGMmeRipNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSGMmeRipNotificationAttributes>::~CHBDataEvent();

class CSGMmeRipNotificationEvent;

class CSGMmeRipNotificationListener : public CHBEventReceiver {
public:
    CSGMmeRipNotificationListener();
    virtual ~CSGMmeRipNotificationListener();
    virtual void onEvent(CSGMmeRipNotificationEvent *event) = 0;
};

class CSGMmeRipNotificationEvent : public CHBDataEvent<CSGMmeRipNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09cdc624");

    CSGMmeRipNotificationEvent();
    virtual ~CSGMmeRipNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0845ce38");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_0845cde4");

private:
    static void deliver(CSGMmeRipNotificationEvent *event, CSGMmeRipNotificationListener *listener) __asm__("FUN_0845ce1c");
};

CSGMmeRipNotificationEvent::CSGMmeRipNotificationEvent()
{
}

CSGMmeRipNotificationEvent::~CSGMmeRipNotificationEvent()
{
}

void *CSGMmeRipNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSGMmeRipNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSGMmeRipNotificationEvent::deliver(CSGMmeRipNotificationEvent *event, CSGMmeRipNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSGMmeRip[] __asm__("s_0951c9a8");

CSGMmeRipNotificationListener::CSGMmeRipNotificationListener()
{
}

CSGMmeRipNotificationListener::~CSGMmeRipNotificationListener()
{
    leave(interfaceSGMmeRip, this);
}

CHBEvent *createCSGMmeRipNotificationEvent() __asm__("FUN_0845bde0");
CHBEvent *createCSGMmeRipNotificationEvent()
{
    return new CSGMmeRipNotificationEvent;
}

CHBEvent *createCSGMmeRipResponseEvent(CHBInputStream &stream) __asm__("FUN_0845d5c8");
CHBEvent *createCSGMmeRipResponseEvent(CHBInputStream &stream)
{
    return new CSGMmeRipResponseEvent(stream);
}

CHBEvent *createCSGMmeRipRequestEvent(CHBInputStream &stream) __asm__("FUN_0845e048");
CHBEvent *createCSGMmeRipRequestEvent(CHBInputStream &stream)
{
    return new CSGMmeRipRequestEvent(stream);
}

CHBEvent *createCSGMmeRipResponseEvent(const CSGMmeRipResponseEvent &other, int proxy) __asm__("FUN_0845d600");
CHBEvent *createCSGMmeRipResponseEvent(const CSGMmeRipResponseEvent &other, int proxy)
{
    return new CSGMmeRipResponseEvent(proxy, other);
}
