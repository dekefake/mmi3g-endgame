/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN18CDSIServiceRequestC1ER14CHBInputStream=0x08703b3c _ZTV23CDSIServiceRequestEvent=0x095d6a8c _ZN23CDSIServiceRequestEventD1Ev=0x08703bd4 _ZN23CDSIServiceRequestEventD0Ev=0x08703bf4 _ZN23CDSIServiceRequestEventC1Eii=0x08703b78 _ZN23CDSIServiceRequestEventC1ER14CHBInputStream=0x08703b9c _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZTV24CDSIServiceResponseEvent=0x095d6a40 _ZN24CDSIServiceResponseEventD1Ev=0x0870390c _ZN24CDSIServiceResponseEventD0Ev=0x0870392c _ZN24CDSIServiceResponseEventC1Eiii=0x087038a0 _ZN24CDSIServiceResponseEventC1EiRKS_=0x087038c4 _ZN24CDSIServiceResponseEventC1ER14CHBInputStream=0x087038e8 _ZN33CDSIServiceNotificationAttributesC1Ev=0x09089e7c _ZN33CDSIServiceNotificationAttributesD1Ev=0x09089e96 _ZTV12CHBDataEventI33CDSIServiceNotificationAttributesE=0x0998f360 _ZN12CHBDataEventI33CDSIServiceNotificationAttributesEC2Ev=0x09089ea8 _ZN12CHBDataEventI33CDSIServiceNotificationAttributesED2Ev=0x09089ed8 _ZN12CHBDataEventI33CDSIServiceNotificationAttributesED1Ev=0x09089f2c _ZN12CHBDataEventI33CDSIServiceNotificationAttributesED0Ev=0x09089f5c _ZTV28CDSIServiceNotificationEvent=0x0998f37c _ZN28CDSIServiceNotificationEventC1Ev=0x09089f08 _ZN28CDSIServiceNotificationEventD1Ev=0x09089f94 _ZN28CDSIServiceNotificationEventD0Ev=0x09089fb4 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CDSIServiceRequest {
public:
    CDSIServiceRequest() {}
    CDSIServiceRequest(CHBInputStream &stream);

private:
    int m_data;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CDSIServiceRequest &request) __asm__("FUN_08703b1c");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CDSIServiceRequest &request) __asm__("FUN_08703b58");

class CDSIServiceRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09cf6230");
    static const CHBEventCreator s_creator __asm__("d_09cf6224");

    CDSIServiceRequestEvent(int service, int request);
    CDSIServiceRequestEvent(CHBInputStream &stream);
    virtual ~CDSIServiceRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08703c20");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08703c48");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08703c90");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08703c5c");

private:
    CDSIServiceRequest m_request;
};

CDSIServiceRequestEvent::CDSIServiceRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CDSIServiceRequestEvent::CDSIServiceRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CDSIServiceRequestEvent::~CDSIServiceRequestEvent()
{
}

void *CDSIServiceRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CDSIServiceRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CDSIServiceRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CDSIServiceRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CDSIServiceResponse {
};

class CDSIServiceResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09cf6220");
    static const CHBEventCreator s_creator __asm__("d_09cf6214");

    CDSIServiceResponseEvent(int proxy, int type, int id);
    CDSIServiceResponseEvent(int proxy, const CDSIServiceResponseEvent &other);
    CDSIServiceResponseEvent(CHBInputStream &stream);
    virtual ~CDSIServiceResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08703958");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08703980");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_087039b4");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08703994");

private:
    CDSIServiceResponse m_response;
};

CDSIServiceResponseEvent::CDSIServiceResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CDSIServiceResponseEvent::CDSIServiceResponseEvent(int proxy, const CDSIServiceResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other)
{
}

CDSIServiceResponseEvent::CDSIServiceResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream)
{
}

CDSIServiceResponseEvent::~CDSIServiceResponseEvent()
{
}

void *CDSIServiceResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CDSIServiceResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CDSIServiceResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    return stream;
}

CHBOutputStream &CDSIServiceResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    return stream;
}

class CDSIServiceNotificationAttributes {
public:
    CDSIServiceNotificationAttributes();
    ~CDSIServiceNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CDSIServiceNotificationAttributes>;
template CHBDataEvent<CDSIServiceNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CDSIServiceNotificationAttributes>::~CHBDataEvent();

class CDSIServiceNotificationEvent : public CHBDataEvent<CDSIServiceNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d7e5d8");

    CDSIServiceNotificationEvent();
    virtual ~CDSIServiceNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0908a034");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_09089fe0");

private:
    static void deliver(CDSIServiceNotificationEvent *event, CHBEventListener<CDSIServiceNotificationEvent> *listener) __asm__("FUN_0908a018");
};

CDSIServiceNotificationEvent::CDSIServiceNotificationEvent()
{
}

CDSIServiceNotificationEvent::~CDSIServiceNotificationEvent()
{
}

void *CDSIServiceNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CDSIServiceNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CDSIServiceNotificationEvent::deliver(CDSIServiceNotificationEvent *event, CHBEventListener<CDSIServiceNotificationEvent> *listener)
{
    listener->onEvent(event);
}

CHBEvent *createCDSIServiceRequestEvent(CHBInputStream &stream) __asm__("FUN_08703cc4");
CHBEvent *createCDSIServiceRequestEvent(CHBInputStream &stream)
{
    return new CDSIServiceRequestEvent(stream);
}

CHBEvent *createCDSIServiceNotificationEvent() __asm__("FUN_09089b0c");
CHBEvent *createCDSIServiceNotificationEvent()
{
    return new CDSIServiceNotificationEvent;
}

CHBEvent *createCDSIServiceResponseEvent(CHBInputStream &stream) __asm__("FUN_087039d4");
CHBEvent *createCDSIServiceResponseEvent(CHBInputStream &stream)
{
    return new CDSIServiceResponseEvent(stream);
}

CHBEvent *createCDSIServiceResponseEvent(const CDSIServiceResponseEvent &other, int proxy) __asm__("FUN_08703a0c");
CHBEvent *createCDSIServiceResponseEvent(const CDSIServiceResponseEvent &other, int proxy)
{
    return new CDSIServiceResponseEvent(proxy, other);
}
