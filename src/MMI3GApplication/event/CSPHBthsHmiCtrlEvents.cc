/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN22CSPHBthsHmiCtrlRequestC1ER14CHBInputStream=0x09141544 _ZTV27CSPHBthsHmiCtrlRequestEvent=0x099d3678 _ZN27CSPHBthsHmiCtrlRequestEventD1Ev=0x091415f0 _ZN27CSPHBthsHmiCtrlRequestEventD0Ev=0x09141610 _ZN27CSPHBthsHmiCtrlRequestEventC1Eii=0x09141594 _ZN27CSPHBthsHmiCtrlRequestEventC1ER14CHBInputStream=0x091415b8 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN23CSPHBthsHmiCtrlResponseC1Ev=0x09141034 _ZN23CSPHBthsHmiCtrlResponseC1ERKS_=0x0914105c _ZN23CSPHBthsHmiCtrlResponseC1ER14CHBInputStream=0x09141148 _ZN23CSPHBthsHmiCtrlResponseD1Ev=0x091410c0 _ZTV28CSPHBthsHmiCtrlResponseEvent=0x099d3628 _ZN28CSPHBthsHmiCtrlResponseEventD1Ev=0x09141280 _ZN28CSPHBthsHmiCtrlResponseEventD0Ev=0x091412b0 _ZN28CSPHBthsHmiCtrlResponseEventC1Eiii=0x091411dc _ZN28CSPHBthsHmiCtrlResponseEventC1EiRKS_=0x0914120c _ZN28CSPHBthsHmiCtrlResponseEventC1ER14CHBInputStream=0x09141248 _ZN37CSPHBthsHmiCtrlNotificationAttributesC1Ev=0x09140ce4 _ZN37CSPHBthsHmiCtrlNotificationAttributesD1Ev=0x09140cfe _ZTV12CHBDataEventI37CSPHBthsHmiCtrlNotificationAttributesE=0x099d35a8 _ZN12CHBDataEventI37CSPHBthsHmiCtrlNotificationAttributesEC2Ev=0x09140d10 _ZN12CHBDataEventI37CSPHBthsHmiCtrlNotificationAttributesED2Ev=0x09140d40 _ZN12CHBDataEventI37CSPHBthsHmiCtrlNotificationAttributesED1Ev=0x09140d94 _ZN12CHBDataEventI37CSPHBthsHmiCtrlNotificationAttributesED0Ev=0x09140dc4 _ZTV32CSPHBthsHmiCtrlNotificationEvent=0x099d35d8 _ZN32CSPHBthsHmiCtrlNotificationEventC1Ev=0x09140d70 _ZN32CSPHBthsHmiCtrlNotificationEventD1Ev=0x09140ed0 _ZN32CSPHBthsHmiCtrlNotificationEventD0Ev=0x09140ef0 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV35CSPHBthsHmiCtrlNotificationListener=0x099d35c4 _ZN35CSPHBthsHmiCtrlNotificationListenerC2Ev=0x09140dfc _ZN35CSPHBthsHmiCtrlNotificationListenerD2Ev=0x09140e20 _ZN35CSPHBthsHmiCtrlNotificationListenerD1Ev=0x09140e58 _ZN35CSPHBthsHmiCtrlNotificationListenerD0Ev=0x09140e90 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPHBthsHmiCtrlRequest {
public:
    CSPHBthsHmiCtrlRequest() {}
    CSPHBthsHmiCtrlRequest(CHBInputStream &stream);

private:
    int m_data[2];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHBthsHmiCtrlRequest &request) __asm__("FUN_09141510");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHBthsHmiCtrlRequest &request) __asm__("FUN_09141560");

class CSPHBthsHmiCtrlRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d80548");
    static const CHBEventCreator s_creator __asm__("d_09d8053c");

    CSPHBthsHmiCtrlRequestEvent(int service, int request);
    CSPHBthsHmiCtrlRequestEvent(CHBInputStream &stream);
    virtual ~CSPHBthsHmiCtrlRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0914163c");
    virtual const CHBEventCreator &creator() const __asm__("FUN_09141664");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_091416ac");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_09141678");

private:
    CSPHBthsHmiCtrlRequest m_request;
};

CSPHBthsHmiCtrlRequestEvent::CSPHBthsHmiCtrlRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPHBthsHmiCtrlRequestEvent::CSPHBthsHmiCtrlRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPHBthsHmiCtrlRequestEvent::~CSPHBthsHmiCtrlRequestEvent()
{
}

void *CSPHBthsHmiCtrlRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPHBthsHmiCtrlRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHBthsHmiCtrlRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPHBthsHmiCtrlRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSPHBthsHmiCtrlResponse {
public:
    CSPHBthsHmiCtrlResponse();
    CSPHBthsHmiCtrlResponse(const CSPHBthsHmiCtrlResponse &other);
    CSPHBthsHmiCtrlResponse(CHBInputStream &stream);
    ~CSPHBthsHmiCtrlResponse();

private:
    int m_data[11];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHBthsHmiCtrlResponse &response) __asm__("FUN_091410ec");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHBthsHmiCtrlResponse &response) __asm__("FUN_09141180");

class CSPHBthsHmiCtrlResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d80538");
    static const CHBEventCreator s_creator __asm__("d_09d8052c");

    CSPHBthsHmiCtrlResponseEvent(int proxy, int type, int id);
    CSPHBthsHmiCtrlResponseEvent(int proxy, const CSPHBthsHmiCtrlResponseEvent &other);
    CSPHBthsHmiCtrlResponseEvent(CHBInputStream &stream);
    virtual ~CSPHBthsHmiCtrlResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091412e8");
    virtual const CHBEventCreator &creator() const __asm__("FUN_09141310");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_09141358");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_09141324");

private:
    CSPHBthsHmiCtrlResponse m_response;
};

CSPHBthsHmiCtrlResponseEvent::CSPHBthsHmiCtrlResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPHBthsHmiCtrlResponseEvent::CSPHBthsHmiCtrlResponseEvent(int proxy, const CSPHBthsHmiCtrlResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPHBthsHmiCtrlResponseEvent::CSPHBthsHmiCtrlResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPHBthsHmiCtrlResponseEvent::~CSPHBthsHmiCtrlResponseEvent()
{
}

void *CSPHBthsHmiCtrlResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPHBthsHmiCtrlResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHBthsHmiCtrlResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPHBthsHmiCtrlResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSPHBthsHmiCtrlNotificationAttributes {
public:
    CSPHBthsHmiCtrlNotificationAttributes();
    ~CSPHBthsHmiCtrlNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPHBthsHmiCtrlNotificationAttributes>;
template CHBDataEvent<CSPHBthsHmiCtrlNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPHBthsHmiCtrlNotificationAttributes>::~CHBDataEvent();

class CSPHBthsHmiCtrlNotificationEvent;

class CSPHBthsHmiCtrlNotificationListener : public CHBEventReceiver {
public:
    CSPHBthsHmiCtrlNotificationListener();
    virtual ~CSPHBthsHmiCtrlNotificationListener();
    virtual void onEvent(CSPHBthsHmiCtrlNotificationEvent *event) = 0;
};

class CSPHBthsHmiCtrlNotificationEvent : public CHBDataEvent<CSPHBthsHmiCtrlNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d80528");

    CSPHBthsHmiCtrlNotificationEvent();
    virtual ~CSPHBthsHmiCtrlNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09140f70");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_09140f1c");

private:
    static void deliver(CSPHBthsHmiCtrlNotificationEvent *event, CSPHBthsHmiCtrlNotificationListener *listener) __asm__("FUN_09140f54");
};

CSPHBthsHmiCtrlNotificationEvent::CSPHBthsHmiCtrlNotificationEvent()
{
}

CSPHBthsHmiCtrlNotificationEvent::~CSPHBthsHmiCtrlNotificationEvent()
{
}

void *CSPHBthsHmiCtrlNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPHBthsHmiCtrlNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPHBthsHmiCtrlNotificationEvent::deliver(CSPHBthsHmiCtrlNotificationEvent *event, CSPHBthsHmiCtrlNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPHBthsHmiCtrl[] __asm__("d_099d35f4");

CSPHBthsHmiCtrlNotificationListener::CSPHBthsHmiCtrlNotificationListener()
{
}

CSPHBthsHmiCtrlNotificationListener::~CSPHBthsHmiCtrlNotificationListener()
{
    leave(interfaceSPHBthsHmiCtrl, this);
}

CHBEvent *createCSPHBthsHmiCtrlNotificationEvent() __asm__("FUN_091406e0");
CHBEvent *createCSPHBthsHmiCtrlNotificationEvent()
{
    return new CSPHBthsHmiCtrlNotificationEvent;
}

CHBEvent *createCSPHBthsHmiCtrlResponseEvent(CHBInputStream &stream) __asm__("FUN_0914138c");
CHBEvent *createCSPHBthsHmiCtrlResponseEvent(CHBInputStream &stream)
{
    return new CSPHBthsHmiCtrlResponseEvent(stream);
}

CHBEvent *createCSPHBthsHmiCtrlResponseEvent(const CSPHBthsHmiCtrlResponseEvent &other, int proxy) __asm__("FUN_091413c4");
CHBEvent *createCSPHBthsHmiCtrlResponseEvent(const CSPHBthsHmiCtrlResponseEvent &other, int proxy)
{
    return new CSPHBthsHmiCtrlResponseEvent(proxy, other);
}

CHBEvent *createCSPHBthsHmiCtrlRequestEvent(CHBInputStream &stream) __asm__("FUN_091416e0");
CHBEvent *createCSPHBthsHmiCtrlRequestEvent(CHBInputStream &stream)
{
    return new CSPHBthsHmiCtrlRequestEvent(stream);
}
