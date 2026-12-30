/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN24CNdrServiceClientRequestC1Ev=0x0853f5d4 _ZN24CNdrServiceClientRequestC1ER14CHBInputStream=0x0853f620 _ZN24CNdrServiceClientRequestD1Ev=0x0853f5e8 _ZTV29CNdrServiceClientRequestEvent=0x09554380 _ZN29CNdrServiceClientRequestEventD1Ev=0x0853f6d8 _ZN29CNdrServiceClientRequestEventD0Ev=0x0853f708 _ZN29CNdrServiceClientRequestEventC1Eii=0x0853f670 _ZN29CNdrServiceClientRequestEventC1ER14CHBInputStream=0x0853f6a0 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZTV30CNdrServiceClientResponseEvent=0x09554330 _ZN30CNdrServiceClientResponseEventD1Ev=0x0853f3c4 _ZN30CNdrServiceClientResponseEventD0Ev=0x0853f3e4 _ZN30CNdrServiceClientResponseEventC1Eiii=0x0853f358 _ZN30CNdrServiceClientResponseEventC1EiRKS_=0x0853f37c _ZN30CNdrServiceClientResponseEventC1ER14CHBInputStream=0x0853f3a0 _ZN39CNdrServiceClientNotificationAttributesC1Ev=0x08542440 _ZN39CNdrServiceClientNotificationAttributesD1Ev=0x0854245a _ZTV12CHBDataEventI39CNdrServiceClientNotificationAttributesE=0x09554af4 _ZN12CHBDataEventI39CNdrServiceClientNotificationAttributesEC2Ev=0x0854246c _ZN12CHBDataEventI39CNdrServiceClientNotificationAttributesED2Ev=0x0854249c _ZN12CHBDataEventI39CNdrServiceClientNotificationAttributesED1Ev=0x085424f0 _ZN12CHBDataEventI39CNdrServiceClientNotificationAttributesED0Ev=0x08542520 _ZTV34CNdrServiceClientNotificationEvent=0x09554b10 _ZN34CNdrServiceClientNotificationEventC1Ev=0x085424cc _ZN34CNdrServiceClientNotificationEventD1Ev=0x08542558 _ZN34CNdrServiceClientNotificationEventD0Ev=0x08542578 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CNdrServiceClientRequest {
public:
    CNdrServiceClientRequest();
    CNdrServiceClientRequest(CHBInputStream &stream);
    ~CNdrServiceClientRequest();

private:
    int m_data[8];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CNdrServiceClientRequest &request) __asm__("FUN_0853f600");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CNdrServiceClientRequest &request) __asm__("FUN_0853f650");

class CNdrServiceClientRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdfcdc");
    static const CHBEventCreator s_creator __asm__("d_09cdfcd0");

    CNdrServiceClientRequestEvent(int service, int request);
    CNdrServiceClientRequestEvent(CHBInputStream &stream);
    virtual ~CNdrServiceClientRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0853f740");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0853f768");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0853f7b0");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0853f77c");

private:
    CNdrServiceClientRequest m_request;
};

CNdrServiceClientRequestEvent::CNdrServiceClientRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CNdrServiceClientRequestEvent::CNdrServiceClientRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CNdrServiceClientRequestEvent::~CNdrServiceClientRequestEvent()
{
}

void *CNdrServiceClientRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CNdrServiceClientRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CNdrServiceClientRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CNdrServiceClientRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CNdrServiceClientResponse {
};

class CNdrServiceClientResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdfccc");
    static const CHBEventCreator s_creator __asm__("d_09cdfcc0");

    CNdrServiceClientResponseEvent(int proxy, int type, int id);
    CNdrServiceClientResponseEvent(int proxy, const CNdrServiceClientResponseEvent &other);
    CNdrServiceClientResponseEvent(CHBInputStream &stream);
    virtual ~CNdrServiceClientResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0853f410");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0853f438");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0853f46c");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0853f44c");

private:
    CNdrServiceClientResponse m_response;
};

CNdrServiceClientResponseEvent::CNdrServiceClientResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CNdrServiceClientResponseEvent::CNdrServiceClientResponseEvent(int proxy, const CNdrServiceClientResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other)
{
}

CNdrServiceClientResponseEvent::CNdrServiceClientResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream)
{
}

CNdrServiceClientResponseEvent::~CNdrServiceClientResponseEvent()
{
}

void *CNdrServiceClientResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CNdrServiceClientResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CNdrServiceClientResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    return stream;
}

CHBOutputStream &CNdrServiceClientResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    return stream;
}

class CNdrServiceClientNotificationAttributes {
public:
    CNdrServiceClientNotificationAttributes();
    ~CNdrServiceClientNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CNdrServiceClientNotificationAttributes>;
template CHBDataEvent<CNdrServiceClientNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CNdrServiceClientNotificationAttributes>::~CHBDataEvent();

class CNdrServiceClientNotificationEvent : public CHBDataEvent<CNdrServiceClientNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09cdfe1c");

    CNdrServiceClientNotificationEvent();
    virtual ~CNdrServiceClientNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_085425f8");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_085425a4");

private:
    static void deliver(CNdrServiceClientNotificationEvent *event, CHBEventListener<CNdrServiceClientNotificationEvent> *listener) __asm__("FUN_085425dc");
};

CNdrServiceClientNotificationEvent::CNdrServiceClientNotificationEvent()
{
}

CNdrServiceClientNotificationEvent::~CNdrServiceClientNotificationEvent()
{
}

void *CNdrServiceClientNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CNdrServiceClientNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CNdrServiceClientNotificationEvent::deliver(CNdrServiceClientNotificationEvent *event, CHBEventListener<CNdrServiceClientNotificationEvent> *listener)
{
    listener->onEvent(event);
}

CHBEvent *createCNdrServiceClientRequestEvent(CHBInputStream &stream) __asm__("FUN_0853f7e4");
CHBEvent *createCNdrServiceClientRequestEvent(CHBInputStream &stream)
{
    return new CNdrServiceClientRequestEvent(stream);
}

CHBEvent *createCNdrServiceClientNotificationEvent() __asm__("FUN_085420c4");
CHBEvent *createCNdrServiceClientNotificationEvent()
{
    return new CNdrServiceClientNotificationEvent;
}

CHBEvent *createCNdrServiceClientResponseEvent(CHBInputStream &stream) __asm__("FUN_0853f48c");
CHBEvent *createCNdrServiceClientResponseEvent(CHBInputStream &stream)
{
    return new CNdrServiceClientResponseEvent(stream);
}

CHBEvent *createCNdrServiceClientResponseEvent(const CNdrServiceClientResponseEvent &other, int proxy) __asm__("FUN_0853f4c4");
CHBEvent *createCNdrServiceClientResponseEvent(const CNdrServiceClientResponseEvent &other, int proxy)
{
    return new CNdrServiceClientResponseEvent(proxy, other);
}
