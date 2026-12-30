/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN17CHddMgrIntRequestC1Ev=0x0852e0c0 _ZN17CHddMgrIntRequestC1ER14CHBInputStream=0x0852e1ac _ZN17CHddMgrIntRequestD1Ev=0x0852e0dc _ZTV22CHddMgrIntRequestEvent=0x0954fba8 _ZN22CHddMgrIntRequestEventD1Ev=0x0852e2dc _ZN22CHddMgrIntRequestEventD0Ev=0x0852e30c _ZN22CHddMgrIntRequestEventC1Eii=0x0852e274 _ZN22CHddMgrIntRequestEventC1ER14CHBInputStream=0x0852e2a4 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN18CHddMgrIntResponseC1Ev=0x0852d408 _ZN18CHddMgrIntResponseC1ERKS_=0x0852dd5c _ZN18CHddMgrIntResponseC1ER14CHBInputStream=0x0852dc20 _ZN18CHddMgrIntResponseD1Ev=0x0852d2e8 _ZTV23CHddMgrIntResponseEvent=0x0954fb48 _ZN23CHddMgrIntResponseEventD1Ev=0x0852d3d8 _ZN23CHddMgrIntResponseEventD0Ev=0x0852d3a0 _ZN23CHddMgrIntResponseEventC1Eiii=0x0852d4c0 _ZN23CHddMgrIntResponseEventC1ER14CHBInputStream=0x0852dcec _ZN23CHddMgrIntResponseEventC1EiRKS_=0x0852df38 _ZN32CHddMgrIntNotificationAttributesC1Ev=0x0852cd7c _ZN32CHddMgrIntNotificationAttributesD1Ev=0x0852cd96 _ZTV12CHBDataEventI32CHddMgrIntNotificationAttributesE=0x0954fad4 _ZN12CHBDataEventI32CHddMgrIntNotificationAttributesEC2Ev=0x0852cda8 _ZN12CHBDataEventI32CHddMgrIntNotificationAttributesED2Ev=0x0852cdd8 _ZN12CHBDataEventI32CHddMgrIntNotificationAttributesED1Ev=0x0852ce2c _ZN12CHBDataEventI32CHddMgrIntNotificationAttributesED0Ev=0x0852ce5c _ZTV27CHddMgrIntNotificationEvent=0x0954fb04 _ZN27CHddMgrIntNotificationEventC1Ev=0x0852ce08 _ZN27CHddMgrIntNotificationEventD1Ev=0x0852cf68 _ZN27CHddMgrIntNotificationEventD0Ev=0x0852cf88 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV30CHddMgrIntNotificationListener=0x0954faf0 _ZN30CHddMgrIntNotificationListenerC2Ev=0x0852ce94 _ZN30CHddMgrIntNotificationListenerD2Ev=0x0852ceb8 _ZN30CHddMgrIntNotificationListenerD1Ev=0x0852cef0 _ZN30CHddMgrIntNotificationListenerD0Ev=0x0852cf28 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CHddMgrIntRequest {
public:
    CHddMgrIntRequest();
    CHddMgrIntRequest(CHBInputStream &stream);
    ~CHddMgrIntRequest();

private:
    int m_data[11];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CHddMgrIntRequest &request) __asm__("FUN_0852e110");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CHddMgrIntRequest &request) __asm__("FUN_0852e1d8");

class CHddMgrIntRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdf7a8");
    static const CHBEventCreator s_creator __asm__("d_09cdf79c");

    CHddMgrIntRequestEvent(int service, int request);
    CHddMgrIntRequestEvent(CHBInputStream &stream);
    virtual ~CHddMgrIntRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0852e344");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0852e36c");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0852e3b4");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0852e380");

private:
    CHddMgrIntRequest m_request;
};

CHddMgrIntRequestEvent::CHddMgrIntRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CHddMgrIntRequestEvent::CHddMgrIntRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CHddMgrIntRequestEvent::~CHddMgrIntRequestEvent()
{
}

void *CHddMgrIntRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CHddMgrIntRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CHddMgrIntRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CHddMgrIntRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CHddMgrIntResponse {
public:
    CHddMgrIntResponse();
    CHddMgrIntResponse(const CHddMgrIntResponse &other);
    CHddMgrIntResponse(CHBInputStream &stream);
    ~CHddMgrIntResponse();

private:
    int m_data[157];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CHddMgrIntResponse &response) __asm__("FUN_0852da34");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CHddMgrIntResponse &response) __asm__("FUN_0852d5c0");

class CHddMgrIntResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdf798");
    static const CHBEventCreator s_creator __asm__("d_09cdf78c");

    CHddMgrIntResponseEvent(int proxy, int type, int id);
    CHddMgrIntResponseEvent(int proxy, const CHddMgrIntResponseEvent &other);
    CHddMgrIntResponseEvent(CHBInputStream &stream);
    virtual ~CHddMgrIntResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0852d2ac");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0852d2d4");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0852d778");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0852dbec");

private:
    CHddMgrIntResponse m_response;
};

CHddMgrIntResponseEvent::CHddMgrIntResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CHddMgrIntResponseEvent::CHddMgrIntResponseEvent(int proxy, const CHddMgrIntResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CHddMgrIntResponseEvent::CHddMgrIntResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CHddMgrIntResponseEvent::~CHddMgrIntResponseEvent()
{
}

void *CHddMgrIntResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CHddMgrIntResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CHddMgrIntResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CHddMgrIntResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CHddMgrIntNotificationAttributes {
public:
    CHddMgrIntNotificationAttributes();
    ~CHddMgrIntNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CHddMgrIntNotificationAttributes>;
template CHBDataEvent<CHddMgrIntNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CHddMgrIntNotificationAttributes>::~CHBDataEvent();

class CHddMgrIntNotificationEvent;

class CHddMgrIntNotificationListener : public CHBEventReceiver {
public:
    CHddMgrIntNotificationListener();
    virtual ~CHddMgrIntNotificationListener();
    virtual void onEvent(CHddMgrIntNotificationEvent *event) = 0;
};

class CHddMgrIntNotificationEvent : public CHBDataEvent<CHddMgrIntNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09cdf788");

    CHddMgrIntNotificationEvent();
    virtual ~CHddMgrIntNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0852d008");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_0852cfb4");

private:
    static void deliver(CHddMgrIntNotificationEvent *event, CHddMgrIntNotificationListener *listener) __asm__("FUN_0852cfec");
};

CHddMgrIntNotificationEvent::CHddMgrIntNotificationEvent()
{
}

CHddMgrIntNotificationEvent::~CHddMgrIntNotificationEvent()
{
}

void *CHddMgrIntNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CHddMgrIntNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CHddMgrIntNotificationEvent::deliver(CHddMgrIntNotificationEvent *event, CHddMgrIntNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceHddMgrInt[] __asm__("s_0954fb20");

CHddMgrIntNotificationListener::CHddMgrIntNotificationListener()
{
}

CHddMgrIntNotificationListener::~CHddMgrIntNotificationListener()
{
    leave(interfaceHddMgrInt, this);
}

CHBEvent *createCHddMgrIntNotificationEvent() __asm__("FUN_0852bd00");
CHBEvent *createCHddMgrIntNotificationEvent()
{
    return new CHddMgrIntNotificationEvent;
}

CHBEvent *createCHddMgrIntResponseEvent(CHBInputStream &stream) __asm__("FUN_0852dd24");
CHBEvent *createCHddMgrIntResponseEvent(CHBInputStream &stream)
{
    return new CHddMgrIntResponseEvent(stream);
}

CHBEvent *createCHddMgrIntRequestEvent(CHBInputStream &stream) __asm__("FUN_0852e3e8");
CHBEvent *createCHddMgrIntRequestEvent(CHBInputStream &stream)
{
    return new CHddMgrIntRequestEvent(stream);
}

CHBEvent *createCHddMgrIntResponseEvent(const CHddMgrIntResponseEvent &other, int proxy) __asm__("FUN_0852df74");
CHBEvent *createCHddMgrIntResponseEvent(const CHddMgrIntResponseEvent &other, int proxy)
{
    return new CHddMgrIntResponseEvent(proxy, other);
}
