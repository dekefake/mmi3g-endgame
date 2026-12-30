/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN23CSPHMediaDblCtrlRequestC1ER14CHBInputStream=0x0918acec _ZTV28CSPHMediaDblCtrlRequestEvent=0x099d7520 _ZN28CSPHMediaDblCtrlRequestEventD1Ev=0x0918ad84 _ZN28CSPHMediaDblCtrlRequestEventD0Ev=0x0918ada4 _ZN28CSPHMediaDblCtrlRequestEventC1Eii=0x0918ad28 _ZN28CSPHMediaDblCtrlRequestEventC1ER14CHBInputStream=0x0918ad4c _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN24CSPHMediaDblCtrlResponseC1ERKS_=0x0918a9c8 _ZN24CSPHMediaDblCtrlResponseC1ER14CHBInputStream=0x0918a9ac _ZTV29CSPHMediaDblCtrlResponseEvent=0x099d74d0 _ZN29CSPHMediaDblCtrlResponseEventD1Ev=0x0918aa94 _ZN29CSPHMediaDblCtrlResponseEventD0Ev=0x0918aab4 _ZN29CSPHMediaDblCtrlResponseEventC1Eiii=0x0918a9fc _ZN29CSPHMediaDblCtrlResponseEventC1EiRKS_=0x0918aa20 _ZN29CSPHMediaDblCtrlResponseEventC1ER14CHBInputStream=0x0918aa5c _ZN38CSPHMediaDblCtrlNotificationAttributesC1Ev=0x0918a600 _ZN38CSPHMediaDblCtrlNotificationAttributesD1Ev=0x0918a61a _ZTV12CHBDataEventI38CSPHMediaDblCtrlNotificationAttributesE=0x099d7450 _ZN12CHBDataEventI38CSPHMediaDblCtrlNotificationAttributesEC2Ev=0x0918a62c _ZN12CHBDataEventI38CSPHMediaDblCtrlNotificationAttributesED2Ev=0x0918a65c _ZN12CHBDataEventI38CSPHMediaDblCtrlNotificationAttributesED1Ev=0x0918a6b0 _ZN12CHBDataEventI38CSPHMediaDblCtrlNotificationAttributesED0Ev=0x0918a6e0 _ZTV33CSPHMediaDblCtrlNotificationEvent=0x099d7480 _ZN33CSPHMediaDblCtrlNotificationEventC1Ev=0x0918a68c _ZN33CSPHMediaDblCtrlNotificationEventD1Ev=0x0918a7ec _ZN33CSPHMediaDblCtrlNotificationEventD0Ev=0x0918a80c _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV36CSPHMediaDblCtrlNotificationListener=0x099d746c _ZN36CSPHMediaDblCtrlNotificationListenerC2Ev=0x0918a718 _ZN36CSPHMediaDblCtrlNotificationListenerD2Ev=0x0918a73c _ZN36CSPHMediaDblCtrlNotificationListenerD1Ev=0x0918a774 _ZN36CSPHMediaDblCtrlNotificationListenerD0Ev=0x0918a7ac */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPHMediaDblCtrlRequest {
public:
    CSPHMediaDblCtrlRequest() {}
    CSPHMediaDblCtrlRequest(CHBInputStream &stream);

private:
    int m_data;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHMediaDblCtrlRequest &request) __asm__("FUN_0918accc");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHMediaDblCtrlRequest &request) __asm__("FUN_0918ad08");

class CSPHMediaDblCtrlRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d80cf0");
    static const CHBEventCreator s_creator __asm__("d_09d80ce4");

    CSPHMediaDblCtrlRequestEvent(int service, int request);
    CSPHMediaDblCtrlRequestEvent(CHBInputStream &stream);
    virtual ~CSPHMediaDblCtrlRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0918add0");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0918adf8");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0918ae40");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0918ae0c");

private:
    CSPHMediaDblCtrlRequest m_request;
};

CSPHMediaDblCtrlRequestEvent::CSPHMediaDblCtrlRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPHMediaDblCtrlRequestEvent::CSPHMediaDblCtrlRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPHMediaDblCtrlRequestEvent::~CSPHMediaDblCtrlRequestEvent()
{
}

void *CSPHMediaDblCtrlRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPHMediaDblCtrlRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHMediaDblCtrlRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPHMediaDblCtrlRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSPHMediaDblCtrlResponse {
public:
    CSPHMediaDblCtrlResponse() {}
    CSPHMediaDblCtrlResponse(const CSPHMediaDblCtrlResponse &other);
    CSPHMediaDblCtrlResponse(CHBInputStream &stream);

private:
    int m_data;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHMediaDblCtrlResponse &response) __asm__("FUN_0918a98c");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHMediaDblCtrlResponse &response) __asm__("FUN_0918a9dc");

class CSPHMediaDblCtrlResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d80ce0");
    static const CHBEventCreator s_creator __asm__("d_09d80cd4");

    CSPHMediaDblCtrlResponseEvent(int proxy, int type, int id);
    CSPHMediaDblCtrlResponseEvent(int proxy, const CSPHMediaDblCtrlResponseEvent &other);
    CSPHMediaDblCtrlResponseEvent(CHBInputStream &stream);
    virtual ~CSPHMediaDblCtrlResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0918aae0");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0918ab08");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0918ab50");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0918ab1c");

private:
    CSPHMediaDblCtrlResponse m_response;
};

CSPHMediaDblCtrlResponseEvent::CSPHMediaDblCtrlResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPHMediaDblCtrlResponseEvent::CSPHMediaDblCtrlResponseEvent(int proxy, const CSPHMediaDblCtrlResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPHMediaDblCtrlResponseEvent::CSPHMediaDblCtrlResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPHMediaDblCtrlResponseEvent::~CSPHMediaDblCtrlResponseEvent()
{
}

void *CSPHMediaDblCtrlResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPHMediaDblCtrlResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHMediaDblCtrlResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPHMediaDblCtrlResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSPHMediaDblCtrlNotificationAttributes {
public:
    CSPHMediaDblCtrlNotificationAttributes();
    ~CSPHMediaDblCtrlNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPHMediaDblCtrlNotificationAttributes>;
template CHBDataEvent<CSPHMediaDblCtrlNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPHMediaDblCtrlNotificationAttributes>::~CHBDataEvent();

class CSPHMediaDblCtrlNotificationEvent;

class CSPHMediaDblCtrlNotificationListener : public CHBEventReceiver {
public:
    CSPHMediaDblCtrlNotificationListener();
    virtual ~CSPHMediaDblCtrlNotificationListener();
    virtual void onEvent(CSPHMediaDblCtrlNotificationEvent *event) = 0;
};

class CSPHMediaDblCtrlNotificationEvent : public CHBDataEvent<CSPHMediaDblCtrlNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d80cd0");

    CSPHMediaDblCtrlNotificationEvent();
    virtual ~CSPHMediaDblCtrlNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0918a88c");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_0918a838");

private:
    static void deliver(CSPHMediaDblCtrlNotificationEvent *event, CSPHMediaDblCtrlNotificationListener *listener) __asm__("FUN_0918a870");
};

CSPHMediaDblCtrlNotificationEvent::CSPHMediaDblCtrlNotificationEvent()
{
}

CSPHMediaDblCtrlNotificationEvent::~CSPHMediaDblCtrlNotificationEvent()
{
}

void *CSPHMediaDblCtrlNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPHMediaDblCtrlNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPHMediaDblCtrlNotificationEvent::deliver(CSPHMediaDblCtrlNotificationEvent *event, CSPHMediaDblCtrlNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPHMediaDblCtrl[] __asm__("d_099d749c");

CSPHMediaDblCtrlNotificationListener::CSPHMediaDblCtrlNotificationListener()
{
}

CSPHMediaDblCtrlNotificationListener::~CSPHMediaDblCtrlNotificationListener()
{
    leave(interfaceSPHMediaDblCtrl, this);
}

CHBEvent *createCSPHMediaDblCtrlNotificationEvent() __asm__("FUN_0918a15c");
CHBEvent *createCSPHMediaDblCtrlNotificationEvent()
{
    return new CSPHMediaDblCtrlNotificationEvent;
}

CHBEvent *createCSPHMediaDblCtrlResponseEvent(CHBInputStream &stream) __asm__("FUN_0918ab84");
CHBEvent *createCSPHMediaDblCtrlResponseEvent(CHBInputStream &stream)
{
    return new CSPHMediaDblCtrlResponseEvent(stream);
}

CHBEvent *createCSPHMediaDblCtrlResponseEvent(const CSPHMediaDblCtrlResponseEvent &other, int proxy) __asm__("FUN_0918abbc");
CHBEvent *createCSPHMediaDblCtrlResponseEvent(const CSPHMediaDblCtrlResponseEvent &other, int proxy)
{
    return new CSPHMediaDblCtrlResponseEvent(proxy, other);
}

CHBEvent *createCSPHMediaDblCtrlRequestEvent(CHBInputStream &stream) __asm__("FUN_0918ae74");
CHBEvent *createCSPHMediaDblCtrlRequestEvent(CHBInputStream &stream)
{
    return new CSPHMediaDblCtrlRequestEvent(stream);
}
