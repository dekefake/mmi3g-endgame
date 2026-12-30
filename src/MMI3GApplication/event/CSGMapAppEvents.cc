/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN16CSGMapAppRequestC1Ev=0x0816b004 _ZN16CSGMapAppRequestC1ER14CHBInputStream=0x0816c610 _ZN16CSGMapAppRequestD1Ev=0x0816ae24 _ZTV21CSGMapAppRequestEvent=0x09401120 _ZN21CSGMapAppRequestEventD1Ev=0x0816afb4 _ZN21CSGMapAppRequestEventD0Ev=0x0816af7c _ZN21CSGMapAppRequestEventC1Eii=0x0816b1c8 _ZN21CSGMapAppRequestEventC1ER14CHBInputStream=0x0816c7e4 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN16CSGMapAppPayloadC1Ev=0x08169154 _ZN16CSGMapAppPayloadC1ERKS_=0x0816a6d8 _ZN16CSGMapAppPayloadC1ER14CHBInputStream=0x0816a508 _ZN16CSGMapAppPayloadD1Ev=0x08168fe4 _ZTV22CSGMapAppResponseEvent=0x094010c0 _ZN22CSGMapAppResponseEventD1Ev=0x08169124 _ZN22CSGMapAppResponseEventD0Ev=0x081690ec _ZN22CSGMapAppResponseEventC1Eiii=0x081692a0 _ZN22CSGMapAppResponseEventC1ER14CHBInputStream=0x0816a668 _ZN22CSGMapAppResponseEventC1EiRKS_=0x0816aa34 _ZN31CSGMapAppNotificationAttributesC1Ev=0x08dcc238 _ZN31CSGMapAppNotificationAttributesD1Ev=0x08dcc252 _ZTV12CHBDataEventI31CSGMapAppNotificationAttributesE=0x09851aac _ZN12CHBDataEventI31CSGMapAppNotificationAttributesEC2Ev=0x08dcc264 _ZN12CHBDataEventI31CSGMapAppNotificationAttributesED2Ev=0x08dcc294 _ZN12CHBDataEventI31CSGMapAppNotificationAttributesED1Ev=0x08dcc2e8 _ZN12CHBDataEventI31CSGMapAppNotificationAttributesED0Ev=0x08dcc318 _ZTV26CSGMapAppNotificationEvent=0x09851adc _ZN26CSGMapAppNotificationEventC1Ev=0x08dcc2c4 _ZN26CSGMapAppNotificationEventD1Ev=0x08dcc424 _ZN26CSGMapAppNotificationEventD0Ev=0x08dcc444 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV29CSGMapAppNotificationListener=0x09851ac8 _ZN29CSGMapAppNotificationListenerC2Ev=0x08dcc350 _ZN29CSGMapAppNotificationListenerD2Ev=0x08dcc374 _ZN29CSGMapAppNotificationListenerD1Ev=0x08dcc3ac _ZN29CSGMapAppNotificationListenerD0Ev=0x08dcc3e4 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSGMapAppRequest {
public:
    CSGMapAppRequest();
    CSGMapAppRequest(CHBInputStream &stream);
    ~CSGMapAppRequest();

private:
    int m_data[214];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGMapAppRequest &request) __asm__("FUN_0816c0b8");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGMapAppRequest &request) __asm__("FUN_0816b468");

class CSGMapAppRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09a6dcec");
    static const CHBEventCreator s_creator __asm__("d_09a6dce0");

    CSGMapAppRequestEvent(int service, int request);
    CSGMapAppRequestEvent(CHBInputStream &stream);
    virtual ~CSGMapAppRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0816ace8");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0816ad10");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0816b98c");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0816c5dc");

private:
    CSGMapAppRequest m_request;
};

CSGMapAppRequestEvent::CSGMapAppRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSGMapAppRequestEvent::CSGMapAppRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSGMapAppRequestEvent::~CSGMapAppRequestEvent()
{
}

void *CSGMapAppRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSGMapAppRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGMapAppRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSGMapAppRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSGMapAppPayload {
public:
    CSGMapAppPayload();
    CSGMapAppPayload(const CSGMapAppPayload &other);
    CSGMapAppPayload(CHBInputStream &stream);
    ~CSGMapAppPayload();

private:
    int m_data[229];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGMapAppPayload &response) __asm__("FUN_0816a220");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGMapAppPayload &response) __asm__("FUN_081699a0");

class CSGMapAppResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09a6dcdc");
    static const CHBEventCreator s_creator __asm__("d_09a6dcd0");

    CSGMapAppResponseEvent(int proxy, int type, int id);
    CSGMapAppResponseEvent(int proxy, const CSGMapAppResponseEvent &other);
    CSGMapAppResponseEvent(CHBInputStream &stream);
    virtual ~CSGMapAppResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08168fa8");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08168fd0");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08169c54");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0816a4d4");

private:
    CSGMapAppPayload m_response;
};

CSGMapAppResponseEvent::CSGMapAppResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSGMapAppResponseEvent::CSGMapAppResponseEvent(int proxy, const CSGMapAppResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSGMapAppResponseEvent::CSGMapAppResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSGMapAppResponseEvent::~CSGMapAppResponseEvent()
{
}

void *CSGMapAppResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSGMapAppResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGMapAppResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSGMapAppResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSGMapAppNotificationAttributes {
public:
    CSGMapAppNotificationAttributes();
    ~CSGMapAppNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSGMapAppNotificationAttributes>;
template CHBDataEvent<CSGMapAppNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSGMapAppNotificationAttributes>::~CHBDataEvent();

class CSGMapAppNotificationEvent;

class CSGMapAppNotificationListener : public CHBEventReceiver {
public:
    CSGMapAppNotificationListener();
    virtual ~CSGMapAppNotificationListener();
    virtual void onEvent(CSGMapAppNotificationEvent *event) = 0;
};

class CSGMapAppNotificationEvent : public CHBDataEvent<CSGMapAppNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d0faa0");

    CSGMapAppNotificationEvent();
    virtual ~CSGMapAppNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08dcc4c4");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08dcc470");

private:
    static void deliver(CSGMapAppNotificationEvent *event, CSGMapAppNotificationListener *listener) __asm__("FUN_08dcc4a8");
};

CSGMapAppNotificationEvent::CSGMapAppNotificationEvent()
{
}

CSGMapAppNotificationEvent::~CSGMapAppNotificationEvent()
{
}

void *CSGMapAppNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSGMapAppNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSGMapAppNotificationEvent::deliver(CSGMapAppNotificationEvent *event, CSGMapAppNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSGMapApp[] __asm__("s_09851af8");

CSGMapAppNotificationListener::CSGMapAppNotificationListener()
{
}

CSGMapAppNotificationListener::~CSGMapAppNotificationListener()
{
    leave(interfaceSGMapApp, this);
}

CHBEvent *createCSGMapAppResponseEvent(CHBInputStream &stream) __asm__("FUN_0816a6a0");
CHBEvent *createCSGMapAppResponseEvent(CHBInputStream &stream)
{
    return new CSGMapAppResponseEvent(stream);
}

CHBEvent *createCSGMapAppRequestEvent(CHBInputStream &stream) __asm__("FUN_0816c81c");
CHBEvent *createCSGMapAppRequestEvent(CHBInputStream &stream)
{
    return new CSGMapAppRequestEvent(stream);
}

CHBEvent *createCSGMapAppNotificationEvent() __asm__("FUN_08dca828");
CHBEvent *createCSGMapAppNotificationEvent()
{
    return new CSGMapAppNotificationEvent;
}

CHBEvent *createCSGMapAppResponseEvent(const CSGMapAppResponseEvent &other, int proxy) __asm__("FUN_0816aa70");
CHBEvent *createCSGMapAppResponseEvent(const CSGMapAppResponseEvent &other, int proxy)
{
    return new CSGMapAppResponseEvent(proxy, other);
}
