/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZTV26CSPProfMgrBTHSRequestEvent=0x099dbed8 _ZN26CSPProfMgrBTHSRequestEventD1Ev=0x091d2528 _ZN26CSPProfMgrBTHSRequestEventD0Ev=0x091d2548 _ZN26CSPProfMgrBTHSRequestEventC1Eii=0x091d24e0 _ZN26CSPProfMgrBTHSRequestEventC1ER14CHBInputStream=0x091d2504 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN22CSPProfMgrBTHSResponseC1Ev=0x091d2050 _ZN22CSPProfMgrBTHSResponseC1ERKS_=0x091d2098 _ZN22CSPProfMgrBTHSResponseC1ER14CHBInputStream=0x091d22a0 _ZN22CSPProfMgrBTHSResponseD1Ev=0x091d1fd0 _ZTV27CSPProfMgrBTHSResponseEvent=0x099dbe70 _ZN27CSPProfMgrBTHSResponseEventD1Ev=0x091d2020 _ZN27CSPProfMgrBTHSResponseEventD0Ev=0x091d1fe8 _ZN27CSPProfMgrBTHSResponseEventC1Eiii=0x091d2068 _ZN27CSPProfMgrBTHSResponseEventC1EiRKS_=0x091d20d4 _ZN27CSPProfMgrBTHSResponseEventC1ER14CHBInputStream=0x091d22d0 _ZN36CSPProfMgrBTHSNotificationAttributesC1Ev=0x091d1c44 _ZN36CSPProfMgrBTHSNotificationAttributesD1Ev=0x091d1c5e _ZTV12CHBDataEventI36CSPProfMgrBTHSNotificationAttributesE=0x099dbdf4 _ZN12CHBDataEventI36CSPProfMgrBTHSNotificationAttributesEC2Ev=0x091d1c70 _ZN12CHBDataEventI36CSPProfMgrBTHSNotificationAttributesED2Ev=0x091d1ca0 _ZN12CHBDataEventI36CSPProfMgrBTHSNotificationAttributesED1Ev=0x091d1cf4 _ZN12CHBDataEventI36CSPProfMgrBTHSNotificationAttributesED0Ev=0x091d1d24 _ZTV31CSPProfMgrBTHSNotificationEvent=0x099dbe24 _ZN31CSPProfMgrBTHSNotificationEventC1Ev=0x091d1cd0 _ZN31CSPProfMgrBTHSNotificationEventD1Ev=0x091d1e30 _ZN31CSPProfMgrBTHSNotificationEventD0Ev=0x091d1e50 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV34CSPProfMgrBTHSNotificationListener=0x099dbe10 _ZN34CSPProfMgrBTHSNotificationListenerC2Ev=0x091d1d5c _ZN34CSPProfMgrBTHSNotificationListenerD2Ev=0x091d1d80 _ZN34CSPProfMgrBTHSNotificationListenerD1Ev=0x091d1db8 _ZN34CSPProfMgrBTHSNotificationListenerD0Ev=0x091d1df0 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPProfMgrBTHSRequest {
};

class CSPProfMgrBTHSRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d8164c");
    static const CHBEventCreator s_creator __asm__("d_09d81640");

    CSPProfMgrBTHSRequestEvent(int service, int request);
    CSPProfMgrBTHSRequestEvent(CHBInputStream &stream);
    virtual ~CSPProfMgrBTHSRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091d2574");
    virtual const CHBEventCreator &creator() const __asm__("FUN_091d259c");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_091d25d0");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_091d25b0");

private:
    CSPProfMgrBTHSRequest m_request;
};

CSPProfMgrBTHSRequestEvent::CSPProfMgrBTHSRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPProfMgrBTHSRequestEvent::CSPProfMgrBTHSRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream)
{
}

CSPProfMgrBTHSRequestEvent::~CSPProfMgrBTHSRequestEvent()
{
}

void *CSPProfMgrBTHSRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPProfMgrBTHSRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPProfMgrBTHSRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    return stream;
}

CHBOutputStream &CSPProfMgrBTHSRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    return stream;
}

class CSPProfMgrBTHSResponse {
public:
    CSPProfMgrBTHSResponse();
    CSPProfMgrBTHSResponse(const CSPProfMgrBTHSResponse &other);
    CSPProfMgrBTHSResponse(CHBInputStream &stream);
    ~CSPProfMgrBTHSResponse();

private:
    int m_data[6];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPProfMgrBTHSResponse &response) __asm__("FUN_091d2238");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPProfMgrBTHSResponse &response) __asm__("FUN_091d23a8");

class CSPProfMgrBTHSResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d8163c");
    static const CHBEventCreator s_creator __asm__("d_09d81630");

    CSPProfMgrBTHSResponseEvent(int proxy, int type, int id);
    CSPProfMgrBTHSResponseEvent(int proxy, const CSPProfMgrBTHSResponseEvent &other);
    CSPProfMgrBTHSResponseEvent(CHBInputStream &stream);
    virtual ~CSPProfMgrBTHSResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091d1f94");
    virtual const CHBEventCreator &creator() const __asm__("FUN_091d1fbc");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_091d23dc");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_091d226c");

private:
    CSPProfMgrBTHSResponse m_response;
};

CSPProfMgrBTHSResponseEvent::CSPProfMgrBTHSResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPProfMgrBTHSResponseEvent::CSPProfMgrBTHSResponseEvent(int proxy, const CSPProfMgrBTHSResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPProfMgrBTHSResponseEvent::CSPProfMgrBTHSResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPProfMgrBTHSResponseEvent::~CSPProfMgrBTHSResponseEvent()
{
}

void *CSPProfMgrBTHSResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPProfMgrBTHSResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPProfMgrBTHSResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPProfMgrBTHSResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSPProfMgrBTHSNotificationAttributes {
public:
    CSPProfMgrBTHSNotificationAttributes();
    ~CSPProfMgrBTHSNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPProfMgrBTHSNotificationAttributes>;
template CHBDataEvent<CSPProfMgrBTHSNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPProfMgrBTHSNotificationAttributes>::~CHBDataEvent();

class CSPProfMgrBTHSNotificationEvent;

class CSPProfMgrBTHSNotificationListener : public CHBEventReceiver {
public:
    CSPProfMgrBTHSNotificationListener();
    virtual ~CSPProfMgrBTHSNotificationListener();
    virtual void onEvent(CSPProfMgrBTHSNotificationEvent *event) = 0;
};

class CSPProfMgrBTHSNotificationEvent : public CHBDataEvent<CSPProfMgrBTHSNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d8162c");

    CSPProfMgrBTHSNotificationEvent();
    virtual ~CSPProfMgrBTHSNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091d1ed0");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_091d1e7c");

private:
    static void deliver(CSPProfMgrBTHSNotificationEvent *event, CSPProfMgrBTHSNotificationListener *listener) __asm__("FUN_091d1eb4");
};

CSPProfMgrBTHSNotificationEvent::CSPProfMgrBTHSNotificationEvent()
{
}

CSPProfMgrBTHSNotificationEvent::~CSPProfMgrBTHSNotificationEvent()
{
}

void *CSPProfMgrBTHSNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPProfMgrBTHSNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPProfMgrBTHSNotificationEvent::deliver(CSPProfMgrBTHSNotificationEvent *event, CSPProfMgrBTHSNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPProfMgrBTHS[] __asm__("d_099dbe40");

CSPProfMgrBTHSNotificationListener::CSPProfMgrBTHSNotificationListener()
{
}

CSPProfMgrBTHSNotificationListener::~CSPProfMgrBTHSNotificationListener()
{
    leave(interfaceSPProfMgrBTHS, this);
}

CHBEvent *createCSPProfMgrBTHSNotificationEvent() __asm__("FUN_091d1788");
CHBEvent *createCSPProfMgrBTHSNotificationEvent()
{
    return new CSPProfMgrBTHSNotificationEvent;
}

CHBEvent *createCSPProfMgrBTHSResponseEvent(const CSPProfMgrBTHSResponseEvent &other, int proxy) __asm__("FUN_091d2110");
CHBEvent *createCSPProfMgrBTHSResponseEvent(const CSPProfMgrBTHSResponseEvent &other, int proxy)
{
    return new CSPProfMgrBTHSResponseEvent(proxy, other);
}

CHBEvent *createCSPProfMgrBTHSResponseEvent(CHBInputStream &stream) __asm__("FUN_091d2308");
CHBEvent *createCSPProfMgrBTHSResponseEvent(CHBInputStream &stream)
{
    return new CSPProfMgrBTHSResponseEvent(stream);
}

CHBEvent *createCSPProfMgrBTHSRequestEvent(CHBInputStream &stream) __asm__("FUN_091d25f0");
CHBEvent *createCSPProfMgrBTHSRequestEvent(CHBInputStream &stream)
{
    return new CSPProfMgrBTHSRequestEvent(stream);
}
