/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN25CGMapWindowManagerRequestC1Ev=0x080d2818 _ZN25CGMapWindowManagerRequestC1ER14CHBInputStream=0x080d28b0 _ZTV30CGMapWindowManagerRequestEvent=0x093e2324 _ZN30CGMapWindowManagerRequestEventD1Ev=0x080d29c4 _ZN30CGMapWindowManagerRequestEventD0Ev=0x080d29e4 _ZN30CGMapWindowManagerRequestEventC1Eii=0x080d295c _ZN30CGMapWindowManagerRequestEventC1ER14CHBInputStream=0x080d298c _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN20CSGMapWindowResponseC1Ev=0x080d23b4 _ZN20CSGMapWindowResponseC1ERKS_=0x080d23dc _ZN20CSGMapWindowResponseC1ER14CHBInputStream=0x080d2454 _ZTV31CGMapWindowManagerResponseEvent=0x093e22d4 _ZN31CGMapWindowManagerResponseEventD1Ev=0x080d2564 _ZN31CGMapWindowManagerResponseEventD0Ev=0x080d2584 _ZN31CGMapWindowManagerResponseEventC1Eiii=0x080d24c0 _ZN31CGMapWindowManagerResponseEventC1EiRKS_=0x080d24f0 _ZN31CGMapWindowManagerResponseEventC1ER14CHBInputStream=0x080d252c _ZN40CGMapWindowManagerNotificationAttributesC1Ev=0x080d2064 _ZN40CGMapWindowManagerNotificationAttributesD1Ev=0x080d207e _ZTV12CHBDataEventI40CGMapWindowManagerNotificationAttributesE=0x093e2250 _ZN12CHBDataEventI40CGMapWindowManagerNotificationAttributesEC2Ev=0x080d2090 _ZN12CHBDataEventI40CGMapWindowManagerNotificationAttributesED2Ev=0x080d20c0 _ZN12CHBDataEventI40CGMapWindowManagerNotificationAttributesED1Ev=0x080d2114 _ZN12CHBDataEventI40CGMapWindowManagerNotificationAttributesED0Ev=0x080d2144 _ZTV35CGMapWindowManagerNotificationEvent=0x093e2280 _ZN35CGMapWindowManagerNotificationEventC1Ev=0x080d20f0 _ZN35CGMapWindowManagerNotificationEventD1Ev=0x080d2250 _ZN35CGMapWindowManagerNotificationEventD0Ev=0x080d2270 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV38CGMapWindowManagerNotificationListener=0x093e226c _ZN38CGMapWindowManagerNotificationListenerC2Ev=0x080d217c _ZN38CGMapWindowManagerNotificationListenerD2Ev=0x080d21a0 _ZN38CGMapWindowManagerNotificationListenerD1Ev=0x080d21d8 _ZN38CGMapWindowManagerNotificationListenerD0Ev=0x080d2210 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CGMapWindowManagerRequest {
public:
    CGMapWindowManagerRequest();
    CGMapWindowManagerRequest(CHBInputStream &stream);

private:
    int m_data[10];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CGMapWindowManagerRequest &request) __asm__("FUN_080d2848");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CGMapWindowManagerRequest &request) __asm__("FUN_080d28f4");

class CGMapWindowManagerRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09a6c780");
    static const CHBEventCreator s_creator __asm__("d_09a6c774");

    CGMapWindowManagerRequestEvent(int service, int request);
    CGMapWindowManagerRequestEvent(CHBInputStream &stream);
    virtual ~CGMapWindowManagerRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_080d2a10");
    virtual const CHBEventCreator &creator() const __asm__("FUN_080d2a38");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_080d2a80");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_080d2a4c");

private:
    CGMapWindowManagerRequest m_request;
};

CGMapWindowManagerRequestEvent::CGMapWindowManagerRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CGMapWindowManagerRequestEvent::CGMapWindowManagerRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CGMapWindowManagerRequestEvent::~CGMapWindowManagerRequestEvent()
{
}

void *CGMapWindowManagerRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CGMapWindowManagerRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CGMapWindowManagerRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CGMapWindowManagerRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSGMapWindowResponse {
public:
    CSGMapWindowResponse();
    CSGMapWindowResponse(const CSGMapWindowResponse &other);
    CSGMapWindowResponse(CHBInputStream &stream);

private:
    int m_data[9];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGMapWindowResponse &response) __asm__("FUN_080d2420");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGMapWindowResponse &response) __asm__("FUN_080d248c");

class CGMapWindowManagerResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09a6c770");
    static const CHBEventCreator s_creator __asm__("d_09a6c764");

    CGMapWindowManagerResponseEvent(int proxy, int type, int id);
    CGMapWindowManagerResponseEvent(int proxy, const CGMapWindowManagerResponseEvent &other);
    CGMapWindowManagerResponseEvent(CHBInputStream &stream);
    virtual ~CGMapWindowManagerResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_080d25b0");
    virtual const CHBEventCreator &creator() const __asm__("FUN_080d25d8");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_080d2620");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_080d25ec");

private:
    CSGMapWindowResponse m_response;
};

CGMapWindowManagerResponseEvent::CGMapWindowManagerResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CGMapWindowManagerResponseEvent::CGMapWindowManagerResponseEvent(int proxy, const CGMapWindowManagerResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CGMapWindowManagerResponseEvent::CGMapWindowManagerResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CGMapWindowManagerResponseEvent::~CGMapWindowManagerResponseEvent()
{
}

void *CGMapWindowManagerResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CGMapWindowManagerResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CGMapWindowManagerResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CGMapWindowManagerResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CGMapWindowManagerNotificationAttributes {
public:
    CGMapWindowManagerNotificationAttributes();
    ~CGMapWindowManagerNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CGMapWindowManagerNotificationAttributes>;
template CHBDataEvent<CGMapWindowManagerNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CGMapWindowManagerNotificationAttributes>::~CHBDataEvent();

class CGMapWindowManagerNotificationEvent;

class CGMapWindowManagerNotificationListener : public CHBEventReceiver {
public:
    CGMapWindowManagerNotificationListener();
    virtual ~CGMapWindowManagerNotificationListener();
    virtual void onEvent(CGMapWindowManagerNotificationEvent *event) = 0;
};

class CGMapWindowManagerNotificationEvent : public CHBDataEvent<CGMapWindowManagerNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09a6c760");

    CGMapWindowManagerNotificationEvent();
    virtual ~CGMapWindowManagerNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_080d22f0");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_080d229c");

private:
    static void deliver(CGMapWindowManagerNotificationEvent *event, CGMapWindowManagerNotificationListener *listener) __asm__("FUN_080d22d4");
};

CGMapWindowManagerNotificationEvent::CGMapWindowManagerNotificationEvent()
{
}

CGMapWindowManagerNotificationEvent::~CGMapWindowManagerNotificationEvent()
{
}

void *CGMapWindowManagerNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CGMapWindowManagerNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CGMapWindowManagerNotificationEvent::deliver(CGMapWindowManagerNotificationEvent *event, CGMapWindowManagerNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceGMapWindowManager[] __asm__("s_093e229c");

CGMapWindowManagerNotificationListener::CGMapWindowManagerNotificationListener()
{
}

CGMapWindowManagerNotificationListener::~CGMapWindowManagerNotificationListener()
{
    leave(interfaceGMapWindowManager, this);
}

CHBEvent *createCGMapWindowManagerNotificationEvent() __asm__("FUN_080d19a8");
CHBEvent *createCGMapWindowManagerNotificationEvent()
{
    return new CGMapWindowManagerNotificationEvent;
}

CHBEvent *createCGMapWindowManagerResponseEvent(CHBInputStream &stream) __asm__("FUN_080d2654");
CHBEvent *createCGMapWindowManagerResponseEvent(CHBInputStream &stream)
{
    return new CGMapWindowManagerResponseEvent(stream);
}

CHBEvent *createCGMapWindowManagerRequestEvent(CHBInputStream &stream) __asm__("FUN_080d2ab4");
CHBEvent *createCGMapWindowManagerRequestEvent(CHBInputStream &stream)
{
    return new CGMapWindowManagerRequestEvent(stream);
}

CHBEvent *createCGMapWindowManagerResponseEvent(const CGMapWindowManagerResponseEvent &other, int proxy) __asm__("FUN_080d268c");
CHBEvent *createCGMapWindowManagerResponseEvent(const CGMapWindowManagerResponseEvent &other, int proxy)
{
    return new CGMapWindowManagerResponseEvent(proxy, other);
}
