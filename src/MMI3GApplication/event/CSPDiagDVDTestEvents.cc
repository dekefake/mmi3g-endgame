/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN21CSPDiagDVDTestRequestC1ER14CHBInputStream=0x085f23d0 _ZTV26CSPDiagDVDTestRequestEvent=0x0959a184 _ZN26CSPDiagDVDTestRequestEventD1Ev=0x085f2468 _ZN26CSPDiagDVDTestRequestEventD0Ev=0x085f2488 _ZN26CSPDiagDVDTestRequestEventC1Eii=0x085f240c _ZN26CSPDiagDVDTestRequestEventC1ER14CHBInputStream=0x085f2430 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN22CSPDiagDVDTestResponseC1ERKS_=0x085f2020 _ZN22CSPDiagDVDTestResponseC1ER14CHBInputStream=0x085f2004 _ZTV27CSPDiagDVDTestResponseEvent=0x0959a138 _ZN27CSPDiagDVDTestResponseEventD1Ev=0x085f2178 _ZN27CSPDiagDVDTestResponseEventD0Ev=0x085f2198 _ZN27CSPDiagDVDTestResponseEventC1Eiii=0x085f20e0 _ZN27CSPDiagDVDTestResponseEventC1EiRKS_=0x085f2104 _ZN27CSPDiagDVDTestResponseEventC1ER14CHBInputStream=0x085f2140 _ZN36CSPDiagDVDTestNotificationAttributesC1Ev=0x090808a4 _ZN36CSPDiagDVDTestNotificationAttributesD1Ev=0x090808be _ZTV12CHBDataEventI36CSPDiagDVDTestNotificationAttributesE=0x0998e6f0 _ZN12CHBDataEventI36CSPDiagDVDTestNotificationAttributesEC2Ev=0x090808d0 _ZN12CHBDataEventI36CSPDiagDVDTestNotificationAttributesED2Ev=0x09080900 _ZN12CHBDataEventI36CSPDiagDVDTestNotificationAttributesED1Ev=0x09080954 _ZN12CHBDataEventI36CSPDiagDVDTestNotificationAttributesED0Ev=0x09080984 _ZTV31CSPDiagDVDTestNotificationEvent=0x0998e720 _ZN31CSPDiagDVDTestNotificationEventC1Ev=0x09080930 _ZN31CSPDiagDVDTestNotificationEventD1Ev=0x09080a90 _ZN31CSPDiagDVDTestNotificationEventD0Ev=0x09080ab0 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV34CSPDiagDVDTestNotificationListener=0x0998e70c _ZN34CSPDiagDVDTestNotificationListenerC2Ev=0x090809bc _ZN34CSPDiagDVDTestNotificationListenerD2Ev=0x090809e0 _ZN34CSPDiagDVDTestNotificationListenerD1Ev=0x09080a18 _ZN34CSPDiagDVDTestNotificationListenerD0Ev=0x09080a50 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPDiagDVDTestRequest {
public:
    CSPDiagDVDTestRequest() {}
    CSPDiagDVDTestRequest(CHBInputStream &stream);

private:
    int m_data;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPDiagDVDTestRequest &request) __asm__("FUN_085f23b0");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPDiagDVDTestRequest &request) __asm__("FUN_085f23ec");

class CSPDiagDVDTestRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09ce27fc");
    static const CHBEventCreator s_creator __asm__("d_09ce27f0");

    CSPDiagDVDTestRequestEvent(int service, int request);
    CSPDiagDVDTestRequestEvent(CHBInputStream &stream);
    virtual ~CSPDiagDVDTestRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_085f24b4");
    virtual const CHBEventCreator &creator() const __asm__("FUN_085f24dc");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_085f2524");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_085f24f0");

private:
    CSPDiagDVDTestRequest m_request;
};

CSPDiagDVDTestRequestEvent::CSPDiagDVDTestRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPDiagDVDTestRequestEvent::CSPDiagDVDTestRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPDiagDVDTestRequestEvent::~CSPDiagDVDTestRequestEvent()
{
}

void *CSPDiagDVDTestRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPDiagDVDTestRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPDiagDVDTestRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPDiagDVDTestRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSPDiagDVDTestResponse {
public:
    CSPDiagDVDTestResponse() {}
    CSPDiagDVDTestResponse(const CSPDiagDVDTestResponse &other);
    CSPDiagDVDTestResponse(CHBInputStream &stream);

private:
    int m_data[8];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPDiagDVDTestResponse &response) __asm__("FUN_085f1f8c");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPDiagDVDTestResponse &response) __asm__("FUN_085f2068");

class CSPDiagDVDTestResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09ce27ec");
    static const CHBEventCreator s_creator __asm__("d_09ce27e0");

    CSPDiagDVDTestResponseEvent(int proxy, int type, int id);
    CSPDiagDVDTestResponseEvent(int proxy, const CSPDiagDVDTestResponseEvent &other);
    CSPDiagDVDTestResponseEvent(CHBInputStream &stream);
    virtual ~CSPDiagDVDTestResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_085f21c4");
    virtual const CHBEventCreator &creator() const __asm__("FUN_085f21ec");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_085f2234");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_085f2200");

private:
    CSPDiagDVDTestResponse m_response;
};

CSPDiagDVDTestResponseEvent::CSPDiagDVDTestResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPDiagDVDTestResponseEvent::CSPDiagDVDTestResponseEvent(int proxy, const CSPDiagDVDTestResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPDiagDVDTestResponseEvent::CSPDiagDVDTestResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPDiagDVDTestResponseEvent::~CSPDiagDVDTestResponseEvent()
{
}

void *CSPDiagDVDTestResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPDiagDVDTestResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPDiagDVDTestResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPDiagDVDTestResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSPDiagDVDTestNotificationAttributes {
public:
    CSPDiagDVDTestNotificationAttributes();
    ~CSPDiagDVDTestNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPDiagDVDTestNotificationAttributes>;
template CHBDataEvent<CSPDiagDVDTestNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPDiagDVDTestNotificationAttributes>::~CHBDataEvent();

class CSPDiagDVDTestNotificationEvent;

class CSPDiagDVDTestNotificationListener : public CHBEventReceiver {
public:
    CSPDiagDVDTestNotificationListener();
    virtual ~CSPDiagDVDTestNotificationListener();
    virtual void onEvent(CSPDiagDVDTestNotificationEvent *event) = 0;
};

class CSPDiagDVDTestNotificationEvent : public CHBDataEvent<CSPDiagDVDTestNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d7e43c");

    CSPDiagDVDTestNotificationEvent();
    virtual ~CSPDiagDVDTestNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09080b30");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_09080adc");

private:
    static void deliver(CSPDiagDVDTestNotificationEvent *event, CSPDiagDVDTestNotificationListener *listener) __asm__("FUN_09080b14");
};

CSPDiagDVDTestNotificationEvent::CSPDiagDVDTestNotificationEvent()
{
}

CSPDiagDVDTestNotificationEvent::~CSPDiagDVDTestNotificationEvent()
{
}

void *CSPDiagDVDTestNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPDiagDVDTestNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPDiagDVDTestNotificationEvent::deliver(CSPDiagDVDTestNotificationEvent *event, CSPDiagDVDTestNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPDiagDVDTest[] __asm__("d_0998e73c");

CSPDiagDVDTestNotificationListener::CSPDiagDVDTestNotificationListener()
{
}

CSPDiagDVDTestNotificationListener::~CSPDiagDVDTestNotificationListener()
{
    leave(interfaceSPDiagDVDTest, this);
}

CHBEvent *createCSPDiagDVDTestResponseEvent(CHBInputStream &stream) __asm__("FUN_085f2268");
CHBEvent *createCSPDiagDVDTestResponseEvent(CHBInputStream &stream)
{
    return new CSPDiagDVDTestResponseEvent(stream);
}

CHBEvent *createCSPDiagDVDTestRequestEvent(CHBInputStream &stream) __asm__("FUN_085f2558");
CHBEvent *createCSPDiagDVDTestRequestEvent(CHBInputStream &stream)
{
    return new CSPDiagDVDTestRequestEvent(stream);
}

CHBEvent *createCSPDiagDVDTestResponseEvent(const CSPDiagDVDTestResponseEvent &other, int proxy) __asm__("FUN_085f22a0");
CHBEvent *createCSPDiagDVDTestResponseEvent(const CSPDiagDVDTestResponseEvent &other, int proxy)
{
    return new CSPDiagDVDTestResponseEvent(proxy, other);
}

CHBEvent *createCSPDiagDVDTestNotificationEvent() __asm__("FUN_090802a0");
CHBEvent *createCSPDiagDVDTestNotificationEvent()
{
    return new CSPDiagDVDTestNotificationEvent;
}
