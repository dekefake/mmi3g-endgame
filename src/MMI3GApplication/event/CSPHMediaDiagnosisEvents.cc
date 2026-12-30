/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN25CSPHMediaDiagnosisRequestC1ER14CHBInputStream=0x091898f0 _ZTV30CSPHMediaDiagnosisRequestEvent=0x099d7360 _ZN30CSPHMediaDiagnosisRequestEventD1Ev=0x0918999c _ZN30CSPHMediaDiagnosisRequestEventD0Ev=0x091899bc _ZN30CSPHMediaDiagnosisRequestEventC1Eii=0x09189940 _ZN30CSPHMediaDiagnosisRequestEventC1ER14CHBInputStream=0x09189964 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN26CSPHMediaDiagnosisResponseC1ERKS_=0x09189590 _ZN26CSPHMediaDiagnosisResponseC1ER14CHBInputStream=0x09189574 _ZTV31CSPHMediaDiagnosisResponseEvent=0x099d7310 _ZN31CSPHMediaDiagnosisResponseEventD1Ev=0x09189684 _ZN31CSPHMediaDiagnosisResponseEventD0Ev=0x091896a4 _ZN31CSPHMediaDiagnosisResponseEventC1Eiii=0x091895ec _ZN31CSPHMediaDiagnosisResponseEventC1EiRKS_=0x09189610 _ZN31CSPHMediaDiagnosisResponseEventC1ER14CHBInputStream=0x0918964c _ZN40CSPHMediaDiagnosisNotificationAttributesC1Ev=0x091891e4 _ZN40CSPHMediaDiagnosisNotificationAttributesD1Ev=0x091891fe _ZTV12CHBDataEventI40CSPHMediaDiagnosisNotificationAttributesE=0x099d728c _ZN12CHBDataEventI40CSPHMediaDiagnosisNotificationAttributesEC2Ev=0x09189210 _ZN12CHBDataEventI40CSPHMediaDiagnosisNotificationAttributesED2Ev=0x09189240 _ZN12CHBDataEventI40CSPHMediaDiagnosisNotificationAttributesED1Ev=0x09189294 _ZN12CHBDataEventI40CSPHMediaDiagnosisNotificationAttributesED0Ev=0x091892c4 _ZTV35CSPHMediaDiagnosisNotificationEvent=0x099d72bc _ZN35CSPHMediaDiagnosisNotificationEventC1Ev=0x09189270 _ZN35CSPHMediaDiagnosisNotificationEventD1Ev=0x091893d0 _ZN35CSPHMediaDiagnosisNotificationEventD0Ev=0x091893f0 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV38CSPHMediaDiagnosisNotificationListener=0x099d72a8 _ZN38CSPHMediaDiagnosisNotificationListenerC2Ev=0x091892fc _ZN38CSPHMediaDiagnosisNotificationListenerD2Ev=0x09189320 _ZN38CSPHMediaDiagnosisNotificationListenerD1Ev=0x09189358 _ZN38CSPHMediaDiagnosisNotificationListenerD0Ev=0x09189390 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPHMediaDiagnosisRequest {
public:
    CSPHMediaDiagnosisRequest() {}
    CSPHMediaDiagnosisRequest(CHBInputStream &stream);

private:
    int m_data[2];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHMediaDiagnosisRequest &request) __asm__("FUN_091898bc");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHMediaDiagnosisRequest &request) __asm__("FUN_0918990c");

class CSPHMediaDiagnosisRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d80ca0");
    static const CHBEventCreator s_creator __asm__("d_09d80c94");

    CSPHMediaDiagnosisRequestEvent(int service, int request);
    CSPHMediaDiagnosisRequestEvent(CHBInputStream &stream);
    virtual ~CSPHMediaDiagnosisRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091899e8");
    virtual const CHBEventCreator &creator() const __asm__("FUN_09189a10");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_09189a58");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_09189a24");

private:
    CSPHMediaDiagnosisRequest m_request;
};

CSPHMediaDiagnosisRequestEvent::CSPHMediaDiagnosisRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPHMediaDiagnosisRequestEvent::CSPHMediaDiagnosisRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPHMediaDiagnosisRequestEvent::~CSPHMediaDiagnosisRequestEvent()
{
}

void *CSPHMediaDiagnosisRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPHMediaDiagnosisRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHMediaDiagnosisRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPHMediaDiagnosisRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSPHMediaDiagnosisResponse {
public:
    CSPHMediaDiagnosisResponse() {}
    CSPHMediaDiagnosisResponse(const CSPHMediaDiagnosisResponse &other);
    CSPHMediaDiagnosisResponse(CHBInputStream &stream);

private:
    int m_data[3];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHMediaDiagnosisResponse &response) __asm__("FUN_09189534");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHMediaDiagnosisResponse &response) __asm__("FUN_091895ac");

class CSPHMediaDiagnosisResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d80c90");
    static const CHBEventCreator s_creator __asm__("d_09d80c84");

    CSPHMediaDiagnosisResponseEvent(int proxy, int type, int id);
    CSPHMediaDiagnosisResponseEvent(int proxy, const CSPHMediaDiagnosisResponseEvent &other);
    CSPHMediaDiagnosisResponseEvent(CHBInputStream &stream);
    virtual ~CSPHMediaDiagnosisResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091896d0");
    virtual const CHBEventCreator &creator() const __asm__("FUN_091896f8");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_09189740");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0918970c");

private:
    CSPHMediaDiagnosisResponse m_response;
};

CSPHMediaDiagnosisResponseEvent::CSPHMediaDiagnosisResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPHMediaDiagnosisResponseEvent::CSPHMediaDiagnosisResponseEvent(int proxy, const CSPHMediaDiagnosisResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPHMediaDiagnosisResponseEvent::CSPHMediaDiagnosisResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPHMediaDiagnosisResponseEvent::~CSPHMediaDiagnosisResponseEvent()
{
}

void *CSPHMediaDiagnosisResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPHMediaDiagnosisResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHMediaDiagnosisResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPHMediaDiagnosisResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSPHMediaDiagnosisNotificationAttributes {
public:
    CSPHMediaDiagnosisNotificationAttributes();
    ~CSPHMediaDiagnosisNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPHMediaDiagnosisNotificationAttributes>;
template CHBDataEvent<CSPHMediaDiagnosisNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPHMediaDiagnosisNotificationAttributes>::~CHBDataEvent();

class CSPHMediaDiagnosisNotificationEvent;

class CSPHMediaDiagnosisNotificationListener : public CHBEventReceiver {
public:
    CSPHMediaDiagnosisNotificationListener();
    virtual ~CSPHMediaDiagnosisNotificationListener();
    virtual void onEvent(CSPHMediaDiagnosisNotificationEvent *event) = 0;
};

class CSPHMediaDiagnosisNotificationEvent : public CHBDataEvent<CSPHMediaDiagnosisNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d80c80");

    CSPHMediaDiagnosisNotificationEvent();
    virtual ~CSPHMediaDiagnosisNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09189470");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_0918941c");

private:
    static void deliver(CSPHMediaDiagnosisNotificationEvent *event, CSPHMediaDiagnosisNotificationListener *listener) __asm__("FUN_09189454");
};

CSPHMediaDiagnosisNotificationEvent::CSPHMediaDiagnosisNotificationEvent()
{
}

CSPHMediaDiagnosisNotificationEvent::~CSPHMediaDiagnosisNotificationEvent()
{
}

void *CSPHMediaDiagnosisNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPHMediaDiagnosisNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPHMediaDiagnosisNotificationEvent::deliver(CSPHMediaDiagnosisNotificationEvent *event, CSPHMediaDiagnosisNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPHMediaDiagnosis[] __asm__("d_099d72d8");

CSPHMediaDiagnosisNotificationListener::CSPHMediaDiagnosisNotificationListener()
{
}

CSPHMediaDiagnosisNotificationListener::~CSPHMediaDiagnosisNotificationListener()
{
    leave(interfaceSPHMediaDiagnosis, this);
}

CHBEvent *createCSPHMediaDiagnosisNotificationEvent() __asm__("FUN_09188ccc");
CHBEvent *createCSPHMediaDiagnosisNotificationEvent()
{
    return new CSPHMediaDiagnosisNotificationEvent;
}

CHBEvent *createCSPHMediaDiagnosisResponseEvent(CHBInputStream &stream) __asm__("FUN_09189774");
CHBEvent *createCSPHMediaDiagnosisResponseEvent(CHBInputStream &stream)
{
    return new CSPHMediaDiagnosisResponseEvent(stream);
}

CHBEvent *createCSPHMediaDiagnosisResponseEvent(const CSPHMediaDiagnosisResponseEvent &other, int proxy) __asm__("FUN_091897ac");
CHBEvent *createCSPHMediaDiagnosisResponseEvent(const CSPHMediaDiagnosisResponseEvent &other, int proxy)
{
    return new CSPHMediaDiagnosisResponseEvent(proxy, other);
}

CHBEvent *createCSPHMediaDiagnosisRequestEvent(CHBInputStream &stream) __asm__("FUN_09189a8c");
CHBEvent *createCSPHMediaDiagnosisRequestEvent(CHBInputStream &stream)
{
    return new CSPHMediaDiagnosisRequestEvent(stream);
}
