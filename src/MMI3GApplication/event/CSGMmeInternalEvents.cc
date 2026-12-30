/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN21CSGMmeInternalRequestC1ER14CHBInputStream=0x0845356c _ZTV26CSGMmeInternalRequestEvent=0x0951c0f4 _ZN26CSGMmeInternalRequestEventD1Ev=0x08453604 _ZN26CSGMmeInternalRequestEventD0Ev=0x08453624 _ZN26CSGMmeInternalRequestEventC1Eii=0x084535a8 _ZN26CSGMmeInternalRequestEventC1ER14CHBInputStream=0x084535cc _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZTV27CSGMmeInternalResponseEvent=0x0951c0a8 _ZN27CSGMmeInternalResponseEventD1Ev=0x08453300 _ZN27CSGMmeInternalResponseEventD0Ev=0x08453320 _ZN27CSGMmeInternalResponseEventC1Eiii=0x08453294 _ZN27CSGMmeInternalResponseEventC1EiRKS_=0x084532b8 _ZN27CSGMmeInternalResponseEventC1ER14CHBInputStream=0x084532dc _ZN36CSGMmeInternalNotificationAttributesC1Ev=0x08453018 _ZN36CSGMmeInternalNotificationAttributesD1Ev=0x08453032 _ZTV12CHBDataEventI36CSGMmeInternalNotificationAttributesE=0x0951c040 _ZN12CHBDataEventI36CSGMmeInternalNotificationAttributesEC2Ev=0x08453044 _ZN12CHBDataEventI36CSGMmeInternalNotificationAttributesED2Ev=0x08453074 _ZN12CHBDataEventI36CSGMmeInternalNotificationAttributesED1Ev=0x084530c8 _ZN12CHBDataEventI36CSGMmeInternalNotificationAttributesED0Ev=0x084530f8 _ZTV31CSGMmeInternalNotificationEvent=0x0951c05c _ZN31CSGMmeInternalNotificationEventC1Ev=0x084530a4 _ZN31CSGMmeInternalNotificationEventD1Ev=0x08453130 _ZN31CSGMmeInternalNotificationEventD0Ev=0x08453150 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSGMmeInternalRequest {
public:
    CSGMmeInternalRequest() {}
    CSGMmeInternalRequest(CHBInputStream &stream);

private:
    int m_data;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGMmeInternalRequest &request) __asm__("FUN_0845354c");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGMmeInternalRequest &request) __asm__("FUN_08453588");

class CSGMmeInternalRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdc504");
    static const CHBEventCreator s_creator __asm__("d_09cdc4f8");

    CSGMmeInternalRequestEvent(int service, int request);
    CSGMmeInternalRequestEvent(CHBInputStream &stream);
    virtual ~CSGMmeInternalRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08453650");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08453678");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_084536c0");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0845368c");

private:
    CSGMmeInternalRequest m_request;
};

CSGMmeInternalRequestEvent::CSGMmeInternalRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSGMmeInternalRequestEvent::CSGMmeInternalRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSGMmeInternalRequestEvent::~CSGMmeInternalRequestEvent()
{
}

void *CSGMmeInternalRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSGMmeInternalRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGMmeInternalRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSGMmeInternalRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSGMmeInternalResponse {
};

class CSGMmeInternalResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdc4f4");
    static const CHBEventCreator s_creator __asm__("d_09cdc4e8");

    CSGMmeInternalResponseEvent(int proxy, int type, int id);
    CSGMmeInternalResponseEvent(int proxy, const CSGMmeInternalResponseEvent &other);
    CSGMmeInternalResponseEvent(CHBInputStream &stream);
    virtual ~CSGMmeInternalResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0845334c");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08453374");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_084533a8");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08453388");

private:
    CSGMmeInternalResponse m_response;
};

CSGMmeInternalResponseEvent::CSGMmeInternalResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSGMmeInternalResponseEvent::CSGMmeInternalResponseEvent(int proxy, const CSGMmeInternalResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other)
{
}

CSGMmeInternalResponseEvent::CSGMmeInternalResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream)
{
}

CSGMmeInternalResponseEvent::~CSGMmeInternalResponseEvent()
{
}

void *CSGMmeInternalResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSGMmeInternalResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGMmeInternalResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    return stream;
}

CHBOutputStream &CSGMmeInternalResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    return stream;
}

class CSGMmeInternalNotificationAttributes {
public:
    CSGMmeInternalNotificationAttributes();
    ~CSGMmeInternalNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSGMmeInternalNotificationAttributes>;
template CHBDataEvent<CSGMmeInternalNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSGMmeInternalNotificationAttributes>::~CHBDataEvent();

class CSGMmeInternalNotificationEvent : public CHBDataEvent<CSGMmeInternalNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09cdc4e4");

    CSGMmeInternalNotificationEvent();
    virtual ~CSGMmeInternalNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_084531d0");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_0845317c");

private:
    static void deliver(CSGMmeInternalNotificationEvent *event, CHBEventListener<CSGMmeInternalNotificationEvent> *listener) __asm__("FUN_084531b4");
};

CSGMmeInternalNotificationEvent::CSGMmeInternalNotificationEvent()
{
}

CSGMmeInternalNotificationEvent::~CSGMmeInternalNotificationEvent()
{
}

void *CSGMmeInternalNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSGMmeInternalNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSGMmeInternalNotificationEvent::deliver(CSGMmeInternalNotificationEvent *event, CHBEventListener<CSGMmeInternalNotificationEvent> *listener)
{
    listener->onEvent(event);
}

CHBEvent *createCSGMmeInternalNotificationEvent() __asm__("FUN_08452cac");
CHBEvent *createCSGMmeInternalNotificationEvent()
{
    return new CSGMmeInternalNotificationEvent;
}

CHBEvent *createCSGMmeInternalRequestEvent(CHBInputStream &stream) __asm__("FUN_084536f4");
CHBEvent *createCSGMmeInternalRequestEvent(CHBInputStream &stream)
{
    return new CSGMmeInternalRequestEvent(stream);
}

CHBEvent *createCSGMmeInternalResponseEvent(CHBInputStream &stream) __asm__("FUN_084533c8");
CHBEvent *createCSGMmeInternalResponseEvent(CHBInputStream &stream)
{
    return new CSGMmeInternalResponseEvent(stream);
}

CHBEvent *createCSGMmeInternalResponseEvent(const CSGMmeInternalResponseEvent &other, int proxy) __asm__("FUN_08453400");
CHBEvent *createCSGMmeInternalResponseEvent(const CSGMmeInternalResponseEvent &other, int proxy)
{
    return new CSGMmeInternalResponseEvent(proxy, other);
}
