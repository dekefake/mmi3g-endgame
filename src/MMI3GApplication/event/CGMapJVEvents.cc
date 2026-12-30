/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN14CGMapJVRequestC1Ev=0x08d256b4 _ZN14CGMapJVRequestC1ER14CHBInputStream=0x08d25820 _ZN14CGMapJVRequestD1Ev=0x08d256d8 _ZTV19CGMapJVRequestEvent=0x09832ddc _ZN19CGMapJVRequestEventD1Ev=0x08d259d8 _ZN19CGMapJVRequestEventD0Ev=0x08d25a08 _ZN19CGMapJVRequestEventC1Eii=0x08d25970 _ZN19CGMapJVRequestEventC1ER14CHBInputStream=0x08d259a0 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN15CGMapJVResponseC1Ev=0x08d251fc _ZN15CGMapJVResponseC1ERKS_=0x08d254a8 _ZN15CGMapJVResponseC1ER14CHBInputStream=0x08d25408 _ZN15CGMapJVResponseD1Ev=0x08d2517c _ZTV20CGMapJVResponseEvent=0x09832d80 _ZN20CGMapJVResponseEventD1Ev=0x08d251cc _ZN20CGMapJVResponseEventD0Ev=0x08d25194 _ZN20CGMapJVResponseEventC1Eiii=0x08d25214 _ZN20CGMapJVResponseEventC1ER14CHBInputStream=0x08d25438 _ZN20CGMapJVResponseEventC1EiRKS_=0x08d254f0 _ZN29CGMapJVNotificationAttributesC1Ev=0x08d24df0 _ZN29CGMapJVNotificationAttributesD1Ev=0x08d24e0a _ZTV12CHBDataEventI29CGMapJVNotificationAttributesE=0x09832d10 _ZN12CHBDataEventI29CGMapJVNotificationAttributesEC2Ev=0x08d24e1c _ZN12CHBDataEventI29CGMapJVNotificationAttributesED2Ev=0x08d24e4c _ZN12CHBDataEventI29CGMapJVNotificationAttributesED1Ev=0x08d24ea0 _ZN12CHBDataEventI29CGMapJVNotificationAttributesED0Ev=0x08d24ed0 _ZTV24CGMapJVNotificationEvent=0x09832d40 _ZN24CGMapJVNotificationEventC1Ev=0x08d24e7c _ZN24CGMapJVNotificationEventD1Ev=0x08d24fdc _ZN24CGMapJVNotificationEventD0Ev=0x08d24ffc _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV27CGMapJVNotificationListener=0x09832d2c _ZN27CGMapJVNotificationListenerC2Ev=0x08d24f08 _ZN27CGMapJVNotificationListenerD2Ev=0x08d24f2c _ZN27CGMapJVNotificationListenerD1Ev=0x08d24f64 _ZN27CGMapJVNotificationListenerD0Ev=0x08d24f9c */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CGMapJVRequest {
public:
    CGMapJVRequest();
    CGMapJVRequest(CHBInputStream &stream);
    ~CGMapJVRequest();

private:
    int m_data[42];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CGMapJVRequest &request) __asm__("FUN_08d2570c");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CGMapJVRequest &request) __asm__("FUN_08d2585c");

class CGMapJVRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d0d0e4");
    static const CHBEventCreator s_creator __asm__("d_09d0d0d8");

    CGMapJVRequestEvent(int service, int request);
    CGMapJVRequestEvent(CHBInputStream &stream);
    virtual ~CGMapJVRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08d25a40");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08d25a68");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08d25ab0");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08d25a7c");

private:
    CGMapJVRequest m_request;
};

CGMapJVRequestEvent::CGMapJVRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CGMapJVRequestEvent::CGMapJVRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CGMapJVRequestEvent::~CGMapJVRequestEvent()
{
}

void *CGMapJVRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CGMapJVRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CGMapJVRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CGMapJVRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CGMapJVResponse {
public:
    CGMapJVResponse();
    CGMapJVResponse(const CGMapJVResponse &other);
    CGMapJVResponse(CHBInputStream &stream);
    ~CGMapJVResponse();

private:
    int m_data[17];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CGMapJVResponse &response) __asm__("FUN_08d25394");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CGMapJVResponse &response) __asm__("FUN_08d252ac");

class CGMapJVResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d0d0d4");
    static const CHBEventCreator s_creator __asm__("d_09d0d0c8");

    CGMapJVResponseEvent(int proxy, int type, int id);
    CGMapJVResponseEvent(int proxy, const CGMapJVResponseEvent &other);
    CGMapJVResponseEvent(CHBInputStream &stream);
    virtual ~CGMapJVResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08d25140");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08d25168");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08d252ec");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08d253d4");

private:
    CGMapJVResponse m_response;
};

CGMapJVResponseEvent::CGMapJVResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CGMapJVResponseEvent::CGMapJVResponseEvent(int proxy, const CGMapJVResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CGMapJVResponseEvent::CGMapJVResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CGMapJVResponseEvent::~CGMapJVResponseEvent()
{
}

void *CGMapJVResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CGMapJVResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CGMapJVResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CGMapJVResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CGMapJVNotificationAttributes {
public:
    CGMapJVNotificationAttributes();
    ~CGMapJVNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CGMapJVNotificationAttributes>;
template CHBDataEvent<CGMapJVNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CGMapJVNotificationAttributes>::~CHBDataEvent();

class CGMapJVNotificationEvent;

class CGMapJVNotificationListener : public CHBEventReceiver {
public:
    CGMapJVNotificationListener();
    virtual ~CGMapJVNotificationListener();
    virtual void onEvent(CGMapJVNotificationEvent *event) = 0;
};

class CGMapJVNotificationEvent : public CHBDataEvent<CGMapJVNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d0d0c4");

    CGMapJVNotificationEvent();
    virtual ~CGMapJVNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08d2507c");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08d25028");

private:
    static void deliver(CGMapJVNotificationEvent *event, CGMapJVNotificationListener *listener) __asm__("FUN_08d25060");
};

CGMapJVNotificationEvent::CGMapJVNotificationEvent()
{
}

CGMapJVNotificationEvent::~CGMapJVNotificationEvent()
{
}

void *CGMapJVNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CGMapJVNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CGMapJVNotificationEvent::deliver(CGMapJVNotificationEvent *event, CGMapJVNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceGMapJV[] __asm__("s_09832d5c");

CGMapJVNotificationListener::CGMapJVNotificationListener()
{
}

CGMapJVNotificationListener::~CGMapJVNotificationListener()
{
    leave(interfaceGMapJV, this);
}

CHBEvent *createCGMapJVNotificationEvent() __asm__("FUN_08d2461c");
CHBEvent *createCGMapJVNotificationEvent()
{
    return new CGMapJVNotificationEvent;
}

CHBEvent *createCGMapJVResponseEvent(CHBInputStream &stream) __asm__("FUN_08d25470");
CHBEvent *createCGMapJVResponseEvent(CHBInputStream &stream)
{
    return new CGMapJVResponseEvent(stream);
}

CHBEvent *createCGMapJVRequestEvent(CHBInputStream &stream) __asm__("FUN_08d25ae4");
CHBEvent *createCGMapJVRequestEvent(CHBInputStream &stream)
{
    return new CGMapJVRequestEvent(stream);
}

CHBEvent *createCGMapJVResponseEvent(const CGMapJVResponseEvent &other, int proxy) __asm__("FUN_08d2552c");
CHBEvent *createCGMapJVResponseEvent(const CGMapJVResponseEvent &other, int proxy)
{
    return new CGMapJVResponseEvent(proxy, other);
}
