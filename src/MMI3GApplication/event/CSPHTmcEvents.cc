/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN14CSPHTmcRequestC1Ev=0x0906ca48 _ZN14CSPHTmcRequestC1ER14CHBInputStream=0x0906cb90 _ZN14CSPHTmcRequestD1Ev=0x0906c9c8 _ZTV19CSPHTmcRequestEvent=0x0998bd78 _ZN19CSPHTmcRequestEventD1Ev=0x0906ca18 _ZN19CSPHTmcRequestEventD0Ev=0x0906c9e0 _ZN19CSPHTmcRequestEventC1Eii=0x0906ca60 _ZN19CSPHTmcRequestEventC1ER14CHBInputStream=0x0906cbc0 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN15CSPHTmcResponseC1Ev=0x0906c280 _ZN15CSPHTmcResponseC1ERKS_=0x0906c764 _ZN15CSPHTmcResponseC1ER14CHBInputStream=0x0906c6b0 _ZN15CSPHTmcResponseD1Ev=0x0906c1cc _ZTV20CSPHTmcResponseEvent=0x0998bd1c _ZN20CSPHTmcResponseEventD1Ev=0x0906c250 _ZN20CSPHTmcResponseEventD0Ev=0x0906c218 _ZN20CSPHTmcResponseEventC1Eiii=0x0906c2ac _ZN20CSPHTmcResponseEventC1ER14CHBInputStream=0x0906c6f4 _ZN20CSPHTmcResponseEventC1EiRKS_=0x0906c840 _ZN16CSPHTmcSARequestC1ERKS_=0x0905bfd4 _ZN16CSPHTmcSARequestD1Ev=0x0905bdc8 _ZTV12CHBDataEventI16CSPHTmcSARequestE=0x09989938 _ZN12CHBDataEventI16CSPHTmcSARequestEC2ERKS0_=0x0905c028 _ZN12CHBDataEventI16CSPHTmcSARequestED2Ev=0x0905bf44 _ZN12CHBDataEventI16CSPHTmcSARequestED1Ev=0x0905c5f4 _ZN12CHBDataEventI16CSPHTmcSARequestED0Ev=0x0905c624 _ZTV17CSPHTmcSAMsgEvent=0x0998991c _ZN17CSPHTmcSAMsgEventC1ERK16CSPHTmcSARequest=0x0905c060 _ZN17CSPHTmcSAMsgEventD1Ev=0x0905c9f4 _ZN17CSPHTmcSAMsgEventD0Ev=0x0905ca14 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV25CSPHTmcSAMsgEventListener=0x09989908 _ZN25CSPHTmcSAMsgEventListenerC2Ev=0x0905be18 _ZN25CSPHTmcSAMsgEventListenerD2Ev=0x0905bdf8 _ZN25CSPHTmcSAMsgEventListenerD1Ev=0x0905bef8 _ZN25CSPHTmcSAMsgEventListenerD0Ev=0x0905bf18 _ZN29CSPHTmcNotificationAttributesC1Ev=0x0906be04 _ZN29CSPHTmcNotificationAttributesD1Ev=0x0906be1e _ZTV12CHBDataEventI29CSPHTmcNotificationAttributesE=0x0998bcac _ZN12CHBDataEventI29CSPHTmcNotificationAttributesEC2Ev=0x0906be30 _ZN12CHBDataEventI29CSPHTmcNotificationAttributesED2Ev=0x0906be60 _ZN12CHBDataEventI29CSPHTmcNotificationAttributesED1Ev=0x0906beb4 _ZN12CHBDataEventI29CSPHTmcNotificationAttributesED0Ev=0x0906bee4 _ZTV24CSPHTmcNotificationEvent=0x0998bcdc _ZN24CSPHTmcNotificationEventC1Ev=0x0906be90 _ZN24CSPHTmcNotificationEventD1Ev=0x0906bff0 _ZN24CSPHTmcNotificationEventD0Ev=0x0906c010 _ZTV27CSPHTmcNotificationListener=0x0998bcc8 _ZN27CSPHTmcNotificationListenerC2Ev=0x0906bf1c _ZN27CSPHTmcNotificationListenerD2Ev=0x0906bf40 _ZN27CSPHTmcNotificationListenerD1Ev=0x0906bf78 _ZN27CSPHTmcNotificationListenerD0Ev=0x0906bfb0 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPHTmcRequest {
public:
    CSPHTmcRequest();
    CSPHTmcRequest(CHBInputStream &stream);
    ~CSPHTmcRequest();

private:
    int m_data[7];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHTmcRequest &request) __asm__("FUN_0906cb10");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHTmcRequest &request) __asm__("FUN_0906ca90");

class CSPHTmcRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d7e148");
    static const CHBEventCreator s_creator __asm__("d_09d7e13c");

    CSPHTmcRequestEvent(int service, int request);
    CSPHTmcRequestEvent(CHBInputStream &stream);
    virtual ~CSPHTmcRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0906c98c");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0906c9b4");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0906cadc");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0906cb5c");

private:
    CSPHTmcRequest m_request;
};

CSPHTmcRequestEvent::CSPHTmcRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPHTmcRequestEvent::CSPHTmcRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPHTmcRequestEvent::~CSPHTmcRequestEvent()
{
}

void *CSPHTmcRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPHTmcRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHTmcRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPHTmcRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSPHTmcResponse {
public:
    CSPHTmcResponse();
    CSPHTmcResponse(const CSPHTmcResponse &other);
    CSPHTmcResponse(CHBInputStream &stream);
    ~CSPHTmcResponse();

private:
    int m_data[65];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHTmcResponse &response) __asm__("FUN_0906c5a0");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHTmcResponse &response) __asm__("FUN_0906c344");

class CSPHTmcResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d7e138");
    static const CHBEventCreator s_creator __asm__("d_09d7e12c");

    CSPHTmcResponseEvent(int proxy, int type, int id);
    CSPHTmcResponseEvent(int proxy, const CSPHTmcResponseEvent &other);
    CSPHTmcResponseEvent(CHBInputStream &stream);
    virtual ~CSPHTmcResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0906c190");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0906c1b8");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0906c420");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0906c67c");

private:
    CSPHTmcResponse m_response;
};

CSPHTmcResponseEvent::CSPHTmcResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPHTmcResponseEvent::CSPHTmcResponseEvent(int proxy, const CSPHTmcResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPHTmcResponseEvent::CSPHTmcResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPHTmcResponseEvent::~CSPHTmcResponseEvent()
{
}

void *CSPHTmcResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPHTmcResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHTmcResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPHTmcResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSPHTmcSARequest {
public:
    CSPHTmcSARequest(const CSPHTmcSARequest &other);
    ~CSPHTmcSARequest();

private:
    int m_data[21];
};

extern template class CHBDataEvent<CSPHTmcSARequest>;
template CHBDataEvent<CSPHTmcSARequest>::CHBDataEvent(const CSPHTmcSARequest &);
template CHBDataEvent<CSPHTmcSARequest>::~CHBDataEvent();

class CSPHTmcSAMsgEvent;

class CSPHTmcSAMsgEventListener : public CHBEventReceiver {
public:
    CSPHTmcSAMsgEventListener();
    virtual ~CSPHTmcSAMsgEventListener();
    virtual void onEvent(CSPHTmcSAMsgEvent *event) = 0;
};

class CSPHTmcSAMsgEvent : public CHBDataEvent<CSPHTmcSARequest> {
public:
    static const CHBEventType s_type __asm__("d_09d7de7c");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_09059fa0");

    CSPHTmcSAMsgEvent(const CSPHTmcSARequest &data);
    virtual ~CSPHTmcSAMsgEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0905ca40");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_0905ca68");

private:
    static void deliver(CSPHTmcSAMsgEvent *event, CSPHTmcSAMsgEventListener *listener) __asm__("FUN_0905caa0");
};

CSPHTmcSAMsgEvent::CSPHTmcSAMsgEvent(const CSPHTmcSARequest &data) : CHBDataEvent<CSPHTmcSARequest>(data)
{
}

CSPHTmcSAMsgEvent::~CSPHTmcSAMsgEvent()
{
}

void *CSPHTmcSAMsgEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CSPHTmcSAMsgEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CSPHTmcSAMsgEvent::deliver(CSPHTmcSAMsgEvent *event, CSPHTmcSAMsgEventListener *listener)
{
    listener->onEvent(event);
}

CSPHTmcSAMsgEventListener::CSPHTmcSAMsgEventListener()
{
}

CSPHTmcSAMsgEventListener::~CSPHTmcSAMsgEventListener()
{
}

class CSPHTmcNotificationAttributes {
public:
    CSPHTmcNotificationAttributes();
    ~CSPHTmcNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPHTmcNotificationAttributes>;
template CHBDataEvent<CSPHTmcNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPHTmcNotificationAttributes>::~CHBDataEvent();

class CSPHTmcNotificationEvent;

class CSPHTmcNotificationListener : public CHBEventReceiver {
public:
    CSPHTmcNotificationListener();
    virtual ~CSPHTmcNotificationListener();
    virtual void onEvent(CSPHTmcNotificationEvent *event) = 0;
};

class CSPHTmcNotificationEvent : public CHBDataEvent<CSPHTmcNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d7e128");

    CSPHTmcNotificationEvent();
    virtual ~CSPHTmcNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0906c090");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_0906c03c");

private:
    static void deliver(CSPHTmcNotificationEvent *event, CSPHTmcNotificationListener *listener) __asm__("FUN_0906c074");
};

CSPHTmcNotificationEvent::CSPHTmcNotificationEvent()
{
}

CSPHTmcNotificationEvent::~CSPHTmcNotificationEvent()
{
}

void *CSPHTmcNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPHTmcNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPHTmcNotificationEvent::deliver(CSPHTmcNotificationEvent *event, CSPHTmcNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPHTmc[] __asm__("d_0998bcf8");

CSPHTmcNotificationListener::CSPHTmcNotificationListener()
{
}

CSPHTmcNotificationListener::~CSPHTmcNotificationListener()
{
    leave(interfaceSPHTmc, this);
}

void CSPHTmcSAMsgEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

CHBEvent *createCSPHTmcSAMsgEvent(const CSPHTmcSARequest &data) __asm__("FUN_0905c084");
CHBEvent *createCSPHTmcSAMsgEvent(const CSPHTmcSARequest &data)
{
    return new CSPHTmcSAMsgEvent(data);
}

CHBEvent *createCSPHTmcNotificationEvent() __asm__("FUN_0906b520");
CHBEvent *createCSPHTmcNotificationEvent()
{
    return new CSPHTmcNotificationEvent;
}

CHBEvent *createCSPHTmcResponseEvent(CHBInputStream &stream) __asm__("FUN_0906c72c");
CHBEvent *createCSPHTmcResponseEvent(CHBInputStream &stream)
{
    return new CSPHTmcResponseEvent(stream);
}

CHBEvent *createCSPHTmcResponseEvent(const CSPHTmcResponseEvent &other, int proxy) __asm__("FUN_0906c87c");
CHBEvent *createCSPHTmcResponseEvent(const CSPHTmcResponseEvent &other, int proxy)
{
    return new CSPHTmcResponseEvent(proxy, other);
}

CHBEvent *createCSPHTmcRequestEvent(CHBInputStream &stream) __asm__("FUN_0906cbf8");
CHBEvent *createCSPHTmcRequestEvent(CHBInputStream &stream)
{
    return new CSPHTmcRequestEvent(stream);
}
