/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN25CSPHMapEngineeringRequestC1ER14CHBInputStream=0x090614b4 _ZTV30CSPHMapEngineeringRequestEvent=0x0998b528 _ZN30CSPHMapEngineeringRequestEventD1Ev=0x09061574 _ZN30CSPHMapEngineeringRequestEventD0Ev=0x09061594 _ZN30CSPHMapEngineeringRequestEventC1Eii=0x09061518 _ZN30CSPHMapEngineeringRequestEventC1ER14CHBInputStream=0x0906153c _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN26CSPHMapEngineeringResponseC1ERKS_=0x09061104 _ZN26CSPHMapEngineeringResponseC1ER14CHBInputStream=0x090610e8 _ZTV31CSPHMapEngineeringResponseEvent=0x0998b4d8 _ZN31CSPHMapEngineeringResponseEventD1Ev=0x09061234 _ZN31CSPHMapEngineeringResponseEventD0Ev=0x09061254 _ZN31CSPHMapEngineeringResponseEventC1Eiii=0x0906119c _ZN31CSPHMapEngineeringResponseEventC1EiRKS_=0x090611c0 _ZN31CSPHMapEngineeringResponseEventC1ER14CHBInputStream=0x090611fc _ZN40CSPHMapEngineeringNotificationAttributesC1Ev=0x09060d40 _ZN40CSPHMapEngineeringNotificationAttributesD1Ev=0x09060d5a _ZTV12CHBDataEventI40CSPHMapEngineeringNotificationAttributesE=0x0998b454 _ZN12CHBDataEventI40CSPHMapEngineeringNotificationAttributesEC2Ev=0x09060d6c _ZN12CHBDataEventI40CSPHMapEngineeringNotificationAttributesED2Ev=0x09060d9c _ZN12CHBDataEventI40CSPHMapEngineeringNotificationAttributesED1Ev=0x09060df0 _ZN12CHBDataEventI40CSPHMapEngineeringNotificationAttributesED0Ev=0x09060e20 _ZTV35CSPHMapEngineeringNotificationEvent=0x0998b484 _ZN35CSPHMapEngineeringNotificationEventC1Ev=0x09060dcc _ZN35CSPHMapEngineeringNotificationEventD1Ev=0x09060f2c _ZN35CSPHMapEngineeringNotificationEventD0Ev=0x09060f4c _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV38CSPHMapEngineeringNotificationListener=0x0998b470 _ZN38CSPHMapEngineeringNotificationListenerC2Ev=0x09060e58 _ZN38CSPHMapEngineeringNotificationListenerD2Ev=0x09060e7c _ZN38CSPHMapEngineeringNotificationListenerD1Ev=0x09060eb4 _ZN38CSPHMapEngineeringNotificationListenerD0Ev=0x09060eec */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPHMapEngineeringRequest {
public:
    CSPHMapEngineeringRequest() {}
    CSPHMapEngineeringRequest(CHBInputStream &stream);

private:
    int m_data[3];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHMapEngineeringRequest &request) __asm__("FUN_0906146c");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHMapEngineeringRequest &request) __asm__("FUN_090614d0");

class CSPHMapEngineeringRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d7e058");
    static const CHBEventCreator s_creator __asm__("d_09d7e04c");

    CSPHMapEngineeringRequestEvent(int service, int request);
    CSPHMapEngineeringRequestEvent(CHBInputStream &stream);
    virtual ~CSPHMapEngineeringRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_090615c0");
    virtual const CHBEventCreator &creator() const __asm__("FUN_090615e8");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_09061630");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_090615fc");

private:
    CSPHMapEngineeringRequest m_request;
};

CSPHMapEngineeringRequestEvent::CSPHMapEngineeringRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPHMapEngineeringRequestEvent::CSPHMapEngineeringRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPHMapEngineeringRequestEvent::~CSPHMapEngineeringRequestEvent()
{
}

void *CSPHMapEngineeringRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPHMapEngineeringRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHMapEngineeringRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPHMapEngineeringRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSPHMapEngineeringResponse {
public:
    CSPHMapEngineeringResponse() {}
    CSPHMapEngineeringResponse(const CSPHMapEngineeringResponse &other);
    CSPHMapEngineeringResponse(CHBInputStream &stream);

private:
    int m_data[4];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHMapEngineeringResponse &response) __asm__("FUN_09061090");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHMapEngineeringResponse &response) __asm__("FUN_09061144");

class CSPHMapEngineeringResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d7e048");
    static const CHBEventCreator s_creator __asm__("d_09d7e03c");

    CSPHMapEngineeringResponseEvent(int proxy, int type, int id);
    CSPHMapEngineeringResponseEvent(int proxy, const CSPHMapEngineeringResponseEvent &other);
    CSPHMapEngineeringResponseEvent(CHBInputStream &stream);
    virtual ~CSPHMapEngineeringResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09061280");
    virtual const CHBEventCreator &creator() const __asm__("FUN_090612a8");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_090612f0");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_090612bc");

private:
    CSPHMapEngineeringResponse m_response;
};

CSPHMapEngineeringResponseEvent::CSPHMapEngineeringResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPHMapEngineeringResponseEvent::CSPHMapEngineeringResponseEvent(int proxy, const CSPHMapEngineeringResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPHMapEngineeringResponseEvent::CSPHMapEngineeringResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPHMapEngineeringResponseEvent::~CSPHMapEngineeringResponseEvent()
{
}

void *CSPHMapEngineeringResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPHMapEngineeringResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHMapEngineeringResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPHMapEngineeringResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSPHMapEngineeringNotificationAttributes {
public:
    CSPHMapEngineeringNotificationAttributes();
    ~CSPHMapEngineeringNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPHMapEngineeringNotificationAttributes>;
template CHBDataEvent<CSPHMapEngineeringNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPHMapEngineeringNotificationAttributes>::~CHBDataEvent();

class CSPHMapEngineeringNotificationEvent;

class CSPHMapEngineeringNotificationListener : public CHBEventReceiver {
public:
    CSPHMapEngineeringNotificationListener();
    virtual ~CSPHMapEngineeringNotificationListener();
    virtual void onEvent(CSPHMapEngineeringNotificationEvent *event) = 0;
};

class CSPHMapEngineeringNotificationEvent : public CHBDataEvent<CSPHMapEngineeringNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d7e038");

    CSPHMapEngineeringNotificationEvent();
    virtual ~CSPHMapEngineeringNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09060fcc");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_09060f78");

private:
    static void deliver(CSPHMapEngineeringNotificationEvent *event, CSPHMapEngineeringNotificationListener *listener) __asm__("FUN_09060fb0");
};

CSPHMapEngineeringNotificationEvent::CSPHMapEngineeringNotificationEvent()
{
}

CSPHMapEngineeringNotificationEvent::~CSPHMapEngineeringNotificationEvent()
{
}

void *CSPHMapEngineeringNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPHMapEngineeringNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPHMapEngineeringNotificationEvent::deliver(CSPHMapEngineeringNotificationEvent *event, CSPHMapEngineeringNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPHMapEngineering[] __asm__("d_0998b4a0");

CSPHMapEngineeringNotificationListener::CSPHMapEngineeringNotificationListener()
{
}

CSPHMapEngineeringNotificationListener::~CSPHMapEngineeringNotificationListener()
{
    leave(interfaceSPHMapEngineering, this);
}

CHBEvent *createCSPHMapEngineeringNotificationEvent() __asm__("FUN_09060738");
CHBEvent *createCSPHMapEngineeringNotificationEvent()
{
    return new CSPHMapEngineeringNotificationEvent;
}

CHBEvent *createCSPHMapEngineeringResponseEvent(CHBInputStream &stream) __asm__("FUN_09061324");
CHBEvent *createCSPHMapEngineeringResponseEvent(CHBInputStream &stream)
{
    return new CSPHMapEngineeringResponseEvent(stream);
}

CHBEvent *createCSPHMapEngineeringResponseEvent(const CSPHMapEngineeringResponseEvent &other, int proxy) __asm__("FUN_0906135c");
CHBEvent *createCSPHMapEngineeringResponseEvent(const CSPHMapEngineeringResponseEvent &other, int proxy)
{
    return new CSPHMapEngineeringResponseEvent(proxy, other);
}

CHBEvent *createCSPHMapEngineeringRequestEvent(CHBInputStream &stream) __asm__("FUN_09061664");
CHBEvent *createCSPHMapEngineeringRequestEvent(CHBInputStream &stream)
{
    return new CSPHMapEngineeringRequestEvent(stream);
}
