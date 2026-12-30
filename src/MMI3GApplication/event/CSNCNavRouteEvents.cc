/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN23CSNCNavRouteRequestDataC1Ev=0x081d52b8 _ZN23CSNCNavRouteRequestDataC1ER14CHBInputStream=0x081d57bc _ZN23CSNCNavRouteRequestDataD1Ev=0x081d5188 _ZTV24CSNCNavRouteRequestEvent=0x0940f038 _ZN24CSNCNavRouteRequestEventD1Ev=0x081d5288 _ZN24CSNCNavRouteRequestEventD0Ev=0x081d5250 _ZN24CSNCNavRouteRequestEventC1Eii=0x081d537c _ZN24CSNCNavRouteRequestEventC1ER14CHBInputStream=0x081d5894 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN16CSNCNavRouteDataC1Ev=0x081d4648 _ZN16CSNCNavRouteDataC1ERKS_=0x081d4dbc _ZN16CSNCNavRouteDataC1ER14CHBInputStream=0x081d4984 _ZN16CSNCNavRouteDataD1Ev=0x081d4708 _ZTV25CSNCNavRouteResponseEvent=0x0940efd0 _ZN25CSNCNavRouteResponseEventD1Ev=0x081d4c78 _ZN25CSNCNavRouteResponseEventD0Ev=0x081d4ca8 _ZN25CSNCNavRouteResponseEventC1Eiii=0x081d4c10 _ZN25CSNCNavRouteResponseEventC1ER14CHBInputStream=0x081d4c40 _ZN25CSNCNavRouteResponseEventC1EiRKS_=0x081d4fc4 _ZN34CSNCNavRouteNotificationAttributesC1Ev=0x081d42f8 _ZN34CSNCNavRouteNotificationAttributesD1Ev=0x081d4312 _ZTV12CHBDataEventI34CSNCNavRouteNotificationAttributesE=0x0940ef58 _ZN12CHBDataEventI34CSNCNavRouteNotificationAttributesEC2Ev=0x081d4324 _ZN12CHBDataEventI34CSNCNavRouteNotificationAttributesED2Ev=0x081d4354 _ZN12CHBDataEventI34CSNCNavRouteNotificationAttributesED1Ev=0x081d43a8 _ZN12CHBDataEventI34CSNCNavRouteNotificationAttributesED0Ev=0x081d43d8 _ZTV29CSNCNavRouteNotificationEvent=0x0940ef88 _ZN29CSNCNavRouteNotificationEventC1Ev=0x081d4384 _ZN29CSNCNavRouteNotificationEventD1Ev=0x081d44e4 _ZN29CSNCNavRouteNotificationEventD0Ev=0x081d4504 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV32CSNCNavRouteNotificationListener=0x0940ef74 _ZN32CSNCNavRouteNotificationListenerC2Ev=0x081d4410 _ZN32CSNCNavRouteNotificationListenerD2Ev=0x081d4434 _ZN32CSNCNavRouteNotificationListenerD1Ev=0x081d446c _ZN32CSNCNavRouteNotificationListenerD0Ev=0x081d44a4 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSNCNavRouteRequestData {
public:
    CSNCNavRouteRequestData();
    CSNCNavRouteRequestData(CHBInputStream &stream);
    ~CSNCNavRouteRequestData();

private:
    int m_data[666];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSNCNavRouteRequestData &request) __asm__("FUN_081d55b4");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSNCNavRouteRequestData &request) __asm__("FUN_081d53ac");

class CSNCNavRouteRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09a761dc");
    static const CHBEventCreator s_creator __asm__("d_09a761d0");

    CSNCNavRouteRequestEvent(int service, int request);
    CSNCNavRouteRequestEvent(CHBInputStream &stream);
    virtual ~CSNCNavRouteRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_081d514c");
    virtual const CHBEventCreator &creator() const __asm__("FUN_081d5174");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_081d5580");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_081d5788");

private:
    CSNCNavRouteRequestData m_request;
};

CSNCNavRouteRequestEvent::CSNCNavRouteRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSNCNavRouteRequestEvent::CSNCNavRouteRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSNCNavRouteRequestEvent::~CSNCNavRouteRequestEvent()
{
}

void *CSNCNavRouteRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSNCNavRouteRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSNCNavRouteRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSNCNavRouteRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSNCNavRouteData {
public:
    CSNCNavRouteData();
    CSNCNavRouteData(const CSNCNavRouteData &other);
    CSNCNavRouteData(CHBInputStream &stream);
    ~CSNCNavRouteData();

private:
    int m_data[629];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSNCNavRouteData &response) __asm__("FUN_081d47c8");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSNCNavRouteData &response) __asm__("FUN_081d4a54");

class CSNCNavRouteResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09a761cc");
    static const CHBEventCreator s_creator __asm__("d_09a761c0");

    CSNCNavRouteResponseEvent(int proxy, int type, int id);
    CSNCNavRouteResponseEvent(int proxy, const CSNCNavRouteResponseEvent &other);
    CSNCNavRouteResponseEvent(CHBInputStream &stream);
    virtual ~CSNCNavRouteResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_081d4ce0");
    virtual const CHBEventCreator &creator() const __asm__("FUN_081d4d08");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_081d4d50");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_081d4d1c");

private:
    CSNCNavRouteData m_response;
};

CSNCNavRouteResponseEvent::CSNCNavRouteResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSNCNavRouteResponseEvent::CSNCNavRouteResponseEvent(int proxy, const CSNCNavRouteResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSNCNavRouteResponseEvent::CSNCNavRouteResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSNCNavRouteResponseEvent::~CSNCNavRouteResponseEvent()
{
}

void *CSNCNavRouteResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSNCNavRouteResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSNCNavRouteResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSNCNavRouteResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSNCNavRouteNotificationAttributes {
public:
    CSNCNavRouteNotificationAttributes();
    ~CSNCNavRouteNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSNCNavRouteNotificationAttributes>;
template CHBDataEvent<CSNCNavRouteNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSNCNavRouteNotificationAttributes>::~CHBDataEvent();

class CSNCNavRouteNotificationEvent;

class CSNCNavRouteNotificationListener : public CHBEventReceiver {
public:
    CSNCNavRouteNotificationListener();
    virtual ~CSNCNavRouteNotificationListener();
    virtual void onEvent(CSNCNavRouteNotificationEvent *event) = 0;
};

class CSNCNavRouteNotificationEvent : public CHBDataEvent<CSNCNavRouteNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09a761bc");

    CSNCNavRouteNotificationEvent();
    virtual ~CSNCNavRouteNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_081d4584");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_081d4530");

private:
    static void deliver(CSNCNavRouteNotificationEvent *event, CSNCNavRouteNotificationListener *listener) __asm__("FUN_081d4568");
};

CSNCNavRouteNotificationEvent::CSNCNavRouteNotificationEvent()
{
}

CSNCNavRouteNotificationEvent::~CSNCNavRouteNotificationEvent()
{
}

void *CSNCNavRouteNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSNCNavRouteNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSNCNavRouteNotificationEvent::deliver(CSNCNavRouteNotificationEvent *event, CSNCNavRouteNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSNCNavRoute[] __asm__("s_0940efa4");

CSNCNavRouteNotificationListener::CSNCNavRouteNotificationListener()
{
}

CSNCNavRouteNotificationListener::~CSNCNavRouteNotificationListener()
{
    leave(interfaceSNCNavRoute, this);
}

CHBEvent *createCSNCNavRouteNotificationEvent() __asm__("FUN_081d2f04");
CHBEvent *createCSNCNavRouteNotificationEvent()
{
    return new CSNCNavRouteNotificationEvent;
}

CHBEvent *createCSNCNavRouteResponseEvent(CHBInputStream &stream) __asm__("FUN_081d4d84");
CHBEvent *createCSNCNavRouteResponseEvent(CHBInputStream &stream)
{
    return new CSNCNavRouteResponseEvent(stream);
}

CHBEvent *createCSNCNavRouteRequestEvent(CHBInputStream &stream) __asm__("FUN_081d58cc");
CHBEvent *createCSNCNavRouteRequestEvent(CHBInputStream &stream)
{
    return new CSNCNavRouteRequestEvent(stream);
}

CHBEvent *createCSNCNavRouteResponseEvent(const CSNCNavRouteResponseEvent &other, int proxy) __asm__("FUN_081d5000");
CHBEvent *createCSNCNavRouteResponseEvent(const CSNCNavRouteResponseEvent &other, int proxy)
{
    return new CSNCNavRouteResponseEvent(proxy, other);
}
