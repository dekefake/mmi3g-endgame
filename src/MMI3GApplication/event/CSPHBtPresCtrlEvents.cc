/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN21CSPHBtPresCtrlRequestC1ER14CHBInputStream=0x0913aac4 _ZTV26CSPHBtPresCtrlRequestEvent=0x099d2f40 _ZN26CSPHBtPresCtrlRequestEventD1Ev=0x0913aba4 _ZN26CSPHBtPresCtrlRequestEventD0Ev=0x0913abc4 _ZN26CSPHBtPresCtrlRequestEventC1Eii=0x0913ab48 _ZN26CSPHBtPresCtrlRequestEventC1ER14CHBInputStream=0x0913ab6c _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN22CSPHBtPresCtrlResponseC1Ev=0x0913a4d4 _ZN22CSPHBtPresCtrlResponseC1ERKS_=0x0913a4f0 _ZN22CSPHBtPresCtrlResponseC1ER14CHBInputStream=0x0913a650 _ZN22CSPHBtPresCtrlResponseD1Ev=0x0913a570 _ZTV27CSPHBtPresCtrlResponseEvent=0x099d2ef4 _ZN27CSPHBtPresCtrlResponseEventD1Ev=0x0913a7cc _ZN27CSPHBtPresCtrlResponseEventD0Ev=0x0913a7fc _ZN27CSPHBtPresCtrlResponseEventC1Eiii=0x0913a728 _ZN27CSPHBtPresCtrlResponseEventC1EiRKS_=0x0913a758 _ZN27CSPHBtPresCtrlResponseEventC1ER14CHBInputStream=0x0913a794 _ZN36CSPHBtPresCtrlNotificationAttributesC1Ev=0x0913a0d0 _ZN36CSPHBtPresCtrlNotificationAttributesD1Ev=0x0913a0ea _ZTV12CHBDataEventI36CSPHBtPresCtrlNotificationAttributesE=0x099d2e78 _ZN12CHBDataEventI36CSPHBtPresCtrlNotificationAttributesEC2Ev=0x0913a0fc _ZN12CHBDataEventI36CSPHBtPresCtrlNotificationAttributesED2Ev=0x0913a12c _ZN12CHBDataEventI36CSPHBtPresCtrlNotificationAttributesED1Ev=0x0913a180 _ZN12CHBDataEventI36CSPHBtPresCtrlNotificationAttributesED0Ev=0x0913a1b0 _ZTV31CSPHBtPresCtrlNotificationEvent=0x099d2ea8 _ZN31CSPHBtPresCtrlNotificationEventC1Ev=0x0913a15c _ZN31CSPHBtPresCtrlNotificationEventD1Ev=0x0913a2bc _ZN31CSPHBtPresCtrlNotificationEventD0Ev=0x0913a2dc _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV34CSPHBtPresCtrlNotificationListener=0x099d2e94 _ZN34CSPHBtPresCtrlNotificationListenerC2Ev=0x0913a1e8 _ZN34CSPHBtPresCtrlNotificationListenerD2Ev=0x0913a20c _ZN34CSPHBtPresCtrlNotificationListenerD1Ev=0x0913a244 _ZN34CSPHBtPresCtrlNotificationListenerD0Ev=0x0913a27c */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPHBtPresCtrlRequest {
public:
    CSPHBtPresCtrlRequest() {}
    CSPHBtPresCtrlRequest(CHBInputStream &stream);

private:
    int m_data[6];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHBtPresCtrlRequest &request) __asm__("FUN_0913aa5c");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHBtPresCtrlRequest &request) __asm__("FUN_0913aae0");

class CSPHBtPresCtrlRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d80458");
    static const CHBEventCreator s_creator __asm__("d_09d8044c");

    CSPHBtPresCtrlRequestEvent(int service, int request);
    CSPHBtPresCtrlRequestEvent(CHBInputStream &stream);
    virtual ~CSPHBtPresCtrlRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0913abf0");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0913ac18");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0913ac60");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0913ac2c");

private:
    CSPHBtPresCtrlRequest m_request;
};

CSPHBtPresCtrlRequestEvent::CSPHBtPresCtrlRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPHBtPresCtrlRequestEvent::CSPHBtPresCtrlRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPHBtPresCtrlRequestEvent::~CSPHBtPresCtrlRequestEvent()
{
}

void *CSPHBtPresCtrlRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPHBtPresCtrlRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHBtPresCtrlRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPHBtPresCtrlRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSPHBtPresCtrlResponse {
public:
    CSPHBtPresCtrlResponse();
    CSPHBtPresCtrlResponse(const CSPHBtPresCtrlResponse &other);
    CSPHBtPresCtrlResponse(CHBInputStream &stream);
    ~CSPHBtPresCtrlResponse();

private:
    int m_data[12];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHBtPresCtrlResponse &response) __asm__("FUN_0913a5a0");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHBtPresCtrlResponse &response) __asm__("FUN_0913a678");

class CSPHBtPresCtrlResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d80448");
    static const CHBEventCreator s_creator __asm__("d_09d8043c");

    CSPHBtPresCtrlResponseEvent(int proxy, int type, int id);
    CSPHBtPresCtrlResponseEvent(int proxy, const CSPHBtPresCtrlResponseEvent &other);
    CSPHBtPresCtrlResponseEvent(CHBInputStream &stream);
    virtual ~CSPHBtPresCtrlResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0913a834");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0913a85c");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0913a8a4");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0913a870");

private:
    CSPHBtPresCtrlResponse m_response;
};

CSPHBtPresCtrlResponseEvent::CSPHBtPresCtrlResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPHBtPresCtrlResponseEvent::CSPHBtPresCtrlResponseEvent(int proxy, const CSPHBtPresCtrlResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPHBtPresCtrlResponseEvent::CSPHBtPresCtrlResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPHBtPresCtrlResponseEvent::~CSPHBtPresCtrlResponseEvent()
{
}

void *CSPHBtPresCtrlResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPHBtPresCtrlResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHBtPresCtrlResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPHBtPresCtrlResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSPHBtPresCtrlNotificationAttributes {
public:
    CSPHBtPresCtrlNotificationAttributes();
    ~CSPHBtPresCtrlNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPHBtPresCtrlNotificationAttributes>;
template CHBDataEvent<CSPHBtPresCtrlNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPHBtPresCtrlNotificationAttributes>::~CHBDataEvent();

class CSPHBtPresCtrlNotificationEvent;

class CSPHBtPresCtrlNotificationListener : public CHBEventReceiver {
public:
    CSPHBtPresCtrlNotificationListener();
    virtual ~CSPHBtPresCtrlNotificationListener();
    virtual void onEvent(CSPHBtPresCtrlNotificationEvent *event) = 0;
};

class CSPHBtPresCtrlNotificationEvent : public CHBDataEvent<CSPHBtPresCtrlNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d80438");

    CSPHBtPresCtrlNotificationEvent();
    virtual ~CSPHBtPresCtrlNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0913a35c");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_0913a308");

private:
    static void deliver(CSPHBtPresCtrlNotificationEvent *event, CSPHBtPresCtrlNotificationListener *listener) __asm__("FUN_0913a340");
};

CSPHBtPresCtrlNotificationEvent::CSPHBtPresCtrlNotificationEvent()
{
}

CSPHBtPresCtrlNotificationEvent::~CSPHBtPresCtrlNotificationEvent()
{
}

void *CSPHBtPresCtrlNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPHBtPresCtrlNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPHBtPresCtrlNotificationEvent::deliver(CSPHBtPresCtrlNotificationEvent *event, CSPHBtPresCtrlNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPHBtPresCtrl[] __asm__("d_099d2ec4");

CSPHBtPresCtrlNotificationListener::CSPHBtPresCtrlNotificationListener()
{
}

CSPHBtPresCtrlNotificationListener::~CSPHBtPresCtrlNotificationListener()
{
    leave(interfaceSPHBtPresCtrl, this);
}

CHBEvent *createCSPHBtPresCtrlNotificationEvent() __asm__("FUN_091397fc");
CHBEvent *createCSPHBtPresCtrlNotificationEvent()
{
    return new CSPHBtPresCtrlNotificationEvent;
}

CHBEvent *createCSPHBtPresCtrlResponseEvent(CHBInputStream &stream) __asm__("FUN_0913a8d8");
CHBEvent *createCSPHBtPresCtrlResponseEvent(CHBInputStream &stream)
{
    return new CSPHBtPresCtrlResponseEvent(stream);
}

CHBEvent *createCSPHBtPresCtrlResponseEvent(const CSPHBtPresCtrlResponseEvent &other, int proxy) __asm__("FUN_0913a910");
CHBEvent *createCSPHBtPresCtrlResponseEvent(const CSPHBtPresCtrlResponseEvent &other, int proxy)
{
    return new CSPHBtPresCtrlResponseEvent(proxy, other);
}

CHBEvent *createCSPHBtPresCtrlRequestEvent(CHBInputStream &stream) __asm__("FUN_0913ac94");
CHBEvent *createCSPHBtPresCtrlRequestEvent(CHBInputStream &stream)
{
    return new CSPHBtPresCtrlRequestEvent(stream);
}
