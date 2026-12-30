/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN25CSNCNavPositioningRequestC1Ev=0x081d788c _ZN25CSNCNavPositioningRequestC1ER14CHBInputStream=0x081d7944 _ZN25CSNCNavPositioningRequestD1Ev=0x081d78c0 _ZTV30CSNCNavPositioningRequestEvent=0x0940f204 _ZN30CSNCNavPositioningRequestEventD1Ev=0x081d7a44 _ZN30CSNCNavPositioningRequestEventD0Ev=0x081d7a74 _ZN30CSNCNavPositioningRequestEventC1Eii=0x081d79dc _ZN30CSNCNavPositioningRequestEventC1ER14CHBInputStream=0x081d7a0c _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN22CSNCNavPositioningDataC1Ev=0x081d6fcc _ZN22CSNCNavPositioningDataC1ERKS_=0x081d707c _ZN22CSNCNavPositioningDataC1ER14CHBInputStream=0x081d73c4 _ZN22CSNCNavPositioningDataD1Ev=0x081d720c _ZTV31CSNCNavPositioningResponseEvent=0x0940f1b4 _ZN31CSNCNavPositioningResponseEventD1Ev=0x081d7638 _ZN31CSNCNavPositioningResponseEventD0Ev=0x081d7668 _ZN31CSNCNavPositioningResponseEventC1Eiii=0x081d7594 _ZN31CSNCNavPositioningResponseEventC1EiRKS_=0x081d75c4 _ZN31CSNCNavPositioningResponseEventC1ER14CHBInputStream=0x081d7600 _ZN40CSNCNavPositioningNotificationAttributesC1Ev=0x081d6c7c _ZN40CSNCNavPositioningNotificationAttributesD1Ev=0x081d6c96 _ZTV12CHBDataEventI40CSNCNavPositioningNotificationAttributesE=0x0940f130 _ZN12CHBDataEventI40CSNCNavPositioningNotificationAttributesEC2Ev=0x081d6ca8 _ZN12CHBDataEventI40CSNCNavPositioningNotificationAttributesED2Ev=0x081d6cd8 _ZN12CHBDataEventI40CSNCNavPositioningNotificationAttributesED1Ev=0x081d6d2c _ZN12CHBDataEventI40CSNCNavPositioningNotificationAttributesED0Ev=0x081d6d5c _ZTV35CSNCNavPositioningNotificationEvent=0x0940f160 _ZN35CSNCNavPositioningNotificationEventC1Ev=0x081d6d08 _ZN35CSNCNavPositioningNotificationEventD1Ev=0x081d6e68 _ZN35CSNCNavPositioningNotificationEventD0Ev=0x081d6e88 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV38CSNCNavPositioningNotificationListener=0x0940f14c _ZN38CSNCNavPositioningNotificationListenerC2Ev=0x081d6d94 _ZN38CSNCNavPositioningNotificationListenerD2Ev=0x081d6db8 _ZN38CSNCNavPositioningNotificationListenerD1Ev=0x081d6df0 _ZN38CSNCNavPositioningNotificationListenerD0Ev=0x081d6e28 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSNCNavPositioningRequest {
public:
    CSNCNavPositioningRequest();
    CSNCNavPositioningRequest(CHBInputStream &stream);
    ~CSNCNavPositioningRequest();

private:
    int m_data[14];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSNCNavPositioningRequest &request) __asm__("FUN_081d78f4");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSNCNavPositioningRequest &request) __asm__("FUN_081d798c");

class CSNCNavPositioningRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09a76228");
    static const CHBEventCreator s_creator __asm__("d_09a7621c");

    CSNCNavPositioningRequestEvent(int service, int request);
    CSNCNavPositioningRequestEvent(CHBInputStream &stream);
    virtual ~CSNCNavPositioningRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_081d7aac");
    virtual const CHBEventCreator &creator() const __asm__("FUN_081d7ad4");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_081d7b1c");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_081d7ae8");

private:
    CSNCNavPositioningRequest m_request;
};

CSNCNavPositioningRequestEvent::CSNCNavPositioningRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSNCNavPositioningRequestEvent::CSNCNavPositioningRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSNCNavPositioningRequestEvent::~CSNCNavPositioningRequestEvent()
{
}

void *CSNCNavPositioningRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSNCNavPositioningRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSNCNavPositioningRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSNCNavPositioningRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSNCNavPositioningData {
public:
    CSNCNavPositioningData();
    CSNCNavPositioningData(const CSNCNavPositioningData &other);
    CSNCNavPositioningData(CHBInputStream &stream);
    ~CSNCNavPositioningData();

private:
    int m_data[90];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSNCNavPositioningData &response) __asm__("FUN_081d72b8");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSNCNavPositioningData &response) __asm__("FUN_081d7488");

class CSNCNavPositioningResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09a76218");
    static const CHBEventCreator s_creator __asm__("d_09a7620c");

    CSNCNavPositioningResponseEvent(int proxy, int type, int id);
    CSNCNavPositioningResponseEvent(int proxy, const CSNCNavPositioningResponseEvent &other);
    CSNCNavPositioningResponseEvent(CHBInputStream &stream);
    virtual ~CSNCNavPositioningResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_081d76a0");
    virtual const CHBEventCreator &creator() const __asm__("FUN_081d76c8");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_081d7710");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_081d76dc");

private:
    CSNCNavPositioningData m_response;
};

CSNCNavPositioningResponseEvent::CSNCNavPositioningResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSNCNavPositioningResponseEvent::CSNCNavPositioningResponseEvent(int proxy, const CSNCNavPositioningResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSNCNavPositioningResponseEvent::CSNCNavPositioningResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSNCNavPositioningResponseEvent::~CSNCNavPositioningResponseEvent()
{
}

void *CSNCNavPositioningResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSNCNavPositioningResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSNCNavPositioningResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSNCNavPositioningResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSNCNavPositioningNotificationAttributes {
public:
    CSNCNavPositioningNotificationAttributes();
    ~CSNCNavPositioningNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSNCNavPositioningNotificationAttributes>;
template CHBDataEvent<CSNCNavPositioningNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSNCNavPositioningNotificationAttributes>::~CHBDataEvent();

class CSNCNavPositioningNotificationEvent;

class CSNCNavPositioningNotificationListener : public CHBEventReceiver {
public:
    CSNCNavPositioningNotificationListener();
    virtual ~CSNCNavPositioningNotificationListener();
    virtual void onEvent(CSNCNavPositioningNotificationEvent *event) = 0;
};

class CSNCNavPositioningNotificationEvent : public CHBDataEvent<CSNCNavPositioningNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09a76208");

    CSNCNavPositioningNotificationEvent();
    virtual ~CSNCNavPositioningNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_081d6f08");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_081d6eb4");

private:
    static void deliver(CSNCNavPositioningNotificationEvent *event, CSNCNavPositioningNotificationListener *listener) __asm__("FUN_081d6eec");
};

CSNCNavPositioningNotificationEvent::CSNCNavPositioningNotificationEvent()
{
}

CSNCNavPositioningNotificationEvent::~CSNCNavPositioningNotificationEvent()
{
}

void *CSNCNavPositioningNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSNCNavPositioningNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSNCNavPositioningNotificationEvent::deliver(CSNCNavPositioningNotificationEvent *event, CSNCNavPositioningNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSNCNavPositioning[] __asm__("s_0940f17c");

CSNCNavPositioningNotificationListener::CSNCNavPositioningNotificationListener()
{
}

CSNCNavPositioningNotificationListener::~CSNCNavPositioningNotificationListener()
{
    leave(interfaceSNCNavPositioning, this);
}

CHBEvent *createCSNCNavPositioningResponseEvent(CHBInputStream &stream) __asm__("FUN_081d7744");
CHBEvent *createCSNCNavPositioningResponseEvent(CHBInputStream &stream)
{
    return new CSNCNavPositioningResponseEvent(stream);
}

CHBEvent *createCSNCNavPositioningNotificationEvent() __asm__("FUN_081d6300");
CHBEvent *createCSNCNavPositioningNotificationEvent()
{
    return new CSNCNavPositioningNotificationEvent;
}

CHBEvent *createCSNCNavPositioningResponseEvent(const CSNCNavPositioningResponseEvent &other, int proxy) __asm__("FUN_081d777c");
CHBEvent *createCSNCNavPositioningResponseEvent(const CSNCNavPositioningResponseEvent &other, int proxy)
{
    return new CSNCNavPositioningResponseEvent(proxy, other);
}
