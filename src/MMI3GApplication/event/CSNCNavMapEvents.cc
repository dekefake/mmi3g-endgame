/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN17CSNCNavMapRequestC1Ev=0x081dcc14 _ZN17CSNCNavMapRequestC1ER14CHBInputStream=0x081dcccc _ZN17CSNCNavMapRequestD1Ev=0x081dcc3c _ZTV22CSNCNavMapRequestEvent=0x0940f870 _ZN22CSNCNavMapRequestEventD1Ev=0x081dcdd8 _ZN22CSNCNavMapRequestEventD0Ev=0x081dce08 _ZN22CSNCNavMapRequestEventC1Eii=0x081dcd70 _ZN22CSNCNavMapRequestEventC1ER14CHBInputStream=0x081dcda0 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN10CZoomImageC1Ev=0x081dc6a0 _ZN10CZoomImageC1ERKS_=0x081dc6e0 _ZN10CZoomImageC1ER14CHBInputStream=0x081dc848 _ZN10CZoomImageD1Ev=0x081dc784 _ZTV23CSNCNavMapResponseEvent=0x0940f828 _ZN23CSNCNavMapResponseEventD1Ev=0x081dc9c0 _ZN23CSNCNavMapResponseEventD0Ev=0x081dc9f0 _ZN23CSNCNavMapResponseEventC1Eiii=0x081dc91c _ZN23CSNCNavMapResponseEventC1EiRKS_=0x081dc94c _ZN23CSNCNavMapResponseEventC1ER14CHBInputStream=0x081dc988 _ZN32CSNCNavMapNotificationAttributesC1Ev=0x081dc350 _ZN32CSNCNavMapNotificationAttributesD1Ev=0x081dc36a _ZTV12CHBDataEventI32CSNCNavMapNotificationAttributesE=0x0940f7b4 _ZN12CHBDataEventI32CSNCNavMapNotificationAttributesEC2Ev=0x081dc37c _ZN12CHBDataEventI32CSNCNavMapNotificationAttributesED2Ev=0x081dc3ac _ZN12CHBDataEventI32CSNCNavMapNotificationAttributesED1Ev=0x081dc400 _ZN12CHBDataEventI32CSNCNavMapNotificationAttributesED0Ev=0x081dc430 _ZTV27CSNCNavMapNotificationEvent=0x0940f7e4 _ZN27CSNCNavMapNotificationEventC1Ev=0x081dc3dc _ZN27CSNCNavMapNotificationEventD1Ev=0x081dc53c _ZN27CSNCNavMapNotificationEventD0Ev=0x081dc55c _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV30CSNCNavMapNotificationListener=0x0940f7d0 _ZN30CSNCNavMapNotificationListenerC2Ev=0x081dc468 _ZN30CSNCNavMapNotificationListenerD2Ev=0x081dc48c _ZN30CSNCNavMapNotificationListenerD1Ev=0x081dc4c4 _ZN30CSNCNavMapNotificationListenerD0Ev=0x081dc4fc */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSNCNavMapRequest {
public:
    CSNCNavMapRequest();
    CSNCNavMapRequest(CHBInputStream &stream);
    ~CSNCNavMapRequest();

private:
    int m_data[17];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSNCNavMapRequest &request) __asm__("FUN_081dcc64");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSNCNavMapRequest &request) __asm__("FUN_081dcd08");

class CSNCNavMapRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09a7630c");
    static const CHBEventCreator s_creator __asm__("d_09a76300");

    CSNCNavMapRequestEvent(int service, int request);
    CSNCNavMapRequestEvent(CHBInputStream &stream);
    virtual ~CSNCNavMapRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_081dce40");
    virtual const CHBEventCreator &creator() const __asm__("FUN_081dce68");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_081dceb0");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_081dce7c");

private:
    CSNCNavMapRequest m_request;
};

CSNCNavMapRequestEvent::CSNCNavMapRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSNCNavMapRequestEvent::CSNCNavMapRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSNCNavMapRequestEvent::~CSNCNavMapRequestEvent()
{
}

void *CSNCNavMapRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSNCNavMapRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSNCNavMapRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSNCNavMapRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CZoomImage {
public:
    CZoomImage();
    CZoomImage(const CZoomImage &other);
    CZoomImage(CHBInputStream &stream);
    ~CZoomImage();

private:
    int m_data[24];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CZoomImage &response) __asm__("FUN_081dc7c4");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CZoomImage &response) __asm__("FUN_081dc898");

class CSNCNavMapResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09a762fc");
    static const CHBEventCreator s_creator __asm__("d_09a762f0");

    CSNCNavMapResponseEvent(int proxy, int type, int id);
    CSNCNavMapResponseEvent(int proxy, const CSNCNavMapResponseEvent &other);
    CSNCNavMapResponseEvent(CHBInputStream &stream);
    virtual ~CSNCNavMapResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_081dca28");
    virtual const CHBEventCreator &creator() const __asm__("FUN_081dca50");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_081dca98");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_081dca64");

private:
    CZoomImage m_response;
};

CSNCNavMapResponseEvent::CSNCNavMapResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSNCNavMapResponseEvent::CSNCNavMapResponseEvent(int proxy, const CSNCNavMapResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSNCNavMapResponseEvent::CSNCNavMapResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSNCNavMapResponseEvent::~CSNCNavMapResponseEvent()
{
}

void *CSNCNavMapResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSNCNavMapResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSNCNavMapResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSNCNavMapResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSNCNavMapNotificationAttributes {
public:
    CSNCNavMapNotificationAttributes();
    ~CSNCNavMapNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSNCNavMapNotificationAttributes>;
template CHBDataEvent<CSNCNavMapNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSNCNavMapNotificationAttributes>::~CHBDataEvent();

class CSNCNavMapNotificationEvent;

class CSNCNavMapNotificationListener : public CHBEventReceiver {
public:
    CSNCNavMapNotificationListener();
    virtual ~CSNCNavMapNotificationListener();
    virtual void onEvent(CSNCNavMapNotificationEvent *event) = 0;
};

class CSNCNavMapNotificationEvent : public CHBDataEvent<CSNCNavMapNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09a762ec");

    CSNCNavMapNotificationEvent();
    virtual ~CSNCNavMapNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_081dc5dc");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_081dc588");

private:
    static void deliver(CSNCNavMapNotificationEvent *event, CSNCNavMapNotificationListener *listener) __asm__("FUN_081dc5c0");
};

CSNCNavMapNotificationEvent::CSNCNavMapNotificationEvent()
{
}

CSNCNavMapNotificationEvent::~CSNCNavMapNotificationEvent()
{
}

void *CSNCNavMapNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSNCNavMapNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSNCNavMapNotificationEvent::deliver(CSNCNavMapNotificationEvent *event, CSNCNavMapNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSNCNavMap[] __asm__("s_0940f800");

CSNCNavMapNotificationListener::CSNCNavMapNotificationListener()
{
}

CSNCNavMapNotificationListener::~CSNCNavMapNotificationListener()
{
    leave(interfaceSNCNavMap, this);
}

CHBEvent *createCSNCNavMapNotificationEvent() __asm__("FUN_081dbc00");
CHBEvent *createCSNCNavMapNotificationEvent()
{
    return new CSNCNavMapNotificationEvent;
}

CHBEvent *createCSNCNavMapResponseEvent(CHBInputStream &stream) __asm__("FUN_081dcacc");
CHBEvent *createCSNCNavMapResponseEvent(CHBInputStream &stream)
{
    return new CSNCNavMapResponseEvent(stream);
}

CHBEvent *createCSNCNavMapRequestEvent(CHBInputStream &stream) __asm__("FUN_081dcee4");
CHBEvent *createCSNCNavMapRequestEvent(CHBInputStream &stream)
{
    return new CSNCNavMapRequestEvent(stream);
}

CHBEvent *createCSNCNavMapResponseEvent(const CSNCNavMapResponseEvent &other, int proxy) __asm__("FUN_081dcb04");
CHBEvent *createCSNCNavMapResponseEvent(const CSNCNavMapResponseEvent &other, int proxy)
{
    return new CSNCNavMapResponseEvent(proxy, other);
}
