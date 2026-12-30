/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN33CSPHMediaRecorderDiagnosisRequestC1ER14CHBInputStream=0x091942d4 _ZTV38CSPHMediaRecorderDiagnosisRequestEvent=0x099d7ddc _ZN38CSPHMediaRecorderDiagnosisRequestEventD1Ev=0x0919436c _ZN38CSPHMediaRecorderDiagnosisRequestEventD0Ev=0x0919438c _ZN38CSPHMediaRecorderDiagnosisRequestEventC1Eii=0x09194310 _ZN38CSPHMediaRecorderDiagnosisRequestEventC1ER14CHBInputStream=0x09194334 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN34CSPHMediaRecorderDiagnosisResponseC1ERKS_=0x09193f84 _ZN34CSPHMediaRecorderDiagnosisResponseC1ER14CHBInputStream=0x09193f68 _ZTV39CSPHMediaRecorderDiagnosisResponseEvent=0x099d7d84 _ZN39CSPHMediaRecorderDiagnosisResponseEventD1Ev=0x0919407c _ZN39CSPHMediaRecorderDiagnosisResponseEventD0Ev=0x0919409c _ZN39CSPHMediaRecorderDiagnosisResponseEventC1Eiii=0x09193fe4 _ZN39CSPHMediaRecorderDiagnosisResponseEventC1EiRKS_=0x09194008 _ZN39CSPHMediaRecorderDiagnosisResponseEventC1ER14CHBInputStream=0x09194044 _ZN48CSPHMediaRecorderDiagnosisNotificationAttributesC1Ev=0x09193bd8 _ZN48CSPHMediaRecorderDiagnosisNotificationAttributesD1Ev=0x09193bf2 _ZTV12CHBDataEventI48CSPHMediaRecorderDiagnosisNotificationAttributesE=0x099d7cf0 _ZN12CHBDataEventI48CSPHMediaRecorderDiagnosisNotificationAttributesEC2Ev=0x09193c04 _ZN12CHBDataEventI48CSPHMediaRecorderDiagnosisNotificationAttributesED2Ev=0x09193c34 _ZN12CHBDataEventI48CSPHMediaRecorderDiagnosisNotificationAttributesED1Ev=0x09193c88 _ZN12CHBDataEventI48CSPHMediaRecorderDiagnosisNotificationAttributesED0Ev=0x09193cb8 _ZTV43CSPHMediaRecorderDiagnosisNotificationEvent=0x099d7d20 _ZN43CSPHMediaRecorderDiagnosisNotificationEventC1Ev=0x09193c64 _ZN43CSPHMediaRecorderDiagnosisNotificationEventD1Ev=0x09193dc4 _ZN43CSPHMediaRecorderDiagnosisNotificationEventD0Ev=0x09193de4 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV46CSPHMediaRecorderDiagnosisNotificationListener=0x099d7d0c _ZN46CSPHMediaRecorderDiagnosisNotificationListenerC2Ev=0x09193cf0 _ZN46CSPHMediaRecorderDiagnosisNotificationListenerD2Ev=0x09193d14 _ZN46CSPHMediaRecorderDiagnosisNotificationListenerD1Ev=0x09193d4c _ZN46CSPHMediaRecorderDiagnosisNotificationListenerD0Ev=0x09193d84 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPHMediaRecorderDiagnosisRequest {
public:
    CSPHMediaRecorderDiagnosisRequest() {}
    CSPHMediaRecorderDiagnosisRequest(CHBInputStream &stream);

private:
    int m_data;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHMediaRecorderDiagnosisRequest &request) __asm__("FUN_091942b4");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHMediaRecorderDiagnosisRequest &request) __asm__("FUN_091942f0");

class CSPHMediaRecorderDiagnosisRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d80e30");
    static const CHBEventCreator s_creator __asm__("d_09d80e24");

    CSPHMediaRecorderDiagnosisRequestEvent(int service, int request);
    CSPHMediaRecorderDiagnosisRequestEvent(CHBInputStream &stream);
    virtual ~CSPHMediaRecorderDiagnosisRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091943b8");
    virtual const CHBEventCreator &creator() const __asm__("FUN_091943e0");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_09194428");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_091943f4");

private:
    CSPHMediaRecorderDiagnosisRequest m_request;
};

CSPHMediaRecorderDiagnosisRequestEvent::CSPHMediaRecorderDiagnosisRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPHMediaRecorderDiagnosisRequestEvent::CSPHMediaRecorderDiagnosisRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPHMediaRecorderDiagnosisRequestEvent::~CSPHMediaRecorderDiagnosisRequestEvent()
{
}

void *CSPHMediaRecorderDiagnosisRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPHMediaRecorderDiagnosisRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHMediaRecorderDiagnosisRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPHMediaRecorderDiagnosisRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSPHMediaRecorderDiagnosisResponse {
public:
    CSPHMediaRecorderDiagnosisResponse() {}
    CSPHMediaRecorderDiagnosisResponse(const CSPHMediaRecorderDiagnosisResponse &other);
    CSPHMediaRecorderDiagnosisResponse(CHBInputStream &stream);

private:
    int m_data[3];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHMediaRecorderDiagnosisResponse &response) __asm__("FUN_09193f28");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHMediaRecorderDiagnosisResponse &response) __asm__("FUN_09193fa4");

class CSPHMediaRecorderDiagnosisResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d80e20");
    static const CHBEventCreator s_creator __asm__("d_09d80e14");

    CSPHMediaRecorderDiagnosisResponseEvent(int proxy, int type, int id);
    CSPHMediaRecorderDiagnosisResponseEvent(int proxy, const CSPHMediaRecorderDiagnosisResponseEvent &other);
    CSPHMediaRecorderDiagnosisResponseEvent(CHBInputStream &stream);
    virtual ~CSPHMediaRecorderDiagnosisResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091940c8");
    virtual const CHBEventCreator &creator() const __asm__("FUN_091940f0");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_09194138");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_09194104");

private:
    CSPHMediaRecorderDiagnosisResponse m_response;
};

CSPHMediaRecorderDiagnosisResponseEvent::CSPHMediaRecorderDiagnosisResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPHMediaRecorderDiagnosisResponseEvent::CSPHMediaRecorderDiagnosisResponseEvent(int proxy, const CSPHMediaRecorderDiagnosisResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPHMediaRecorderDiagnosisResponseEvent::CSPHMediaRecorderDiagnosisResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPHMediaRecorderDiagnosisResponseEvent::~CSPHMediaRecorderDiagnosisResponseEvent()
{
}

void *CSPHMediaRecorderDiagnosisResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPHMediaRecorderDiagnosisResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHMediaRecorderDiagnosisResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPHMediaRecorderDiagnosisResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSPHMediaRecorderDiagnosisNotificationAttributes {
public:
    CSPHMediaRecorderDiagnosisNotificationAttributes();
    ~CSPHMediaRecorderDiagnosisNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPHMediaRecorderDiagnosisNotificationAttributes>;
template CHBDataEvent<CSPHMediaRecorderDiagnosisNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPHMediaRecorderDiagnosisNotificationAttributes>::~CHBDataEvent();

class CSPHMediaRecorderDiagnosisNotificationEvent;

class CSPHMediaRecorderDiagnosisNotificationListener : public CHBEventReceiver {
public:
    CSPHMediaRecorderDiagnosisNotificationListener();
    virtual ~CSPHMediaRecorderDiagnosisNotificationListener();
    virtual void onEvent(CSPHMediaRecorderDiagnosisNotificationEvent *event) = 0;
};

class CSPHMediaRecorderDiagnosisNotificationEvent : public CHBDataEvent<CSPHMediaRecorderDiagnosisNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d80e10");

    CSPHMediaRecorderDiagnosisNotificationEvent();
    virtual ~CSPHMediaRecorderDiagnosisNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09193e64");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_09193e10");

private:
    static void deliver(CSPHMediaRecorderDiagnosisNotificationEvent *event, CSPHMediaRecorderDiagnosisNotificationListener *listener) __asm__("FUN_09193e48");
};

CSPHMediaRecorderDiagnosisNotificationEvent::CSPHMediaRecorderDiagnosisNotificationEvent()
{
}

CSPHMediaRecorderDiagnosisNotificationEvent::~CSPHMediaRecorderDiagnosisNotificationEvent()
{
}

void *CSPHMediaRecorderDiagnosisNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPHMediaRecorderDiagnosisNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPHMediaRecorderDiagnosisNotificationEvent::deliver(CSPHMediaRecorderDiagnosisNotificationEvent *event, CSPHMediaRecorderDiagnosisNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPHMediaRecorderDiagnosis[] __asm__("d_099d7d3c");

CSPHMediaRecorderDiagnosisNotificationListener::CSPHMediaRecorderDiagnosisNotificationListener()
{
}

CSPHMediaRecorderDiagnosisNotificationListener::~CSPHMediaRecorderDiagnosisNotificationListener()
{
    leave(interfaceSPHMediaRecorderDiagnosis, this);
}

CHBEvent *createCSPHMediaRecorderDiagnosisNotificationEvent() __asm__("FUN_09193724");
CHBEvent *createCSPHMediaRecorderDiagnosisNotificationEvent()
{
    return new CSPHMediaRecorderDiagnosisNotificationEvent;
}

CHBEvent *createCSPHMediaRecorderDiagnosisResponseEvent(CHBInputStream &stream) __asm__("FUN_0919416c");
CHBEvent *createCSPHMediaRecorderDiagnosisResponseEvent(CHBInputStream &stream)
{
    return new CSPHMediaRecorderDiagnosisResponseEvent(stream);
}

CHBEvent *createCSPHMediaRecorderDiagnosisResponseEvent(const CSPHMediaRecorderDiagnosisResponseEvent &other, int proxy) __asm__("FUN_091941a4");
CHBEvent *createCSPHMediaRecorderDiagnosisResponseEvent(const CSPHMediaRecorderDiagnosisResponseEvent &other, int proxy)
{
    return new CSPHMediaRecorderDiagnosisResponseEvent(proxy, other);
}

CHBEvent *createCSPHMediaRecorderDiagnosisRequestEvent(CHBInputStream &stream) __asm__("FUN_0919445c");
CHBEvent *createCSPHMediaRecorderDiagnosisRequestEvent(CHBInputStream &stream)
{
    return new CSPHMediaRecorderDiagnosisRequestEvent(stream);
}
