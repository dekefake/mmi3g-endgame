/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN16CHBDmsSqlRequestC1Ev=0x0832e458 _ZN16CHBDmsSqlRequestC1ER14CHBInputStream=0x0832e690 _ZN16CHBDmsSqlRequestD1Ev=0x0832e388 _ZTV21CHBDmsSqlRequestEvent=0x094899bc _ZN21CHBDmsSqlRequestEventD1Ev=0x0832e428 _ZN21CHBDmsSqlRequestEventD0Ev=0x0832e3f0 _ZN21CHBDmsSqlRequestEventC1Eii=0x0832e4b0 _ZN21CHBDmsSqlRequestEventC1ER14CHBInputStream=0x0832e6f8 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN17CHBDmsSqlResponseC1Ev=0x0832ddf0 _ZN17CHBDmsSqlResponseC1ERKS_=0x0832df5c _ZN17CHBDmsSqlResponseC1ER14CHBInputStream=0x0832e17c _ZN17CHBDmsSqlResponseD1Ev=0x0832dd54 _ZTV22CHBDmsSqlResponseEvent=0x0948995c _ZN22CHBDmsSqlResponseEventD1Ev=0x0832ddc0 _ZN22CHBDmsSqlResponseEventD0Ev=0x0832dd88 _ZN22CHBDmsSqlResponseEventC1Eiii=0x0832de34 _ZN22CHBDmsSqlResponseEventC1EiRKS_=0x0832dff4 _ZN22CHBDmsSqlResponseEventC1ER14CHBInputStream=0x0832e1d0 _ZN31CHBDmsSqlNotificationAttributesC1Ev=0x08f60064 _ZN31CHBDmsSqlNotificationAttributesD1Ev=0x08f6007e _ZTV12CHBDataEventI31CHBDmsSqlNotificationAttributesE=0x09930678 _ZN12CHBDataEventI31CHBDmsSqlNotificationAttributesEC2Ev=0x08f60090 _ZN12CHBDataEventI31CHBDmsSqlNotificationAttributesED2Ev=0x08f600c0 _ZN12CHBDataEventI31CHBDmsSqlNotificationAttributesED1Ev=0x08f60114 _ZN12CHBDataEventI31CHBDmsSqlNotificationAttributesED0Ev=0x08f60144 _ZTV26CHBDmsSqlNotificationEvent=0x099306a8 _ZN26CHBDmsSqlNotificationEventC1Ev=0x08f600f0 _ZN26CHBDmsSqlNotificationEventD1Ev=0x08f60250 _ZN26CHBDmsSqlNotificationEventD0Ev=0x08f60270 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV29CHBDmsSqlNotificationListener=0x09930694 _ZN29CHBDmsSqlNotificationListenerC2Ev=0x08f6017c _ZN29CHBDmsSqlNotificationListenerD2Ev=0x08f601a0 _ZN29CHBDmsSqlNotificationListenerD1Ev=0x08f601d8 _ZN29CHBDmsSqlNotificationListenerD0Ev=0x08f60210 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CHBDmsSqlRequest {
public:
    CHBDmsSqlRequest();
    CHBDmsSqlRequest(CHBInputStream &stream);
    ~CHBDmsSqlRequest();

private:
    int m_data[18];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBDmsSqlRequest &request) __asm__("FUN_0832e5b8");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CHBDmsSqlRequest &request) __asm__("FUN_0832e4e0");

class CHBDmsSqlRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09cd8cdc");
    static const CHBEventCreator s_creator __asm__("d_09cd8cd0");

    CHBDmsSqlRequestEvent(int service, int request);
    CHBDmsSqlRequestEvent(CHBInputStream &stream);
    virtual ~CHBDmsSqlRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0832e34c");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0832e374");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0832e584");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0832e65c");

private:
    CHBDmsSqlRequest m_request;
};

CHBDmsSqlRequestEvent::CHBDmsSqlRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CHBDmsSqlRequestEvent::CHBDmsSqlRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CHBDmsSqlRequestEvent::~CHBDmsSqlRequestEvent()
{
}

void *CHBDmsSqlRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CHBDmsSqlRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CHBDmsSqlRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CHBDmsSqlRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CHBDmsSqlResponse {
public:
    CHBDmsSqlResponse();
    CHBDmsSqlResponse(const CHBDmsSqlResponse &other);
    CHBDmsSqlResponse(CHBInputStream &stream);
    ~CHBDmsSqlResponse();

private:
    int m_data[31];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBDmsSqlResponse &response) __asm__("FUN_0832e0e0");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CHBDmsSqlResponse &response) __asm__("FUN_0832dec0");

class CHBDmsSqlResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09cd8ccc");
    static const CHBEventCreator s_creator __asm__("d_09cd8cc0");

    CHBDmsSqlResponseEvent(int proxy, int type, int id);
    CHBDmsSqlResponseEvent(int proxy, const CHBDmsSqlResponseEvent &other);
    CHBDmsSqlResponseEvent(CHBInputStream &stream);
    virtual ~CHBDmsSqlResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0832dd18");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0832dd40");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0832df28");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0832e148");

private:
    CHBDmsSqlResponse m_response;
};

CHBDmsSqlResponseEvent::CHBDmsSqlResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CHBDmsSqlResponseEvent::CHBDmsSqlResponseEvent(int proxy, const CHBDmsSqlResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CHBDmsSqlResponseEvent::CHBDmsSqlResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CHBDmsSqlResponseEvent::~CHBDmsSqlResponseEvent()
{
}

void *CHBDmsSqlResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CHBDmsSqlResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CHBDmsSqlResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CHBDmsSqlResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CHBDmsSqlNotificationAttributes {
public:
    CHBDmsSqlNotificationAttributes();
    ~CHBDmsSqlNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CHBDmsSqlNotificationAttributes>;
template CHBDataEvent<CHBDmsSqlNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CHBDmsSqlNotificationAttributes>::~CHBDataEvent();

class CHBDmsSqlNotificationEvent;

class CHBDmsSqlNotificationListener : public CHBEventReceiver {
public:
    CHBDmsSqlNotificationListener();
    virtual ~CHBDmsSqlNotificationListener();
    virtual void onEvent(CHBDmsSqlNotificationEvent *event) = 0;
};

class CHBDmsSqlNotificationEvent : public CHBDataEvent<CHBDmsSqlNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d76958");

    CHBDmsSqlNotificationEvent();
    virtual ~CHBDmsSqlNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08f602f0");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08f6029c");

private:
    static void deliver(CHBDmsSqlNotificationEvent *event, CHBDmsSqlNotificationListener *listener) __asm__("FUN_08f602d4");
};

CHBDmsSqlNotificationEvent::CHBDmsSqlNotificationEvent()
{
}

CHBDmsSqlNotificationEvent::~CHBDmsSqlNotificationEvent()
{
}

void *CHBDmsSqlNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CHBDmsSqlNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CHBDmsSqlNotificationEvent::deliver(CHBDmsSqlNotificationEvent *event, CHBDmsSqlNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceHBDmsSql[] __asm__("s_099306c4");

CHBDmsSqlNotificationListener::CHBDmsSqlNotificationListener()
{
}

CHBDmsSqlNotificationListener::~CHBDmsSqlNotificationListener()
{
    leave(interfaceHBDmsSql, this);
}

CHBEvent *createCHBDmsSqlResponseEvent(CHBInputStream &stream) __asm__("FUN_0832e208");
CHBEvent *createCHBDmsSqlResponseEvent(CHBInputStream &stream)
{
    return new CHBDmsSqlResponseEvent(stream);
}

CHBEvent *createCHBDmsSqlRequestEvent(CHBInputStream &stream) __asm__("FUN_0832e730");
CHBEvent *createCHBDmsSqlRequestEvent(CHBInputStream &stream)
{
    return new CHBDmsSqlRequestEvent(stream);
}

CHBEvent *createCHBDmsSqlNotificationEvent() __asm__("FUN_08f5f228");
CHBEvent *createCHBDmsSqlNotificationEvent()
{
    return new CHBDmsSqlNotificationEvent;
}

CHBEvent *createCHBDmsSqlResponseEvent(const CHBDmsSqlResponseEvent &other, int proxy) __asm__("FUN_0832e030");
CHBEvent *createCHBDmsSqlResponseEvent(const CHBDmsSqlResponseEvent &other, int proxy)
{
    return new CHBDmsSqlResponseEvent(proxy, other);
}
