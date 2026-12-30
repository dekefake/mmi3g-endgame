/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN24CSGNavRouteMemoryRequestC1Ev=0x0817edc8 _ZN24CSGNavRouteMemoryRequestC1ER14CHBInputStream=0x0817ef5c _ZN24CSGNavRouteMemoryRequestD1Ev=0x0817ecfc _ZTV29CSGNavRouteMemoryRequestEvent=0x09401980 _ZN29CSGNavRouteMemoryRequestEventD1Ev=0x0817ed98 _ZN29CSGNavRouteMemoryRequestEventD0Ev=0x0817ed60 _ZN29CSGNavRouteMemoryRequestEventC1Eii=0x0817ee28 _ZN29CSGNavRouteMemoryRequestEventC1ER14CHBInputStream=0x0817efcc _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN26CGNavRouteMemoryAttributesC1Ev=0x0817e4b8 _ZN26CGNavRouteMemoryAttributesC1ERKS_=0x0817e90c _ZN26CGNavRouteMemoryAttributesC1ER14CHBInputStream=0x0817e810 _ZN26CGNavRouteMemoryAttributesD1Ev=0x0817e3e4 _ZTV30CSGNavRouteMemoryResponseEvent=0x09401910 _ZN30CSGNavRouteMemoryResponseEventD1Ev=0x0817e488 _ZN30CSGNavRouteMemoryResponseEventD0Ev=0x0817e450 _ZN30CSGNavRouteMemoryResponseEventC1Eiii=0x0817e530 _ZN30CSGNavRouteMemoryResponseEventC1ER14CHBInputStream=0x0817e89c _ZN30CSGNavRouteMemoryResponseEventC1EiRKS_=0x0817ea70 _ZN39CSGNavRouteMemoryNotificationAttributesC1Ev=0x08dcd15c _ZN39CSGNavRouteMemoryNotificationAttributesD1Ev=0x08dcd176 _ZTV12CHBDataEventI39CSGNavRouteMemoryNotificationAttributesE=0x09851c4c _ZN12CHBDataEventI39CSGNavRouteMemoryNotificationAttributesEC2Ev=0x08dcd188 _ZN12CHBDataEventI39CSGNavRouteMemoryNotificationAttributesED2Ev=0x08dcd1b8 _ZN12CHBDataEventI39CSGNavRouteMemoryNotificationAttributesED1Ev=0x08dcd20c _ZN12CHBDataEventI39CSGNavRouteMemoryNotificationAttributesED0Ev=0x08dcd23c _ZTV34CSGNavRouteMemoryNotificationEvent=0x09851c7c _ZN34CSGNavRouteMemoryNotificationEventC1Ev=0x08dcd1e8 _ZN34CSGNavRouteMemoryNotificationEventD1Ev=0x08dcd348 _ZN34CSGNavRouteMemoryNotificationEventD0Ev=0x08dcd368 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV37CSGNavRouteMemoryNotificationListener=0x09851c68 _ZN37CSGNavRouteMemoryNotificationListenerC2Ev=0x08dcd274 _ZN37CSGNavRouteMemoryNotificationListenerD2Ev=0x08dcd298 _ZN37CSGNavRouteMemoryNotificationListenerD1Ev=0x08dcd2d0 _ZN37CSGNavRouteMemoryNotificationListenerD0Ev=0x08dcd308 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSGNavRouteMemoryRequest {
public:
    CSGNavRouteMemoryRequest();
    CSGNavRouteMemoryRequest(CHBInputStream &stream);
    ~CSGNavRouteMemoryRequest();

private:
    int m_data[117];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGNavRouteMemoryRequest &request) __asm__("FUN_0817ee58");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGNavRouteMemoryRequest &request) __asm__("FUN_0817ebf8");

class CSGNavRouteMemoryRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09a6dd64");
    static const CHBEventCreator s_creator __asm__("d_09a6dd58");

    CSGNavRouteMemoryRequestEvent(int service, int request);
    CSGNavRouteMemoryRequestEvent(CHBInputStream &stream);
    virtual ~CSGNavRouteMemoryRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0817ebbc");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0817ebe4");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0817ecc8");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0817ef28");

private:
    CSGNavRouteMemoryRequest m_request;
};

CSGNavRouteMemoryRequestEvent::CSGNavRouteMemoryRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSGNavRouteMemoryRequestEvent::CSGNavRouteMemoryRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSGNavRouteMemoryRequestEvent::~CSGNavRouteMemoryRequestEvent()
{
}

void *CSGNavRouteMemoryRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSGNavRouteMemoryRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGNavRouteMemoryRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSGNavRouteMemoryRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CGNavRouteMemoryAttributes {
public:
    CGNavRouteMemoryAttributes();
    CGNavRouteMemoryAttributes(const CGNavRouteMemoryAttributes &other);
    CGNavRouteMemoryAttributes(CHBInputStream &stream);
    ~CGNavRouteMemoryAttributes();

private:
    int m_data[153];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CGNavRouteMemoryAttributes &response) __asm__("FUN_0817e6ac");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CGNavRouteMemoryAttributes &response) __asm__("FUN_0817e0c8");

class CSGNavRouteMemoryResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09a6dd54");
    static const CHBEventCreator s_creator __asm__("d_09a6dd48");

    CSGNavRouteMemoryResponseEvent(int proxy, int type, int id);
    CSGNavRouteMemoryResponseEvent(int proxy, const CSGNavRouteMemoryResponseEvent &other);
    CSGNavRouteMemoryResponseEvent(CHBInputStream &stream);
    virtual ~CSGNavRouteMemoryResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0817df54");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0817df7c");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0817e1f8");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0817e7dc");

private:
    CGNavRouteMemoryAttributes m_response;
};

CSGNavRouteMemoryResponseEvent::CSGNavRouteMemoryResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSGNavRouteMemoryResponseEvent::CSGNavRouteMemoryResponseEvent(int proxy, const CSGNavRouteMemoryResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSGNavRouteMemoryResponseEvent::CSGNavRouteMemoryResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSGNavRouteMemoryResponseEvent::~CSGNavRouteMemoryResponseEvent()
{
}

void *CSGNavRouteMemoryResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSGNavRouteMemoryResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGNavRouteMemoryResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSGNavRouteMemoryResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSGNavRouteMemoryNotificationAttributes {
public:
    CSGNavRouteMemoryNotificationAttributes();
    ~CSGNavRouteMemoryNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSGNavRouteMemoryNotificationAttributes>;
template CHBDataEvent<CSGNavRouteMemoryNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSGNavRouteMemoryNotificationAttributes>::~CHBDataEvent();

class CSGNavRouteMemoryNotificationEvent;

class CSGNavRouteMemoryNotificationListener : public CHBEventReceiver {
public:
    CSGNavRouteMemoryNotificationListener();
    virtual ~CSGNavRouteMemoryNotificationListener();
    virtual void onEvent(CSGNavRouteMemoryNotificationEvent *event) = 0;
};

class CSGNavRouteMemoryNotificationEvent : public CHBDataEvent<CSGNavRouteMemoryNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d0facc");

    CSGNavRouteMemoryNotificationEvent();
    virtual ~CSGNavRouteMemoryNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08dcd3e8");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08dcd394");

private:
    static void deliver(CSGNavRouteMemoryNotificationEvent *event, CSGNavRouteMemoryNotificationListener *listener) __asm__("FUN_08dcd3cc");
};

CSGNavRouteMemoryNotificationEvent::CSGNavRouteMemoryNotificationEvent()
{
}

CSGNavRouteMemoryNotificationEvent::~CSGNavRouteMemoryNotificationEvent()
{
}

void *CSGNavRouteMemoryNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSGNavRouteMemoryNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSGNavRouteMemoryNotificationEvent::deliver(CSGNavRouteMemoryNotificationEvent *event, CSGNavRouteMemoryNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSGNavRouteMemory[] __asm__("s_09851c98");

CSGNavRouteMemoryNotificationListener::CSGNavRouteMemoryNotificationListener()
{
}

CSGNavRouteMemoryNotificationListener::~CSGNavRouteMemoryNotificationListener()
{
    leave(interfaceSGNavRouteMemory, this);
}

CHBEvent *createCSGNavRouteMemoryResponseEvent(CHBInputStream &stream) __asm__("FUN_0817e8d4");
CHBEvent *createCSGNavRouteMemoryResponseEvent(CHBInputStream &stream)
{
    return new CSGNavRouteMemoryResponseEvent(stream);
}

CHBEvent *createCSGNavRouteMemoryRequestEvent(CHBInputStream &stream) __asm__("FUN_0817f004");
CHBEvent *createCSGNavRouteMemoryRequestEvent(CHBInputStream &stream)
{
    return new CSGNavRouteMemoryRequestEvent(stream);
}

CHBEvent *createCSGNavRouteMemoryNotificationEvent() __asm__("FUN_08dcc5b4");
CHBEvent *createCSGNavRouteMemoryNotificationEvent()
{
    return new CSGNavRouteMemoryNotificationEvent;
}

CHBEvent *createCSGNavRouteMemoryResponseEvent(const CSGNavRouteMemoryResponseEvent &other, int proxy) __asm__("FUN_0817eaac");
CHBEvent *createCSGNavRouteMemoryResponseEvent(const CSGNavRouteMemoryResponseEvent &other, int proxy)
{
    return new CSGNavRouteMemoryResponseEvent(proxy, other);
}
