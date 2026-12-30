/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN22CSPHAddressbookRequestC1Ev=0x09127e44 _ZN22CSPHAddressbookRequestC1ER14CHBInputStream=0x09128184 _ZN22CSPHAddressbookRequestD1Ev=0x09127d58 _ZTV27CSPHAddressbookRequestEvent=0x099d1dc8 _ZN27CSPHAddressbookRequestEventD1Ev=0x09127e14 _ZN27CSPHAddressbookRequestEventD0Ev=0x09127ddc _ZN27CSPHAddressbookRequestEventC1Eii=0x09127eb4 _ZN27CSPHAddressbookRequestEventC1ER14CHBInputStream=0x09128204 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CSPHAddressbookResponseC1Ev=0x091271a8 _ZN23CSPHAddressbookResponseC1ERKS_=0x091279bc _ZN23CSPHAddressbookResponseC1ER14CHBInputStream=0x091278ac _ZN23CSPHAddressbookResponseD1Ev=0x091270a0 _ZTV28CSPHAddressbookResponseEvent=0x099d1d5c _ZN28CSPHAddressbookResponseEventD1Ev=0x09127178 _ZN28CSPHAddressbookResponseEventD0Ev=0x09127140 _ZN28CSPHAddressbookResponseEventC1Eiii=0x09127238 _ZN28CSPHAddressbookResponseEventC1ER14CHBInputStream=0x0912794c _ZN28CSPHAddressbookResponseEventC1EiRKS_=0x09127b1c _ZN24CSPHAddressbookSARequestC1ERKS_=0x0908ed80 _ZN24CSPHAddressbookSARequestD1Ev=0x0908e508 _ZTV12CHBDataEventI24CSPHAddressbookSARequestE=0x0998f48c _ZN12CHBDataEventI24CSPHAddressbookSARequestEC2ERKS0_=0x0908ef24 _ZN12CHBDataEventI24CSPHAddressbookSARequestED2Ev=0x0908ec58 _ZN12CHBDataEventI24CSPHAddressbookSARequestED1Ev=0x0908fbb4 _ZN12CHBDataEventI24CSPHAddressbookSARequestED0Ev=0x0908fbe4 _ZTV25CSPHAddressbookSAMsgEvent=0x0998f470 _ZN25CSPHAddressbookSAMsgEventC1ERK24CSPHAddressbookSARequest=0x0908ef5c _ZN25CSPHAddressbookSAMsgEventD1Ev=0x0908ffb4 _ZN25CSPHAddressbookSAMsgEventD0Ev=0x0908ffd4 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV33CSPHAddressbookSAMsgEventListener=0x0998f45c _ZN33CSPHAddressbookSAMsgEventListenerC2Ev=0x0908e5d0 _ZN33CSPHAddressbookSAMsgEventListenerD2Ev=0x0908e5b0 _ZN33CSPHAddressbookSAMsgEventListenerD1Ev=0x0908e6b0 _ZN33CSPHAddressbookSAMsgEventListenerD0Ev=0x0908e6d0 _ZN37CSPHAddressbookNotificationAttributesC1Ev=0x09126c60 _ZN37CSPHAddressbookNotificationAttributesD1Ev=0x09126c7a _ZTV12CHBDataEventI37CSPHAddressbookNotificationAttributesE=0x099d1cdc _ZN12CHBDataEventI37CSPHAddressbookNotificationAttributesEC2Ev=0x09126c8c _ZN12CHBDataEventI37CSPHAddressbookNotificationAttributesED2Ev=0x09126cbc _ZN12CHBDataEventI37CSPHAddressbookNotificationAttributesED1Ev=0x09126d10 _ZN12CHBDataEventI37CSPHAddressbookNotificationAttributesED0Ev=0x09126d40 _ZTV32CSPHAddressbookNotificationEvent=0x099d1d0c _ZN32CSPHAddressbookNotificationEventC1Ev=0x09126cec _ZN32CSPHAddressbookNotificationEventD1Ev=0x09126e4c _ZN32CSPHAddressbookNotificationEventD0Ev=0x09126e6c _ZTV35CSPHAddressbookNotificationListener=0x099d1cf8 _ZN35CSPHAddressbookNotificationListenerC2Ev=0x09126d78 _ZN35CSPHAddressbookNotificationListenerD2Ev=0x09126d9c _ZN35CSPHAddressbookNotificationListenerD1Ev=0x09126dd4 _ZN35CSPHAddressbookNotificationListenerD0Ev=0x09126e0c */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPHAddressbookRequest {
public:
    CSPHAddressbookRequest();
    CSPHAddressbookRequest(CHBInputStream &stream);
    ~CSPHAddressbookRequest();

private:
    int m_data[110];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHAddressbookRequest &request) __asm__("FUN_09128034");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHAddressbookRequest &request) __asm__("FUN_09127ee4");

class CSPHAddressbookRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d80278");
    static const CHBEventCreator s_creator __asm__("d_09d8026c");

    CSPHAddressbookRequestEvent(int service, int request);
    CSPHAddressbookRequestEvent(CHBInputStream &stream);
    virtual ~CSPHAddressbookRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09127d1c");
    virtual const CHBEventCreator &creator() const __asm__("FUN_09127d44");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_09128000");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_09128150");

private:
    CSPHAddressbookRequest m_request;
};

CSPHAddressbookRequestEvent::CSPHAddressbookRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPHAddressbookRequestEvent::CSPHAddressbookRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPHAddressbookRequestEvent::~CSPHAddressbookRequestEvent()
{
}

void *CSPHAddressbookRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPHAddressbookRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHAddressbookRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPHAddressbookRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSPHAddressbookResponse {
public:
    CSPHAddressbookResponse();
    CSPHAddressbookResponse(const CSPHAddressbookResponse &other);
    CSPHAddressbookResponse(CHBInputStream &stream);
    ~CSPHAddressbookResponse();

private:
    int m_data[215];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHAddressbookResponse &response) __asm__("FUN_09127744");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHAddressbookResponse &response) __asm__("FUN_091274f4");

class CSPHAddressbookResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d80268");
    static const CHBEventCreator s_creator __asm__("d_09d8025c");

    CSPHAddressbookResponseEvent(int proxy, int type, int id);
    CSPHAddressbookResponseEvent(int proxy, const CSPHAddressbookResponseEvent &other);
    CSPHAddressbookResponseEvent(CHBInputStream &stream);
    virtual ~CSPHAddressbookResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09127064");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0912708c");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_09127628");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_09127878");

private:
    CSPHAddressbookResponse m_response;
};

CSPHAddressbookResponseEvent::CSPHAddressbookResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPHAddressbookResponseEvent::CSPHAddressbookResponseEvent(int proxy, const CSPHAddressbookResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPHAddressbookResponseEvent::CSPHAddressbookResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPHAddressbookResponseEvent::~CSPHAddressbookResponseEvent()
{
}

void *CSPHAddressbookResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPHAddressbookResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHAddressbookResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPHAddressbookResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSPHAddressbookSARequest {
public:
    CSPHAddressbookSARequest(const CSPHAddressbookSARequest &other);
    ~CSPHAddressbookSARequest();

private:
    int m_data[219];
};

extern template class CHBDataEvent<CSPHAddressbookSARequest>;
template CHBDataEvent<CSPHAddressbookSARequest>::CHBDataEvent(const CSPHAddressbookSARequest &);
template CHBDataEvent<CSPHAddressbookSARequest>::~CHBDataEvent();

class CSPHAddressbookSAMsgEvent;

class CSPHAddressbookSAMsgEventListener : public CHBEventReceiver {
public:
    CSPHAddressbookSAMsgEventListener();
    virtual ~CSPHAddressbookSAMsgEventListener();
    virtual void onEvent(CSPHAddressbookSAMsgEvent *event) = 0;
};

class CSPHAddressbookSAMsgEvent : public CHBDataEvent<CSPHAddressbookSARequest> {
public:
    static const CHBEventType s_type __asm__("d_09d7e5dc");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_0908a0f8");

    CSPHAddressbookSAMsgEvent(const CSPHAddressbookSARequest &data);
    virtual ~CSPHAddressbookSAMsgEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09090000");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_09090028");

private:
    static void deliver(CSPHAddressbookSAMsgEvent *event, CSPHAddressbookSAMsgEventListener *listener) __asm__("FUN_09090060");
};

CSPHAddressbookSAMsgEvent::CSPHAddressbookSAMsgEvent(const CSPHAddressbookSARequest &data) : CHBDataEvent<CSPHAddressbookSARequest>(data)
{
}

CSPHAddressbookSAMsgEvent::~CSPHAddressbookSAMsgEvent()
{
}

void *CSPHAddressbookSAMsgEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CSPHAddressbookSAMsgEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CSPHAddressbookSAMsgEvent::deliver(CSPHAddressbookSAMsgEvent *event, CSPHAddressbookSAMsgEventListener *listener)
{
    listener->onEvent(event);
}

CSPHAddressbookSAMsgEventListener::CSPHAddressbookSAMsgEventListener()
{
}

CSPHAddressbookSAMsgEventListener::~CSPHAddressbookSAMsgEventListener()
{
}

class CSPHAddressbookNotificationAttributes {
public:
    CSPHAddressbookNotificationAttributes();
    ~CSPHAddressbookNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPHAddressbookNotificationAttributes>;
template CHBDataEvent<CSPHAddressbookNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPHAddressbookNotificationAttributes>::~CHBDataEvent();

class CSPHAddressbookNotificationEvent;

class CSPHAddressbookNotificationListener : public CHBEventReceiver {
public:
    CSPHAddressbookNotificationListener();
    virtual ~CSPHAddressbookNotificationListener();
    virtual void onEvent(CSPHAddressbookNotificationEvent *event) = 0;
};

class CSPHAddressbookNotificationEvent : public CHBDataEvent<CSPHAddressbookNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d80258");

    CSPHAddressbookNotificationEvent();
    virtual ~CSPHAddressbookNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09126eec");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_09126e98");

private:
    static void deliver(CSPHAddressbookNotificationEvent *event, CSPHAddressbookNotificationListener *listener) __asm__("FUN_09126ed0");
};

CSPHAddressbookNotificationEvent::CSPHAddressbookNotificationEvent()
{
}

CSPHAddressbookNotificationEvent::~CSPHAddressbookNotificationEvent()
{
}

void *CSPHAddressbookNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPHAddressbookNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPHAddressbookNotificationEvent::deliver(CSPHAddressbookNotificationEvent *event, CSPHAddressbookNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPHAddressbook[] __asm__("d_099d1d28");

CSPHAddressbookNotificationListener::CSPHAddressbookNotificationListener()
{
}

CSPHAddressbookNotificationListener::~CSPHAddressbookNotificationListener()
{
    leave(interfaceSPHAddressbook, this);
}

void CSPHAddressbookSAMsgEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

CHBEvent *createCSPHAddressbookSAMsgEvent(const CSPHAddressbookSARequest &data) __asm__("FUN_0908ef80");
CHBEvent *createCSPHAddressbookSAMsgEvent(const CSPHAddressbookSARequest &data)
{
    return new CSPHAddressbookSAMsgEvent(data);
}

CHBEvent *createCSPHAddressbookNotificationEvent() __asm__("FUN_09125838");
CHBEvent *createCSPHAddressbookNotificationEvent()
{
    return new CSPHAddressbookNotificationEvent;
}

CHBEvent *createCSPHAddressbookResponseEvent(CHBInputStream &stream) __asm__("FUN_09127984");
CHBEvent *createCSPHAddressbookResponseEvent(CHBInputStream &stream)
{
    return new CSPHAddressbookResponseEvent(stream);
}

CHBEvent *createCSPHAddressbookResponseEvent(const CSPHAddressbookResponseEvent &other, int proxy) __asm__("FUN_09127b58");
CHBEvent *createCSPHAddressbookResponseEvent(const CSPHAddressbookResponseEvent &other, int proxy)
{
    return new CSPHAddressbookResponseEvent(proxy, other);
}

CHBEvent *createCSPHAddressbookRequestEvent(CHBInputStream &stream) __asm__("FUN_0912823c");
CHBEvent *createCSPHAddressbookRequestEvent(CHBInputStream &stream)
{
    return new CSPHAddressbookRequestEvent(stream);
}
