/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN22CDiagnoseSpeechRequestC1Ev=0x09086400 _ZN22CDiagnoseSpeechRequestC1ER14CHBInputStream=0x090865d8 _ZN22CDiagnoseSpeechRequestD1Ev=0x09086348 _ZTV27CDiagnoseSpeechRequestEvent=0x0998edd4 _ZN27CDiagnoseSpeechRequestEventD1Ev=0x090863d0 _ZN27CDiagnoseSpeechRequestEventD0Ev=0x09086398 _ZN27CDiagnoseSpeechRequestEventC1Eii=0x09086438 _ZN27CDiagnoseSpeechRequestEventC1ER14CHBInputStream=0x09086620 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN23CDiagnoseSpeechResponseC1Ev=0x09085d60 _ZN23CDiagnoseSpeechResponseC1ERKS_=0x09085edc _ZN23CDiagnoseSpeechResponseC1ER14CHBInputStream=0x09086170 _ZN23CDiagnoseSpeechResponseD1Ev=0x09085c98 _ZTV28CDiagnoseSpeechResponseEvent=0x0998ed68 _ZN28CDiagnoseSpeechResponseEventD1Ev=0x09085d30 _ZN28CDiagnoseSpeechResponseEventD0Ev=0x09085cf8 _ZN28CDiagnoseSpeechResponseEventC1Eiii=0x09085da8 _ZN28CDiagnoseSpeechResponseEventC1EiRKS_=0x09085ff0 _ZN28CDiagnoseSpeechResponseEventC1ER14CHBInputStream=0x090861cc _ZN37CDiagnoseSpeechNotificationAttributesC1Ev=0x090858d0 _ZN37CDiagnoseSpeechNotificationAttributesD1Ev=0x090858ea _ZTV12CHBDataEventI37CDiagnoseSpeechNotificationAttributesE=0x0998ece8 _ZN12CHBDataEventI37CDiagnoseSpeechNotificationAttributesEC2Ev=0x090858fc _ZN12CHBDataEventI37CDiagnoseSpeechNotificationAttributesED2Ev=0x0908592c _ZN12CHBDataEventI37CDiagnoseSpeechNotificationAttributesED1Ev=0x09085980 _ZN12CHBDataEventI37CDiagnoseSpeechNotificationAttributesED0Ev=0x090859b0 _ZTV32CDiagnoseSpeechNotificationEvent=0x0998ed18 _ZN32CDiagnoseSpeechNotificationEventC1Ev=0x0908595c _ZN32CDiagnoseSpeechNotificationEventD1Ev=0x09085abc _ZN32CDiagnoseSpeechNotificationEventD0Ev=0x09085adc _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV35CDiagnoseSpeechNotificationListener=0x0998ed04 _ZN35CDiagnoseSpeechNotificationListenerC2Ev=0x090859e8 _ZN35CDiagnoseSpeechNotificationListenerD2Ev=0x09085a0c _ZN35CDiagnoseSpeechNotificationListenerD1Ev=0x09085a44 _ZN35CDiagnoseSpeechNotificationListenerD0Ev=0x09085a7c */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CDiagnoseSpeechRequest {
public:
    CDiagnoseSpeechRequest();
    CDiagnoseSpeechRequest(CHBInputStream &stream);
    ~CDiagnoseSpeechRequest();

private:
    int m_data[13];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CDiagnoseSpeechRequest &request) __asm__("FUN_09086520");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CDiagnoseSpeechRequest &request) __asm__("FUN_09086468");

class CDiagnoseSpeechRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d7e510");
    static const CHBEventCreator s_creator __asm__("d_09d7e504");

    CDiagnoseSpeechRequestEvent(int service, int request);
    CDiagnoseSpeechRequestEvent(CHBInputStream &stream);
    virtual ~CDiagnoseSpeechRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0908630c");
    virtual const CHBEventCreator &creator() const __asm__("FUN_09086334");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_090864ec");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_090865a4");

private:
    CDiagnoseSpeechRequest m_request;
};

CDiagnoseSpeechRequestEvent::CDiagnoseSpeechRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CDiagnoseSpeechRequestEvent::CDiagnoseSpeechRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CDiagnoseSpeechRequestEvent::~CDiagnoseSpeechRequestEvent()
{
}

void *CDiagnoseSpeechRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CDiagnoseSpeechRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CDiagnoseSpeechRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CDiagnoseSpeechRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CDiagnoseSpeechResponse {
public:
    CDiagnoseSpeechResponse();
    CDiagnoseSpeechResponse(const CDiagnoseSpeechResponse &other);
    CDiagnoseSpeechResponse(CHBInputStream &stream);
    ~CDiagnoseSpeechResponse();

private:
    int m_data[25];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CDiagnoseSpeechResponse &response) __asm__("FUN_0908606c");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CDiagnoseSpeechResponse &response) __asm__("FUN_09085dd8");

class CDiagnoseSpeechResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d7e500");
    static const CHBEventCreator s_creator __asm__("d_09d7e4f4");

    CDiagnoseSpeechResponseEvent(int proxy, int type, int id);
    CDiagnoseSpeechResponseEvent(int proxy, const CDiagnoseSpeechResponseEvent &other);
    CDiagnoseSpeechResponseEvent(CHBInputStream &stream);
    virtual ~CDiagnoseSpeechResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09085c5c");
    virtual const CHBEventCreator &creator() const __asm__("FUN_09085c84");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_09085ea8");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0908613c");

private:
    CDiagnoseSpeechResponse m_response;
};

CDiagnoseSpeechResponseEvent::CDiagnoseSpeechResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CDiagnoseSpeechResponseEvent::CDiagnoseSpeechResponseEvent(int proxy, const CDiagnoseSpeechResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CDiagnoseSpeechResponseEvent::CDiagnoseSpeechResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CDiagnoseSpeechResponseEvent::~CDiagnoseSpeechResponseEvent()
{
}

void *CDiagnoseSpeechResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CDiagnoseSpeechResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CDiagnoseSpeechResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CDiagnoseSpeechResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CDiagnoseSpeechNotificationAttributes {
public:
    CDiagnoseSpeechNotificationAttributes();
    ~CDiagnoseSpeechNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CDiagnoseSpeechNotificationAttributes>;
template CHBDataEvent<CDiagnoseSpeechNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CDiagnoseSpeechNotificationAttributes>::~CHBDataEvent();

class CDiagnoseSpeechNotificationEvent;

class CDiagnoseSpeechNotificationListener : public CHBEventReceiver {
public:
    CDiagnoseSpeechNotificationListener();
    virtual ~CDiagnoseSpeechNotificationListener();
    virtual void onEvent(CDiagnoseSpeechNotificationEvent *event) = 0;
};

class CDiagnoseSpeechNotificationEvent : public CHBDataEvent<CDiagnoseSpeechNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d7e4f0");

    CDiagnoseSpeechNotificationEvent();
    virtual ~CDiagnoseSpeechNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09085b5c");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_09085b08");

private:
    static void deliver(CDiagnoseSpeechNotificationEvent *event, CDiagnoseSpeechNotificationListener *listener) __asm__("FUN_09085b40");
};

CDiagnoseSpeechNotificationEvent::CDiagnoseSpeechNotificationEvent()
{
}

CDiagnoseSpeechNotificationEvent::~CDiagnoseSpeechNotificationEvent()
{
}

void *CDiagnoseSpeechNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CDiagnoseSpeechNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CDiagnoseSpeechNotificationEvent::deliver(CDiagnoseSpeechNotificationEvent *event, CDiagnoseSpeechNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceDiagnoseSpeech[] __asm__("d_0998ed34");

CDiagnoseSpeechNotificationListener::CDiagnoseSpeechNotificationListener()
{
}

CDiagnoseSpeechNotificationListener::~CDiagnoseSpeechNotificationListener()
{
    leave(interfaceDiagnoseSpeech, this);
}

CHBEvent *createCDiagnoseSpeechNotificationEvent() __asm__("FUN_09084fd8");
CHBEvent *createCDiagnoseSpeechNotificationEvent()
{
    return new CDiagnoseSpeechNotificationEvent;
}

CHBEvent *createCDiagnoseSpeechResponseEvent(const CDiagnoseSpeechResponseEvent &other, int proxy) __asm__("FUN_0908602c");
CHBEvent *createCDiagnoseSpeechResponseEvent(const CDiagnoseSpeechResponseEvent &other, int proxy)
{
    return new CDiagnoseSpeechResponseEvent(proxy, other);
}

CHBEvent *createCDiagnoseSpeechResponseEvent(CHBInputStream &stream) __asm__("FUN_09086204");
CHBEvent *createCDiagnoseSpeechResponseEvent(CHBInputStream &stream)
{
    return new CDiagnoseSpeechResponseEvent(stream);
}

CHBEvent *createCDiagnoseSpeechRequestEvent(CHBInputStream &stream) __asm__("FUN_09086658");
CHBEvent *createCDiagnoseSpeechRequestEvent(CHBInputStream &stream)
{
    return new CDiagnoseSpeechRequestEvent(stream);
}
