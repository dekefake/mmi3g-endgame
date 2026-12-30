/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN17CSGBrowserPayloadC1Ev=0x08f6ba00 _ZN17CSGBrowserPayloadC1ER14CHBInputStream=0x08f6be34 _ZN17CSGBrowserPayloadD1Ev=0x08f6ba9c _ZTV22CSGBrowserRequestEvent=0x0993114c _ZN22CSGBrowserRequestEventD1Ev=0x08f6c1f8 _ZN22CSGBrowserRequestEventD0Ev=0x08f6c228 _ZN22CSGBrowserRequestEventC1Eii=0x08f6c190 _ZN22CSGBrowserRequestEventC1ER14CHBInputStream=0x08f6c1c0 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN14CSGBrowserPageC1Ev=0x08f6b238 _ZN14CSGBrowserPageC1ERKS_=0x08f6b26c _ZN14CSGBrowserPageC1ER14CHBInputStream=0x08f6b440 _ZN14CSGBrowserPageD1Ev=0x08f6b320 _ZTV23CSGBrowserResponseEvent=0x09931104 _ZN23CSGBrowserResponseEventD1Ev=0x08f6b608 _ZN23CSGBrowserResponseEventD0Ev=0x08f6b638 _ZN23CSGBrowserResponseEventC1Eiii=0x08f6b564 _ZN23CSGBrowserResponseEventC1EiRKS_=0x08f6b594 _ZN23CSGBrowserResponseEventC1ER14CHBInputStream=0x08f6b5d0 _ZN32CSGBrowserNotificationAttributesC1Ev=0x08f6adbc _ZN32CSGBrowserNotificationAttributesD1Ev=0x08f6add6 _ZTV12CHBDataEventI32CSGBrowserNotificationAttributesE=0x09931090 _ZN12CHBDataEventI32CSGBrowserNotificationAttributesEC2Ev=0x08f6ade8 _ZN12CHBDataEventI32CSGBrowserNotificationAttributesED2Ev=0x08f6ae18 _ZN12CHBDataEventI32CSGBrowserNotificationAttributesED1Ev=0x08f6ae6c _ZN12CHBDataEventI32CSGBrowserNotificationAttributesED0Ev=0x08f6ae9c _ZTV27CSGBrowserNotificationEvent=0x099310c0 _ZN27CSGBrowserNotificationEventC1Ev=0x08f6ae48 _ZN27CSGBrowserNotificationEventD1Ev=0x08f6afa8 _ZN27CSGBrowserNotificationEventD0Ev=0x08f6afc8 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV30CSGBrowserNotificationListener=0x099310ac _ZN30CSGBrowserNotificationListenerC2Ev=0x08f6aed4 _ZN30CSGBrowserNotificationListenerD2Ev=0x08f6aef8 _ZN30CSGBrowserNotificationListenerD1Ev=0x08f6af30 _ZN30CSGBrowserNotificationListenerD0Ev=0x08f6af68 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSGBrowserPayload {
public:
    CSGBrowserPayload();
    CSGBrowserPayload(CHBInputStream &stream);
    ~CSGBrowserPayload();

private:
    int m_data[263];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGBrowserPayload &request) __asm__("FUN_08f6bb88");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGBrowserPayload &request) __asm__("FUN_08f6bee4");

class CSGBrowserRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d76a0c");
    static const CHBEventCreator s_creator __asm__("d_09d76a00");

    CSGBrowserRequestEvent(int service, int request);
    CSGBrowserRequestEvent(CHBInputStream &stream);
    virtual ~CSGBrowserRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08f6c260");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08f6c288");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08f6c2d0");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08f6c29c");

private:
    CSGBrowserPayload m_request;
};

CSGBrowserRequestEvent::CSGBrowserRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSGBrowserRequestEvent::CSGBrowserRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSGBrowserRequestEvent::~CSGBrowserRequestEvent()
{
}

void *CSGBrowserRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSGBrowserRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGBrowserRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSGBrowserRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSGBrowserPage {
public:
    CSGBrowserPage();
    CSGBrowserPage(const CSGBrowserPage &other);
    CSGBrowserPage(CHBInputStream &stream);
    ~CSGBrowserPage();

private:
    int m_data[18];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGBrowserPage &response) __asm__("FUN_08f6b360");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGBrowserPage &response) __asm__("FUN_08f6b484");

class CSGBrowserResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d769fc");
    static const CHBEventCreator s_creator __asm__("d_09d769f0");

    CSGBrowserResponseEvent(int proxy, int type, int id);
    CSGBrowserResponseEvent(int proxy, const CSGBrowserResponseEvent &other);
    CSGBrowserResponseEvent(CHBInputStream &stream);
    virtual ~CSGBrowserResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08f6b670");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08f6b698");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08f6b6e0");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08f6b6ac");

private:
    CSGBrowserPage m_response;
};

CSGBrowserResponseEvent::CSGBrowserResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSGBrowserResponseEvent::CSGBrowserResponseEvent(int proxy, const CSGBrowserResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSGBrowserResponseEvent::CSGBrowserResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSGBrowserResponseEvent::~CSGBrowserResponseEvent()
{
}

void *CSGBrowserResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSGBrowserResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGBrowserResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSGBrowserResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSGBrowserNotificationAttributes {
public:
    CSGBrowserNotificationAttributes();
    ~CSGBrowserNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSGBrowserNotificationAttributes>;
template CHBDataEvent<CSGBrowserNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSGBrowserNotificationAttributes>::~CHBDataEvent();

class CSGBrowserNotificationEvent;

class CSGBrowserNotificationListener : public CHBEventReceiver {
public:
    CSGBrowserNotificationListener();
    virtual ~CSGBrowserNotificationListener();
    virtual void onEvent(CSGBrowserNotificationEvent *event) = 0;
};

class CSGBrowserNotificationEvent : public CHBDataEvent<CSGBrowserNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d769ec");

    CSGBrowserNotificationEvent();
    virtual ~CSGBrowserNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08f6b048");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08f6aff4");

private:
    static void deliver(CSGBrowserNotificationEvent *event, CSGBrowserNotificationListener *listener) __asm__("FUN_08f6b02c");
};

CSGBrowserNotificationEvent::CSGBrowserNotificationEvent()
{
}

CSGBrowserNotificationEvent::~CSGBrowserNotificationEvent()
{
}

void *CSGBrowserNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSGBrowserNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSGBrowserNotificationEvent::deliver(CSGBrowserNotificationEvent *event, CSGBrowserNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSGBrowser[] __asm__("s_099310dc");

CSGBrowserNotificationListener::CSGBrowserNotificationListener()
{
}

CSGBrowserNotificationListener::~CSGBrowserNotificationListener()
{
    leave(interfaceSGBrowser, this);
}

CHBEvent *createCSGBrowserNotificationEvent() __asm__("FUN_08f6a1c8");
CHBEvent *createCSGBrowserNotificationEvent()
{
    return new CSGBrowserNotificationEvent;
}

CHBEvent *createCSGBrowserResponseEvent(CHBInputStream &stream) __asm__("FUN_08f6b714");
CHBEvent *createCSGBrowserResponseEvent(CHBInputStream &stream)
{
    return new CSGBrowserResponseEvent(stream);
}

CHBEvent *createCSGBrowserRequestEvent(CHBInputStream &stream) __asm__("FUN_08f6c304");
CHBEvent *createCSGBrowserRequestEvent(CHBInputStream &stream)
{
    return new CSGBrowserRequestEvent(stream);
}

CHBEvent *createCSGBrowserResponseEvent(const CSGBrowserResponseEvent &other, int proxy) __asm__("FUN_08f6b74c");
CHBEvent *createCSGBrowserResponseEvent(const CSGBrowserResponseEvent &other, int proxy)
{
    return new CSGBrowserResponseEvent(proxy, other);
}
