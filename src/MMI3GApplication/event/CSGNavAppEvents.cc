/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN16CSGNavAppRequestC1Ev=0x0817ba50 _ZN16CSGNavAppRequestC1ER14CHBInputStream=0x0817c364 _ZN16CSGNavAppRequestD1Ev=0x0817b8c8 _ZTV21CSGNavAppRequestEvent=0x094017e4 _ZN21CSGNavAppRequestEventD1Ev=0x0817ba20 _ZN21CSGNavAppRequestEventD0Ev=0x0817b9e8 _ZN21CSGNavAppRequestEventC1Eii=0x0817bb54 _ZN21CSGNavAppRequestEventC1ER14CHBInputStream=0x0817c478 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN19CGNavAppMessageDataC1Ev=0x08179444 _ZN19CGNavAppMessageDataC1ERKS_=0x0817ae30 _ZN19CGNavAppMessageDataC1ER14CHBInputStream=0x0817aaec _ZN19CGNavAppMessageDataD1Ev=0x08179114 _ZTV22CSGNavAppResponseEvent=0x09401784 _ZN22CSGNavAppResponseEventD1Ev=0x08179414 _ZN22CSGNavAppResponseEventD0Ev=0x081793dc _ZN22CSGNavAppResponseEventC1Eiii=0x08179704 _ZN22CSGNavAppResponseEventC1ER14CHBInputStream=0x0817adc0 _ZN22CSGNavAppResponseEventC1EiRKS_=0x0817b6c8 _ZN31CSGNavAppNotificationAttributesC1Ev=0x08178d10 _ZN31CSGNavAppNotificationAttributesD1Ev=0x08178d2a _ZTV12CHBDataEventI31CSGNavAppNotificationAttributesE=0x09401710 _ZN12CHBDataEventI31CSGNavAppNotificationAttributesEC2Ev=0x08178d3c _ZN12CHBDataEventI31CSGNavAppNotificationAttributesED2Ev=0x08178d6c _ZN12CHBDataEventI31CSGNavAppNotificationAttributesED1Ev=0x08178dc0 _ZN12CHBDataEventI31CSGNavAppNotificationAttributesED0Ev=0x08178df0 _ZTV26CSGNavAppNotificationEvent=0x09401740 _ZN26CSGNavAppNotificationEventC1Ev=0x08178d9c _ZN26CSGNavAppNotificationEventD1Ev=0x08178efc _ZN26CSGNavAppNotificationEventD0Ev=0x08178f1c _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV29CSGNavAppNotificationListener=0x0940172c _ZN29CSGNavAppNotificationListenerC2Ev=0x08178e28 _ZN29CSGNavAppNotificationListenerD2Ev=0x08178e4c _ZN29CSGNavAppNotificationListenerD1Ev=0x08178e84 _ZN29CSGNavAppNotificationListenerD0Ev=0x08178ebc */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSGNavAppRequest {
public:
    CSGNavAppRequest();
    CSGNavAppRequest(CHBInputStream &stream);
    ~CSGNavAppRequest();

private:
    int m_data[256];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGNavAppRequest &request) __asm__("FUN_0817bf74");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGNavAppRequest &request) __asm__("FUN_0817bb84");

class CSGNavAppRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09a6dd3c");
    static const CHBEventCreator s_creator __asm__("d_09a6dd30");

    CSGNavAppRequestEvent(int service, int request);
    CSGNavAppRequestEvent(CHBInputStream &stream);
    virtual ~CSGNavAppRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0817b88c");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0817b8b4");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0817bf40");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0817c330");

private:
    CSGNavAppRequest m_request;
};

CSGNavAppRequestEvent::CSGNavAppRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSGNavAppRequestEvent::CSGNavAppRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSGNavAppRequestEvent::~CSGNavAppRequestEvent()
{
}

void *CSGNavAppRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSGNavAppRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGNavAppRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSGNavAppRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CGNavAppMessageData {
public:
    CGNavAppMessageData();
    CGNavAppMessageData(const CGNavAppMessageData &other);
    CGNavAppMessageData(CHBInputStream &stream);
    ~CGNavAppMessageData();

private:
    int m_data[1222];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CGNavAppMessageData &response) __asm__("FUN_0817a498");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CGNavAppMessageData &response) __asm__("FUN_08179924");

class CSGNavAppResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09a6dd2c");
    static const CHBEventCreator s_creator __asm__("d_09a6dd20");

    CSGNavAppResponseEvent(int proxy, int type, int id);
    CSGNavAppResponseEvent(int proxy, const CSGNavAppResponseEvent &other);
    CSGNavAppResponseEvent(CHBInputStream &stream);
    virtual ~CSGNavAppResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_081790d8");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08179100");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08179f44");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0817aab8");

private:
    CGNavAppMessageData m_response;
};

CSGNavAppResponseEvent::CSGNavAppResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSGNavAppResponseEvent::CSGNavAppResponseEvent(int proxy, const CSGNavAppResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSGNavAppResponseEvent::CSGNavAppResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSGNavAppResponseEvent::~CSGNavAppResponseEvent()
{
}

void *CSGNavAppResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSGNavAppResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGNavAppResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSGNavAppResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSGNavAppNotificationAttributes {
public:
    CSGNavAppNotificationAttributes();
    ~CSGNavAppNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSGNavAppNotificationAttributes>;
template CHBDataEvent<CSGNavAppNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSGNavAppNotificationAttributes>::~CHBDataEvent();

class CSGNavAppNotificationEvent;

class CSGNavAppNotificationListener : public CHBEventReceiver {
public:
    CSGNavAppNotificationListener();
    virtual ~CSGNavAppNotificationListener();
    virtual void onEvent(CSGNavAppNotificationEvent *event) = 0;
};

class CSGNavAppNotificationEvent : public CHBDataEvent<CSGNavAppNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09a6dd1c");

    CSGNavAppNotificationEvent();
    virtual ~CSGNavAppNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08178f9c");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08178f48");

private:
    static void deliver(CSGNavAppNotificationEvent *event, CSGNavAppNotificationListener *listener) __asm__("FUN_08178f80");
};

CSGNavAppNotificationEvent::CSGNavAppNotificationEvent()
{
}

CSGNavAppNotificationEvent::~CSGNavAppNotificationEvent()
{
}

void *CSGNavAppNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSGNavAppNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSGNavAppNotificationEvent::deliver(CSGNavAppNotificationEvent *event, CSGNavAppNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSGNavApp[] __asm__("s_0940175c");

CSGNavAppNotificationListener::CSGNavAppNotificationListener()
{
}

CSGNavAppNotificationListener::~CSGNavAppNotificationListener()
{
    leave(interfaceSGNavApp, this);
}

CHBEvent *createCSGNavAppNotificationEvent() __asm__("FUN_08175568");
CHBEvent *createCSGNavAppNotificationEvent()
{
    return new CSGNavAppNotificationEvent;
}

CHBEvent *createCSGNavAppResponseEvent(CHBInputStream &stream) __asm__("FUN_0817adf8");
CHBEvent *createCSGNavAppResponseEvent(CHBInputStream &stream)
{
    return new CSGNavAppResponseEvent(stream);
}

CHBEvent *createCSGNavAppRequestEvent(CHBInputStream &stream) __asm__("FUN_0817c4b0");
CHBEvent *createCSGNavAppRequestEvent(CHBInputStream &stream)
{
    return new CSGNavAppRequestEvent(stream);
}

CHBEvent *createCSGNavAppResponseEvent(const CSGNavAppResponseEvent &other, int proxy) __asm__("FUN_0817b704");
CHBEvent *createCSGNavAppResponseEvent(const CSGNavAppResponseEvent &other, int proxy)
{
    return new CSGNavAppResponseEvent(proxy, other);
}
