/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN16CSPHOnOffRequestC1ER14CHBInputStream=0x0876983c _ZTV21CSPHOnOffRequestEvent=0x095e54e4 _ZN21CSPHOnOffRequestEventD1Ev=0x08769918 _ZN21CSPHOnOffRequestEventD0Ev=0x08769938 _ZN21CSPHOnOffRequestEventC1Eii=0x087698bc _ZN21CSPHOnOffRequestEventC1ER14CHBInputStream=0x087698e0 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN17CSPHOnOffResponseC1Ev=0x08769360 _ZN17CSPHOnOffResponseC1ERKS_=0x08769468 _ZN17CSPHOnOffResponseC1ER14CHBInputStream=0x08769610 _ZN17CSPHOnOffResponseD1Ev=0x087692c0 _ZTV22CSPHOnOffResponseEvent=0x095e5484 _ZN22CSPHOnOffResponseEventD1Ev=0x08769330 _ZN22CSPHOnOffResponseEventD0Ev=0x087692f8 _ZN22CSPHOnOffResponseEventC1Eiii=0x08769398 _ZN22CSPHOnOffResponseEventC1EiRKS_=0x087694f4 _ZN22CSPHOnOffResponseEventC1ER14CHBInputStream=0x0876965c _ZN31CSPHOnOffNotificationAttributesC1Ev=0x08768ef8 _ZN31CSPHOnOffNotificationAttributesD1Ev=0x08768f12 _ZTV12CHBDataEventI31CSPHOnOffNotificationAttributesE=0x095e5410 _ZN12CHBDataEventI31CSPHOnOffNotificationAttributesEC2Ev=0x08768f24 _ZN12CHBDataEventI31CSPHOnOffNotificationAttributesED2Ev=0x08768f54 _ZN12CHBDataEventI31CSPHOnOffNotificationAttributesED1Ev=0x08768fa8 _ZN12CHBDataEventI31CSPHOnOffNotificationAttributesED0Ev=0x08768fd8 _ZTV26CSPHOnOffNotificationEvent=0x095e5440 _ZN26CSPHOnOffNotificationEventC1Ev=0x08768f84 _ZN26CSPHOnOffNotificationEventD1Ev=0x087690e4 _ZN26CSPHOnOffNotificationEventD0Ev=0x08769104 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV29CSPHOnOffNotificationListener=0x095e542c _ZN29CSPHOnOffNotificationListenerC2Ev=0x08769010 _ZN29CSPHOnOffNotificationListenerD2Ev=0x08769034 _ZN29CSPHOnOffNotificationListenerD1Ev=0x0876906c _ZN29CSPHOnOffNotificationListenerD0Ev=0x087690a4 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPHOnOffRequest {
public:
    CSPHOnOffRequest() {}
    CSPHOnOffRequest(CHBInputStream &stream);

private:
    int m_data[6];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHOnOffRequest &request) __asm__("FUN_087697d8");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHOnOffRequest &request) __asm__("FUN_08769858");

class CSPHOnOffRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09cf76e8");
    static const CHBEventCreator s_creator __asm__("d_09cf76dc");

    CSPHOnOffRequestEvent(int service, int request);
    CSPHOnOffRequestEvent(CHBInputStream &stream);
    virtual ~CSPHOnOffRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08769964");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0876998c");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_087699d4");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_087699a0");

private:
    CSPHOnOffRequest m_request;
};

CSPHOnOffRequestEvent::CSPHOnOffRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPHOnOffRequestEvent::CSPHOnOffRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPHOnOffRequestEvent::~CSPHOnOffRequestEvent()
{
}

void *CSPHOnOffRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPHOnOffRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHOnOffRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPHOnOffRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSPHOnOffResponse {
public:
    CSPHOnOffResponse();
    CSPHOnOffResponse(const CSPHOnOffResponse &other);
    CSPHOnOffResponse(CHBInputStream &stream);
    ~CSPHOnOffResponse();

private:
    int m_data[19];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHOnOffResponse &response) __asm__("FUN_08769570");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHOnOffResponse &response) __asm__("FUN_087693c8");

class CSPHOnOffResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09cf76d8");
    static const CHBEventCreator s_creator __asm__("d_09cf76cc");

    CSPHOnOffResponseEvent(int proxy, int type, int id);
    CSPHOnOffResponseEvent(int proxy, const CSPHOnOffResponseEvent &other);
    CSPHOnOffResponseEvent(CHBInputStream &stream);
    virtual ~CSPHOnOffResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08769284");
    virtual const CHBEventCreator &creator() const __asm__("FUN_087692ac");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08769434");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_087695dc");

private:
    CSPHOnOffResponse m_response;
};

CSPHOnOffResponseEvent::CSPHOnOffResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPHOnOffResponseEvent::CSPHOnOffResponseEvent(int proxy, const CSPHOnOffResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPHOnOffResponseEvent::CSPHOnOffResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPHOnOffResponseEvent::~CSPHOnOffResponseEvent()
{
}

void *CSPHOnOffResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPHOnOffResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHOnOffResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPHOnOffResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSPHOnOffNotificationAttributes {
public:
    CSPHOnOffNotificationAttributes();
    ~CSPHOnOffNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPHOnOffNotificationAttributes>;
template CHBDataEvent<CSPHOnOffNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPHOnOffNotificationAttributes>::~CHBDataEvent();

class CSPHOnOffNotificationEvent;

class CSPHOnOffNotificationListener : public CHBEventReceiver {
public:
    CSPHOnOffNotificationListener();
    virtual ~CSPHOnOffNotificationListener();
    virtual void onEvent(CSPHOnOffNotificationEvent *event) = 0;
};

class CSPHOnOffNotificationEvent : public CHBDataEvent<CSPHOnOffNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09cf76c8");

    CSPHOnOffNotificationEvent();
    virtual ~CSPHOnOffNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08769184");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08769130");

private:
    static void deliver(CSPHOnOffNotificationEvent *event, CSPHOnOffNotificationListener *listener) __asm__("FUN_08769168");
};

CSPHOnOffNotificationEvent::CSPHOnOffNotificationEvent()
{
}

CSPHOnOffNotificationEvent::~CSPHOnOffNotificationEvent()
{
}

void *CSPHOnOffNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPHOnOffNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPHOnOffNotificationEvent::deliver(CSPHOnOffNotificationEvent *event, CSPHOnOffNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPHOnOff[] __asm__("s_095e545c");

CSPHOnOffNotificationListener::CSPHOnOffNotificationListener()
{
}

CSPHOnOffNotificationListener::~CSPHOnOffNotificationListener()
{
    leave(interfaceSPHOnOff, this);
}

CHBEvent *createCSPHOnOffNotificationEvent() __asm__("FUN_08768890");
CHBEvent *createCSPHOnOffNotificationEvent()
{
    return new CSPHOnOffNotificationEvent;
}

CHBEvent *createCSPHOnOffResponseEvent(CHBInputStream &stream) __asm__("FUN_08769694");
CHBEvent *createCSPHOnOffResponseEvent(CHBInputStream &stream)
{
    return new CSPHOnOffResponseEvent(stream);
}

CHBEvent *createCSPHOnOffRequestEvent(CHBInputStream &stream) __asm__("FUN_08769a08");
CHBEvent *createCSPHOnOffRequestEvent(CHBInputStream &stream)
{
    return new CSPHOnOffRequestEvent(stream);
}

CHBEvent *createCSPHOnOffResponseEvent(const CSPHOnOffResponseEvent &other, int proxy) __asm__("FUN_08769530");
CHBEvent *createCSPHOnOffResponseEvent(const CSPHOnOffResponseEvent &other, int proxy)
{
    return new CSPHOnOffResponseEvent(proxy, other);
}
