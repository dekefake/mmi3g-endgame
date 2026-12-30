/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN24CSGErrorMemoryAppRequestC1Ev=0x0902b1a0 _ZN24CSGErrorMemoryAppRequestC1ER14CHBInputStream=0x0902b328 _ZN24CSGErrorMemoryAppRequestD1Ev=0x0902b104 _ZTV29CSGErrorMemoryAppRequestEvent=0x0997c7fc _ZN29CSGErrorMemoryAppRequestEventD1Ev=0x0902b170 _ZN29CSGErrorMemoryAppRequestEventD0Ev=0x0902b138 _ZN29CSGErrorMemoryAppRequestEventC1Eii=0x0902b1d0 _ZN29CSGErrorMemoryAppRequestEventC1ER14CHBInputStream=0x0902b36c _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN25CSGErrorMemoryAppResponseC1ERKS_=0x0902ad88 _ZN25CSGErrorMemoryAppResponseC1ER14CHBInputStream=0x0902ad6c _ZTV30CSGErrorMemoryAppResponseEvent=0x0997c7ac _ZN30CSGErrorMemoryAppResponseEventD1Ev=0x0902ae54 _ZN30CSGErrorMemoryAppResponseEventD0Ev=0x0902ae74 _ZN30CSGErrorMemoryAppResponseEventC1Eiii=0x0902adbc _ZN30CSGErrorMemoryAppResponseEventC1EiRKS_=0x0902ade0 _ZN30CSGErrorMemoryAppResponseEventC1ER14CHBInputStream=0x0902ae1c _ZN39CSGErrorMemoryAppNotificationAttributesC1Ev=0x0902a9c0 _ZN39CSGErrorMemoryAppNotificationAttributesD1Ev=0x0902a9da _ZTV12CHBDataEventI39CSGErrorMemoryAppNotificationAttributesE=0x0997c728 _ZN12CHBDataEventI39CSGErrorMemoryAppNotificationAttributesEC2Ev=0x0902a9ec _ZN12CHBDataEventI39CSGErrorMemoryAppNotificationAttributesED2Ev=0x0902aa1c _ZN12CHBDataEventI39CSGErrorMemoryAppNotificationAttributesED1Ev=0x0902aa70 _ZN12CHBDataEventI39CSGErrorMemoryAppNotificationAttributesED0Ev=0x0902aaa0 _ZTV34CSGErrorMemoryAppNotificationEvent=0x0997c758 _ZN34CSGErrorMemoryAppNotificationEventC1Ev=0x0902aa4c _ZN34CSGErrorMemoryAppNotificationEventD1Ev=0x0902abac _ZN34CSGErrorMemoryAppNotificationEventD0Ev=0x0902abcc _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV37CSGErrorMemoryAppNotificationListener=0x0997c744 _ZN37CSGErrorMemoryAppNotificationListenerC2Ev=0x0902aad8 _ZN37CSGErrorMemoryAppNotificationListenerD2Ev=0x0902aafc _ZN37CSGErrorMemoryAppNotificationListenerD1Ev=0x0902ab34 _ZN37CSGErrorMemoryAppNotificationListenerD0Ev=0x0902ab6c */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSGErrorMemoryAppRequest {
public:
    CSGErrorMemoryAppRequest();
    CSGErrorMemoryAppRequest(CHBInputStream &stream);
    ~CSGErrorMemoryAppRequest();

private:
    int m_data[8];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGErrorMemoryAppRequest &request) __asm__("FUN_0902b294");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGErrorMemoryAppRequest &request) __asm__("FUN_0902b200");

class CSGErrorMemoryAppRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d7d734");
    static const CHBEventCreator s_creator __asm__("d_09d7d728");

    CSGErrorMemoryAppRequestEvent(int service, int request);
    CSGErrorMemoryAppRequestEvent(CHBInputStream &stream);
    virtual ~CSGErrorMemoryAppRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0902b0c8");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0902b0f0");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0902b260");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0902b2f4");

private:
    CSGErrorMemoryAppRequest m_request;
};

CSGErrorMemoryAppRequestEvent::CSGErrorMemoryAppRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSGErrorMemoryAppRequestEvent::CSGErrorMemoryAppRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSGErrorMemoryAppRequestEvent::~CSGErrorMemoryAppRequestEvent()
{
}

void *CSGErrorMemoryAppRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSGErrorMemoryAppRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGErrorMemoryAppRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSGErrorMemoryAppRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSGErrorMemoryAppResponse {
public:
    CSGErrorMemoryAppResponse() {}
    CSGErrorMemoryAppResponse(const CSGErrorMemoryAppResponse &other);
    CSGErrorMemoryAppResponse(CHBInputStream &stream);

private:
    int m_data;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGErrorMemoryAppResponse &response) __asm__("FUN_0902ad4c");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGErrorMemoryAppResponse &response) __asm__("FUN_0902ad9c");

class CSGErrorMemoryAppResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d7d724");
    static const CHBEventCreator s_creator __asm__("d_09d7d718");

    CSGErrorMemoryAppResponseEvent(int proxy, int type, int id);
    CSGErrorMemoryAppResponseEvent(int proxy, const CSGErrorMemoryAppResponseEvent &other);
    CSGErrorMemoryAppResponseEvent(CHBInputStream &stream);
    virtual ~CSGErrorMemoryAppResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0902aea0");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0902aec8");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0902af10");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0902aedc");

private:
    CSGErrorMemoryAppResponse m_response;
};

CSGErrorMemoryAppResponseEvent::CSGErrorMemoryAppResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSGErrorMemoryAppResponseEvent::CSGErrorMemoryAppResponseEvent(int proxy, const CSGErrorMemoryAppResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSGErrorMemoryAppResponseEvent::CSGErrorMemoryAppResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSGErrorMemoryAppResponseEvent::~CSGErrorMemoryAppResponseEvent()
{
}

void *CSGErrorMemoryAppResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSGErrorMemoryAppResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGErrorMemoryAppResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSGErrorMemoryAppResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSGErrorMemoryAppNotificationAttributes {
public:
    CSGErrorMemoryAppNotificationAttributes();
    ~CSGErrorMemoryAppNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSGErrorMemoryAppNotificationAttributes>;
template CHBDataEvent<CSGErrorMemoryAppNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSGErrorMemoryAppNotificationAttributes>::~CHBDataEvent();

class CSGErrorMemoryAppNotificationEvent;

class CSGErrorMemoryAppNotificationListener : public CHBEventReceiver {
public:
    CSGErrorMemoryAppNotificationListener();
    virtual ~CSGErrorMemoryAppNotificationListener();
    virtual void onEvent(CSGErrorMemoryAppNotificationEvent *event) = 0;
};

class CSGErrorMemoryAppNotificationEvent : public CHBDataEvent<CSGErrorMemoryAppNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d7d714");

    CSGErrorMemoryAppNotificationEvent();
    virtual ~CSGErrorMemoryAppNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0902ac4c");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_0902abf8");

private:
    static void deliver(CSGErrorMemoryAppNotificationEvent *event, CSGErrorMemoryAppNotificationListener *listener) __asm__("FUN_0902ac30");
};

CSGErrorMemoryAppNotificationEvent::CSGErrorMemoryAppNotificationEvent()
{
}

CSGErrorMemoryAppNotificationEvent::~CSGErrorMemoryAppNotificationEvent()
{
}

void *CSGErrorMemoryAppNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSGErrorMemoryAppNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSGErrorMemoryAppNotificationEvent::deliver(CSGErrorMemoryAppNotificationEvent *event, CSGErrorMemoryAppNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSGErrorMemoryApp[] __asm__("d_0997c774");

CSGErrorMemoryAppNotificationListener::CSGErrorMemoryAppNotificationListener()
{
}

CSGErrorMemoryAppNotificationListener::~CSGErrorMemoryAppNotificationListener()
{
    leave(interfaceSGErrorMemoryApp, this);
}

CHBEvent *createCSGErrorMemoryAppNotificationEvent() __asm__("FUN_0902a438");
CHBEvent *createCSGErrorMemoryAppNotificationEvent()
{
    return new CSGErrorMemoryAppNotificationEvent;
}

CHBEvent *createCSGErrorMemoryAppResponseEvent(CHBInputStream &stream) __asm__("FUN_0902af44");
CHBEvent *createCSGErrorMemoryAppResponseEvent(CHBInputStream &stream)
{
    return new CSGErrorMemoryAppResponseEvent(stream);
}

CHBEvent *createCSGErrorMemoryAppResponseEvent(const CSGErrorMemoryAppResponseEvent &other, int proxy) __asm__("FUN_0902af7c");
CHBEvent *createCSGErrorMemoryAppResponseEvent(const CSGErrorMemoryAppResponseEvent &other, int proxy)
{
    return new CSGErrorMemoryAppResponseEvent(proxy, other);
}

CHBEvent *createCSGErrorMemoryAppRequestEvent(CHBInputStream &stream) __asm__("FUN_0902b3a4");
CHBEvent *createCSGErrorMemoryAppRequestEvent(CHBInputStream &stream)
{
    return new CSGErrorMemoryAppRequestEvent(stream);
}
