/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN14CGMapIZRequestC1Ev=0x08d28044 _ZN14CGMapIZRequestC1ER14CHBInputStream=0x08d27fc8 _ZN14CGMapIZRequestD1Ev=0x08d27d30 _ZTV19CGMapIZRequestEvent=0x098330d8 _ZN19CGMapIZRequestEventD1Ev=0x08d27ebc _ZN19CGMapIZRequestEventD0Ev=0x08d27eec _ZN19CGMapIZRequestEventC1ER14CHBInputStream=0x08d2800c _ZN19CGMapIZRequestEventC1Eii=0x08d28078 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN15CGMapIZResponseC1ERKS_=0x08d27b64 _ZN15CGMapIZResponseC1ER14CHBInputStream=0x08d27ab8 _ZN15CGMapIZResponseD1Ev=0x08d278dc _ZTV20CGMapIZResponseEvent=0x0983307c _ZN20CGMapIZResponseEventD1Ev=0x08d27940 _ZN20CGMapIZResponseEventD0Ev=0x08d27908 _ZN20CGMapIZResponseEventC1ER14CHBInputStream=0x08d27af4 _ZN20CGMapIZResponseEventC1EiRKS_=0x08d27be4 _ZN29CGMapIZNotificationAttributesC1Ev=0x08d27550 _ZN29CGMapIZNotificationAttributesD1Ev=0x08d2756a _ZTV12CHBDataEventI29CGMapIZNotificationAttributesE=0x0983300c _ZN12CHBDataEventI29CGMapIZNotificationAttributesEC2Ev=0x08d2757c _ZN12CHBDataEventI29CGMapIZNotificationAttributesED2Ev=0x08d275ac _ZN12CHBDataEventI29CGMapIZNotificationAttributesED1Ev=0x08d27600 _ZN12CHBDataEventI29CGMapIZNotificationAttributesED0Ev=0x08d27630 _ZTV24CGMapIZNotificationEvent=0x0983303c _ZN24CGMapIZNotificationEventC1Ev=0x08d275dc _ZN24CGMapIZNotificationEventD1Ev=0x08d2773c _ZN24CGMapIZNotificationEventD0Ev=0x08d2775c _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV27CGMapIZNotificationListener=0x09833028 _ZN27CGMapIZNotificationListenerC2Ev=0x08d27668 _ZN27CGMapIZNotificationListenerD2Ev=0x08d2768c _ZN27CGMapIZNotificationListenerD1Ev=0x08d276c4 _ZN27CGMapIZNotificationListenerD0Ev=0x08d276fc */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CGMapIZRequest {
public:
    CGMapIZRequest();
    CGMapIZRequest(CHBInputStream &stream);
    ~CGMapIZRequest();

private:
    int m_data[34];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CGMapIZRequest &request) __asm__("FUN_08d27d5c");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CGMapIZRequest &request) __asm__("FUN_08d27e0c");

class CGMapIZRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d0d17c");
    static const CHBEventCreator s_creator __asm__("d_09d0d170");

    CGMapIZRequestEvent(int service, int request);
    CGMapIZRequestEvent(CHBInputStream &stream);
    virtual ~CGMapIZRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08d27f24");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08d27f4c");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08d27f94");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08d27f60");

private:
    CGMapIZRequest m_request;
};

CGMapIZRequestEvent::CGMapIZRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CGMapIZRequestEvent::CGMapIZRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CGMapIZRequestEvent::~CGMapIZRequestEvent()
{
}

void *CGMapIZRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CGMapIZRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CGMapIZRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CGMapIZRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CGMapIZResponse {
public:
    CGMapIZResponse(const CGMapIZResponse &other);
    CGMapIZResponse(CHBInputStream &stream);
    ~CGMapIZResponse();

private:
    int m_data[28];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CGMapIZResponse &response) __asm__("FUN_08d27a14");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CGMapIZResponse &response) __asm__("FUN_08d27970");

class CGMapIZResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d0d16c");
    static const CHBEventCreator s_creator __asm__("d_09d0d160");

    CGMapIZResponseEvent(int proxy, const CGMapIZResponseEvent &other);
    CGMapIZResponseEvent(CHBInputStream &stream);
    virtual ~CGMapIZResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08d278a0");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08d278c8");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08d279e0");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08d27a84");

private:
    CGMapIZResponse m_response;
};

CGMapIZResponseEvent::CGMapIZResponseEvent(int proxy, const CGMapIZResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CGMapIZResponseEvent::CGMapIZResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CGMapIZResponseEvent::~CGMapIZResponseEvent()
{
}

void *CGMapIZResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CGMapIZResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CGMapIZResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CGMapIZResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CGMapIZNotificationAttributes {
public:
    CGMapIZNotificationAttributes();
    ~CGMapIZNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CGMapIZNotificationAttributes>;
template CHBDataEvent<CGMapIZNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CGMapIZNotificationAttributes>::~CHBDataEvent();

class CGMapIZNotificationEvent;

class CGMapIZNotificationListener : public CHBEventReceiver {
public:
    CGMapIZNotificationListener();
    virtual ~CGMapIZNotificationListener();
    virtual void onEvent(CGMapIZNotificationEvent *event) = 0;
};

class CGMapIZNotificationEvent : public CHBDataEvent<CGMapIZNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d0d15c");

    CGMapIZNotificationEvent();
    virtual ~CGMapIZNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08d277dc");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08d27788");

private:
    static void deliver(CGMapIZNotificationEvent *event, CGMapIZNotificationListener *listener) __asm__("FUN_08d277c0");
};

CGMapIZNotificationEvent::CGMapIZNotificationEvent()
{
}

CGMapIZNotificationEvent::~CGMapIZNotificationEvent()
{
}

void *CGMapIZNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CGMapIZNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CGMapIZNotificationEvent::deliver(CGMapIZNotificationEvent *event, CGMapIZNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceGMapIZ[] __asm__("s_09833058");

CGMapIZNotificationListener::CGMapIZNotificationListener()
{
}

CGMapIZNotificationListener::~CGMapIZNotificationListener()
{
    leave(interfaceGMapIZ, this);
}

CHBEvent *createCGMapIZNotificationEvent() __asm__("FUN_08d26e2c");
CHBEvent *createCGMapIZNotificationEvent()
{
    return new CGMapIZNotificationEvent;
}

CHBEvent *createCGMapIZResponseEvent(CHBInputStream &stream) __asm__("FUN_08d27b2c");
CHBEvent *createCGMapIZResponseEvent(CHBInputStream &stream)
{
    return new CGMapIZResponseEvent(stream);
}

CHBEvent *createCGMapIZRequestEvent(CHBInputStream &stream) __asm__("FUN_08d280a8");
CHBEvent *createCGMapIZRequestEvent(CHBInputStream &stream)
{
    return new CGMapIZRequestEvent(stream);
}

CHBEvent *createCGMapIZResponseEvent(const CGMapIZResponseEvent &other, int proxy) __asm__("FUN_08d27c20");
CHBEvent *createCGMapIZResponseEvent(const CGMapIZResponseEvent &other, int proxy)
{
    return new CGMapIZResponseEvent(proxy, other);
}
