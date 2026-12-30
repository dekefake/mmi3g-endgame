/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN24CSPHAMEngineeringRequestC1ER14CHBInputStream=0x0912a23c _ZTV29CSPHAMEngineeringRequestEvent=0x099d2078 _ZN29CSPHAMEngineeringRequestEventD1Ev=0x0912a2e8 _ZN29CSPHAMEngineeringRequestEventD0Ev=0x0912a308 _ZN29CSPHAMEngineeringRequestEventC1Eii=0x0912a28c _ZN29CSPHAMEngineeringRequestEventC1ER14CHBInputStream=0x0912a2b0 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN25CSPHAMEngineeringResponseC1ERKS_=0x09129e7c _ZN25CSPHAMEngineeringResponseC1ER14CHBInputStream=0x09129e60 _ZTV30CSPHAMEngineeringResponseEvent=0x099d2028 _ZN30CSPHAMEngineeringResponseEventD1Ev=0x09129fd0 _ZN30CSPHAMEngineeringResponseEventD0Ev=0x09129ff0 _ZN30CSPHAMEngineeringResponseEventC1Eiii=0x09129f38 _ZN30CSPHAMEngineeringResponseEventC1EiRKS_=0x09129f5c _ZN30CSPHAMEngineeringResponseEventC1ER14CHBInputStream=0x09129f98 _ZN39CSPHAMEngineeringNotificationAttributesC1Ev=0x09129a18 _ZN39CSPHAMEngineeringNotificationAttributesD1Ev=0x09129a32 _ZTV12CHBDataEventI39CSPHAMEngineeringNotificationAttributesE=0x099d1fa4 _ZN12CHBDataEventI39CSPHAMEngineeringNotificationAttributesEC2Ev=0x09129a44 _ZN12CHBDataEventI39CSPHAMEngineeringNotificationAttributesED2Ev=0x09129a74 _ZN12CHBDataEventI39CSPHAMEngineeringNotificationAttributesED1Ev=0x09129ac8 _ZN12CHBDataEventI39CSPHAMEngineeringNotificationAttributesED0Ev=0x09129af8 _ZTV34CSPHAMEngineeringNotificationEvent=0x099d1fd4 _ZN34CSPHAMEngineeringNotificationEventC1Ev=0x09129aa4 _ZN34CSPHAMEngineeringNotificationEventD1Ev=0x09129c04 _ZN34CSPHAMEngineeringNotificationEventD0Ev=0x09129c24 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV37CSPHAMEngineeringNotificationListener=0x099d1fc0 _ZN37CSPHAMEngineeringNotificationListenerC2Ev=0x09129b30 _ZN37CSPHAMEngineeringNotificationListenerD2Ev=0x09129b54 _ZN37CSPHAMEngineeringNotificationListenerD1Ev=0x09129b8c _ZN37CSPHAMEngineeringNotificationListenerD0Ev=0x09129bc4 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPHAMEngineeringRequest {
public:
    CSPHAMEngineeringRequest() {}
    CSPHAMEngineeringRequest(CHBInputStream &stream);

private:
    int m_data[2];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHAMEngineeringRequest &request) __asm__("FUN_0912a208");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHAMEngineeringRequest &request) __asm__("FUN_0912a258");

class CSPHAMEngineeringRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d802c8");
    static const CHBEventCreator s_creator __asm__("d_09d802bc");

    CSPHAMEngineeringRequestEvent(int service, int request);
    CSPHAMEngineeringRequestEvent(CHBInputStream &stream);
    virtual ~CSPHAMEngineeringRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0912a334");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0912a35c");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0912a3a4");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0912a370");

private:
    CSPHAMEngineeringRequest m_request;
};

CSPHAMEngineeringRequestEvent::CSPHAMEngineeringRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPHAMEngineeringRequestEvent::CSPHAMEngineeringRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPHAMEngineeringRequestEvent::~CSPHAMEngineeringRequestEvent()
{
}

void *CSPHAMEngineeringRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPHAMEngineeringRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHAMEngineeringRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPHAMEngineeringRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSPHAMEngineeringResponse {
public:
    CSPHAMEngineeringResponse() {}
    CSPHAMEngineeringResponse(const CSPHAMEngineeringResponse &other);
    CSPHAMEngineeringResponse(CHBInputStream &stream);

private:
    int m_data[9];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHAMEngineeringResponse &response) __asm__("FUN_09129de0");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHAMEngineeringResponse &response) __asm__("FUN_09129eb8");

class CSPHAMEngineeringResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d802b8");
    static const CHBEventCreator s_creator __asm__("d_09d802ac");

    CSPHAMEngineeringResponseEvent(int proxy, int type, int id);
    CSPHAMEngineeringResponseEvent(int proxy, const CSPHAMEngineeringResponseEvent &other);
    CSPHAMEngineeringResponseEvent(CHBInputStream &stream);
    virtual ~CSPHAMEngineeringResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0912a01c");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0912a044");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0912a08c");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0912a058");

private:
    CSPHAMEngineeringResponse m_response;
};

CSPHAMEngineeringResponseEvent::CSPHAMEngineeringResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPHAMEngineeringResponseEvent::CSPHAMEngineeringResponseEvent(int proxy, const CSPHAMEngineeringResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPHAMEngineeringResponseEvent::CSPHAMEngineeringResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPHAMEngineeringResponseEvent::~CSPHAMEngineeringResponseEvent()
{
}

void *CSPHAMEngineeringResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPHAMEngineeringResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHAMEngineeringResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPHAMEngineeringResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSPHAMEngineeringNotificationAttributes {
public:
    CSPHAMEngineeringNotificationAttributes();
    ~CSPHAMEngineeringNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPHAMEngineeringNotificationAttributes>;
template CHBDataEvent<CSPHAMEngineeringNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPHAMEngineeringNotificationAttributes>::~CHBDataEvent();

class CSPHAMEngineeringNotificationEvent;

class CSPHAMEngineeringNotificationListener : public CHBEventReceiver {
public:
    CSPHAMEngineeringNotificationListener();
    virtual ~CSPHAMEngineeringNotificationListener();
    virtual void onEvent(CSPHAMEngineeringNotificationEvent *event) = 0;
};

class CSPHAMEngineeringNotificationEvent : public CHBDataEvent<CSPHAMEngineeringNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d802a8");

    CSPHAMEngineeringNotificationEvent();
    virtual ~CSPHAMEngineeringNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09129ca4");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_09129c50");

private:
    static void deliver(CSPHAMEngineeringNotificationEvent *event, CSPHAMEngineeringNotificationListener *listener) __asm__("FUN_09129c88");
};

CSPHAMEngineeringNotificationEvent::CSPHAMEngineeringNotificationEvent()
{
}

CSPHAMEngineeringNotificationEvent::~CSPHAMEngineeringNotificationEvent()
{
}

void *CSPHAMEngineeringNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPHAMEngineeringNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPHAMEngineeringNotificationEvent::deliver(CSPHAMEngineeringNotificationEvent *event, CSPHAMEngineeringNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPHAMEngineering[] __asm__("d_099d1ff0");

CSPHAMEngineeringNotificationListener::CSPHAMEngineeringNotificationListener()
{
}

CSPHAMEngineeringNotificationListener::~CSPHAMEngineeringNotificationListener()
{
    leave(interfaceSPHAMEngineering, this);
}

CHBEvent *createCSPHAMEngineeringNotificationEvent() __asm__("FUN_091293e8");
CHBEvent *createCSPHAMEngineeringNotificationEvent()
{
    return new CSPHAMEngineeringNotificationEvent;
}

CHBEvent *createCSPHAMEngineeringResponseEvent(CHBInputStream &stream) __asm__("FUN_0912a0c0");
CHBEvent *createCSPHAMEngineeringResponseEvent(CHBInputStream &stream)
{
    return new CSPHAMEngineeringResponseEvent(stream);
}

CHBEvent *createCSPHAMEngineeringResponseEvent(const CSPHAMEngineeringResponseEvent &other, int proxy) __asm__("FUN_0912a0f8");
CHBEvent *createCSPHAMEngineeringResponseEvent(const CSPHAMEngineeringResponseEvent &other, int proxy)
{
    return new CSPHAMEngineeringResponseEvent(proxy, other);
}

CHBEvent *createCSPHAMEngineeringRequestEvent(CHBInputStream &stream) __asm__("FUN_0912a3d8");
CHBEvent *createCSPHAMEngineeringRequestEvent(CHBInputStream &stream)
{
    return new CSPHAMEngineeringRequestEvent(stream);
}
