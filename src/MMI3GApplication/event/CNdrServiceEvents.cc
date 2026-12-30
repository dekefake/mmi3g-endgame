/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN18CNdrServiceRequestC1Ev=0x08540970 _ZN18CNdrServiceRequestC1ER14CHBInputStream=0x085409fc _ZN18CNdrServiceRequestD1Ev=0x08540994 _ZTV23CNdrServiceRequestEvent=0x09554544 _ZN23CNdrServiceRequestEventD1Ev=0x08540adc _ZN23CNdrServiceRequestEventD0Ev=0x08540b0c _ZN23CNdrServiceRequestEventC1Eii=0x08540a74 _ZN23CNdrServiceRequestEventC1ER14CHBInputStream=0x08540aa4 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN19CNdrServiceResponseC1Ev=0x085405ac _ZN19CNdrServiceResponseC1ERKS_=0x085405c0 _ZN19CNdrServiceResponseC1ER14CHBInputStream=0x08540628 _ZN19CNdrServiceResponseD1Ev=0x085405f0 _ZTV24CNdrServiceResponseEvent=0x095544f8 _ZN24CNdrServiceResponseEventD1Ev=0x0854071c _ZN24CNdrServiceResponseEventD0Ev=0x0854074c _ZN24CNdrServiceResponseEventC1Eiii=0x08540678 _ZN24CNdrServiceResponseEventC1EiRKS_=0x085406a8 _ZN24CNdrServiceResponseEventC1ER14CHBInputStream=0x085406e4 _ZN33CNdrServiceNotificationAttributesC1Ev=0x0854025c _ZN33CNdrServiceNotificationAttributesD1Ev=0x08540276 _ZTV12CHBDataEventI33CNdrServiceNotificationAttributesE=0x09554480 _ZN12CHBDataEventI33CNdrServiceNotificationAttributesEC2Ev=0x08540288 _ZN12CHBDataEventI33CNdrServiceNotificationAttributesED2Ev=0x085402b8 _ZN12CHBDataEventI33CNdrServiceNotificationAttributesED1Ev=0x0854030c _ZN12CHBDataEventI33CNdrServiceNotificationAttributesED0Ev=0x0854033c _ZTV28CNdrServiceNotificationEvent=0x095544b0 _ZN28CNdrServiceNotificationEventC1Ev=0x085402e8 _ZN28CNdrServiceNotificationEventD1Ev=0x08540448 _ZN28CNdrServiceNotificationEventD0Ev=0x08540468 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV31CNdrServiceNotificationListener=0x0955449c _ZN31CNdrServiceNotificationListenerC2Ev=0x08540374 _ZN31CNdrServiceNotificationListenerD2Ev=0x08540398 _ZN31CNdrServiceNotificationListenerD1Ev=0x085403d0 _ZN31CNdrServiceNotificationListenerD0Ev=0x08540408 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CNdrServiceRequest {
public:
    CNdrServiceRequest();
    CNdrServiceRequest(CHBInputStream &stream);
    ~CNdrServiceRequest();

private:
    int m_data[10];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CNdrServiceRequest &request) __asm__("FUN_085409bc");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CNdrServiceRequest &request) __asm__("FUN_08540a34");

class CNdrServiceRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdfd28");
    static const CHBEventCreator s_creator __asm__("d_09cdfd1c");

    CNdrServiceRequestEvent(int service, int request);
    CNdrServiceRequestEvent(CHBInputStream &stream);
    virtual ~CNdrServiceRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08540b44");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08540b6c");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08540bb4");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08540b80");

private:
    CNdrServiceRequest m_request;
};

CNdrServiceRequestEvent::CNdrServiceRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CNdrServiceRequestEvent::CNdrServiceRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CNdrServiceRequestEvent::~CNdrServiceRequestEvent()
{
}

void *CNdrServiceRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CNdrServiceRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CNdrServiceRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CNdrServiceRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CNdrServiceResponse {
public:
    CNdrServiceResponse();
    CNdrServiceResponse(const CNdrServiceResponse &other);
    CNdrServiceResponse(CHBInputStream &stream);
    ~CNdrServiceResponse();

private:
    int m_data[8];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CNdrServiceResponse &response) __asm__("FUN_08540608");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CNdrServiceResponse &response) __asm__("FUN_08540658");

class CNdrServiceResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdfd18");
    static const CHBEventCreator s_creator __asm__("d_09cdfd0c");

    CNdrServiceResponseEvent(int proxy, int type, int id);
    CNdrServiceResponseEvent(int proxy, const CNdrServiceResponseEvent &other);
    CNdrServiceResponseEvent(CHBInputStream &stream);
    virtual ~CNdrServiceResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08540784");
    virtual const CHBEventCreator &creator() const __asm__("FUN_085407ac");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_085407f4");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_085407c0");

private:
    CNdrServiceResponse m_response;
};

CNdrServiceResponseEvent::CNdrServiceResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CNdrServiceResponseEvent::CNdrServiceResponseEvent(int proxy, const CNdrServiceResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CNdrServiceResponseEvent::CNdrServiceResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CNdrServiceResponseEvent::~CNdrServiceResponseEvent()
{
}

void *CNdrServiceResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CNdrServiceResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CNdrServiceResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CNdrServiceResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CNdrServiceNotificationAttributes {
public:
    CNdrServiceNotificationAttributes();
    ~CNdrServiceNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CNdrServiceNotificationAttributes>;
template CHBDataEvent<CNdrServiceNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CNdrServiceNotificationAttributes>::~CHBDataEvent();

class CNdrServiceNotificationEvent;

class CNdrServiceNotificationListener : public CHBEventReceiver {
public:
    CNdrServiceNotificationListener();
    virtual ~CNdrServiceNotificationListener();
    virtual void onEvent(CNdrServiceNotificationEvent *event) = 0;
};

class CNdrServiceNotificationEvent : public CHBDataEvent<CNdrServiceNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09cdfd08");

    CNdrServiceNotificationEvent();
    virtual ~CNdrServiceNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_085404e8");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08540494");

private:
    static void deliver(CNdrServiceNotificationEvent *event, CNdrServiceNotificationListener *listener) __asm__("FUN_085404cc");
};

CNdrServiceNotificationEvent::CNdrServiceNotificationEvent()
{
}

CNdrServiceNotificationEvent::~CNdrServiceNotificationEvent()
{
}

void *CNdrServiceNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CNdrServiceNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CNdrServiceNotificationEvent::deliver(CNdrServiceNotificationEvent *event, CNdrServiceNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceNdrService[] __asm__("s_095544cc");

CNdrServiceNotificationListener::CNdrServiceNotificationListener()
{
}

CNdrServiceNotificationListener::~CNdrServiceNotificationListener()
{
    leave(interfaceNdrService, this);
}

CHBEvent *createCNdrServiceNotificationEvent() __asm__("FUN_0853fcf0");
CHBEvent *createCNdrServiceNotificationEvent()
{
    return new CNdrServiceNotificationEvent;
}

CHBEvent *createCNdrServiceResponseEvent(CHBInputStream &stream) __asm__("FUN_08540828");
CHBEvent *createCNdrServiceResponseEvent(CHBInputStream &stream)
{
    return new CNdrServiceResponseEvent(stream);
}

CHBEvent *createCNdrServiceRequestEvent(CHBInputStream &stream) __asm__("FUN_08540be8");
CHBEvent *createCNdrServiceRequestEvent(CHBInputStream &stream)
{
    return new CNdrServiceRequestEvent(stream);
}

CHBEvent *createCNdrServiceResponseEvent(const CNdrServiceResponseEvent &other, int proxy) __asm__("FUN_08540860");
CHBEvent *createCNdrServiceResponseEvent(const CNdrServiceResponseEvent &other, int proxy)
{
    return new CNdrServiceResponseEvent(proxy, other);
}
