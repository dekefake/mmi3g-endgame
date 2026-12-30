/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN29CDiagnoseSpeechServiceRequestC1ER14CHBInputStream=0x0908882c _ZN29CDiagnoseSpeechServiceRequestD1Ev=0x090887a8 _ZTV34CDiagnoseSpeechServiceRequestEvent=0x0998f130 _ZN34CDiagnoseSpeechServiceRequestEventD1Ev=0x090888e0 _ZN34CDiagnoseSpeechServiceRequestEventD0Ev=0x09088910 _ZN34CDiagnoseSpeechServiceRequestEventC1ER14CHBInputStream=0x090888a8 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN30CDiagnoseSpeechServiceResponseC1Ev=0x09088308 _ZN30CDiagnoseSpeechServiceResponseC1ERKS_=0x09088430 _ZN30CDiagnoseSpeechServiceResponseC1ER14CHBInputStream=0x09088618 _ZN30CDiagnoseSpeechServiceResponseD1Ev=0x0908825c _ZTV35CDiagnoseSpeechServiceResponseEvent=0x0998f0b8 _ZN35CDiagnoseSpeechServiceResponseEventD1Ev=0x090882d8 _ZN35CDiagnoseSpeechServiceResponseEventD0Ev=0x090882a0 _ZN35CDiagnoseSpeechServiceResponseEventC1Eiii=0x09088344 _ZN35CDiagnoseSpeechServiceResponseEventC1EiRKS_=0x090884e0 _ZN35CDiagnoseSpeechServiceResponseEventC1ER14CHBInputStream=0x09088668 _ZN44CDiagnoseSpeechServiceNotificationAttributesC1Ev=0x09087e94 _ZN44CDiagnoseSpeechServiceNotificationAttributesD1Ev=0x09087eae _ZTV12CHBDataEventI44CDiagnoseSpeechServiceNotificationAttributesE=0x0998f02c _ZN12CHBDataEventI44CDiagnoseSpeechServiceNotificationAttributesEC2Ev=0x09087ec0 _ZN12CHBDataEventI44CDiagnoseSpeechServiceNotificationAttributesED2Ev=0x09087ef0 _ZN12CHBDataEventI44CDiagnoseSpeechServiceNotificationAttributesED1Ev=0x09087f44 _ZN12CHBDataEventI44CDiagnoseSpeechServiceNotificationAttributesED0Ev=0x09087f74 _ZTV39CDiagnoseSpeechServiceNotificationEvent=0x0998f05c _ZN39CDiagnoseSpeechServiceNotificationEventC1Ev=0x09087f20 _ZN39CDiagnoseSpeechServiceNotificationEventD1Ev=0x09088080 _ZN39CDiagnoseSpeechServiceNotificationEventD0Ev=0x090880a0 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV42CDiagnoseSpeechServiceNotificationListener=0x0998f048 _ZN42CDiagnoseSpeechServiceNotificationListenerC2Ev=0x09087fac _ZN42CDiagnoseSpeechServiceNotificationListenerD2Ev=0x09087fd0 _ZN42CDiagnoseSpeechServiceNotificationListenerD1Ev=0x09088008 _ZN42CDiagnoseSpeechServiceNotificationListenerD0Ev=0x09088040 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CDiagnoseSpeechServiceRequest {
public:
    CDiagnoseSpeechServiceRequest(CHBInputStream &stream);
    ~CDiagnoseSpeechServiceRequest();

private:
    int m_data[5];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CDiagnoseSpeechServiceRequest &request) __asm__("FUN_090887dc");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CDiagnoseSpeechServiceRequest &request) __asm__("FUN_09088858");

class CDiagnoseSpeechServiceRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d7e560");
    static const CHBEventCreator s_creator __asm__("d_09d7e554");

    CDiagnoseSpeechServiceRequestEvent(CHBInputStream &stream);
    virtual ~CDiagnoseSpeechServiceRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09088948");
    virtual const CHBEventCreator &creator() const __asm__("FUN_09088970");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_090889b8");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_09088984");

private:
    CDiagnoseSpeechServiceRequest m_request;
};

CDiagnoseSpeechServiceRequestEvent::CDiagnoseSpeechServiceRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CDiagnoseSpeechServiceRequestEvent::~CDiagnoseSpeechServiceRequestEvent()
{
}

void *CDiagnoseSpeechServiceRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CDiagnoseSpeechServiceRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CDiagnoseSpeechServiceRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CDiagnoseSpeechServiceRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CDiagnoseSpeechServiceResponse {
public:
    CDiagnoseSpeechServiceResponse();
    CDiagnoseSpeechServiceResponse(const CDiagnoseSpeechServiceResponse &other);
    CDiagnoseSpeechServiceResponse(CHBInputStream &stream);
    ~CDiagnoseSpeechServiceResponse();

private:
    int m_data[18];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CDiagnoseSpeechServiceResponse &response) __asm__("FUN_0908855c");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CDiagnoseSpeechServiceResponse &response) __asm__("FUN_09088374");

class CDiagnoseSpeechServiceResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d7e550");
    static const CHBEventCreator s_creator __asm__("d_09d7e544");

    CDiagnoseSpeechServiceResponseEvent(int proxy, int type, int id);
    CDiagnoseSpeechServiceResponseEvent(int proxy, const CDiagnoseSpeechServiceResponseEvent &other);
    CDiagnoseSpeechServiceResponseEvent(CHBInputStream &stream);
    virtual ~CDiagnoseSpeechServiceResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09088220");
    virtual const CHBEventCreator &creator() const __asm__("FUN_09088248");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_090883fc");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_090885e4");

private:
    CDiagnoseSpeechServiceResponse m_response;
};

CDiagnoseSpeechServiceResponseEvent::CDiagnoseSpeechServiceResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CDiagnoseSpeechServiceResponseEvent::CDiagnoseSpeechServiceResponseEvent(int proxy, const CDiagnoseSpeechServiceResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CDiagnoseSpeechServiceResponseEvent::CDiagnoseSpeechServiceResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CDiagnoseSpeechServiceResponseEvent::~CDiagnoseSpeechServiceResponseEvent()
{
}

void *CDiagnoseSpeechServiceResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CDiagnoseSpeechServiceResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CDiagnoseSpeechServiceResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CDiagnoseSpeechServiceResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CDiagnoseSpeechServiceNotificationAttributes {
public:
    CDiagnoseSpeechServiceNotificationAttributes();
    ~CDiagnoseSpeechServiceNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CDiagnoseSpeechServiceNotificationAttributes>;
template CHBDataEvent<CDiagnoseSpeechServiceNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CDiagnoseSpeechServiceNotificationAttributes>::~CHBDataEvent();

class CDiagnoseSpeechServiceNotificationEvent;

class CDiagnoseSpeechServiceNotificationListener : public CHBEventReceiver {
public:
    CDiagnoseSpeechServiceNotificationListener();
    virtual ~CDiagnoseSpeechServiceNotificationListener();
    virtual void onEvent(CDiagnoseSpeechServiceNotificationEvent *event) = 0;
};

class CDiagnoseSpeechServiceNotificationEvent : public CHBDataEvent<CDiagnoseSpeechServiceNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d7e540");

    CDiagnoseSpeechServiceNotificationEvent();
    virtual ~CDiagnoseSpeechServiceNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09088120");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_090880cc");

private:
    static void deliver(CDiagnoseSpeechServiceNotificationEvent *event, CDiagnoseSpeechServiceNotificationListener *listener) __asm__("FUN_09088104");
};

CDiagnoseSpeechServiceNotificationEvent::CDiagnoseSpeechServiceNotificationEvent()
{
}

CDiagnoseSpeechServiceNotificationEvent::~CDiagnoseSpeechServiceNotificationEvent()
{
}

void *CDiagnoseSpeechServiceNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CDiagnoseSpeechServiceNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CDiagnoseSpeechServiceNotificationEvent::deliver(CDiagnoseSpeechServiceNotificationEvent *event, CDiagnoseSpeechServiceNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceDiagnoseSpeechService[] __asm__("d_0998f078");

CDiagnoseSpeechServiceNotificationListener::CDiagnoseSpeechServiceNotificationListener()
{
}

CDiagnoseSpeechServiceNotificationListener::~CDiagnoseSpeechServiceNotificationListener()
{
    leave(interfaceDiagnoseSpeechService, this);
}

CHBEvent *createCDiagnoseSpeechServiceNotificationEvent() __asm__("FUN_090878f4");
CHBEvent *createCDiagnoseSpeechServiceNotificationEvent()
{
    return new CDiagnoseSpeechServiceNotificationEvent;
}

CHBEvent *createCDiagnoseSpeechServiceResponseEvent(const CDiagnoseSpeechServiceResponseEvent &other, int proxy) __asm__("FUN_0908851c");
CHBEvent *createCDiagnoseSpeechServiceResponseEvent(const CDiagnoseSpeechServiceResponseEvent &other, int proxy)
{
    return new CDiagnoseSpeechServiceResponseEvent(proxy, other);
}

CHBEvent *createCDiagnoseSpeechServiceResponseEvent(CHBInputStream &stream) __asm__("FUN_090886a0");
CHBEvent *createCDiagnoseSpeechServiceResponseEvent(CHBInputStream &stream)
{
    return new CDiagnoseSpeechServiceResponseEvent(stream);
}

CHBEvent *createCDiagnoseSpeechServiceRequestEvent(CHBInputStream &stream) __asm__("FUN_090889ec");
CHBEvent *createCDiagnoseSpeechServiceRequestEvent(CHBInputStream &stream)
{
    return new CDiagnoseSpeechServiceRequestEvent(stream);
}
