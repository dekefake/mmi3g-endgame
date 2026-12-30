/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN18CGMap2DRequestDataC1Ev=0x08d2e5c0 _ZN18CGMap2DRequestDataC1ER14CHBInputStream=0x08d2f508 _ZN18CGMap2DRequestDataD1Ev=0x08d2e480 _ZTV19CGMap2DRequestEvent=0x09833544 _ZN19CGMap2DRequestEventD1Ev=0x08d2e590 _ZN19CGMap2DRequestEventD0Ev=0x08d2e558 _ZN19CGMap2DRequestEventC1Eii=0x08d2e7a4 _ZN19CGMap2DRequestEventC1ER14CHBInputStream=0x08d2f700 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN14CGMap2DPayloadC1Ev=0x08d2d4d0 _ZN14CGMap2DPayloadC1ERKS_=0x08d2df44 _ZN14CGMap2DPayloadC1ER14CHBInputStream=0x08d2ddd4 _ZN14CGMap2DPayloadD1Ev=0x08d2d3b8 _ZTV20CGMap2DResponseEvent=0x098334e8 _ZN20CGMap2DResponseEventD1Ev=0x08d2d4a0 _ZN20CGMap2DResponseEventD0Ev=0x08d2d468 _ZN20CGMap2DResponseEventC1Eiii=0x08d2d5c0 _ZN20CGMap2DResponseEventC1ER14CHBInputStream=0x08d2ded4 _ZN20CGMap2DResponseEventC1EiRKS_=0x08d2e160 _ZN29CGMap2DNotificationAttributesC1Ev=0x08d2d02c _ZN29CGMap2DNotificationAttributesD1Ev=0x08d2d046 _ZTV12CHBDataEventI29CGMap2DNotificationAttributesE=0x09833478 _ZN12CHBDataEventI29CGMap2DNotificationAttributesEC2Ev=0x08d2d058 _ZN12CHBDataEventI29CGMap2DNotificationAttributesED2Ev=0x08d2d088 _ZN12CHBDataEventI29CGMap2DNotificationAttributesED1Ev=0x08d2d0dc _ZN12CHBDataEventI29CGMap2DNotificationAttributesED0Ev=0x08d2d10c _ZTV24CGMap2DNotificationEvent=0x098334a8 _ZN24CGMap2DNotificationEventC1Ev=0x08d2d0b8 _ZN24CGMap2DNotificationEventD1Ev=0x08d2d218 _ZN24CGMap2DNotificationEventD0Ev=0x08d2d238 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV27CGMap2DNotificationListener=0x09833494 _ZN27CGMap2DNotificationListenerC2Ev=0x08d2d144 _ZN27CGMap2DNotificationListenerD2Ev=0x08d2d168 _ZN27CGMap2DNotificationListenerD1Ev=0x08d2d1a0 _ZN27CGMap2DNotificationListenerD0Ev=0x08d2d1d8 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CGMap2DRequestData {
public:
    CGMap2DRequestData();
    CGMap2DRequestData(CHBInputStream &stream);
    ~CGMap2DRequestData();

private:
    int m_data[263];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CGMap2DRequestData &request) __asm__("FUN_08d2ef84");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CGMap2DRequestData &request) __asm__("FUN_08d2ea00");

class CGMap2DRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d0d1cc");
    static const CHBEventCreator s_creator __asm__("d_09d0d1c0");

    CGMap2DRequestEvent(int service, int request);
    CGMap2DRequestEvent(CHBInputStream &stream);
    virtual ~CGMap2DRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08d2e42c");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08d2e454");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08d2ef50");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08d2f4d4");

private:
    CGMap2DRequestData m_request;
};

CGMap2DRequestEvent::CGMap2DRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CGMap2DRequestEvent::CGMap2DRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CGMap2DRequestEvent::~CGMap2DRequestEvent()
{
}

void *CGMap2DRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CGMap2DRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CGMap2DRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CGMap2DRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CGMap2DPayload {
public:
    CGMap2DPayload();
    CGMap2DPayload(const CGMap2DPayload &other);
    CGMap2DPayload(CHBInputStream &stream);
    ~CGMap2DPayload();

private:
    int m_data[217];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CGMap2DPayload &response) __asm__("FUN_08d2dc40");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CGMap2DPayload &response) __asm__("FUN_08d2d838");

class CGMap2DResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d0d1bc");
    static const CHBEventCreator s_creator __asm__("d_09d0d1b0");

    CGMap2DResponseEvent(int proxy, int type, int id);
    CGMap2DResponseEvent(int proxy, const CGMap2DResponseEvent &other);
    CGMap2DResponseEvent(CHBInputStream &stream);
    virtual ~CGMap2DResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08d2d37c");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08d2d3a4");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08d2d998");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08d2dda0");

private:
    CGMap2DPayload m_response;
};

CGMap2DResponseEvent::CGMap2DResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CGMap2DResponseEvent::CGMap2DResponseEvent(int proxy, const CGMap2DResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CGMap2DResponseEvent::CGMap2DResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CGMap2DResponseEvent::~CGMap2DResponseEvent()
{
}

void *CGMap2DResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CGMap2DResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CGMap2DResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CGMap2DResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CGMap2DNotificationAttributes {
public:
    CGMap2DNotificationAttributes();
    ~CGMap2DNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CGMap2DNotificationAttributes>;
template CHBDataEvent<CGMap2DNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CGMap2DNotificationAttributes>::~CHBDataEvent();

class CGMap2DNotificationEvent;

class CGMap2DNotificationListener : public CHBEventReceiver {
public:
    CGMap2DNotificationListener();
    virtual ~CGMap2DNotificationListener();
    virtual void onEvent(CGMap2DNotificationEvent *event) = 0;
};

class CGMap2DNotificationEvent : public CHBDataEvent<CGMap2DNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d0d1ac");

    CGMap2DNotificationEvent();
    virtual ~CGMap2DNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08d2d2b8");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08d2d264");

private:
    static void deliver(CGMap2DNotificationEvent *event, CGMap2DNotificationListener *listener) __asm__("FUN_08d2d29c");
};

CGMap2DNotificationEvent::CGMap2DNotificationEvent()
{
}

CGMap2DNotificationEvent::~CGMap2DNotificationEvent()
{
}

void *CGMap2DNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CGMap2DNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CGMap2DNotificationEvent::deliver(CGMap2DNotificationEvent *event, CGMap2DNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceGMap2D[] __asm__("s_098334c4");

CGMap2DNotificationListener::CGMap2DNotificationListener()
{
}

CGMap2DNotificationListener::~CGMap2DNotificationListener()
{
    leave(interfaceGMap2D, this);
}

CHBEvent *createCGMap2DNotificationEvent() __asm__("FUN_08d2ae34");
CHBEvent *createCGMap2DNotificationEvent()
{
    return new CGMap2DNotificationEvent;
}

CHBEvent *createCGMap2DResponseEvent(CHBInputStream &stream) __asm__("FUN_08d2df0c");
CHBEvent *createCGMap2DResponseEvent(CHBInputStream &stream)
{
    return new CGMap2DResponseEvent(stream);
}

CHBEvent *createCGMap2DRequestEvent(CHBInputStream &stream) __asm__("FUN_08d2f738");
CHBEvent *createCGMap2DRequestEvent(CHBInputStream &stream)
{
    return new CGMap2DRequestEvent(stream);
}

CHBEvent *createCGMap2DResponseEvent(const CGMap2DResponseEvent &other, int proxy) __asm__("FUN_08d2e19c");
CHBEvent *createCGMap2DResponseEvent(const CGMap2DResponseEvent &other, int proxy)
{
    return new CGMap2DResponseEvent(proxy, other);
}
