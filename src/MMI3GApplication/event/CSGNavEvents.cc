/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN13CSGNavRequestC1Ev=0x0810c73c _ZN13CSGNavRequestC1ER14CHBInputStream=0x0810d28c _ZN13CSGNavRequestD1Ev=0x0810c550 _ZTV18CSGNavRequestEvent=0x093e8c74 _ZN18CSGNavRequestEventD1Ev=0x0810c70c _ZN18CSGNavRequestEventD0Ev=0x0810c6d4 _ZN18CSGNavRequestEventC1Eii=0x0810c894 _ZN18CSGNavRequestEventC1ER14CHBInputStream=0x0810d3f4 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN13CSGNavAppDataC1Ev=0x08109998 _ZN13CSGNavAppDataC1ERKS_=0x0810b7b4 _ZN13CSGNavAppDataC1ER14CHBInputStream=0x0810b370 _ZN13CSGNavAppDataD1Ev=0x08109630 _ZTV19CSGNavResponseEvent=0x093e8c1c _ZN19CSGNavResponseEventD1Ev=0x08109968 _ZN19CSGNavResponseEventD0Ev=0x08109930 _ZN19CSGNavResponseEventC1Eiii=0x08109d58 _ZN19CSGNavResponseEventC1ER14CHBInputStream=0x0810b744 _ZN19CSGNavResponseEventC1EiRKS_=0x0810c260 _ZN28CSGNavNotificationAttributesC1Ev=0x081089d4 _ZN28CSGNavNotificationAttributesD1Ev=0x081089ee _ZTV12CHBDataEventI28CSGNavNotificationAttributesE=0x093e8bb0 _ZN12CHBDataEventI28CSGNavNotificationAttributesEC2Ev=0x08108a00 _ZN12CHBDataEventI28CSGNavNotificationAttributesED2Ev=0x08108a30 _ZN12CHBDataEventI28CSGNavNotificationAttributesED1Ev=0x08108a84 _ZN12CHBDataEventI28CSGNavNotificationAttributesED0Ev=0x08108ab4 _ZTV23CSGNavNotificationEvent=0x093e8be0 _ZN23CSGNavNotificationEventC1Ev=0x08108a60 _ZN23CSGNavNotificationEventD1Ev=0x08108bc0 _ZN23CSGNavNotificationEventD0Ev=0x08108be0 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV26CSGNavNotificationListener=0x093e8bcc _ZN26CSGNavNotificationListenerC2Ev=0x08108aec _ZN26CSGNavNotificationListenerD2Ev=0x08108b10 _ZN26CSGNavNotificationListenerD1Ev=0x08108b48 _ZN26CSGNavNotificationListenerD0Ev=0x08108b80 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSGNavRequest {
public:
    CSGNavRequest();
    CSGNavRequest(CHBInputStream &stream);
    ~CSGNavRequest();

private:
    int m_data[560];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGNavRequest &request) __asm__("FUN_0810cda8");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGNavRequest &request) __asm__("FUN_0810c8c4");

class CSGNavRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09a6cbc8");
    static const CHBEventCreator s_creator __asm__("d_09a6cbbc");

    CSGNavRequestEvent(int service, int request);
    CSGNavRequestEvent(CHBInputStream &stream);
    virtual ~CSGNavRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0810c514");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0810c53c");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0810cd74");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0810d258");

private:
    CSGNavRequest m_request;
};

CSGNavRequestEvent::CSGNavRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSGNavRequestEvent::CSGNavRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSGNavRequestEvent::~CSGNavRequestEvent()
{
}

void *CSGNavRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSGNavRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGNavRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSGNavRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSGNavAppData {
public:
    CSGNavAppData();
    CSGNavAppData(const CSGNavAppData &other);
    CSGNavAppData(CHBInputStream &stream);
    ~CSGNavAppData();

private:
    int m_data[1583];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGNavAppData &response) __asm__("FUN_0810abe4");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGNavAppData &response) __asm__("FUN_08109f3c");

class CSGNavResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09a6cbb8");
    static const CHBEventCreator s_creator __asm__("d_09a6cbac");

    CSGNavResponseEvent(int proxy, int type, int id);
    CSGNavResponseEvent(int proxy, const CSGNavResponseEvent &other);
    CSGNavResponseEvent(CHBInputStream &stream);
    virtual ~CSGNavResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08109414");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0810943c");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0810a694");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0810b33c");

private:
    CSGNavAppData m_response;
};

CSGNavResponseEvent::CSGNavResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSGNavResponseEvent::CSGNavResponseEvent(int proxy, const CSGNavResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSGNavResponseEvent::CSGNavResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSGNavResponseEvent::~CSGNavResponseEvent()
{
}

void *CSGNavResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSGNavResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGNavResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSGNavResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSGNavNotificationAttributes {
public:
    CSGNavNotificationAttributes();
    ~CSGNavNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSGNavNotificationAttributes>;
template CHBDataEvent<CSGNavNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSGNavNotificationAttributes>::~CHBDataEvent();

class CSGNavNotificationEvent;

class CSGNavNotificationListener : public CHBEventReceiver {
public:
    CSGNavNotificationListener();
    virtual ~CSGNavNotificationListener();
    virtual void onEvent(CSGNavNotificationEvent *event) = 0;
};

class CSGNavNotificationEvent : public CHBDataEvent<CSGNavNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09a6cba8");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_08108c0c");

    CSGNavNotificationEvent();
    virtual ~CSGNavNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08108c7c");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08108c28");

private:
    static void deliver(CSGNavNotificationEvent *event, CSGNavNotificationListener *listener) __asm__("FUN_08108c60");
};

CSGNavNotificationEvent::CSGNavNotificationEvent()
{
}

CSGNavNotificationEvent::~CSGNavNotificationEvent()
{
}

void *CSGNavNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSGNavNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSGNavNotificationEvent::deliver(CSGNavNotificationEvent *event, CSGNavNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSGNav[] __asm__("s_093e8bfc");

CSGNavNotificationListener::CSGNavNotificationListener()
{
}

CSGNavNotificationListener::~CSGNavNotificationListener()
{
    leave(interfaceSGNav, this);
}

void CSGNavNotificationEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

CHBEvent *createCSGNavResponseEvent(CHBInputStream &stream) __asm__("FUN_0810b77c");
CHBEvent *createCSGNavResponseEvent(CHBInputStream &stream)
{
    return new CSGNavResponseEvent(stream);
}

CHBEvent *createCSGNavRequestEvent(CHBInputStream &stream) __asm__("FUN_0810d42c");
CHBEvent *createCSGNavRequestEvent(CHBInputStream &stream)
{
    return new CSGNavRequestEvent(stream);
}

CHBEvent *createCSGNavNotificationEvent() __asm__("FUN_08105c20");
CHBEvent *createCSGNavNotificationEvent()
{
    return new CSGNavNotificationEvent;
}

CHBEvent *createCSGNavResponseEvent(const CSGNavResponseEvent &other, int proxy) __asm__("FUN_0810c29c");
CHBEvent *createCSGNavResponseEvent(const CSGNavResponseEvent &other, int proxy)
{
    return new CSGNavResponseEvent(proxy, other);
}
