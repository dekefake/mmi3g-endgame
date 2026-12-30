/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZTV28CSPHMediaMMECtrlRequestEvent=0x099d76f0 _ZN28CSPHMediaMMECtrlRequestEventD1Ev=0x0918c1c4 _ZN28CSPHMediaMMECtrlRequestEventD0Ev=0x0918c1e4 _ZN28CSPHMediaMMECtrlRequestEventC1Eii=0x0918c17c _ZN28CSPHMediaMMECtrlRequestEventC1ER14CHBInputStream=0x0918c1a0 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN24CSPHMediaMMECtrlResponseC1ERKS_=0x0918be64 _ZN24CSPHMediaMMECtrlResponseC1ER14CHBInputStream=0x0918be48 _ZTV29CSPHMediaMMECtrlResponseEvent=0x099d76a0 _ZN29CSPHMediaMMECtrlResponseEventD1Ev=0x0918bf44 _ZN29CSPHMediaMMECtrlResponseEventD0Ev=0x0918bf64 _ZN29CSPHMediaMMECtrlResponseEventC1Eiii=0x0918beac _ZN29CSPHMediaMMECtrlResponseEventC1EiRKS_=0x0918bed0 _ZN29CSPHMediaMMECtrlResponseEventC1ER14CHBInputStream=0x0918bf0c _ZN38CSPHMediaMMECtrlNotificationAttributesC1Ev=0x0918bac8 _ZN38CSPHMediaMMECtrlNotificationAttributesD1Ev=0x0918bae2 _ZTV12CHBDataEventI38CSPHMediaMMECtrlNotificationAttributesE=0x099d7620 _ZN12CHBDataEventI38CSPHMediaMMECtrlNotificationAttributesEC2Ev=0x0918baf4 _ZN12CHBDataEventI38CSPHMediaMMECtrlNotificationAttributesED2Ev=0x0918bb24 _ZN12CHBDataEventI38CSPHMediaMMECtrlNotificationAttributesED1Ev=0x0918bb78 _ZN12CHBDataEventI38CSPHMediaMMECtrlNotificationAttributesED0Ev=0x0918bba8 _ZTV33CSPHMediaMMECtrlNotificationEvent=0x099d7650 _ZN33CSPHMediaMMECtrlNotificationEventC1Ev=0x0918bb54 _ZN33CSPHMediaMMECtrlNotificationEventD1Ev=0x0918bcb4 _ZN33CSPHMediaMMECtrlNotificationEventD0Ev=0x0918bcd4 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV36CSPHMediaMMECtrlNotificationListener=0x099d763c _ZN36CSPHMediaMMECtrlNotificationListenerC2Ev=0x0918bbe0 _ZN36CSPHMediaMMECtrlNotificationListenerD2Ev=0x0918bc04 _ZN36CSPHMediaMMECtrlNotificationListenerD1Ev=0x0918bc3c _ZN36CSPHMediaMMECtrlNotificationListenerD0Ev=0x0918bc74 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPHMediaMMECtrlRequest {
};

class CSPHMediaMMECtrlRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d80d40");
    static const CHBEventCreator s_creator __asm__("d_09d80d34");

    CSPHMediaMMECtrlRequestEvent(int service, int request);
    CSPHMediaMMECtrlRequestEvent(CHBInputStream &stream);
    virtual ~CSPHMediaMMECtrlRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0918c210");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0918c238");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0918c26c");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0918c24c");

private:
    CSPHMediaMMECtrlRequest m_request;
};

CSPHMediaMMECtrlRequestEvent::CSPHMediaMMECtrlRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPHMediaMMECtrlRequestEvent::CSPHMediaMMECtrlRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream)
{
}

CSPHMediaMMECtrlRequestEvent::~CSPHMediaMMECtrlRequestEvent()
{
}

void *CSPHMediaMMECtrlRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPHMediaMMECtrlRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHMediaMMECtrlRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    return stream;
}

CHBOutputStream &CSPHMediaMMECtrlRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    return stream;
}

class CSPHMediaMMECtrlResponse {
public:
    CSPHMediaMMECtrlResponse() {}
    CSPHMediaMMECtrlResponse(const CSPHMediaMMECtrlResponse &other);
    CSPHMediaMMECtrlResponse(CHBInputStream &stream);

private:
    int m_data[2];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHMediaMMECtrlResponse &response) __asm__("FUN_0918be18");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHMediaMMECtrlResponse &response) __asm__("FUN_0918be7c");

class CSPHMediaMMECtrlResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d80d30");
    static const CHBEventCreator s_creator __asm__("d_09d80d24");

    CSPHMediaMMECtrlResponseEvent(int proxy, int type, int id);
    CSPHMediaMMECtrlResponseEvent(int proxy, const CSPHMediaMMECtrlResponseEvent &other);
    CSPHMediaMMECtrlResponseEvent(CHBInputStream &stream);
    virtual ~CSPHMediaMMECtrlResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0918bf90");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0918bfb8");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0918c000");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0918bfcc");

private:
    CSPHMediaMMECtrlResponse m_response;
};

CSPHMediaMMECtrlResponseEvent::CSPHMediaMMECtrlResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPHMediaMMECtrlResponseEvent::CSPHMediaMMECtrlResponseEvent(int proxy, const CSPHMediaMMECtrlResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPHMediaMMECtrlResponseEvent::CSPHMediaMMECtrlResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPHMediaMMECtrlResponseEvent::~CSPHMediaMMECtrlResponseEvent()
{
}

void *CSPHMediaMMECtrlResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPHMediaMMECtrlResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHMediaMMECtrlResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPHMediaMMECtrlResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSPHMediaMMECtrlNotificationAttributes {
public:
    CSPHMediaMMECtrlNotificationAttributes();
    ~CSPHMediaMMECtrlNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPHMediaMMECtrlNotificationAttributes>;
template CHBDataEvent<CSPHMediaMMECtrlNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPHMediaMMECtrlNotificationAttributes>::~CHBDataEvent();

class CSPHMediaMMECtrlNotificationEvent;

class CSPHMediaMMECtrlNotificationListener : public CHBEventReceiver {
public:
    CSPHMediaMMECtrlNotificationListener();
    virtual ~CSPHMediaMMECtrlNotificationListener();
    virtual void onEvent(CSPHMediaMMECtrlNotificationEvent *event) = 0;
};

class CSPHMediaMMECtrlNotificationEvent : public CHBDataEvent<CSPHMediaMMECtrlNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d80d20");

    CSPHMediaMMECtrlNotificationEvent();
    virtual ~CSPHMediaMMECtrlNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0918bd54");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_0918bd00");

private:
    static void deliver(CSPHMediaMMECtrlNotificationEvent *event, CSPHMediaMMECtrlNotificationListener *listener) __asm__("FUN_0918bd38");
};

CSPHMediaMMECtrlNotificationEvent::CSPHMediaMMECtrlNotificationEvent()
{
}

CSPHMediaMMECtrlNotificationEvent::~CSPHMediaMMECtrlNotificationEvent()
{
}

void *CSPHMediaMMECtrlNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPHMediaMMECtrlNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPHMediaMMECtrlNotificationEvent::deliver(CSPHMediaMMECtrlNotificationEvent *event, CSPHMediaMMECtrlNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPHMediaMMECtrl[] __asm__("d_099d766c");

CSPHMediaMMECtrlNotificationListener::CSPHMediaMMECtrlNotificationListener()
{
}

CSPHMediaMMECtrlNotificationListener::~CSPHMediaMMECtrlNotificationListener()
{
    leave(interfaceSPHMediaMMECtrl, this);
}

CHBEvent *createCSPHMediaMMECtrlNotificationEvent() __asm__("FUN_0918b5f4");
CHBEvent *createCSPHMediaMMECtrlNotificationEvent()
{
    return new CSPHMediaMMECtrlNotificationEvent;
}

CHBEvent *createCSPHMediaMMECtrlResponseEvent(CHBInputStream &stream) __asm__("FUN_0918c034");
CHBEvent *createCSPHMediaMMECtrlResponseEvent(CHBInputStream &stream)
{
    return new CSPHMediaMMECtrlResponseEvent(stream);
}

CHBEvent *createCSPHMediaMMECtrlResponseEvent(const CSPHMediaMMECtrlResponseEvent &other, int proxy) __asm__("FUN_0918c06c");
CHBEvent *createCSPHMediaMMECtrlResponseEvent(const CSPHMediaMMECtrlResponseEvent &other, int proxy)
{
    return new CSPHMediaMMECtrlResponseEvent(proxy, other);
}

CHBEvent *createCSPHMediaMMECtrlRequestEvent(CHBInputStream &stream) __asm__("FUN_0918c28c");
CHBEvent *createCSPHMediaMMECtrlRequestEvent(CHBInputStream &stream)
{
    return new CSPHMediaMMECtrlRequestEvent(stream);
}
