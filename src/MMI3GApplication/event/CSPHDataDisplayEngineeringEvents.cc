/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN33CSPHDataDisplayEngineeringRequestC1ER14CHBInputStream=0x0917466c _ZTV38CSPHDataDisplayEngineeringRequestEvent=0x099d5b2c _ZN38CSPHDataDisplayEngineeringRequestEventD1Ev=0x09174704 _ZN38CSPHDataDisplayEngineeringRequestEventD0Ev=0x09174724 _ZN38CSPHDataDisplayEngineeringRequestEventC1Eii=0x091746a8 _ZN38CSPHDataDisplayEngineeringRequestEventC1ER14CHBInputStream=0x091746cc _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZTV39CSPHDataDisplayEngineeringResponseEvent=0x099d5ad4 _ZN39CSPHDataDisplayEngineeringResponseEventD1Ev=0x0917443c _ZN39CSPHDataDisplayEngineeringResponseEventD0Ev=0x0917445c _ZN39CSPHDataDisplayEngineeringResponseEventC1Eiii=0x091743d0 _ZN39CSPHDataDisplayEngineeringResponseEventC1EiRKS_=0x091743f4 _ZN39CSPHDataDisplayEngineeringResponseEventC1ER14CHBInputStream=0x09174418 _ZN48CSPHDataDisplayEngineeringNotificationAttributesC1Ev=0x09174154 _ZN48CSPHDataDisplayEngineeringNotificationAttributesD1Ev=0x0917416e _ZTV12CHBDataEventI48CSPHDataDisplayEngineeringNotificationAttributesE=0x099d5a54 _ZN12CHBDataEventI48CSPHDataDisplayEngineeringNotificationAttributesEC2Ev=0x09174180 _ZN12CHBDataEventI48CSPHDataDisplayEngineeringNotificationAttributesED2Ev=0x091741b0 _ZN12CHBDataEventI48CSPHDataDisplayEngineeringNotificationAttributesED1Ev=0x09174204 _ZN12CHBDataEventI48CSPHDataDisplayEngineeringNotificationAttributesED0Ev=0x09174234 _ZTV43CSPHDataDisplayEngineeringNotificationEvent=0x099d5a70 _ZN43CSPHDataDisplayEngineeringNotificationEventC1Ev=0x091741e0 _ZN43CSPHDataDisplayEngineeringNotificationEventD1Ev=0x0917426c _ZN43CSPHDataDisplayEngineeringNotificationEventD0Ev=0x0917428c _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPHDataDisplayEngineeringRequest {
public:
    CSPHDataDisplayEngineeringRequest() {}
    CSPHDataDisplayEngineeringRequest(CHBInputStream &stream);

private:
    int m_data;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHDataDisplayEngineeringRequest &request) __asm__("FUN_0917464c");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHDataDisplayEngineeringRequest &request) __asm__("FUN_09174688");

class CSPHDataDisplayEngineeringRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d809a8");
    static const CHBEventCreator s_creator __asm__("d_09d8099c");

    CSPHDataDisplayEngineeringRequestEvent(int service, int request);
    CSPHDataDisplayEngineeringRequestEvent(CHBInputStream &stream);
    virtual ~CSPHDataDisplayEngineeringRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09174750");
    virtual const CHBEventCreator &creator() const __asm__("FUN_09174778");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_091747c0");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0917478c");

private:
    CSPHDataDisplayEngineeringRequest m_request;
};

CSPHDataDisplayEngineeringRequestEvent::CSPHDataDisplayEngineeringRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPHDataDisplayEngineeringRequestEvent::CSPHDataDisplayEngineeringRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPHDataDisplayEngineeringRequestEvent::~CSPHDataDisplayEngineeringRequestEvent()
{
}

void *CSPHDataDisplayEngineeringRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPHDataDisplayEngineeringRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHDataDisplayEngineeringRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPHDataDisplayEngineeringRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSPHDataDisplayEngineeringResponse {
};

class CSPHDataDisplayEngineeringResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d80998");
    static const CHBEventCreator s_creator __asm__("d_09d8098c");

    CSPHDataDisplayEngineeringResponseEvent(int proxy, int type, int id);
    CSPHDataDisplayEngineeringResponseEvent(int proxy, const CSPHDataDisplayEngineeringResponseEvent &other);
    CSPHDataDisplayEngineeringResponseEvent(CHBInputStream &stream);
    virtual ~CSPHDataDisplayEngineeringResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09174488");
    virtual const CHBEventCreator &creator() const __asm__("FUN_091744b0");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_091744e4");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_091744c4");

private:
    CSPHDataDisplayEngineeringResponse m_response;
};

CSPHDataDisplayEngineeringResponseEvent::CSPHDataDisplayEngineeringResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPHDataDisplayEngineeringResponseEvent::CSPHDataDisplayEngineeringResponseEvent(int proxy, const CSPHDataDisplayEngineeringResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other)
{
}

CSPHDataDisplayEngineeringResponseEvent::CSPHDataDisplayEngineeringResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream)
{
}

CSPHDataDisplayEngineeringResponseEvent::~CSPHDataDisplayEngineeringResponseEvent()
{
}

void *CSPHDataDisplayEngineeringResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPHDataDisplayEngineeringResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHDataDisplayEngineeringResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    return stream;
}

CHBOutputStream &CSPHDataDisplayEngineeringResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    return stream;
}

class CSPHDataDisplayEngineeringNotificationAttributes {
public:
    CSPHDataDisplayEngineeringNotificationAttributes();
    ~CSPHDataDisplayEngineeringNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPHDataDisplayEngineeringNotificationAttributes>;
template CHBDataEvent<CSPHDataDisplayEngineeringNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPHDataDisplayEngineeringNotificationAttributes>::~CHBDataEvent();

class CSPHDataDisplayEngineeringNotificationEvent : public CHBDataEvent<CSPHDataDisplayEngineeringNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d80988");

    CSPHDataDisplayEngineeringNotificationEvent();
    virtual ~CSPHDataDisplayEngineeringNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0917430c");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_091742b8");

private:
    static void deliver(CSPHDataDisplayEngineeringNotificationEvent *event, CHBEventListener<CSPHDataDisplayEngineeringNotificationEvent> *listener) __asm__("FUN_091742f0");
};

CSPHDataDisplayEngineeringNotificationEvent::CSPHDataDisplayEngineeringNotificationEvent()
{
}

CSPHDataDisplayEngineeringNotificationEvent::~CSPHDataDisplayEngineeringNotificationEvent()
{
}

void *CSPHDataDisplayEngineeringNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPHDataDisplayEngineeringNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPHDataDisplayEngineeringNotificationEvent::deliver(CSPHDataDisplayEngineeringNotificationEvent *event, CHBEventListener<CSPHDataDisplayEngineeringNotificationEvent> *listener)
{
    listener->onEvent(event);
}

CHBEvent *createCSPHDataDisplayEngineeringNotificationEvent() __asm__("FUN_09173d94");
CHBEvent *createCSPHDataDisplayEngineeringNotificationEvent()
{
    return new CSPHDataDisplayEngineeringNotificationEvent;
}

CHBEvent *createCSPHDataDisplayEngineeringRequestEvent(CHBInputStream &stream) __asm__("FUN_091747f4");
CHBEvent *createCSPHDataDisplayEngineeringRequestEvent(CHBInputStream &stream)
{
    return new CSPHDataDisplayEngineeringRequestEvent(stream);
}

CHBEvent *createCSPHDataDisplayEngineeringResponseEvent(CHBInputStream &stream) __asm__("FUN_09174504");
CHBEvent *createCSPHDataDisplayEngineeringResponseEvent(CHBInputStream &stream)
{
    return new CSPHDataDisplayEngineeringResponseEvent(stream);
}

CHBEvent *createCSPHDataDisplayEngineeringResponseEvent(const CSPHDataDisplayEngineeringResponseEvent &other, int proxy) __asm__("FUN_0917453c");
CHBEvent *createCSPHDataDisplayEngineeringResponseEvent(const CSPHDataDisplayEngineeringResponseEvent &other, int proxy)
{
    return new CSPHDataDisplayEngineeringResponseEvent(proxy, other);
}
