/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN27CHBMOSTServiceBrokerRequestC1Ev=0x08062574 _ZN27CHBMOSTServiceBrokerRequestC1ER14CHBInputStream=0x08062924 _ZN27CHBMOSTServiceBrokerRequestD1Ev=0x080624cc _ZTV32CHBMOSTServiceBrokerRequestEvent=0x093d372c _ZN32CHBMOSTServiceBrokerRequestEventD1Ev=0x08062544 _ZN32CHBMOSTServiceBrokerRequestEventD0Ev=0x0806250c _ZN32CHBMOSTServiceBrokerRequestEventC1Eii=0x080625b4 _ZN32CHBMOSTServiceBrokerRequestEventC1ER14CHBInputStream=0x08062974 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN28CHBMOSTServiceBrokerResponseC1Ev=0x08061b90 _ZN28CHBMOSTServiceBrokerResponseC1ERKS_=0x08061c2c _ZN28CHBMOSTServiceBrokerResponseC1ER14CHBInputStream=0x08061eb4 _ZN28CHBMOSTServiceBrokerResponseD1Ev=0x08061d64 _ZTV33CHBMOSTServiceBrokerResponseEvent=0x093d36d8 _ZN33CHBMOSTServiceBrokerResponseEventD1Ev=0x080620bc _ZN33CHBMOSTServiceBrokerResponseEventD0Ev=0x080620ec _ZN33CHBMOSTServiceBrokerResponseEventC1Eiii=0x08062018 _ZN33CHBMOSTServiceBrokerResponseEventC1EiRKS_=0x08062048 _ZN33CHBMOSTServiceBrokerResponseEventC1ER14CHBInputStream=0x08062084 _ZN42CHBMOSTServiceBrokerNotificationAttributesC1Ev=0x0808aca0 _ZN42CHBMOSTServiceBrokerNotificationAttributesD1Ev=0x0808acba _ZTV12CHBDataEventI42CHBMOSTServiceBrokerNotificationAttributesE=0x093d6f94 _ZN12CHBDataEventI42CHBMOSTServiceBrokerNotificationAttributesEC2Ev=0x0808accc _ZN12CHBDataEventI42CHBMOSTServiceBrokerNotificationAttributesED2Ev=0x0808acfc _ZN12CHBDataEventI42CHBMOSTServiceBrokerNotificationAttributesED1Ev=0x0808ad50 _ZN12CHBDataEventI42CHBMOSTServiceBrokerNotificationAttributesED0Ev=0x0808ad80 _ZTV37CHBMOSTServiceBrokerNotificationEvent=0x093d6fc4 _ZN37CHBMOSTServiceBrokerNotificationEventC1Ev=0x0808ad2c _ZN37CHBMOSTServiceBrokerNotificationEventD1Ev=0x0808ae8c _ZN37CHBMOSTServiceBrokerNotificationEventD0Ev=0x0808aeac _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV40CHBMOSTServiceBrokerNotificationListener=0x093d6fb0 _ZN40CHBMOSTServiceBrokerNotificationListenerC2Ev=0x0808adb8 _ZN40CHBMOSTServiceBrokerNotificationListenerD2Ev=0x0808addc _ZN40CHBMOSTServiceBrokerNotificationListenerD1Ev=0x0808ae14 _ZN40CHBMOSTServiceBrokerNotificationListenerD0Ev=0x0808ae4c */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CHBMOSTServiceBrokerRequest {
public:
    CHBMOSTServiceBrokerRequest();
    CHBMOSTServiceBrokerRequest(CHBInputStream &stream);
    ~CHBMOSTServiceBrokerRequest();

private:
    int m_data[32];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBMOSTServiceBrokerRequest &request) __asm__("FUN_08062828");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CHBMOSTServiceBrokerRequest &request) __asm__("FUN_08062648");

class CHBMOSTServiceBrokerRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09a6af5c");
    static const CHBEventCreator s_creator __asm__("d_09a6af50");

    CHBMOSTServiceBrokerRequestEvent(int service, int request);
    CHBMOSTServiceBrokerRequestEvent(CHBInputStream &stream);
    virtual ~CHBMOSTServiceBrokerRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08062468");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08062490");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08062710");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_080628f0");

private:
    CHBMOSTServiceBrokerRequest m_request;
};

CHBMOSTServiceBrokerRequestEvent::CHBMOSTServiceBrokerRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CHBMOSTServiceBrokerRequestEvent::CHBMOSTServiceBrokerRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CHBMOSTServiceBrokerRequestEvent::~CHBMOSTServiceBrokerRequestEvent()
{
}

void *CHBMOSTServiceBrokerRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CHBMOSTServiceBrokerRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CHBMOSTServiceBrokerRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CHBMOSTServiceBrokerRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CHBMOSTServiceBrokerResponse {
public:
    CHBMOSTServiceBrokerResponse();
    CHBMOSTServiceBrokerResponse(const CHBMOSTServiceBrokerResponse &other);
    CHBMOSTServiceBrokerResponse(CHBInputStream &stream);
    ~CHBMOSTServiceBrokerResponse();

private:
    int m_data[110];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBMOSTServiceBrokerResponse &response) __asm__("FUN_08061e00");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CHBMOSTServiceBrokerResponse &response) __asm__("FUN_08061f64");

class CHBMOSTServiceBrokerResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09a6af4c");
    static const CHBEventCreator s_creator __asm__("d_09a6af40");

    CHBMOSTServiceBrokerResponseEvent(int proxy, int type, int id);
    CHBMOSTServiceBrokerResponseEvent(int proxy, const CHBMOSTServiceBrokerResponseEvent &other);
    CHBMOSTServiceBrokerResponseEvent(CHBInputStream &stream);
    virtual ~CHBMOSTServiceBrokerResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08062124");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0806214c");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08062194");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08062160");

private:
    CHBMOSTServiceBrokerResponse m_response;
};

CHBMOSTServiceBrokerResponseEvent::CHBMOSTServiceBrokerResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CHBMOSTServiceBrokerResponseEvent::CHBMOSTServiceBrokerResponseEvent(int proxy, const CHBMOSTServiceBrokerResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CHBMOSTServiceBrokerResponseEvent::CHBMOSTServiceBrokerResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CHBMOSTServiceBrokerResponseEvent::~CHBMOSTServiceBrokerResponseEvent()
{
}

void *CHBMOSTServiceBrokerResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CHBMOSTServiceBrokerResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CHBMOSTServiceBrokerResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CHBMOSTServiceBrokerResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CHBMOSTServiceBrokerNotificationAttributes {
public:
    CHBMOSTServiceBrokerNotificationAttributes();
    ~CHBMOSTServiceBrokerNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CHBMOSTServiceBrokerNotificationAttributes>;
template CHBDataEvent<CHBMOSTServiceBrokerNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CHBMOSTServiceBrokerNotificationAttributes>::~CHBDataEvent();

class CHBMOSTServiceBrokerNotificationEvent;

class CHBMOSTServiceBrokerNotificationListener : public CHBEventReceiver {
public:
    CHBMOSTServiceBrokerNotificationListener();
    virtual ~CHBMOSTServiceBrokerNotificationListener();
    virtual void onEvent(CHBMOSTServiceBrokerNotificationEvent *event) = 0;
};

class CHBMOSTServiceBrokerNotificationEvent : public CHBDataEvent<CHBMOSTServiceBrokerNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09a6b724");

    CHBMOSTServiceBrokerNotificationEvent();
    virtual ~CHBMOSTServiceBrokerNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0808af2c");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_0808aed8");

private:
    static void deliver(CHBMOSTServiceBrokerNotificationEvent *event, CHBMOSTServiceBrokerNotificationListener *listener) __asm__("FUN_0808af10");
};

CHBMOSTServiceBrokerNotificationEvent::CHBMOSTServiceBrokerNotificationEvent()
{
}

CHBMOSTServiceBrokerNotificationEvent::~CHBMOSTServiceBrokerNotificationEvent()
{
}

void *CHBMOSTServiceBrokerNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CHBMOSTServiceBrokerNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CHBMOSTServiceBrokerNotificationEvent::deliver(CHBMOSTServiceBrokerNotificationEvent *event, CHBMOSTServiceBrokerNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceHBMOSTServiceBroker[] __asm__("s_093d6fe0");

CHBMOSTServiceBrokerNotificationListener::CHBMOSTServiceBrokerNotificationListener()
{
}

CHBMOSTServiceBrokerNotificationListener::~CHBMOSTServiceBrokerNotificationListener()
{
    leave(interfaceHBMOSTServiceBroker, this);
}

CHBEvent *createCHBMOSTServiceBrokerResponseEvent(CHBInputStream &stream) __asm__("FUN_080621c8");
CHBEvent *createCHBMOSTServiceBrokerResponseEvent(CHBInputStream &stream)
{
    return new CHBMOSTServiceBrokerResponseEvent(stream);
}

CHBEvent *createCHBMOSTServiceBrokerRequestEvent(CHBInputStream &stream) __asm__("FUN_080629ac");
CHBEvent *createCHBMOSTServiceBrokerRequestEvent(CHBInputStream &stream)
{
    return new CHBMOSTServiceBrokerRequestEvent(stream);
}

CHBEvent *createCHBMOSTServiceBrokerNotificationEvent() __asm__("FUN_0808a064");
CHBEvent *createCHBMOSTServiceBrokerNotificationEvent()
{
    return new CHBMOSTServiceBrokerNotificationEvent;
}

CHBEvent *createCHBMOSTServiceBrokerResponseEvent(const CHBMOSTServiceBrokerResponseEvent &other, int proxy) __asm__("FUN_08062200");
CHBEvent *createCHBMOSTServiceBrokerResponseEvent(const CHBMOSTServiceBrokerResponseEvent &other, int proxy)
{
    return new CHBMOSTServiceBrokerResponseEvent(proxy, other);
}
