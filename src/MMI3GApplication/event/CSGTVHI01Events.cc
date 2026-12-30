/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN16CSGTVHI01RequestC1Ev=0x0847a248 _ZN16CSGTVHI01RequestC1ER14CHBInputStream=0x0847a394 _ZN16CSGTVHI01RequestD1Ev=0x0847a28c _ZTV21CSGTVHI01RequestEvent=0x0951dfb0 _ZN21CSGTVHI01RequestEventD1Ev=0x0847a540 _ZN21CSGTVHI01RequestEventD0Ev=0x0847a570 _ZN21CSGTVHI01RequestEventC1Eii=0x0847a4d8 _ZN21CSGTVHI01RequestEventC1ER14CHBInputStream=0x0847a508 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN16CSGTVHI01PayloadC1Ev=0x084793c0 _ZN16CSGTVHI01PayloadC1ERKS_=0x08479e98 _ZN16CSGTVHI01PayloadC1ER14CHBInputStream=0x08479d54 _ZN16CSGTVHI01PayloadD1Ev=0x084792d0 _ZTV22CSGTVHI01ResponseEvent=0x0951df38 _ZN22CSGTVHI01ResponseEventD1Ev=0x08479390 _ZN22CSGTVHI01ResponseEventD0Ev=0x08479358 _ZN22CSGTVHI01ResponseEventC1Eiii=0x08479480 _ZN22CSGTVHI01ResponseEventC1ER14CHBInputStream=0x08479e28 _ZN22CSGTVHI01ResponseEventC1EiRKS_=0x0847a084 _ZN31CSGTVHI01NotificationAttributesC1Ev=0x08478ddc _ZN31CSGTVHI01NotificationAttributesD1Ev=0x08478df6 _ZTV12CHBDataEventI31CSGTVHI01NotificationAttributesE=0x0951dec4 _ZN12CHBDataEventI31CSGTVHI01NotificationAttributesEC2Ev=0x08478e08 _ZN12CHBDataEventI31CSGTVHI01NotificationAttributesED2Ev=0x08478e38 _ZN12CHBDataEventI31CSGTVHI01NotificationAttributesED1Ev=0x08478e8c _ZN12CHBDataEventI31CSGTVHI01NotificationAttributesED0Ev=0x08478ebc _ZTV26CSGTVHI01NotificationEvent=0x0951def4 _ZN26CSGTVHI01NotificationEventC1Ev=0x08478e68 _ZN26CSGTVHI01NotificationEventD1Ev=0x08478fc8 _ZN26CSGTVHI01NotificationEventD0Ev=0x08478fe8 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV29CSGTVHI01NotificationListener=0x0951dee0 _ZN29CSGTVHI01NotificationListenerC2Ev=0x08478ef4 _ZN29CSGTVHI01NotificationListenerD2Ev=0x08478f18 _ZN29CSGTVHI01NotificationListenerD1Ev=0x08478f50 _ZN29CSGTVHI01NotificationListenerD0Ev=0x08478f88 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSGTVHI01Request {
public:
    CSGTVHI01Request();
    CSGTVHI01Request(CHBInputStream &stream);
    ~CSGTVHI01Request();

private:
    int m_data[24];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGTVHI01Request &request) __asm__("FUN_0847a2a4");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGTVHI01Request &request) __asm__("FUN_0847a3e8");

class CSGTVHI01RequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdc8d0");
    static const CHBEventCreator s_creator __asm__("d_09cdc8c4");

    CSGTVHI01RequestEvent(int service, int request);
    CSGTVHI01RequestEvent(CHBInputStream &stream);
    virtual ~CSGTVHI01RequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0847a5a8");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0847a5d0");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0847a618");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0847a5e4");

private:
    CSGTVHI01Request m_request;
};

CSGTVHI01RequestEvent::CSGTVHI01RequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSGTVHI01RequestEvent::CSGTVHI01RequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSGTVHI01RequestEvent::~CSGTVHI01RequestEvent()
{
}

void *CSGTVHI01RequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSGTVHI01RequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGTVHI01RequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSGTVHI01RequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSGTVHI01Payload {
public:
    CSGTVHI01Payload();
    CSGTVHI01Payload(const CSGTVHI01Payload &other);
    CSGTVHI01Payload(CHBInputStream &stream);
    ~CSGTVHI01Payload();

private:
    int m_data[104];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGTVHI01Payload &response) __asm__("FUN_08479b84");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGTVHI01Payload &response) __asm__("FUN_084795e8");

class CSGTVHI01ResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdc8c0");
    static const CHBEventCreator s_creator __asm__("d_09cdc8b4");

    CSGTVHI01ResponseEvent(int proxy, int type, int id);
    CSGTVHI01ResponseEvent(int proxy, const CSGTVHI01ResponseEvent &other);
    CSGTVHI01ResponseEvent(CHBInputStream &stream);
    virtual ~CSGTVHI01ResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08479294");
    virtual const CHBEventCreator &creator() const __asm__("FUN_084792bc");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08479784");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08479d20");

private:
    CSGTVHI01Payload m_response;
};

CSGTVHI01ResponseEvent::CSGTVHI01ResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSGTVHI01ResponseEvent::CSGTVHI01ResponseEvent(int proxy, const CSGTVHI01ResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSGTVHI01ResponseEvent::CSGTVHI01ResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSGTVHI01ResponseEvent::~CSGTVHI01ResponseEvent()
{
}

void *CSGTVHI01ResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSGTVHI01ResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGTVHI01ResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSGTVHI01ResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSGTVHI01NotificationAttributes {
public:
    CSGTVHI01NotificationAttributes();
    ~CSGTVHI01NotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSGTVHI01NotificationAttributes>;
template CHBDataEvent<CSGTVHI01NotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSGTVHI01NotificationAttributes>::~CHBDataEvent();

class CSGTVHI01NotificationEvent;

class CSGTVHI01NotificationListener : public CHBEventReceiver {
public:
    CSGTVHI01NotificationListener();
    virtual ~CSGTVHI01NotificationListener();
    virtual void onEvent(CSGTVHI01NotificationEvent *event) = 0;
};

class CSGTVHI01NotificationEvent : public CHBDataEvent<CSGTVHI01NotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09cdc8b0");

    CSGTVHI01NotificationEvent();
    virtual ~CSGTVHI01NotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08479068");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08479014");

private:
    static void deliver(CSGTVHI01NotificationEvent *event, CSGTVHI01NotificationListener *listener) __asm__("FUN_0847904c");
};

CSGTVHI01NotificationEvent::CSGTVHI01NotificationEvent()
{
}

CSGTVHI01NotificationEvent::~CSGTVHI01NotificationEvent()
{
}

void *CSGTVHI01NotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSGTVHI01NotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSGTVHI01NotificationEvent::deliver(CSGTVHI01NotificationEvent *event, CSGTVHI01NotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSGTVHI01[] __asm__("s_0951df10");

CSGTVHI01NotificationListener::CSGTVHI01NotificationListener()
{
}

CSGTVHI01NotificationListener::~CSGTVHI01NotificationListener()
{
    leave(interfaceSGTVHI01, this);
}

CHBEvent *createCSGTVHI01NotificationEvent() __asm__("FUN_08477fbc");
CHBEvent *createCSGTVHI01NotificationEvent()
{
    return new CSGTVHI01NotificationEvent;
}

CHBEvent *createCSGTVHI01ResponseEvent(CHBInputStream &stream) __asm__("FUN_08479e60");
CHBEvent *createCSGTVHI01ResponseEvent(CHBInputStream &stream)
{
    return new CSGTVHI01ResponseEvent(stream);
}

CHBEvent *createCSGTVHI01RequestEvent(CHBInputStream &stream) __asm__("FUN_0847a64c");
CHBEvent *createCSGTVHI01RequestEvent(CHBInputStream &stream)
{
    return new CSGTVHI01RequestEvent(stream);
}

CHBEvent *createCSGTVHI01ResponseEvent(const CSGTVHI01ResponseEvent &other, int proxy) __asm__("FUN_0847a0c0");
CHBEvent *createCSGTVHI01ResponseEvent(const CSGTVHI01ResponseEvent &other, int proxy)
{
    return new CSGTVHI01ResponseEvent(proxy, other);
}
