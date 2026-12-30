/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN21CHBMOSTControlRequestC1ER14CHBInputStream=0x080892c8 _ZTV26CHBMOSTControlRequestEvent=0x093d6dd8 _ZN26CHBMOSTControlRequestEventD1Ev=0x08089378 _ZN26CHBMOSTControlRequestEventD0Ev=0x08089398 _ZN26CHBMOSTControlRequestEventC1Eii=0x0808931c _ZN26CHBMOSTControlRequestEventC1ER14CHBInputStream=0x08089340 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN22CHBMOSTControlResponseC1ERKS_=0x08088f64 _ZN22CHBMOSTControlResponseC1ER14CHBInputStream=0x08088f48 _ZTV27CHBMOSTControlResponseEvent=0x093d6d8c _ZN27CHBMOSTControlResponseEventD1Ev=0x08089058 _ZN27CHBMOSTControlResponseEventD0Ev=0x08089078 _ZN27CHBMOSTControlResponseEventC1Eiii=0x08088fc0 _ZN27CHBMOSTControlResponseEventC1EiRKS_=0x08088fe4 _ZN27CHBMOSTControlResponseEventC1ER14CHBInputStream=0x08089020 _ZN36CHBMOSTControlNotificationAttributesC1Ev=0x08088bb8 _ZN36CHBMOSTControlNotificationAttributesD1Ev=0x08088bd2 _ZTV12CHBDataEventI36CHBMOSTControlNotificationAttributesE=0x093d6d10 _ZN12CHBDataEventI36CHBMOSTControlNotificationAttributesEC2Ev=0x08088be4 _ZN12CHBDataEventI36CHBMOSTControlNotificationAttributesED2Ev=0x08088c14 _ZN12CHBDataEventI36CHBMOSTControlNotificationAttributesED1Ev=0x08088c68 _ZN12CHBDataEventI36CHBMOSTControlNotificationAttributesED0Ev=0x08088c98 _ZTV31CHBMOSTControlNotificationEvent=0x093d6d40 _ZN31CHBMOSTControlNotificationEventC1Ev=0x08088c44 _ZN31CHBMOSTControlNotificationEventD1Ev=0x08088da4 _ZN31CHBMOSTControlNotificationEventD0Ev=0x08088dc4 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV34CHBMOSTControlNotificationListener=0x093d6d2c _ZN34CHBMOSTControlNotificationListenerC2Ev=0x08088cd0 _ZN34CHBMOSTControlNotificationListenerD2Ev=0x08088cf4 _ZN34CHBMOSTControlNotificationListenerD1Ev=0x08088d2c _ZN34CHBMOSTControlNotificationListenerD0Ev=0x08088d64 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CHBMOSTControlRequest {
public:
    CHBMOSTControlRequest() {}
    CHBMOSTControlRequest(CHBInputStream &stream);

private:
    int m_data[3];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBMOSTControlRequest &request) __asm__("FUN_08089290");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CHBMOSTControlRequest &request) __asm__("FUN_080892e4");

class CHBMOSTControlRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09a6b6f8");
    static const CHBEventCreator s_creator __asm__("d_09a6b6ec");

    CHBMOSTControlRequestEvent(int service, int request);
    CHBMOSTControlRequestEvent(CHBInputStream &stream);
    virtual ~CHBMOSTControlRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_080893c4");
    virtual const CHBEventCreator &creator() const __asm__("FUN_080893ec");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08089434");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08089400");

private:
    CHBMOSTControlRequest m_request;
};

CHBMOSTControlRequestEvent::CHBMOSTControlRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CHBMOSTControlRequestEvent::CHBMOSTControlRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CHBMOSTControlRequestEvent::~CHBMOSTControlRequestEvent()
{
}

void *CHBMOSTControlRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CHBMOSTControlRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CHBMOSTControlRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CHBMOSTControlRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CHBMOSTControlResponse {
public:
    CHBMOSTControlResponse() {}
    CHBMOSTControlResponse(const CHBMOSTControlResponse &other);
    CHBMOSTControlResponse(CHBInputStream &stream);

private:
    int m_data[3];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBMOSTControlResponse &response) __asm__("FUN_08088f08");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CHBMOSTControlResponse &response) __asm__("FUN_08088f80");

class CHBMOSTControlResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09a6b6e8");
    static const CHBEventCreator s_creator __asm__("d_09a6b6dc");

    CHBMOSTControlResponseEvent(int proxy, int type, int id);
    CHBMOSTControlResponseEvent(int proxy, const CHBMOSTControlResponseEvent &other);
    CHBMOSTControlResponseEvent(CHBInputStream &stream);
    virtual ~CHBMOSTControlResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_080890a4");
    virtual const CHBEventCreator &creator() const __asm__("FUN_080890cc");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08089114");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_080890e0");

private:
    CHBMOSTControlResponse m_response;
};

CHBMOSTControlResponseEvent::CHBMOSTControlResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CHBMOSTControlResponseEvent::CHBMOSTControlResponseEvent(int proxy, const CHBMOSTControlResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CHBMOSTControlResponseEvent::CHBMOSTControlResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CHBMOSTControlResponseEvent::~CHBMOSTControlResponseEvent()
{
}

void *CHBMOSTControlResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CHBMOSTControlResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CHBMOSTControlResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CHBMOSTControlResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CHBMOSTControlNotificationAttributes {
public:
    CHBMOSTControlNotificationAttributes();
    ~CHBMOSTControlNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CHBMOSTControlNotificationAttributes>;
template CHBDataEvent<CHBMOSTControlNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CHBMOSTControlNotificationAttributes>::~CHBDataEvent();

class CHBMOSTControlNotificationEvent;

class CHBMOSTControlNotificationListener : public CHBEventReceiver {
public:
    CHBMOSTControlNotificationListener();
    virtual ~CHBMOSTControlNotificationListener();
    virtual void onEvent(CHBMOSTControlNotificationEvent *event) = 0;
};

class CHBMOSTControlNotificationEvent : public CHBDataEvent<CHBMOSTControlNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09a6b6d8");

    CHBMOSTControlNotificationEvent();
    virtual ~CHBMOSTControlNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08088e44");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08088df0");

private:
    static void deliver(CHBMOSTControlNotificationEvent *event, CHBMOSTControlNotificationListener *listener) __asm__("FUN_08088e28");
};

CHBMOSTControlNotificationEvent::CHBMOSTControlNotificationEvent()
{
}

CHBMOSTControlNotificationEvent::~CHBMOSTControlNotificationEvent()
{
}

void *CHBMOSTControlNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CHBMOSTControlNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CHBMOSTControlNotificationEvent::deliver(CHBMOSTControlNotificationEvent *event, CHBMOSTControlNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceHBMOSTControl[] __asm__("s_093d6d5c");

CHBMOSTControlNotificationListener::CHBMOSTControlNotificationListener()
{
}

CHBMOSTControlNotificationListener::~CHBMOSTControlNotificationListener()
{
    leave(interfaceHBMOSTControl, this);
}

CHBEvent *createCHBMOSTControlNotificationEvent() __asm__("FUN_080885e8");
CHBEvent *createCHBMOSTControlNotificationEvent()
{
    return new CHBMOSTControlNotificationEvent;
}

CHBEvent *createCHBMOSTControlResponseEvent(CHBInputStream &stream) __asm__("FUN_08089148");
CHBEvent *createCHBMOSTControlResponseEvent(CHBInputStream &stream)
{
    return new CHBMOSTControlResponseEvent(stream);
}

CHBEvent *createCHBMOSTControlRequestEvent(CHBInputStream &stream) __asm__("FUN_08089468");
CHBEvent *createCHBMOSTControlRequestEvent(CHBInputStream &stream)
{
    return new CHBMOSTControlRequestEvent(stream);
}

CHBEvent *createCHBMOSTControlResponseEvent(const CHBMOSTControlResponseEvent &other, int proxy) __asm__("FUN_08089180");
CHBEvent *createCHBMOSTControlResponseEvent(const CHBMOSTControlResponseEvent &other, int proxy)
{
    return new CHBMOSTControlResponseEvent(proxy, other);
}
