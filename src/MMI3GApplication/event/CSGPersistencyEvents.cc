/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN21CSGPersistencyRequestC1Ev=0x0852a43c _ZN21CSGPersistencyRequestC1ER14CHBInputStream=0x0852a510 _ZN21CSGPersistencyRequestD1Ev=0x0852a470 _ZTV26CSGPersistencyRequestEvent=0x0954f6cc _ZN26CSGPersistencyRequestEventD1Ev=0x0852a628 _ZN26CSGPersistencyRequestEventD0Ev=0x0852a658 _ZN26CSGPersistencyRequestEventC1Eii=0x0852a5c0 _ZN26CSGPersistencyRequestEventC1ER14CHBInputStream=0x0852a5f0 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN22CSGPersistencyResponseC1Ev=0x0852a018 _ZN22CSGPersistencyResponseC1ERKS_=0x0852a030 _ZN22CSGPersistencyResponseC1ER14CHBInputStream=0x0852a0d4 _ZN22CSGPersistencyResponseD1Ev=0x0852a070 _ZTV27CSGPersistencyResponseEvent=0x0954f680 _ZN27CSGPersistencyResponseEventD1Ev=0x0852a1e8 _ZN27CSGPersistencyResponseEventD0Ev=0x0852a218 _ZN27CSGPersistencyResponseEventC1Eiii=0x0852a144 _ZN27CSGPersistencyResponseEventC1EiRKS_=0x0852a174 _ZN27CSGPersistencyResponseEventC1ER14CHBInputStream=0x0852a1b0 _ZN36CSGPersistencyNotificationAttributesC1Ev=0x08529cc8 _ZN36CSGPersistencyNotificationAttributesD1Ev=0x08529ce2 _ZTV12CHBDataEventI36CSGPersistencyNotificationAttributesE=0x0954f604 _ZN12CHBDataEventI36CSGPersistencyNotificationAttributesEC2Ev=0x08529cf4 _ZN12CHBDataEventI36CSGPersistencyNotificationAttributesED2Ev=0x08529d24 _ZN12CHBDataEventI36CSGPersistencyNotificationAttributesED1Ev=0x08529d78 _ZN12CHBDataEventI36CSGPersistencyNotificationAttributesED0Ev=0x08529da8 _ZTV31CSGPersistencyNotificationEvent=0x0954f634 _ZN31CSGPersistencyNotificationEventC1Ev=0x08529d54 _ZN31CSGPersistencyNotificationEventD1Ev=0x08529eb4 _ZN31CSGPersistencyNotificationEventD0Ev=0x08529ed4 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV34CSGPersistencyNotificationListener=0x0954f620 _ZN34CSGPersistencyNotificationListenerC2Ev=0x08529de0 _ZN34CSGPersistencyNotificationListenerD2Ev=0x08529e04 _ZN34CSGPersistencyNotificationListenerD1Ev=0x08529e3c _ZN34CSGPersistencyNotificationListenerD0Ev=0x08529e74 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSGPersistencyRequest {
public:
    CSGPersistencyRequest();
    CSGPersistencyRequest(CHBInputStream &stream);
    ~CSGPersistencyRequest();

private:
    int m_data[11];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGPersistencyRequest &request) __asm__("FUN_0852a4a4");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGPersistencyRequest &request) __asm__("FUN_0852a554");

class CSGPersistencyRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdf710");
    static const CHBEventCreator s_creator __asm__("d_09cdf704");

    CSGPersistencyRequestEvent(int service, int request);
    CSGPersistencyRequestEvent(CHBInputStream &stream);
    virtual ~CSGPersistencyRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0852a690");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0852a6b8");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0852a700");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0852a6cc");

private:
    CSGPersistencyRequest m_request;
};

CSGPersistencyRequestEvent::CSGPersistencyRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSGPersistencyRequestEvent::CSGPersistencyRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSGPersistencyRequestEvent::~CSGPersistencyRequestEvent()
{
}

void *CSGPersistencyRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSGPersistencyRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGPersistencyRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSGPersistencyRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSGPersistencyResponse {
public:
    CSGPersistencyResponse();
    CSGPersistencyResponse(const CSGPersistencyResponse &other);
    CSGPersistencyResponse(CHBInputStream &stream);
    ~CSGPersistencyResponse();

private:
    int m_data[4];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGPersistencyResponse &response) __asm__("FUN_0852a088");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGPersistencyResponse &response) __asm__("FUN_0852a0f8");

class CSGPersistencyResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdf700");
    static const CHBEventCreator s_creator __asm__("d_09cdf6f4");

    CSGPersistencyResponseEvent(int proxy, int type, int id);
    CSGPersistencyResponseEvent(int proxy, const CSGPersistencyResponseEvent &other);
    CSGPersistencyResponseEvent(CHBInputStream &stream);
    virtual ~CSGPersistencyResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0852a250");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0852a278");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0852a2c0");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0852a28c");

private:
    CSGPersistencyResponse m_response;
};

CSGPersistencyResponseEvent::CSGPersistencyResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSGPersistencyResponseEvent::CSGPersistencyResponseEvent(int proxy, const CSGPersistencyResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSGPersistencyResponseEvent::CSGPersistencyResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSGPersistencyResponseEvent::~CSGPersistencyResponseEvent()
{
}

void *CSGPersistencyResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSGPersistencyResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGPersistencyResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSGPersistencyResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSGPersistencyNotificationAttributes {
public:
    CSGPersistencyNotificationAttributes();
    ~CSGPersistencyNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSGPersistencyNotificationAttributes>;
template CHBDataEvent<CSGPersistencyNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSGPersistencyNotificationAttributes>::~CHBDataEvent();

class CSGPersistencyNotificationEvent;

class CSGPersistencyNotificationListener : public CHBEventReceiver {
public:
    CSGPersistencyNotificationListener();
    virtual ~CSGPersistencyNotificationListener();
    virtual void onEvent(CSGPersistencyNotificationEvent *event) = 0;
};

class CSGPersistencyNotificationEvent : public CHBDataEvent<CSGPersistencyNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09cdf6f0");

    CSGPersistencyNotificationEvent();
    virtual ~CSGPersistencyNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08529f54");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08529f00");

private:
    static void deliver(CSGPersistencyNotificationEvent *event, CSGPersistencyNotificationListener *listener) __asm__("FUN_08529f38");
};

CSGPersistencyNotificationEvent::CSGPersistencyNotificationEvent()
{
}

CSGPersistencyNotificationEvent::~CSGPersistencyNotificationEvent()
{
}

void *CSGPersistencyNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSGPersistencyNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSGPersistencyNotificationEvent::deliver(CSGPersistencyNotificationEvent *event, CSGPersistencyNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSGPersistency[] __asm__("s_0954f650");

CSGPersistencyNotificationListener::CSGPersistencyNotificationListener()
{
}

CSGPersistencyNotificationListener::~CSGPersistencyNotificationListener()
{
    leave(interfaceSGPersistency, this);
}

CHBEvent *createCSGPersistencyNotificationEvent() __asm__("FUN_085295f0");
CHBEvent *createCSGPersistencyNotificationEvent()
{
    return new CSGPersistencyNotificationEvent;
}

CHBEvent *createCSGPersistencyResponseEvent(CHBInputStream &stream) __asm__("FUN_0852a2f4");
CHBEvent *createCSGPersistencyResponseEvent(CHBInputStream &stream)
{
    return new CSGPersistencyResponseEvent(stream);
}

CHBEvent *createCSGPersistencyRequestEvent(CHBInputStream &stream) __asm__("FUN_0852a734");
CHBEvent *createCSGPersistencyRequestEvent(CHBInputStream &stream)
{
    return new CSGPersistencyRequestEvent(stream);
}

CHBEvent *createCSGPersistencyResponseEvent(const CSGPersistencyResponseEvent &other, int proxy) __asm__("FUN_0852a32c");
CHBEvent *createCSGPersistencyResponseEvent(const CSGPersistencyResponseEvent &other, int proxy)
{
    return new CSGPersistencyResponseEvent(proxy, other);
}
