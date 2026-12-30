/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN19CGMapCompassRequestC1ER14CHBInputStream=0x08d2389c _ZTV24CGMapCompassRequestEvent=0x09832bc4 _ZN24CGMapCompassRequestEventD1Ev=0x08d23980 _ZN24CGMapCompassRequestEventD0Ev=0x08d239a0 _ZN24CGMapCompassRequestEventC1Eii=0x08d23924 _ZN24CGMapCompassRequestEventC1ER14CHBInputStream=0x08d23948 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZTV25CGMapCompassResponseEvent=0x09832b78 _ZN25CGMapCompassResponseEventD1Ev=0x08d23620 _ZN25CGMapCompassResponseEventD0Ev=0x08d23640 _ZN25CGMapCompassResponseEventC1EiRKS_=0x08d235d8 _ZN25CGMapCompassResponseEventC1ER14CHBInputStream=0x08d235fc _ZN34CGMapCompassNotificationAttributesC1Ev=0x08d23288 _ZN34CGMapCompassNotificationAttributesD1Ev=0x08d232a2 _ZTV12CHBDataEventI34CGMapCompassNotificationAttributesE=0x09832b00 _ZN12CHBDataEventI34CGMapCompassNotificationAttributesEC2Ev=0x08d232b4 _ZN12CHBDataEventI34CGMapCompassNotificationAttributesED2Ev=0x08d232e4 _ZN12CHBDataEventI34CGMapCompassNotificationAttributesED1Ev=0x08d23338 _ZN12CHBDataEventI34CGMapCompassNotificationAttributesED0Ev=0x08d23368 _ZTV29CGMapCompassNotificationEvent=0x09832b30 _ZN29CGMapCompassNotificationEventC1Ev=0x08d23314 _ZN29CGMapCompassNotificationEventD1Ev=0x08d23474 _ZN29CGMapCompassNotificationEventD0Ev=0x08d23494 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV32CGMapCompassNotificationListener=0x09832b1c _ZN32CGMapCompassNotificationListenerC2Ev=0x08d233a0 _ZN32CGMapCompassNotificationListenerD2Ev=0x08d233c4 _ZN32CGMapCompassNotificationListenerD1Ev=0x08d233fc _ZN32CGMapCompassNotificationListenerD0Ev=0x08d23434 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CGMapCompassRequest {
public:
    CGMapCompassRequest() {}
    CGMapCompassRequest(CHBInputStream &stream);

private:
    int m_data[6];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CGMapCompassRequest &request) __asm__("FUN_08d23830");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CGMapCompassRequest &request) __asm__("FUN_08d238b8");

class CGMapCompassRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d0d094");
    static const CHBEventCreator s_creator __asm__("d_09d0d088");

    CGMapCompassRequestEvent(int service, int request);
    CGMapCompassRequestEvent(CHBInputStream &stream);
    virtual ~CGMapCompassRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08d239cc");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08d239f4");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08d23a3c");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08d23a08");

private:
    CGMapCompassRequest m_request;
};

CGMapCompassRequestEvent::CGMapCompassRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CGMapCompassRequestEvent::CGMapCompassRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CGMapCompassRequestEvent::~CGMapCompassRequestEvent()
{
}

void *CGMapCompassRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CGMapCompassRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CGMapCompassRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CGMapCompassRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CGMapCompassResponse {
};

class CGMapCompassResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d0d084");
    static const CHBEventCreator s_creator __asm__("d_09d0d078");

    CGMapCompassResponseEvent(int proxy, const CGMapCompassResponseEvent &other);
    CGMapCompassResponseEvent(CHBInputStream &stream);
    virtual ~CGMapCompassResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08d2366c");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08d23694");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08d236c8");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08d236a8");

private:
    CGMapCompassResponse m_response;
};

CGMapCompassResponseEvent::CGMapCompassResponseEvent(int proxy, const CGMapCompassResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other)
{
}

CGMapCompassResponseEvent::CGMapCompassResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream)
{
}

CGMapCompassResponseEvent::~CGMapCompassResponseEvent()
{
}

void *CGMapCompassResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CGMapCompassResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CGMapCompassResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    return stream;
}

CHBOutputStream &CGMapCompassResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    return stream;
}

class CGMapCompassNotificationAttributes {
public:
    CGMapCompassNotificationAttributes();
    ~CGMapCompassNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CGMapCompassNotificationAttributes>;
template CHBDataEvent<CGMapCompassNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CGMapCompassNotificationAttributes>::~CHBDataEvent();

class CGMapCompassNotificationEvent;

class CGMapCompassNotificationListener : public CHBEventReceiver {
public:
    CGMapCompassNotificationListener();
    virtual ~CGMapCompassNotificationListener();
    virtual void onEvent(CGMapCompassNotificationEvent *event) = 0;
};

class CGMapCompassNotificationEvent : public CHBDataEvent<CGMapCompassNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d0d074");

    CGMapCompassNotificationEvent();
    virtual ~CGMapCompassNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08d23514");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08d234c0");

private:
    static void deliver(CGMapCompassNotificationEvent *event, CGMapCompassNotificationListener *listener) __asm__("FUN_08d234f8");
};

CGMapCompassNotificationEvent::CGMapCompassNotificationEvent()
{
}

CGMapCompassNotificationEvent::~CGMapCompassNotificationEvent()
{
}

void *CGMapCompassNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CGMapCompassNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CGMapCompassNotificationEvent::deliver(CGMapCompassNotificationEvent *event, CGMapCompassNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceGMapCompass[] __asm__("s_09832b4c");

CGMapCompassNotificationListener::CGMapCompassNotificationListener()
{
}

CGMapCompassNotificationListener::~CGMapCompassNotificationListener()
{
    leave(interfaceGMapCompass, this);
}

CHBEvent *createCGMapCompassNotificationEvent() __asm__("FUN_08d22da8");
CHBEvent *createCGMapCompassNotificationEvent()
{
    return new CGMapCompassNotificationEvent;
}

CHBEvent *createCGMapCompassRequestEvent(CHBInputStream &stream) __asm__("FUN_08d23a70");
CHBEvent *createCGMapCompassRequestEvent(CHBInputStream &stream)
{
    return new CGMapCompassRequestEvent(stream);
}

CHBEvent *createCGMapCompassResponseEvent(CHBInputStream &stream) __asm__("FUN_08d236e8");
CHBEvent *createCGMapCompassResponseEvent(CHBInputStream &stream)
{
    return new CGMapCompassResponseEvent(stream);
}

CHBEvent *createCGMapCompassResponseEvent(const CGMapCompassResponseEvent &other, int proxy) __asm__("FUN_08d23720");
CHBEvent *createCGMapCompassResponseEvent(const CGMapCompassResponseEvent &other, int proxy)
{
    return new CGMapCompassResponseEvent(proxy, other);
}
