/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN16CSGMmeDVDRequestC1Ev=0x0845a8a0 _ZN16CSGMmeDVDRequestC1ER14CHBInputStream=0x0845a954 _ZTV21CSGMmeDVDRequestEvent=0x0951c79c _ZN21CSGMmeDVDRequestEventD1Ev=0x0845aa80 _ZN21CSGMmeDVDRequestEventD0Ev=0x0845aaa0 _ZN21CSGMmeDVDRequestEventC1Eii=0x0845aa18 _ZN21CSGMmeDVDRequestEventC1ER14CHBInputStream=0x0845aa48 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN16CSGMmeDVDPayloadC1Ev=0x08459e64 _ZN16CSGMmeDVDPayloadC1ERKS_=0x0845a14c _ZN16CSGMmeDVDPayloadC1ER14CHBInputStream=0x0845a6ac _ZN16CSGMmeDVDPayloadD1Ev=0x08459dc4 _ZTV22CSGMmeDVDResponseEvent=0x0951c73c _ZN22CSGMmeDVDResponseEventD1Ev=0x08459e34 _ZN22CSGMmeDVDResponseEventD0Ev=0x08459dfc _ZN22CSGMmeDVDResponseEventC1Eiii=0x08459ecc _ZN22CSGMmeDVDResponseEventC1EiRKS_=0x0845a280 _ZN22CSGMmeDVDResponseEventC1ER14CHBInputStream=0x0845a724 _ZN31CSGMmeDVDNotificationAttributesC1Ev=0x08459858 _ZN31CSGMmeDVDNotificationAttributesD1Ev=0x08459872 _ZTV12CHBDataEventI31CSGMmeDVDNotificationAttributesE=0x0951c6c8 _ZN12CHBDataEventI31CSGMmeDVDNotificationAttributesEC2Ev=0x08459884 _ZN12CHBDataEventI31CSGMmeDVDNotificationAttributesED2Ev=0x084598b4 _ZN12CHBDataEventI31CSGMmeDVDNotificationAttributesED1Ev=0x08459908 _ZN12CHBDataEventI31CSGMmeDVDNotificationAttributesED0Ev=0x08459938 _ZTV26CSGMmeDVDNotificationEvent=0x0951c6f8 _ZN26CSGMmeDVDNotificationEventC1Ev=0x084598e4 _ZN26CSGMmeDVDNotificationEventD1Ev=0x08459a44 _ZN26CSGMmeDVDNotificationEventD0Ev=0x08459a64 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV29CSGMmeDVDNotificationListener=0x0951c6e4 _ZN29CSGMmeDVDNotificationListenerC2Ev=0x08459970 _ZN29CSGMmeDVDNotificationListenerD2Ev=0x08459994 _ZN29CSGMmeDVDNotificationListenerD1Ev=0x084599cc _ZN29CSGMmeDVDNotificationListenerD0Ev=0x08459a04 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSGMmeDVDRequest {
public:
    CSGMmeDVDRequest();
    CSGMmeDVDRequest(CHBInputStream &stream);

private:
    int m_data[11];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGMmeDVDRequest &request) __asm__("FUN_0845a8c8");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGMmeDVDRequest &request) __asm__("FUN_0845a98c");

class CSGMmeDVDRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdc5f4");
    static const CHBEventCreator s_creator __asm__("d_09cdc5e8");

    CSGMmeDVDRequestEvent(int service, int request);
    CSGMmeDVDRequestEvent(CHBInputStream &stream);
    virtual ~CSGMmeDVDRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0845aacc");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0845aaf4");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0845ab3c");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0845ab08");

private:
    CSGMmeDVDRequest m_request;
};

CSGMmeDVDRequestEvent::CSGMmeDVDRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSGMmeDVDRequestEvent::CSGMmeDVDRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSGMmeDVDRequestEvent::~CSGMmeDVDRequestEvent()
{
}

void *CSGMmeDVDRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSGMmeDVDRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGMmeDVDRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSGMmeDVDRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSGMmeDVDPayload {
public:
    CSGMmeDVDPayload();
    CSGMmeDVDPayload(const CSGMmeDVDPayload &other);
    CSGMmeDVDPayload(CHBInputStream &stream);
    ~CSGMmeDVDPayload();

private:
    int m_data[48];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGMmeDVDPayload &response) __asm__("FUN_0845a52c");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGMmeDVDPayload &response) __asm__("FUN_08459fcc");

class CSGMmeDVDResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdc5e4");
    static const CHBEventCreator s_creator __asm__("d_09cdc5d8");

    CSGMmeDVDResponseEvent(int proxy, int type, int id);
    CSGMmeDVDResponseEvent(int proxy, const CSGMmeDVDResponseEvent &other);
    CSGMmeDVDResponseEvent(CHBInputStream &stream);
    virtual ~CSGMmeDVDResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08459d88");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08459db0");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0845a118");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0845a678");

private:
    CSGMmeDVDPayload m_response;
};

CSGMmeDVDResponseEvent::CSGMmeDVDResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSGMmeDVDResponseEvent::CSGMmeDVDResponseEvent(int proxy, const CSGMmeDVDResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSGMmeDVDResponseEvent::CSGMmeDVDResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSGMmeDVDResponseEvent::~CSGMmeDVDResponseEvent()
{
}

void *CSGMmeDVDResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSGMmeDVDResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGMmeDVDResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSGMmeDVDResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSGMmeDVDNotificationAttributes {
public:
    CSGMmeDVDNotificationAttributes();
    ~CSGMmeDVDNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSGMmeDVDNotificationAttributes>;
template CHBDataEvent<CSGMmeDVDNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSGMmeDVDNotificationAttributes>::~CHBDataEvent();

class CSGMmeDVDNotificationEvent;

class CSGMmeDVDNotificationListener : public CHBEventReceiver {
public:
    CSGMmeDVDNotificationListener();
    virtual ~CSGMmeDVDNotificationListener();
    virtual void onEvent(CSGMmeDVDNotificationEvent *event) = 0;
};

class CSGMmeDVDNotificationEvent : public CHBDataEvent<CSGMmeDVDNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09cdc5d4");

    CSGMmeDVDNotificationEvent();
    virtual ~CSGMmeDVDNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08459ae4");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08459a90");

private:
    static void deliver(CSGMmeDVDNotificationEvent *event, CSGMmeDVDNotificationListener *listener) __asm__("FUN_08459ac8");
};

CSGMmeDVDNotificationEvent::CSGMmeDVDNotificationEvent()
{
}

CSGMmeDVDNotificationEvent::~CSGMmeDVDNotificationEvent()
{
}

void *CSGMmeDVDNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSGMmeDVDNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSGMmeDVDNotificationEvent::deliver(CSGMmeDVDNotificationEvent *event, CSGMmeDVDNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSGMmeDVD[] __asm__("s_0951c714");

CSGMmeDVDNotificationListener::CSGMmeDVDNotificationListener()
{
}

CSGMmeDVDNotificationListener::~CSGMmeDVDNotificationListener()
{
    leave(interfaceSGMmeDVD, this);
}

CHBEvent *createCSGMmeDVDNotificationEvent() __asm__("FUN_08458f20");
CHBEvent *createCSGMmeDVDNotificationEvent()
{
    return new CSGMmeDVDNotificationEvent;
}

CHBEvent *createCSGMmeDVDResponseEvent(CHBInputStream &stream) __asm__("FUN_0845a75c");
CHBEvent *createCSGMmeDVDResponseEvent(CHBInputStream &stream)
{
    return new CSGMmeDVDResponseEvent(stream);
}

CHBEvent *createCSGMmeDVDRequestEvent(CHBInputStream &stream) __asm__("FUN_0845ab70");
CHBEvent *createCSGMmeDVDRequestEvent(CHBInputStream &stream)
{
    return new CSGMmeDVDRequestEvent(stream);
}

CHBEvent *createCSGMmeDVDResponseEvent(const CSGMmeDVDResponseEvent &other, int proxy) __asm__("FUN_0845a2bc");
CHBEvent *createCSGMmeDVDResponseEvent(const CSGMmeDVDResponseEvent &other, int proxy)
{
    return new CSGMmeDVDResponseEvent(proxy, other);
}
