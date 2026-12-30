/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZTV22CSPHConManRequestEvent=0x099d5188 _ZN22CSPHConManRequestEventD1Ev=0x09167f94 _ZN22CSPHConManRequestEventD0Ev=0x09167fb4 _ZN22CSPHConManRequestEventC1Eii=0x09167f4c _ZN22CSPHConManRequestEventC1ER14CHBInputStream=0x09167f70 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZTV23CSPHConManResponseEvent=0x099d5140 _ZN23CSPHConManResponseEventD1Ev=0x09167d3c _ZN23CSPHConManResponseEventD0Ev=0x09167d5c _ZN23CSPHConManResponseEventC1Eiii=0x09167cd0 _ZN23CSPHConManResponseEventC1EiRKS_=0x09167cf4 _ZN23CSPHConManResponseEventC1ER14CHBInputStream=0x09167d18 _ZN32CSPHConManNotificationAttributesC1Ev=0x09167980 _ZN32CSPHConManNotificationAttributesD1Ev=0x0916799a _ZTV12CHBDataEventI32CSPHConManNotificationAttributesE=0x099d50cc _ZN12CHBDataEventI32CSPHConManNotificationAttributesEC2Ev=0x091679ac _ZN12CHBDataEventI32CSPHConManNotificationAttributesED2Ev=0x091679dc _ZN12CHBDataEventI32CSPHConManNotificationAttributesED1Ev=0x09167a30 _ZN12CHBDataEventI32CSPHConManNotificationAttributesED0Ev=0x09167a60 _ZTV27CSPHConManNotificationEvent=0x099d50fc _ZN27CSPHConManNotificationEventC1Ev=0x09167a0c _ZN27CSPHConManNotificationEventD1Ev=0x09167b6c _ZN27CSPHConManNotificationEventD0Ev=0x09167b8c _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV30CSPHConManNotificationListener=0x099d50e8 _ZN30CSPHConManNotificationListenerC2Ev=0x09167a98 _ZN30CSPHConManNotificationListenerD2Ev=0x09167abc _ZN30CSPHConManNotificationListenerD1Ev=0x09167af4 _ZN30CSPHConManNotificationListenerD0Ev=0x09167b2c */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPHConManRequest {
};

class CSPHConManRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d80868");
    static const CHBEventCreator s_creator __asm__("d_09d8085c");

    CSPHConManRequestEvent(int service, int request);
    CSPHConManRequestEvent(CHBInputStream &stream);
    virtual ~CSPHConManRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09167fe0");
    virtual const CHBEventCreator &creator() const __asm__("FUN_09168008");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0916803c");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0916801c");

private:
    CSPHConManRequest m_request;
};

CSPHConManRequestEvent::CSPHConManRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPHConManRequestEvent::CSPHConManRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream)
{
}

CSPHConManRequestEvent::~CSPHConManRequestEvent()
{
}

void *CSPHConManRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPHConManRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHConManRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    return stream;
}

CHBOutputStream &CSPHConManRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    return stream;
}

class CSPHConManResponse {
};

class CSPHConManResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d80858");
    static const CHBEventCreator s_creator __asm__("d_09d8084c");

    CSPHConManResponseEvent(int proxy, int type, int id);
    CSPHConManResponseEvent(int proxy, const CSPHConManResponseEvent &other);
    CSPHConManResponseEvent(CHBInputStream &stream);
    virtual ~CSPHConManResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09167d88");
    virtual const CHBEventCreator &creator() const __asm__("FUN_09167db0");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_09167de4");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_09167dc4");

private:
    CSPHConManResponse m_response;
};

CSPHConManResponseEvent::CSPHConManResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPHConManResponseEvent::CSPHConManResponseEvent(int proxy, const CSPHConManResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other)
{
}

CSPHConManResponseEvent::CSPHConManResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream)
{
}

CSPHConManResponseEvent::~CSPHConManResponseEvent()
{
}

void *CSPHConManResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPHConManResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHConManResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    return stream;
}

CHBOutputStream &CSPHConManResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    return stream;
}

class CSPHConManNotificationAttributes {
public:
    CSPHConManNotificationAttributes();
    ~CSPHConManNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPHConManNotificationAttributes>;
template CHBDataEvent<CSPHConManNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPHConManNotificationAttributes>::~CHBDataEvent();

class CSPHConManNotificationEvent;

class CSPHConManNotificationListener : public CHBEventReceiver {
public:
    CSPHConManNotificationListener();
    virtual ~CSPHConManNotificationListener();
    virtual void onEvent(CSPHConManNotificationEvent *event) = 0;
};

class CSPHConManNotificationEvent : public CHBDataEvent<CSPHConManNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d80848");

    CSPHConManNotificationEvent();
    virtual ~CSPHConManNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09167c0c");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_09167bb8");

private:
    static void deliver(CSPHConManNotificationEvent *event, CSPHConManNotificationListener *listener) __asm__("FUN_09167bf0");
};

CSPHConManNotificationEvent::CSPHConManNotificationEvent()
{
}

CSPHConManNotificationEvent::~CSPHConManNotificationEvent()
{
}

void *CSPHConManNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPHConManNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPHConManNotificationEvent::deliver(CSPHConManNotificationEvent *event, CSPHConManNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPHConMan[] __asm__("d_099d5118");

CSPHConManNotificationListener::CSPHConManNotificationListener()
{
}

CSPHConManNotificationListener::~CSPHConManNotificationListener()
{
    leave(interfaceSPHConMan, this);
}

CHBEvent *createCSPHConManNotificationEvent() __asm__("FUN_0916751c");
CHBEvent *createCSPHConManNotificationEvent()
{
    return new CSPHConManNotificationEvent;
}

CHBEvent *createCSPHConManResponseEvent(CHBInputStream &stream) __asm__("FUN_09167e04");
CHBEvent *createCSPHConManResponseEvent(CHBInputStream &stream)
{
    return new CSPHConManResponseEvent(stream);
}

CHBEvent *createCSPHConManResponseEvent(const CSPHConManResponseEvent &other, int proxy) __asm__("FUN_09167e3c");
CHBEvent *createCSPHConManResponseEvent(const CSPHConManResponseEvent &other, int proxy)
{
    return new CSPHConManResponseEvent(proxy, other);
}

CHBEvent *createCSPHConManRequestEvent(CHBInputStream &stream) __asm__("FUN_0916805c");
CHBEvent *createCSPHConManRequestEvent(CHBInputStream &stream)
{
    return new CSPHConManRequestEvent(stream);
}
