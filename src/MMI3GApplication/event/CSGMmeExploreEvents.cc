/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN20CSGMmeExploreRequestC1Ev=0x084552ac _ZN20CSGMmeExploreRequestC1ER14CHBInputStream=0x08455354 _ZN20CSGMmeExploreRequestD1Ev=0x084552c4 _ZTV25CSGMmeExploreRequestEvent=0x0951c350 _ZN25CSGMmeExploreRequestEventD1Ev=0x08455458 _ZN25CSGMmeExploreRequestEventD0Ev=0x08455488 _ZN25CSGMmeExploreRequestEventC1Eii=0x084553f0 _ZN25CSGMmeExploreRequestEventC1ER14CHBInputStream=0x08455420 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN21CSGMmeExploreResponseC1Ev=0x08454dc0 _ZN21CSGMmeExploreResponseC1ERKS_=0x084550e4 _ZN21CSGMmeExploreResponseC1ER14CHBInputStream=0x08455038 _ZN21CSGMmeExploreResponseD1Ev=0x08454d24 _ZTV26CSGMmeExploreResponseEvent=0x0951c2e8 _ZN26CSGMmeExploreResponseEventD1Ev=0x08454d90 _ZN26CSGMmeExploreResponseEventD0Ev=0x08454d58 _ZN26CSGMmeExploreResponseEventC1Eiii=0x08454de4 _ZN26CSGMmeExploreResponseEventC1ER14CHBInputStream=0x08455074 _ZN26CSGMmeExploreResponseEventC1EiRKS_=0x08455160 _ZN35CSGMmeExploreNotificationAttributesC1Ev=0x08454920 _ZN35CSGMmeExploreNotificationAttributesD1Ev=0x0845493a _ZTV12CHBDataEventI35CSGMmeExploreNotificationAttributesE=0x0951c26c _ZN12CHBDataEventI35CSGMmeExploreNotificationAttributesEC2Ev=0x0845494c _ZN12CHBDataEventI35CSGMmeExploreNotificationAttributesED2Ev=0x0845497c _ZN12CHBDataEventI35CSGMmeExploreNotificationAttributesED1Ev=0x084549d0 _ZN12CHBDataEventI35CSGMmeExploreNotificationAttributesED0Ev=0x08454a00 _ZTV30CSGMmeExploreNotificationEvent=0x0951c29c _ZN30CSGMmeExploreNotificationEventC1Ev=0x084549ac _ZN30CSGMmeExploreNotificationEventD1Ev=0x08454b0c _ZN30CSGMmeExploreNotificationEventD0Ev=0x08454b2c _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV33CSGMmeExploreNotificationListener=0x0951c288 _ZN33CSGMmeExploreNotificationListenerC2Ev=0x08454a38 _ZN33CSGMmeExploreNotificationListenerD2Ev=0x08454a5c _ZN33CSGMmeExploreNotificationListenerD1Ev=0x08454a94 _ZN33CSGMmeExploreNotificationListenerD0Ev=0x08454acc */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSGMmeExploreRequest {
public:
    CSGMmeExploreRequest();
    CSGMmeExploreRequest(CHBInputStream &stream);
    ~CSGMmeExploreRequest();

private:
    int m_data[9];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGMmeExploreRequest &request) __asm__("FUN_084552dc");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGMmeExploreRequest &request) __asm__("FUN_08455378");

class CSGMmeExploreRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdc554");
    static const CHBEventCreator s_creator __asm__("d_09cdc548");

    CSGMmeExploreRequestEvent(int service, int request);
    CSGMmeExploreRequestEvent(CHBInputStream &stream);
    virtual ~CSGMmeExploreRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_084554c0");
    virtual const CHBEventCreator &creator() const __asm__("FUN_084554e8");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08455530");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_084554fc");

private:
    CSGMmeExploreRequest m_request;
};

CSGMmeExploreRequestEvent::CSGMmeExploreRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSGMmeExploreRequestEvent::CSGMmeExploreRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSGMmeExploreRequestEvent::~CSGMmeExploreRequestEvent()
{
}

void *CSGMmeExploreRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSGMmeExploreRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGMmeExploreRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSGMmeExploreRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSGMmeExploreResponse {
public:
    CSGMmeExploreResponse();
    CSGMmeExploreResponse(const CSGMmeExploreResponse &other);
    CSGMmeExploreResponse(CHBInputStream &stream);
    ~CSGMmeExploreResponse();

private:
    int m_data[20];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGMmeExploreResponse &response) __asm__("FUN_08454f94");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGMmeExploreResponse &response) __asm__("FUN_08454e7c");

class CSGMmeExploreResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdc544");
    static const CHBEventCreator s_creator __asm__("d_09cdc538");

    CSGMmeExploreResponseEvent(int proxy, int type, int id);
    CSGMmeExploreResponseEvent(int proxy, const CSGMmeExploreResponseEvent &other);
    CSGMmeExploreResponseEvent(CHBInputStream &stream);
    virtual ~CSGMmeExploreResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08454ce8");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08454d10");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08454eec");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08455004");

private:
    CSGMmeExploreResponse m_response;
};

CSGMmeExploreResponseEvent::CSGMmeExploreResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSGMmeExploreResponseEvent::CSGMmeExploreResponseEvent(int proxy, const CSGMmeExploreResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSGMmeExploreResponseEvent::CSGMmeExploreResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSGMmeExploreResponseEvent::~CSGMmeExploreResponseEvent()
{
}

void *CSGMmeExploreResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSGMmeExploreResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGMmeExploreResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSGMmeExploreResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSGMmeExploreNotificationAttributes {
public:
    CSGMmeExploreNotificationAttributes();
    ~CSGMmeExploreNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSGMmeExploreNotificationAttributes>;
template CHBDataEvent<CSGMmeExploreNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSGMmeExploreNotificationAttributes>::~CHBDataEvent();

class CSGMmeExploreNotificationEvent;

class CSGMmeExploreNotificationListener : public CHBEventReceiver {
public:
    CSGMmeExploreNotificationListener();
    virtual ~CSGMmeExploreNotificationListener();
    virtual void onEvent(CSGMmeExploreNotificationEvent *event) = 0;
};

class CSGMmeExploreNotificationEvent : public CHBDataEvent<CSGMmeExploreNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09cdc534");

    CSGMmeExploreNotificationEvent();
    virtual ~CSGMmeExploreNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08454bac");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08454b58");

private:
    static void deliver(CSGMmeExploreNotificationEvent *event, CSGMmeExploreNotificationListener *listener) __asm__("FUN_08454b90");
};

CSGMmeExploreNotificationEvent::CSGMmeExploreNotificationEvent()
{
}

CSGMmeExploreNotificationEvent::~CSGMmeExploreNotificationEvent()
{
}

void *CSGMmeExploreNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSGMmeExploreNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSGMmeExploreNotificationEvent::deliver(CSGMmeExploreNotificationEvent *event, CSGMmeExploreNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSGMmeExplore[] __asm__("s_0951c2b8");

CSGMmeExploreNotificationListener::CSGMmeExploreNotificationListener()
{
}

CSGMmeExploreNotificationListener::~CSGMmeExploreNotificationListener()
{
    leave(interfaceSGMmeExplore, this);
}

CHBEvent *createCSGMmeExploreNotificationEvent() __asm__("FUN_084541ac");
CHBEvent *createCSGMmeExploreNotificationEvent()
{
    return new CSGMmeExploreNotificationEvent;
}

CHBEvent *createCSGMmeExploreResponseEvent(CHBInputStream &stream) __asm__("FUN_084550ac");
CHBEvent *createCSGMmeExploreResponseEvent(CHBInputStream &stream)
{
    return new CSGMmeExploreResponseEvent(stream);
}

CHBEvent *createCSGMmeExploreRequestEvent(CHBInputStream &stream) __asm__("FUN_08455564");
CHBEvent *createCSGMmeExploreRequestEvent(CHBInputStream &stream)
{
    return new CSGMmeExploreRequestEvent(stream);
}

CHBEvent *createCSGMmeExploreResponseEvent(const CSGMmeExploreResponseEvent &other, int proxy) __asm__("FUN_0845519c");
CHBEvent *createCSGMmeExploreResponseEvent(const CSGMmeExploreResponseEvent &other, int proxy)
{
    return new CSGMmeExploreResponseEvent(proxy, other);
}
