/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN21CHBSyncRoutingRequestC1Ev=0x08de8cb4 _ZN21CHBSyncRoutingRequestC1ER14CHBInputStream=0x08de8d6c _ZN21CHBSyncRoutingRequestD1Ev=0x08de8ce4 _ZTV26CHBSyncRoutingRequestEvent=0x09858f8c _ZN26CHBSyncRoutingRequestEventD1Ev=0x08de8e6c _ZN26CHBSyncRoutingRequestEventD0Ev=0x08de8e9c _ZN26CHBSyncRoutingRequestEventC1Eii=0x08de8e04 _ZN26CHBSyncRoutingRequestEventC1ER14CHBInputStream=0x08de8e34 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN18CHBSyncRoutingDataC1Ev=0x08de872c _ZN18CHBSyncRoutingDataC1ERKS_=0x08de8764 _ZN18CHBSyncRoutingDataC1ER14CHBInputStream=0x08de88e8 _ZN18CHBSyncRoutingDataD1Ev=0x08de8820 _ZTV27CHBSyncRoutingResponseEvent=0x09858f40 _ZN27CHBSyncRoutingResponseEventD1Ev=0x08de8a60 _ZN27CHBSyncRoutingResponseEventD0Ev=0x08de8a90 _ZN27CHBSyncRoutingResponseEventC1Eiii=0x08de89bc _ZN27CHBSyncRoutingResponseEventC1EiRKS_=0x08de89ec _ZN27CHBSyncRoutingResponseEventC1ER14CHBInputStream=0x08de8a28 _ZN36CHBSyncRoutingNotificationAttributesC1Ev=0x08de83a0 _ZN36CHBSyncRoutingNotificationAttributesD1Ev=0x08de83ba _ZTV12CHBDataEventI36CHBSyncRoutingNotificationAttributesE=0x09858ec4 _ZN12CHBDataEventI36CHBSyncRoutingNotificationAttributesEC2Ev=0x08de83cc _ZN12CHBDataEventI36CHBSyncRoutingNotificationAttributesED2Ev=0x08de83fc _ZN12CHBDataEventI36CHBSyncRoutingNotificationAttributesED1Ev=0x08de8450 _ZN12CHBDataEventI36CHBSyncRoutingNotificationAttributesED0Ev=0x08de8480 _ZTV31CHBSyncRoutingNotificationEvent=0x09858ef4 _ZN31CHBSyncRoutingNotificationEventC1Ev=0x08de842c _ZN31CHBSyncRoutingNotificationEventD1Ev=0x08de858c _ZN31CHBSyncRoutingNotificationEventD0Ev=0x08de85ac _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV34CHBSyncRoutingNotificationListener=0x09858ee0 _ZN34CHBSyncRoutingNotificationListenerC2Ev=0x08de84b8 _ZN34CHBSyncRoutingNotificationListenerD2Ev=0x08de84dc _ZN34CHBSyncRoutingNotificationListenerD1Ev=0x08de8514 _ZN34CHBSyncRoutingNotificationListenerD0Ev=0x08de854c */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CHBSyncRoutingRequest {
public:
    CHBSyncRoutingRequest();
    CHBSyncRoutingRequest(CHBInputStream &stream);
    ~CHBSyncRoutingRequest();

private:
    int m_data[14];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBSyncRoutingRequest &request) __asm__("FUN_08de8d18");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CHBSyncRoutingRequest &request) __asm__("FUN_08de8db0");

class CHBSyncRoutingRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d1007c");
    static const CHBEventCreator s_creator __asm__("d_09d10070");

    CHBSyncRoutingRequestEvent(int service, int request);
    CHBSyncRoutingRequestEvent(CHBInputStream &stream);
    virtual ~CHBSyncRoutingRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08de8ed4");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08de8efc");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08de8f44");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08de8f10");

private:
    CHBSyncRoutingRequest m_request;
};

CHBSyncRoutingRequestEvent::CHBSyncRoutingRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CHBSyncRoutingRequestEvent::CHBSyncRoutingRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CHBSyncRoutingRequestEvent::~CHBSyncRoutingRequestEvent()
{
}

void *CHBSyncRoutingRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CHBSyncRoutingRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CHBSyncRoutingRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CHBSyncRoutingRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CHBSyncRoutingData {
public:
    CHBSyncRoutingData();
    CHBSyncRoutingData(const CHBSyncRoutingData &other);
    CHBSyncRoutingData(CHBInputStream &stream);
    ~CHBSyncRoutingData();

private:
    int m_data[24];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBSyncRoutingData &response) __asm__("FUN_08de8860");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CHBSyncRoutingData &response) __asm__("FUN_08de8934");

class CHBSyncRoutingResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d1006c");
    static const CHBEventCreator s_creator __asm__("d_09d10060");

    CHBSyncRoutingResponseEvent(int proxy, int type, int id);
    CHBSyncRoutingResponseEvent(int proxy, const CHBSyncRoutingResponseEvent &other);
    CHBSyncRoutingResponseEvent(CHBInputStream &stream);
    virtual ~CHBSyncRoutingResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08de8ac8");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08de8af0");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08de8b38");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08de8b04");

private:
    CHBSyncRoutingData m_response;
};

CHBSyncRoutingResponseEvent::CHBSyncRoutingResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CHBSyncRoutingResponseEvent::CHBSyncRoutingResponseEvent(int proxy, const CHBSyncRoutingResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CHBSyncRoutingResponseEvent::CHBSyncRoutingResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CHBSyncRoutingResponseEvent::~CHBSyncRoutingResponseEvent()
{
}

void *CHBSyncRoutingResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CHBSyncRoutingResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CHBSyncRoutingResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CHBSyncRoutingResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CHBSyncRoutingNotificationAttributes {
public:
    CHBSyncRoutingNotificationAttributes();
    ~CHBSyncRoutingNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CHBSyncRoutingNotificationAttributes>;
template CHBDataEvent<CHBSyncRoutingNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CHBSyncRoutingNotificationAttributes>::~CHBDataEvent();

class CHBSyncRoutingNotificationEvent;

class CHBSyncRoutingNotificationListener : public CHBEventReceiver {
public:
    CHBSyncRoutingNotificationListener();
    virtual ~CHBSyncRoutingNotificationListener();
    virtual void onEvent(CHBSyncRoutingNotificationEvent *event) = 0;
};

class CHBSyncRoutingNotificationEvent : public CHBDataEvent<CHBSyncRoutingNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d1005c");

    CHBSyncRoutingNotificationEvent();
    virtual ~CHBSyncRoutingNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08de862c");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08de85d8");

private:
    static void deliver(CHBSyncRoutingNotificationEvent *event, CHBSyncRoutingNotificationListener *listener) __asm__("FUN_08de8610");
};

CHBSyncRoutingNotificationEvent::CHBSyncRoutingNotificationEvent()
{
}

CHBSyncRoutingNotificationEvent::~CHBSyncRoutingNotificationEvent()
{
}

void *CHBSyncRoutingNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CHBSyncRoutingNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CHBSyncRoutingNotificationEvent::deliver(CHBSyncRoutingNotificationEvent *event, CHBSyncRoutingNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceHBSyncRouting[] __asm__("s_09858f10");

CHBSyncRoutingNotificationListener::CHBSyncRoutingNotificationListener()
{
}

CHBSyncRoutingNotificationListener::~CHBSyncRoutingNotificationListener()
{
    leave(interfaceHBSyncRouting, this);
}

CHBEvent *createCHBSyncRoutingNotificationEvent() __asm__("FUN_08de7bec");
CHBEvent *createCHBSyncRoutingNotificationEvent()
{
    return new CHBSyncRoutingNotificationEvent;
}

CHBEvent *createCHBSyncRoutingResponseEvent(CHBInputStream &stream) __asm__("FUN_08de8b6c");
CHBEvent *createCHBSyncRoutingResponseEvent(CHBInputStream &stream)
{
    return new CHBSyncRoutingResponseEvent(stream);
}

CHBEvent *createCHBSyncRoutingRequestEvent(CHBInputStream &stream) __asm__("FUN_08de8f78");
CHBEvent *createCHBSyncRoutingRequestEvent(CHBInputStream &stream)
{
    return new CHBSyncRoutingRequestEvent(stream);
}

CHBEvent *createCHBSyncRoutingResponseEvent(const CHBSyncRoutingResponseEvent &other, int proxy) __asm__("FUN_08de8ba4");
CHBEvent *createCHBSyncRoutingResponseEvent(const CHBSyncRoutingResponseEvent &other, int proxy)
{
    return new CHBSyncRoutingResponseEvent(proxy, other);
}
