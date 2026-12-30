/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN30CSPHTIMTunerEngineeringRequestC1ER14CHBInputStream=0x091bb9d0 _ZTV35CSPHTIMTunerEngineeringRequestEvent=0x099da614 _ZN35CSPHTIMTunerEngineeringRequestEventD1Ev=0x091bba90 _ZN35CSPHTIMTunerEngineeringRequestEventD0Ev=0x091bbab0 _ZN35CSPHTIMTunerEngineeringRequestEventC1Eii=0x091bba34 _ZN35CSPHTIMTunerEngineeringRequestEventC1ER14CHBInputStream=0x091bba58 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN31CSPHTIMTunerEngineeringResponseC1Ev=0x091bb570 _ZN31CSPHTIMTunerEngineeringResponseC1ERKS_=0x091bb688 _ZN31CSPHTIMTunerEngineeringResponseC1ER14CHBInputStream=0x091bb818 _ZN31CSPHTIMTunerEngineeringResponseD1Ev=0x091bb4f0 _ZTV36CSPHTIMTunerEngineeringResponseEvent=0x099da598 _ZN36CSPHTIMTunerEngineeringResponseEventD1Ev=0x091bb540 _ZN36CSPHTIMTunerEngineeringResponseEventD0Ev=0x091bb508 _ZN36CSPHTIMTunerEngineeringResponseEventC1Eiii=0x091bb584 _ZN36CSPHTIMTunerEngineeringResponseEventC1EiRKS_=0x091bb6bc _ZN36CSPHTIMTunerEngineeringResponseEventC1ER14CHBInputStream=0x091bb848 _ZN45CSPHTIMTunerEngineeringNotificationAttributesC1Ev=0x091bb128 _ZN45CSPHTIMTunerEngineeringNotificationAttributesD1Ev=0x091bb142 _ZTV12CHBDataEventI45CSPHTIMTunerEngineeringNotificationAttributesE=0x099da508 _ZN12CHBDataEventI45CSPHTIMTunerEngineeringNotificationAttributesEC2Ev=0x091bb154 _ZN12CHBDataEventI45CSPHTIMTunerEngineeringNotificationAttributesED2Ev=0x091bb184 _ZN12CHBDataEventI45CSPHTIMTunerEngineeringNotificationAttributesED1Ev=0x091bb1d8 _ZN12CHBDataEventI45CSPHTIMTunerEngineeringNotificationAttributesED0Ev=0x091bb208 _ZTV40CSPHTIMTunerEngineeringNotificationEvent=0x099da538 _ZN40CSPHTIMTunerEngineeringNotificationEventC1Ev=0x091bb1b4 _ZN40CSPHTIMTunerEngineeringNotificationEventD1Ev=0x091bb314 _ZN40CSPHTIMTunerEngineeringNotificationEventD0Ev=0x091bb334 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV43CSPHTIMTunerEngineeringNotificationListener=0x099da524 _ZN43CSPHTIMTunerEngineeringNotificationListenerC2Ev=0x091bb240 _ZN43CSPHTIMTunerEngineeringNotificationListenerD2Ev=0x091bb264 _ZN43CSPHTIMTunerEngineeringNotificationListenerD1Ev=0x091bb29c _ZN43CSPHTIMTunerEngineeringNotificationListenerD0Ev=0x091bb2d4 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPHTIMTunerEngineeringRequest {
public:
    CSPHTIMTunerEngineeringRequest() {}
    CSPHTIMTunerEngineeringRequest(CHBInputStream &stream);

private:
    int m_data[4];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHTIMTunerEngineeringRequest &request) __asm__("FUN_091bb988");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHTIMTunerEngineeringRequest &request) __asm__("FUN_091bb9ec");

class CSPHTIMTunerEngineeringRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d81324");
    static const CHBEventCreator s_creator __asm__("d_09d81318");

    CSPHTIMTunerEngineeringRequestEvent(int service, int request);
    CSPHTIMTunerEngineeringRequestEvent(CHBInputStream &stream);
    virtual ~CSPHTIMTunerEngineeringRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091bbadc");
    virtual const CHBEventCreator &creator() const __asm__("FUN_091bbb04");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_091bbb4c");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_091bbb18");

private:
    CSPHTIMTunerEngineeringRequest m_request;
};

CSPHTIMTunerEngineeringRequestEvent::CSPHTIMTunerEngineeringRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPHTIMTunerEngineeringRequestEvent::CSPHTIMTunerEngineeringRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPHTIMTunerEngineeringRequestEvent::~CSPHTIMTunerEngineeringRequestEvent()
{
}

void *CSPHTIMTunerEngineeringRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPHTIMTunerEngineeringRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHTIMTunerEngineeringRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPHTIMTunerEngineeringRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSPHTIMTunerEngineeringResponse {
public:
    CSPHTIMTunerEngineeringResponse();
    CSPHTIMTunerEngineeringResponse(const CSPHTIMTunerEngineeringResponse &other);
    CSPHTIMTunerEngineeringResponse(CHBInputStream &stream);
    ~CSPHTIMTunerEngineeringResponse();

private:
    int m_data[6];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHTIMTunerEngineeringResponse &response) __asm__("FUN_091bb7ac");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHTIMTunerEngineeringResponse &response) __asm__("FUN_091bb61c");

class CSPHTIMTunerEngineeringResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d81314");
    static const CHBEventCreator s_creator __asm__("d_09d81308");

    CSPHTIMTunerEngineeringResponseEvent(int proxy, int type, int id);
    CSPHTIMTunerEngineeringResponseEvent(int proxy, const CSPHTIMTunerEngineeringResponseEvent &other);
    CSPHTIMTunerEngineeringResponseEvent(CHBInputStream &stream);
    virtual ~CSPHTIMTunerEngineeringResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091bb4b4");
    virtual const CHBEventCreator &creator() const __asm__("FUN_091bb4dc");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_091bb654");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_091bb7e4");

private:
    CSPHTIMTunerEngineeringResponse m_response;
};

CSPHTIMTunerEngineeringResponseEvent::CSPHTIMTunerEngineeringResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPHTIMTunerEngineeringResponseEvent::CSPHTIMTunerEngineeringResponseEvent(int proxy, const CSPHTIMTunerEngineeringResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPHTIMTunerEngineeringResponseEvent::CSPHTIMTunerEngineeringResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPHTIMTunerEngineeringResponseEvent::~CSPHTIMTunerEngineeringResponseEvent()
{
}

void *CSPHTIMTunerEngineeringResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPHTIMTunerEngineeringResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHTIMTunerEngineeringResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPHTIMTunerEngineeringResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSPHTIMTunerEngineeringNotificationAttributes {
public:
    CSPHTIMTunerEngineeringNotificationAttributes();
    ~CSPHTIMTunerEngineeringNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPHTIMTunerEngineeringNotificationAttributes>;
template CHBDataEvent<CSPHTIMTunerEngineeringNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPHTIMTunerEngineeringNotificationAttributes>::~CHBDataEvent();

class CSPHTIMTunerEngineeringNotificationEvent;

class CSPHTIMTunerEngineeringNotificationListener : public CHBEventReceiver {
public:
    CSPHTIMTunerEngineeringNotificationListener();
    virtual ~CSPHTIMTunerEngineeringNotificationListener();
    virtual void onEvent(CSPHTIMTunerEngineeringNotificationEvent *event) = 0;
};

class CSPHTIMTunerEngineeringNotificationEvent : public CHBDataEvent<CSPHTIMTunerEngineeringNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d81304");

    CSPHTIMTunerEngineeringNotificationEvent();
    virtual ~CSPHTIMTunerEngineeringNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091bb3b4");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_091bb360");

private:
    static void deliver(CSPHTIMTunerEngineeringNotificationEvent *event, CSPHTIMTunerEngineeringNotificationListener *listener) __asm__("FUN_091bb398");
};

CSPHTIMTunerEngineeringNotificationEvent::CSPHTIMTunerEngineeringNotificationEvent()
{
}

CSPHTIMTunerEngineeringNotificationEvent::~CSPHTIMTunerEngineeringNotificationEvent()
{
}

void *CSPHTIMTunerEngineeringNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPHTIMTunerEngineeringNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPHTIMTunerEngineeringNotificationEvent::deliver(CSPHTIMTunerEngineeringNotificationEvent *event, CSPHTIMTunerEngineeringNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPHTIMTunerEngineering[] __asm__("d_099da554");

CSPHTIMTunerEngineeringNotificationListener::CSPHTIMTunerEngineeringNotificationListener()
{
}

CSPHTIMTunerEngineeringNotificationListener::~CSPHTIMTunerEngineeringNotificationListener()
{
    leave(interfaceSPHTIMTunerEngineering, this);
}

CHBEvent *createCSPHTIMTunerEngineeringNotificationEvent() __asm__("FUN_091bac18");
CHBEvent *createCSPHTIMTunerEngineeringNotificationEvent()
{
    return new CSPHTIMTunerEngineeringNotificationEvent;
}

CHBEvent *createCSPHTIMTunerEngineeringResponseEvent(const CSPHTIMTunerEngineeringResponseEvent &other, int proxy) __asm__("FUN_091bb6f8");
CHBEvent *createCSPHTIMTunerEngineeringResponseEvent(const CSPHTIMTunerEngineeringResponseEvent &other, int proxy)
{
    return new CSPHTIMTunerEngineeringResponseEvent(proxy, other);
}

CHBEvent *createCSPHTIMTunerEngineeringResponseEvent(CHBInputStream &stream) __asm__("FUN_091bb880");
CHBEvent *createCSPHTIMTunerEngineeringResponseEvent(CHBInputStream &stream)
{
    return new CSPHTIMTunerEngineeringResponseEvent(stream);
}

CHBEvent *createCSPHTIMTunerEngineeringRequestEvent(CHBInputStream &stream) __asm__("FUN_091bbb80");
CHBEvent *createCSPHTIMTunerEngineeringRequestEvent(CHBInputStream &stream)
{
    return new CSPHTIMTunerEngineeringRequestEvent(stream);
}
