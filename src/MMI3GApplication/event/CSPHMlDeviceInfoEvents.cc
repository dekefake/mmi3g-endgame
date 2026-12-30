/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN23CSPHMlDeviceInfoRequestC1Ev=0x085f94a4 _ZN23CSPHMlDeviceInfoRequestC1ER14CHBInputStream=0x085f94f4 _ZN23CSPHMlDeviceInfoRequestD1Ev=0x085f94bc _ZTV28CSPHMlDeviceInfoRequestEvent=0x0959a8cc _ZN28CSPHMlDeviceInfoRequestEventD1Ev=0x085f95a0 _ZN28CSPHMlDeviceInfoRequestEventD0Ev=0x085f95d0 _ZN28CSPHMlDeviceInfoRequestEventC1Eii=0x085f9538 _ZN28CSPHMlDeviceInfoRequestEventC1ER14CHBInputStream=0x085f9568 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN24CSPHMlDeviceInfoResponseC1Ev=0x085f8c5c _ZN24CSPHMlDeviceInfoResponseC1ERKS_=0x085f9280 _ZN24CSPHMlDeviceInfoResponseC1ER14CHBInputStream=0x085f9198 _ZN24CSPHMlDeviceInfoResponseD1Ev=0x085f8b90 _ZTV29CSPHMlDeviceInfoResponseEvent=0x0959a85c _ZN29CSPHMlDeviceInfoResponseEventD1Ev=0x085f8c2c _ZN29CSPHMlDeviceInfoResponseEventD0Ev=0x085f8bf4 _ZN29CSPHMlDeviceInfoResponseEventC1Eiii=0x085f8cc0 _ZN29CSPHMlDeviceInfoResponseEventC1ER14CHBInputStream=0x085f9210 _ZN29CSPHMlDeviceInfoResponseEventC1EiRKS_=0x085f9358 _ZN38CSPHMlDeviceInfoNotificationAttributesC1Ev=0x09082360 _ZN38CSPHMlDeviceInfoNotificationAttributesD1Ev=0x0908237a _ZTV12CHBDataEventI38CSPHMlDeviceInfoNotificationAttributesE=0x0998e95c _ZN12CHBDataEventI38CSPHMlDeviceInfoNotificationAttributesEC2Ev=0x0908238c _ZN12CHBDataEventI38CSPHMlDeviceInfoNotificationAttributesED2Ev=0x090823bc _ZN12CHBDataEventI38CSPHMlDeviceInfoNotificationAttributesED1Ev=0x09082410 _ZN12CHBDataEventI38CSPHMlDeviceInfoNotificationAttributesED0Ev=0x09082440 _ZTV33CSPHMlDeviceInfoNotificationEvent=0x0998e98c _ZN33CSPHMlDeviceInfoNotificationEventC1Ev=0x090823ec _ZN33CSPHMlDeviceInfoNotificationEventD1Ev=0x0908254c _ZN33CSPHMlDeviceInfoNotificationEventD0Ev=0x0908256c _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV36CSPHMlDeviceInfoNotificationListener=0x0998e978 _ZN36CSPHMlDeviceInfoNotificationListenerC2Ev=0x09082478 _ZN36CSPHMlDeviceInfoNotificationListenerD2Ev=0x0908249c _ZN36CSPHMlDeviceInfoNotificationListenerD1Ev=0x090824d4 _ZN36CSPHMlDeviceInfoNotificationListenerD0Ev=0x0908250c */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPHMlDeviceInfoRequest {
public:
    CSPHMlDeviceInfoRequest();
    CSPHMlDeviceInfoRequest(CHBInputStream &stream);
    ~CSPHMlDeviceInfoRequest();

private:
    int m_data;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHMlDeviceInfoRequest &request) __asm__("FUN_085f94d4");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHMlDeviceInfoRequest &request) __asm__("FUN_085f9518");

class CSPHMlDeviceInfoRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09ce28ec");
    static const CHBEventCreator s_creator __asm__("d_09ce28e0");

    CSPHMlDeviceInfoRequestEvent(int service, int request);
    CSPHMlDeviceInfoRequestEvent(CHBInputStream &stream);
    virtual ~CSPHMlDeviceInfoRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_085f9608");
    virtual const CHBEventCreator &creator() const __asm__("FUN_085f9630");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_085f9678");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_085f9644");

private:
    CSPHMlDeviceInfoRequest m_request;
};

CSPHMlDeviceInfoRequestEvent::CSPHMlDeviceInfoRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPHMlDeviceInfoRequestEvent::CSPHMlDeviceInfoRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPHMlDeviceInfoRequestEvent::~CSPHMlDeviceInfoRequestEvent()
{
}

void *CSPHMlDeviceInfoRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPHMlDeviceInfoRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHMlDeviceInfoRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPHMlDeviceInfoRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSPHMlDeviceInfoResponse {
public:
    CSPHMlDeviceInfoResponse();
    CSPHMlDeviceInfoResponse(const CSPHMlDeviceInfoResponse &other);
    CSPHMlDeviceInfoResponse(CHBInputStream &stream);
    ~CSPHMlDeviceInfoResponse();

private:
    int m_data[51];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHMlDeviceInfoResponse &response) __asm__("FUN_085f90ec");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHMlDeviceInfoResponse &response) __asm__("FUN_085f8dc0");

class CSPHMlDeviceInfoResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09ce28dc");
    static const CHBEventCreator s_creator __asm__("d_09ce28d0");

    CSPHMlDeviceInfoResponseEvent(int proxy, int type, int id);
    CSPHMlDeviceInfoResponseEvent(int proxy, const CSPHMlDeviceInfoResponseEvent &other);
    CSPHMlDeviceInfoResponseEvent(CHBInputStream &stream);
    virtual ~CSPHMlDeviceInfoResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_085f8b54");
    virtual const CHBEventCreator &creator() const __asm__("FUN_085f8b7c");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_085f8e38");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_085f9164");

private:
    CSPHMlDeviceInfoResponse m_response;
};

CSPHMlDeviceInfoResponseEvent::CSPHMlDeviceInfoResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPHMlDeviceInfoResponseEvent::CSPHMlDeviceInfoResponseEvent(int proxy, const CSPHMlDeviceInfoResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPHMlDeviceInfoResponseEvent::CSPHMlDeviceInfoResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPHMlDeviceInfoResponseEvent::~CSPHMlDeviceInfoResponseEvent()
{
}

void *CSPHMlDeviceInfoResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPHMlDeviceInfoResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHMlDeviceInfoResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPHMlDeviceInfoResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSPHMlDeviceInfoNotificationAttributes {
public:
    CSPHMlDeviceInfoNotificationAttributes();
    ~CSPHMlDeviceInfoNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPHMlDeviceInfoNotificationAttributes>;
template CHBDataEvent<CSPHMlDeviceInfoNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPHMlDeviceInfoNotificationAttributes>::~CHBDataEvent();

class CSPHMlDeviceInfoNotificationEvent;

class CSPHMlDeviceInfoNotificationListener : public CHBEventReceiver {
public:
    CSPHMlDeviceInfoNotificationListener();
    virtual ~CSPHMlDeviceInfoNotificationListener();
    virtual void onEvent(CSPHMlDeviceInfoNotificationEvent *event) = 0;
};

class CSPHMlDeviceInfoNotificationEvent : public CHBDataEvent<CSPHMlDeviceInfoNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d7e494");

    CSPHMlDeviceInfoNotificationEvent();
    virtual ~CSPHMlDeviceInfoNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_090825ec");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_09082598");

private:
    static void deliver(CSPHMlDeviceInfoNotificationEvent *event, CSPHMlDeviceInfoNotificationListener *listener) __asm__("FUN_090825d0");
};

CSPHMlDeviceInfoNotificationEvent::CSPHMlDeviceInfoNotificationEvent()
{
}

CSPHMlDeviceInfoNotificationEvent::~CSPHMlDeviceInfoNotificationEvent()
{
}

void *CSPHMlDeviceInfoNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPHMlDeviceInfoNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPHMlDeviceInfoNotificationEvent::deliver(CSPHMlDeviceInfoNotificationEvent *event, CSPHMlDeviceInfoNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPHMlDeviceInfo[] __asm__("d_0998e9a8");

CSPHMlDeviceInfoNotificationListener::CSPHMlDeviceInfoNotificationListener()
{
}

CSPHMlDeviceInfoNotificationListener::~CSPHMlDeviceInfoNotificationListener()
{
    leave(interfaceSPHMlDeviceInfo, this);
}

CHBEvent *createCSPHMlDeviceInfoResponseEvent(CHBInputStream &stream) __asm__("FUN_085f9248");
CHBEvent *createCSPHMlDeviceInfoResponseEvent(CHBInputStream &stream)
{
    return new CSPHMlDeviceInfoResponseEvent(stream);
}

CHBEvent *createCSPHMlDeviceInfoRequestEvent(CHBInputStream &stream) __asm__("FUN_085f96ac");
CHBEvent *createCSPHMlDeviceInfoRequestEvent(CHBInputStream &stream)
{
    return new CSPHMlDeviceInfoRequestEvent(stream);
}

CHBEvent *createCSPHMlDeviceInfoResponseEvent(const CSPHMlDeviceInfoResponseEvent &other, int proxy) __asm__("FUN_085f9394");
CHBEvent *createCSPHMlDeviceInfoResponseEvent(const CSPHMlDeviceInfoResponseEvent &other, int proxy)
{
    return new CSPHMlDeviceInfoResponseEvent(proxy, other);
}

CHBEvent *createCSPHMlDeviceInfoNotificationEvent() __asm__("FUN_09081c5c");
CHBEvent *createCSPHMlDeviceInfoNotificationEvent()
{
    return new CSPHMlDeviceInfoNotificationEvent;
}
