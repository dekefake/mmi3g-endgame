/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZTV37CSNavOnOffShutDownServiceRequestEvent=0x0986bdc8 _ZN37CSNavOnOffShutDownServiceRequestEventD1Ev=0x08e45cfc _ZN37CSNavOnOffShutDownServiceRequestEventD0Ev=0x08e45d1c _ZN37CSNavOnOffShutDownServiceRequestEventC1Eii=0x08e45cb4 _ZN37CSNavOnOffShutDownServiceRequestEventC1ER14CHBInputStream=0x08e45cd8 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN33CSNavOnOffShutDownServiceResponseC1ERKS_=0x08e459b0 _ZN33CSNavOnOffShutDownServiceResponseC1ER14CHBInputStream=0x08e45994 _ZTV38CSNavOnOffShutDownServiceResponseEvent=0x0986bd70 _ZN38CSNavOnOffShutDownServiceResponseEventD1Ev=0x08e45a7c _ZN38CSNavOnOffShutDownServiceResponseEventD0Ev=0x08e45a9c _ZN38CSNavOnOffShutDownServiceResponseEventC1Eiii=0x08e459e4 _ZN38CSNavOnOffShutDownServiceResponseEventC1EiRKS_=0x08e45a08 _ZN38CSNavOnOffShutDownServiceResponseEventC1ER14CHBInputStream=0x08e45a44 _ZN47CSNavOnOffShutDownServiceNotificationAttributesC1Ev=0x08e45624 _ZN47CSNavOnOffShutDownServiceNotificationAttributesD1Ev=0x08e4563e _ZTV12CHBDataEventI47CSNavOnOffShutDownServiceNotificationAttributesE=0x0986bcdc _ZN12CHBDataEventI47CSNavOnOffShutDownServiceNotificationAttributesEC2Ev=0x08e45650 _ZN12CHBDataEventI47CSNavOnOffShutDownServiceNotificationAttributesED2Ev=0x08e45680 _ZN12CHBDataEventI47CSNavOnOffShutDownServiceNotificationAttributesED1Ev=0x08e456d4 _ZN12CHBDataEventI47CSNavOnOffShutDownServiceNotificationAttributesED0Ev=0x08e45704 _ZTV42CSNavOnOffShutDownServiceNotificationEvent=0x0986bd0c _ZN42CSNavOnOffShutDownServiceNotificationEventC1Ev=0x08e456b0 _ZN42CSNavOnOffShutDownServiceNotificationEventD1Ev=0x08e45810 _ZN42CSNavOnOffShutDownServiceNotificationEventD0Ev=0x08e45830 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV45CSNavOnOffShutDownServiceNotificationListener=0x0986bcf8 _ZN45CSNavOnOffShutDownServiceNotificationListenerC2Ev=0x08e4573c _ZN45CSNavOnOffShutDownServiceNotificationListenerD2Ev=0x08e45760 _ZN45CSNavOnOffShutDownServiceNotificationListenerD1Ev=0x08e45798 _ZN45CSNavOnOffShutDownServiceNotificationListenerD0Ev=0x08e457d0 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSNavOnOffShutDownServiceRequest {
};

class CSNavOnOffShutDownServiceRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d11218");
    static const CHBEventCreator s_creator __asm__("d_09d1120c");

    CSNavOnOffShutDownServiceRequestEvent(int service, int request);
    CSNavOnOffShutDownServiceRequestEvent(CHBInputStream &stream);
    virtual ~CSNavOnOffShutDownServiceRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08e45d48");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08e45d70");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08e45da4");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08e45d84");

private:
    CSNavOnOffShutDownServiceRequest m_request;
};

CSNavOnOffShutDownServiceRequestEvent::CSNavOnOffShutDownServiceRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSNavOnOffShutDownServiceRequestEvent::CSNavOnOffShutDownServiceRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream)
{
}

CSNavOnOffShutDownServiceRequestEvent::~CSNavOnOffShutDownServiceRequestEvent()
{
}

void *CSNavOnOffShutDownServiceRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSNavOnOffShutDownServiceRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSNavOnOffShutDownServiceRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    return stream;
}

CHBOutputStream &CSNavOnOffShutDownServiceRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    return stream;
}

class CSNavOnOffShutDownServiceResponse {
public:
    CSNavOnOffShutDownServiceResponse() {}
    CSNavOnOffShutDownServiceResponse(const CSNavOnOffShutDownServiceResponse &other);
    CSNavOnOffShutDownServiceResponse(CHBInputStream &stream);

private:
    int m_data;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSNavOnOffShutDownServiceResponse &response) __asm__("FUN_08e45974");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSNavOnOffShutDownServiceResponse &response) __asm__("FUN_08e459c4");

class CSNavOnOffShutDownServiceResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d11208");
    static const CHBEventCreator s_creator __asm__("d_09d111fc");

    CSNavOnOffShutDownServiceResponseEvent(int proxy, int type, int id);
    CSNavOnOffShutDownServiceResponseEvent(int proxy, const CSNavOnOffShutDownServiceResponseEvent &other);
    CSNavOnOffShutDownServiceResponseEvent(CHBInputStream &stream);
    virtual ~CSNavOnOffShutDownServiceResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08e45ac8");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08e45af0");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08e45b38");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08e45b04");

private:
    CSNavOnOffShutDownServiceResponse m_response;
};

CSNavOnOffShutDownServiceResponseEvent::CSNavOnOffShutDownServiceResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSNavOnOffShutDownServiceResponseEvent::CSNavOnOffShutDownServiceResponseEvent(int proxy, const CSNavOnOffShutDownServiceResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSNavOnOffShutDownServiceResponseEvent::CSNavOnOffShutDownServiceResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSNavOnOffShutDownServiceResponseEvent::~CSNavOnOffShutDownServiceResponseEvent()
{
}

void *CSNavOnOffShutDownServiceResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSNavOnOffShutDownServiceResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSNavOnOffShutDownServiceResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSNavOnOffShutDownServiceResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSNavOnOffShutDownServiceNotificationAttributes {
public:
    CSNavOnOffShutDownServiceNotificationAttributes();
    ~CSNavOnOffShutDownServiceNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSNavOnOffShutDownServiceNotificationAttributes>;
template CHBDataEvent<CSNavOnOffShutDownServiceNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSNavOnOffShutDownServiceNotificationAttributes>::~CHBDataEvent();

class CSNavOnOffShutDownServiceNotificationEvent;

class CSNavOnOffShutDownServiceNotificationListener : public CHBEventReceiver {
public:
    CSNavOnOffShutDownServiceNotificationListener();
    virtual ~CSNavOnOffShutDownServiceNotificationListener();
    virtual void onEvent(CSNavOnOffShutDownServiceNotificationEvent *event) = 0;
};

class CSNavOnOffShutDownServiceNotificationEvent : public CHBDataEvent<CSNavOnOffShutDownServiceNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d111f8");

    CSNavOnOffShutDownServiceNotificationEvent();
    virtual ~CSNavOnOffShutDownServiceNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08e458b0");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08e4585c");

private:
    static void deliver(CSNavOnOffShutDownServiceNotificationEvent *event, CSNavOnOffShutDownServiceNotificationListener *listener) __asm__("FUN_08e45894");
};

CSNavOnOffShutDownServiceNotificationEvent::CSNavOnOffShutDownServiceNotificationEvent()
{
}

CSNavOnOffShutDownServiceNotificationEvent::~CSNavOnOffShutDownServiceNotificationEvent()
{
}

void *CSNavOnOffShutDownServiceNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSNavOnOffShutDownServiceNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSNavOnOffShutDownServiceNotificationEvent::deliver(CSNavOnOffShutDownServiceNotificationEvent *event, CSNavOnOffShutDownServiceNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSNavOnOffShutDownService[] __asm__("s_0986bd28");

CSNavOnOffShutDownServiceNotificationListener::CSNavOnOffShutDownServiceNotificationListener()
{
}

CSNavOnOffShutDownServiceNotificationListener::~CSNavOnOffShutDownServiceNotificationListener()
{
    leave(interfaceSNavOnOffShutDownService, this);
}

CHBEvent *createCSNavOnOffShutDownServiceNotificationEvent() __asm__("FUN_08e45168");
CHBEvent *createCSNavOnOffShutDownServiceNotificationEvent()
{
    return new CSNavOnOffShutDownServiceNotificationEvent;
}

CHBEvent *createCSNavOnOffShutDownServiceResponseEvent(CHBInputStream &stream) __asm__("FUN_08e45b6c");
CHBEvent *createCSNavOnOffShutDownServiceResponseEvent(CHBInputStream &stream)
{
    return new CSNavOnOffShutDownServiceResponseEvent(stream);
}

CHBEvent *createCSNavOnOffShutDownServiceResponseEvent(const CSNavOnOffShutDownServiceResponseEvent &other, int proxy) __asm__("FUN_08e45ba4");
CHBEvent *createCSNavOnOffShutDownServiceResponseEvent(const CSNavOnOffShutDownServiceResponseEvent &other, int proxy)
{
    return new CSNavOnOffShutDownServiceResponseEvent(proxy, other);
}

CHBEvent *createCSNavOnOffShutDownServiceRequestEvent(CHBInputStream &stream) __asm__("FUN_08e45dc4");
CHBEvent *createCSNavOnOffShutDownServiceRequestEvent(CHBInputStream &stream)
{
    return new CSNavOnOffShutDownServiceRequestEvent(stream);
}
