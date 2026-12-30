/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN14CSGSNavRequestC1Ev=0x08dd1810 _ZN14CSGSNavRequestC1ER14CHBInputStream=0x08dd1e14 _ZN14CSGSNavRequestD1Ev=0x08dd16b0 _ZTV19CSGSNavRequestEvent=0x098520ac _ZN19CSGSNavRequestEventD1Ev=0x08dd1790 _ZN19CSGSNavRequestEventD0Ev=0x08dd1758 _ZN19CSGSNavRequestEventC1Eii=0x08dd188c _ZN19CSGSNavRequestEventC1ER14CHBInputStream=0x08dd1ea4 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN15CSGSNavResponseC1Ev=0x08dd0e98 _ZN15CSGSNavResponseC1ERKS_=0x08dd1090 _ZN15CSGSNavResponseC1ER14CHBInputStream=0x08dd13a0 _ZN15CSGSNavResponseD1Ev=0x08dd0dcc _ZTV20CSGSNavResponseEvent=0x09852050 _ZN20CSGSNavResponseEventD1Ev=0x08dd0e68 _ZN20CSGSNavResponseEventD0Ev=0x08dd0e30 _ZN20CSGSNavResponseEventC1Eiii=0x08dd0ef0 _ZN20CSGSNavResponseEventC1EiRKS_=0x08dd11b4 _ZN20CSGSNavResponseEventC1ER14CHBInputStream=0x08dd1408 _ZN29CSGSNavNotificationAttributesC1Ev=0x08dd089c _ZN29CSGSNavNotificationAttributesD1Ev=0x08dd08b6 _ZTV12CHBDataEventI29CSGSNavNotificationAttributesE=0x09851fe0 _ZN12CHBDataEventI29CSGSNavNotificationAttributesEC2Ev=0x08dd08c8 _ZN12CHBDataEventI29CSGSNavNotificationAttributesED2Ev=0x08dd08f8 _ZN12CHBDataEventI29CSGSNavNotificationAttributesED1Ev=0x08dd094c _ZN12CHBDataEventI29CSGSNavNotificationAttributesED0Ev=0x08dd097c _ZTV24CSGSNavNotificationEvent=0x09852010 _ZN24CSGSNavNotificationEventC1Ev=0x08dd0928 _ZN24CSGSNavNotificationEventD1Ev=0x08dd0a88 _ZN24CSGSNavNotificationEventD0Ev=0x08dd0aa8 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV27CSGSNavNotificationListener=0x09851ffc _ZN27CSGSNavNotificationListenerC2Ev=0x08dd09b4 _ZN27CSGSNavNotificationListenerD2Ev=0x08dd09d8 _ZN27CSGSNavNotificationListenerD1Ev=0x08dd0a10 _ZN27CSGSNavNotificationListenerD0Ev=0x08dd0a48 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSGSNavRequest {
public:
    CSGSNavRequest();
    CSGSNavRequest(CHBInputStream &stream);
    ~CSGSNavRequest();

private:
    int m_data[62];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGSNavRequest &request) __asm__("FUN_08dd1c44");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGSNavRequest &request) __asm__("FUN_08dd1990");

class CSGSNavRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d0fb44");
    static const CHBEventCreator s_creator __asm__("d_09d0fb38");

    CSGSNavRequestEvent(int service, int request);
    CSGSNavRequestEvent(CHBInputStream &stream);
    virtual ~CSGSNavRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08dd1674");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08dd169c");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08dd1b2c");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08dd1de0");

private:
    CSGSNavRequest m_request;
};

CSGSNavRequestEvent::CSGSNavRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSGSNavRequestEvent::CSGSNavRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSGSNavRequestEvent::~CSGSNavRequestEvent()
{
}

void *CSGSNavRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSGSNavRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGSNavRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSGSNavRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSGSNavResponse {
public:
    CSGSNavResponse();
    CSGSNavResponse(const CSGSNavResponse &other);
    CSGSNavResponse(CHBInputStream &stream);
    ~CSGSNavResponse();

private:
    int m_data[37];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGSNavResponse &response) __asm__("FUN_08dd1230");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGSNavResponse &response) __asm__("FUN_08dd0f20");

class CSGSNavResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d0fb34");
    static const CHBEventCreator s_creator __asm__("d_09d0fb28");

    CSGSNavResponseEvent(int proxy, int type, int id);
    CSGSNavResponseEvent(int proxy, const CSGSNavResponseEvent &other);
    CSGSNavResponseEvent(CHBInputStream &stream);
    virtual ~CSGSNavResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08dd0d90");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08dd0db8");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08dd105c");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08dd136c");

private:
    CSGSNavResponse m_response;
};

CSGSNavResponseEvent::CSGSNavResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSGSNavResponseEvent::CSGSNavResponseEvent(int proxy, const CSGSNavResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSGSNavResponseEvent::CSGSNavResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSGSNavResponseEvent::~CSGSNavResponseEvent()
{
}

void *CSGSNavResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSGSNavResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGSNavResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSGSNavResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSGSNavNotificationAttributes {
public:
    CSGSNavNotificationAttributes();
    ~CSGSNavNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSGSNavNotificationAttributes>;
template CHBDataEvent<CSGSNavNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSGSNavNotificationAttributes>::~CHBDataEvent();

class CSGSNavNotificationEvent;

class CSGSNavNotificationListener : public CHBEventReceiver {
public:
    CSGSNavNotificationListener();
    virtual ~CSGSNavNotificationListener();
    virtual void onEvent(CSGSNavNotificationEvent *event) = 0;
};

class CSGSNavNotificationEvent : public CHBDataEvent<CSGSNavNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d0fb24");

    CSGSNavNotificationEvent();
    virtual ~CSGSNavNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08dd0b28");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08dd0ad4");

private:
    static void deliver(CSGSNavNotificationEvent *event, CSGSNavNotificationListener *listener) __asm__("FUN_08dd0b0c");
};

CSGSNavNotificationEvent::CSGSNavNotificationEvent()
{
}

CSGSNavNotificationEvent::~CSGSNavNotificationEvent()
{
}

void *CSGSNavNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSGSNavNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSGSNavNotificationEvent::deliver(CSGSNavNotificationEvent *event, CSGSNavNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSGSNav[] __asm__("s_0985202c");

CSGSNavNotificationListener::CSGSNavNotificationListener()
{
}

CSGSNavNotificationListener::~CSGSNavNotificationListener()
{
    leave(interfaceSGSNav, this);
}

CHBEvent *createCSGSNavNotificationEvent() __asm__("FUN_08dcfb4c");
CHBEvent *createCSGSNavNotificationEvent()
{
    return new CSGSNavNotificationEvent;
}

CHBEvent *createCSGSNavResponseEvent(CHBInputStream &stream) __asm__("FUN_08dd1440");
CHBEvent *createCSGSNavResponseEvent(CHBInputStream &stream)
{
    return new CSGSNavResponseEvent(stream);
}

CHBEvent *createCSGSNavRequestEvent(CHBInputStream &stream) __asm__("FUN_08dd1edc");
CHBEvent *createCSGSNavRequestEvent(CHBInputStream &stream)
{
    return new CSGSNavRequestEvent(stream);
}

CHBEvent *createCSGSNavResponseEvent(const CSGSNavResponseEvent &other, int proxy) __asm__("FUN_08dd11f0");
CHBEvent *createCSGSNavResponseEvent(const CSGSNavResponseEvent &other, int proxy)
{
    return new CSGSNavResponseEvent(proxy, other);
}
