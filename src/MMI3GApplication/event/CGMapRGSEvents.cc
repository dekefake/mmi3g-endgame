/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN15CGMapRGSRequestC1Ev=0x08d26c7c _ZN15CGMapRGSRequestC1ER14CHBInputStream=0x08d26bfc _ZN15CGMapRGSRequestD1Ev=0x08d2690c _ZTV20CGMapRGSRequestEvent=0x09832f40 _ZN20CGMapRGSRequestEventD1Ev=0x08d26af0 _ZN20CGMapRGSRequestEventD0Ev=0x08d26b20 _ZN20CGMapRGSRequestEventC1ER14CHBInputStream=0x08d26c44 _ZN20CGMapRGSRequestEventC1Eii=0x08d26cb0 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN16CGMapRGSResponseC1ERKS_=0x08d26618 _ZN16CGMapRGSResponseC1ER14CHBInputStream=0x08d265fc _ZTV21CGMapRGSResponseEvent=0x09832ef8 _ZN21CGMapRGSResponseEventD1Ev=0x08d266d4 _ZN21CGMapRGSResponseEventD0Ev=0x08d266f4 _ZN21CGMapRGSResponseEventC1EiRKS_=0x08d26660 _ZN21CGMapRGSResponseEventC1ER14CHBInputStream=0x08d2669c _ZN30CGMapRGSNotificationAttributesC1Ev=0x08d2627c _ZN30CGMapRGSNotificationAttributesD1Ev=0x08d26296 _ZTV12CHBDataEventI30CGMapRGSNotificationAttributesE=0x09832e88 _ZN12CHBDataEventI30CGMapRGSNotificationAttributesEC2Ev=0x08d262a8 _ZN12CHBDataEventI30CGMapRGSNotificationAttributesED2Ev=0x08d262d8 _ZN12CHBDataEventI30CGMapRGSNotificationAttributesED1Ev=0x08d2632c _ZN12CHBDataEventI30CGMapRGSNotificationAttributesED0Ev=0x08d2635c _ZTV25CGMapRGSNotificationEvent=0x09832eb8 _ZN25CGMapRGSNotificationEventC1Ev=0x08d26308 _ZN25CGMapRGSNotificationEventD1Ev=0x08d26468 _ZN25CGMapRGSNotificationEventD0Ev=0x08d26488 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV28CGMapRGSNotificationListener=0x09832ea4 _ZN28CGMapRGSNotificationListenerC2Ev=0x08d26394 _ZN28CGMapRGSNotificationListenerD2Ev=0x08d263b8 _ZN28CGMapRGSNotificationListenerD1Ev=0x08d263f0 _ZN28CGMapRGSNotificationListenerD0Ev=0x08d26428 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CGMapRGSRequest {
public:
    CGMapRGSRequest();
    CGMapRGSRequest(CHBInputStream &stream);
    ~CGMapRGSRequest();

private:
    int m_data[25];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CGMapRGSRequest &request) __asm__("FUN_08d26938");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CGMapRGSRequest &request) __asm__("FUN_08d26a14");

class CGMapRGSRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d0d130");
    static const CHBEventCreator s_creator __asm__("d_09d0d124");

    CGMapRGSRequestEvent(int service, int request);
    CGMapRGSRequestEvent(CHBInputStream &stream);
    virtual ~CGMapRGSRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08d26b58");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08d26b80");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08d26bc8");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08d26b94");

private:
    CGMapRGSRequest m_request;
};

CGMapRGSRequestEvent::CGMapRGSRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CGMapRGSRequestEvent::CGMapRGSRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CGMapRGSRequestEvent::~CGMapRGSRequestEvent()
{
}

void *CGMapRGSRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CGMapRGSRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CGMapRGSRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CGMapRGSRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CGMapRGSResponse {
public:
    CGMapRGSResponse(const CGMapRGSResponse &other);
    CGMapRGSResponse(CHBInputStream &stream);

private:
    int m_data[2];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CGMapRGSResponse &response) __asm__("FUN_08d265cc");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CGMapRGSResponse &response) __asm__("FUN_08d26630");

class CGMapRGSResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d0d120");
    static const CHBEventCreator s_creator __asm__("d_09d0d114");

    CGMapRGSResponseEvent(int proxy, const CGMapRGSResponseEvent &other);
    CGMapRGSResponseEvent(CHBInputStream &stream);
    virtual ~CGMapRGSResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08d26720");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08d26748");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08d26790");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08d2675c");

private:
    CGMapRGSResponse m_response;
};

CGMapRGSResponseEvent::CGMapRGSResponseEvent(int proxy, const CGMapRGSResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CGMapRGSResponseEvent::CGMapRGSResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CGMapRGSResponseEvent::~CGMapRGSResponseEvent()
{
}

void *CGMapRGSResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CGMapRGSResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CGMapRGSResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CGMapRGSResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CGMapRGSNotificationAttributes {
public:
    CGMapRGSNotificationAttributes();
    ~CGMapRGSNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CGMapRGSNotificationAttributes>;
template CHBDataEvent<CGMapRGSNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CGMapRGSNotificationAttributes>::~CHBDataEvent();

class CGMapRGSNotificationEvent;

class CGMapRGSNotificationListener : public CHBEventReceiver {
public:
    CGMapRGSNotificationListener();
    virtual ~CGMapRGSNotificationListener();
    virtual void onEvent(CGMapRGSNotificationEvent *event) = 0;
};

class CGMapRGSNotificationEvent : public CHBDataEvent<CGMapRGSNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d0d110");

    CGMapRGSNotificationEvent();
    virtual ~CGMapRGSNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08d26508");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08d264b4");

private:
    static void deliver(CGMapRGSNotificationEvent *event, CGMapRGSNotificationListener *listener) __asm__("FUN_08d264ec");
};

CGMapRGSNotificationEvent::CGMapRGSNotificationEvent()
{
}

CGMapRGSNotificationEvent::~CGMapRGSNotificationEvent()
{
}

void *CGMapRGSNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CGMapRGSNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CGMapRGSNotificationEvent::deliver(CGMapRGSNotificationEvent *event, CGMapRGSNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceGMapRGS[] __asm__("s_09832ed4");

CGMapRGSNotificationListener::CGMapRGSNotificationListener()
{
}

CGMapRGSNotificationListener::~CGMapRGSNotificationListener()
{
    leave(interfaceGMapRGS, this);
}

CHBEvent *createCGMapRGSNotificationEvent() __asm__("FUN_08d25c30");
CHBEvent *createCGMapRGSNotificationEvent()
{
    return new CGMapRGSNotificationEvent;
}

CHBEvent *createCGMapRGSResponseEvent(CHBInputStream &stream) __asm__("FUN_08d267c4");
CHBEvent *createCGMapRGSResponseEvent(CHBInputStream &stream)
{
    return new CGMapRGSResponseEvent(stream);
}

CHBEvent *createCGMapRGSRequestEvent(CHBInputStream &stream) __asm__("FUN_08d26ce0");
CHBEvent *createCGMapRGSRequestEvent(CHBInputStream &stream)
{
    return new CGMapRGSRequestEvent(stream);
}

CHBEvent *createCGMapRGSResponseEvent(const CGMapRGSResponseEvent &other, int proxy) __asm__("FUN_08d267fc");
CHBEvent *createCGMapRGSResponseEvent(const CGMapRGSResponseEvent &other, int proxy)
{
    return new CGMapRGSResponseEvent(proxy, other);
}
