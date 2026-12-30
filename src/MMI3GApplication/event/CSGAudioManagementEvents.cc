/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN25CSGAudioManagementRequestC1Ev=0x08392610 _ZN25CSGAudioManagementRequestC1ER14CHBInputStream=0x083926ec _ZN25CSGAudioManagementRequestD1Ev=0x08392628 _ZTV30CSGAudioManagementRequestEvent=0x094e7794 _ZN30CSGAudioManagementRequestEventD1Ev=0x08392824 _ZN30CSGAudioManagementRequestEventD0Ev=0x08392854 _ZN30CSGAudioManagementRequestEventC1Eii=0x083927bc _ZN30CSGAudioManagementRequestEventC1ER14CHBInputStream=0x083927ec _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN25CSGAudioManagementPayloadC1Ev=0x08391e0c _ZN25CSGAudioManagementPayloadC1ERKS_=0x08392034 _ZN25CSGAudioManagementPayloadC1ER14CHBInputStream=0x08392410 _ZN25CSGAudioManagementPayloadD1Ev=0x08391d30 _ZTV31CSGAudioManagementResponseEvent=0x094e7724 _ZN31CSGAudioManagementResponseEventD1Ev=0x08391ddc _ZN31CSGAudioManagementResponseEventD0Ev=0x08391da4 _ZN31CSGAudioManagementResponseEventC1Eiii=0x08391e80 _ZN31CSGAudioManagementResponseEventC1EiRKS_=0x08392190 _ZN31CSGAudioManagementResponseEventC1ER14CHBInputStream=0x08392494 _ZN40CSGAudioManagementNotificationAttributesC1Ev=0x08391968 _ZN40CSGAudioManagementNotificationAttributesD1Ev=0x08391982 _ZTV12CHBDataEventI40CSGAudioManagementNotificationAttributesE=0x094e76a0 _ZN12CHBDataEventI40CSGAudioManagementNotificationAttributesEC2Ev=0x08391994 _ZN12CHBDataEventI40CSGAudioManagementNotificationAttributesED2Ev=0x083919c4 _ZN12CHBDataEventI40CSGAudioManagementNotificationAttributesED1Ev=0x08391a18 _ZN12CHBDataEventI40CSGAudioManagementNotificationAttributesED0Ev=0x08391a48 _ZTV35CSGAudioManagementNotificationEvent=0x094e76d0 _ZN35CSGAudioManagementNotificationEventC1Ev=0x083919f4 _ZN35CSGAudioManagementNotificationEventD1Ev=0x08391b54 _ZN35CSGAudioManagementNotificationEventD0Ev=0x08391b74 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV38CSGAudioManagementNotificationListener=0x094e76bc _ZN38CSGAudioManagementNotificationListenerC2Ev=0x08391a80 _ZN38CSGAudioManagementNotificationListenerD2Ev=0x08391aa4 _ZN38CSGAudioManagementNotificationListenerD1Ev=0x08391adc _ZN38CSGAudioManagementNotificationListenerD0Ev=0x08391b14 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSGAudioManagementRequest {
public:
    CSGAudioManagementRequest();
    CSGAudioManagementRequest(CHBInputStream &stream);
    ~CSGAudioManagementRequest();

private:
    int m_data[9];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGAudioManagementRequest &request) __asm__("FUN_08392640");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGAudioManagementRequest &request) __asm__("FUN_08392710");

class CSGAudioManagementRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09cd9730");
    static const CHBEventCreator s_creator __asm__("d_09cd9724");

    CSGAudioManagementRequestEvent(int service, int request);
    CSGAudioManagementRequestEvent(CHBInputStream &stream);
    virtual ~CSGAudioManagementRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0839288c");
    virtual const CHBEventCreator &creator() const __asm__("FUN_083928b4");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_083928fc");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_083928c8");

private:
    CSGAudioManagementRequest m_request;
};

CSGAudioManagementRequestEvent::CSGAudioManagementRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSGAudioManagementRequestEvent::CSGAudioManagementRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSGAudioManagementRequestEvent::~CSGAudioManagementRequestEvent()
{
}

void *CSGAudioManagementRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSGAudioManagementRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGAudioManagementRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSGAudioManagementRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSGAudioManagementPayload {
public:
    CSGAudioManagementPayload();
    CSGAudioManagementPayload(const CSGAudioManagementPayload &other);
    CSGAudioManagementPayload(CHBInputStream &stream);
    ~CSGAudioManagementPayload();

private:
    int m_data[34];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGAudioManagementPayload &response) __asm__("FUN_083922f4");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGAudioManagementPayload &response) __asm__("FUN_08391f18");

class CSGAudioManagementResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09cd9720");
    static const CHBEventCreator s_creator __asm__("d_09cd9714");

    CSGAudioManagementResponseEvent(int proxy, int type, int id);
    CSGAudioManagementResponseEvent(int proxy, const CSGAudioManagementResponseEvent &other);
    CSGAudioManagementResponseEvent(CHBInputStream &stream);
    virtual ~CSGAudioManagementResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08391cf4");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08391d1c");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08392000");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_083923dc");

private:
    CSGAudioManagementPayload m_response;
};

CSGAudioManagementResponseEvent::CSGAudioManagementResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSGAudioManagementResponseEvent::CSGAudioManagementResponseEvent(int proxy, const CSGAudioManagementResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSGAudioManagementResponseEvent::CSGAudioManagementResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSGAudioManagementResponseEvent::~CSGAudioManagementResponseEvent()
{
}

void *CSGAudioManagementResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSGAudioManagementResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGAudioManagementResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSGAudioManagementResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSGAudioManagementNotificationAttributes {
public:
    CSGAudioManagementNotificationAttributes();
    ~CSGAudioManagementNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSGAudioManagementNotificationAttributes>;
template CHBDataEvent<CSGAudioManagementNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSGAudioManagementNotificationAttributes>::~CHBDataEvent();

class CSGAudioManagementNotificationEvent;

class CSGAudioManagementNotificationListener : public CHBEventReceiver {
public:
    CSGAudioManagementNotificationListener();
    virtual ~CSGAudioManagementNotificationListener();
    virtual void onEvent(CSGAudioManagementNotificationEvent *event) = 0;
};

class CSGAudioManagementNotificationEvent : public CHBDataEvent<CSGAudioManagementNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09cd9710");

    CSGAudioManagementNotificationEvent();
    virtual ~CSGAudioManagementNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08391bf4");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08391ba0");

private:
    static void deliver(CSGAudioManagementNotificationEvent *event, CSGAudioManagementNotificationListener *listener) __asm__("FUN_08391bd8");
};

CSGAudioManagementNotificationEvent::CSGAudioManagementNotificationEvent()
{
}

CSGAudioManagementNotificationEvent::~CSGAudioManagementNotificationEvent()
{
}

void *CSGAudioManagementNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSGAudioManagementNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSGAudioManagementNotificationEvent::deliver(CSGAudioManagementNotificationEvent *event, CSGAudioManagementNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSGAudioManagement[] __asm__("s_094e76ec");

CSGAudioManagementNotificationListener::CSGAudioManagementNotificationListener()
{
}

CSGAudioManagementNotificationListener::~CSGAudioManagementNotificationListener()
{
    leave(interfaceSGAudioManagement, this);
}

CHBEvent *createCSGAudioManagementNotificationEvent() __asm__("FUN_0839082c");
CHBEvent *createCSGAudioManagementNotificationEvent()
{
    return new CSGAudioManagementNotificationEvent;
}

CHBEvent *createCSGAudioManagementResponseEvent(const CSGAudioManagementResponseEvent &other, int proxy) __asm__("FUN_083921cc");
CHBEvent *createCSGAudioManagementResponseEvent(const CSGAudioManagementResponseEvent &other, int proxy)
{
    return new CSGAudioManagementResponseEvent(proxy, other);
}

CHBEvent *createCSGAudioManagementResponseEvent(CHBInputStream &stream) __asm__("FUN_083924cc");
CHBEvent *createCSGAudioManagementResponseEvent(CHBInputStream &stream)
{
    return new CSGAudioManagementResponseEvent(stream);
}

CHBEvent *createCSGAudioManagementRequestEvent(CHBInputStream &stream) __asm__("FUN_08392930");
CHBEvent *createCSGAudioManagementRequestEvent(CHBInputStream &stream)
{
    return new CSGAudioManagementRequestEvent(stream);
}
