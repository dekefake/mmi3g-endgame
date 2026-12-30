/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN13CSGMmeRequestC1Ev=0x084673d0 _ZN13CSGMmeRequestC1ER14CHBInputStream=0x08467660 _ZN13CSGMmeRequestD1Ev=0x08467310 _ZTV18CSGMmeRequestEvent=0x0951d218 _ZN18CSGMmeRequestEventD1Ev=0x084673a0 _ZN18CSGMmeRequestEventD0Ev=0x08467368 _ZN18CSGMmeRequestEventC1Eii=0x08467418 _ZN18CSGMmeRequestEventC1ER14CHBInputStream=0x084676bc _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN13CSGMmePayloadC1Ev=0x08466bc8 _ZN13CSGMmePayloadC1ERKS_=0x08466ddc _ZN13CSGMmePayloadC1ER14CHBInputStream=0x0846715c _ZN13CSGMmePayloadD1Ev=0x08466b34 _ZTV19CSGMmeResponseEvent=0x0951d1c0 _ZN19CSGMmeResponseEventD1Ev=0x08466b98 _ZN19CSGMmeResponseEventD0Ev=0x08466b60 _ZN19CSGMmeResponseEventC1Eiii=0x08466bf0 _ZN19CSGMmeResponseEventC1EiRKS_=0x08466ea4 _ZN19CSGMmeResponseEventC1ER14CHBInputStream=0x08467194 _ZN28CSGMmeNotificationAttributesC1Ev=0x084665c8 _ZN28CSGMmeNotificationAttributesD1Ev=0x084665e2 _ZTV12CHBDataEventI28CSGMmeNotificationAttributesE=0x0951d154 _ZN12CHBDataEventI28CSGMmeNotificationAttributesEC2Ev=0x084665f4 _ZN12CHBDataEventI28CSGMmeNotificationAttributesED2Ev=0x08466624 _ZN12CHBDataEventI28CSGMmeNotificationAttributesED1Ev=0x08466678 _ZN12CHBDataEventI28CSGMmeNotificationAttributesED0Ev=0x084666a8 _ZTV23CSGMmeNotificationEvent=0x0951d184 _ZN23CSGMmeNotificationEventC1Ev=0x08466654 _ZN23CSGMmeNotificationEventD1Ev=0x084667b4 _ZN23CSGMmeNotificationEventD0Ev=0x084667d4 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV26CSGMmeNotificationListener=0x0951d170 _ZN26CSGMmeNotificationListenerC2Ev=0x084666e0 _ZN26CSGMmeNotificationListenerD2Ev=0x08466704 _ZN26CSGMmeNotificationListenerD1Ev=0x0846673c _ZN26CSGMmeNotificationListenerD0Ev=0x08466774 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSGMmeRequest {
public:
    CSGMmeRequest();
    CSGMmeRequest(CHBInputStream &stream);
    ~CSGMmeRequest();

private:
    int m_data[27];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGMmeRequest &request) __asm__("FUN_08467554");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGMmeRequest &request) __asm__("FUN_08467448");

class CSGMmeRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdc734");
    static const CHBEventCreator s_creator __asm__("d_09cdc728");

    CSGMmeRequestEvent(int service, int request);
    CSGMmeRequestEvent(CHBInputStream &stream);
    virtual ~CSGMmeRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_084672d4");
    virtual const CHBEventCreator &creator() const __asm__("FUN_084672fc");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08467520");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0846762c");

private:
    CSGMmeRequest m_request;
};

CSGMmeRequestEvent::CSGMmeRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSGMmeRequestEvent::CSGMmeRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSGMmeRequestEvent::~CSGMmeRequestEvent()
{
}

void *CSGMmeRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSGMmeRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGMmeRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSGMmeRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSGMmePayload {
public:
    CSGMmePayload();
    CSGMmePayload(const CSGMmePayload &other);
    CSGMmePayload(CHBInputStream &stream);
    ~CSGMmePayload();

private:
    int m_data[38];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGMmePayload &response) __asm__("FUN_08467008");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGMmePayload &response) __asm__("FUN_08466c88");

class CSGMmeResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdc724");
    static const CHBEventCreator s_creator __asm__("d_09cdc718");

    CSGMmeResponseEvent(int proxy, int type, int id);
    CSGMmeResponseEvent(int proxy, const CSGMmeResponseEvent &other);
    CSGMmeResponseEvent(CHBInputStream &stream);
    virtual ~CSGMmeResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08466af8");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08466b20");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08466da8");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08467128");

private:
    CSGMmePayload m_response;
};

CSGMmeResponseEvent::CSGMmeResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSGMmeResponseEvent::CSGMmeResponseEvent(int proxy, const CSGMmeResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSGMmeResponseEvent::CSGMmeResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSGMmeResponseEvent::~CSGMmeResponseEvent()
{
}

void *CSGMmeResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSGMmeResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGMmeResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSGMmeResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSGMmeNotificationAttributes {
public:
    CSGMmeNotificationAttributes();
    ~CSGMmeNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSGMmeNotificationAttributes>;
template CHBDataEvent<CSGMmeNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSGMmeNotificationAttributes>::~CHBDataEvent();

class CSGMmeNotificationEvent;

class CSGMmeNotificationListener : public CHBEventReceiver {
public:
    CSGMmeNotificationListener();
    virtual ~CSGMmeNotificationListener();
    virtual void onEvent(CSGMmeNotificationEvent *event) = 0;
};

class CSGMmeNotificationEvent : public CHBDataEvent<CSGMmeNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09cdc714");

    CSGMmeNotificationEvent();
    virtual ~CSGMmeNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08466854");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08466800");

private:
    static void deliver(CSGMmeNotificationEvent *event, CSGMmeNotificationListener *listener) __asm__("FUN_08466838");
};

CSGMmeNotificationEvent::CSGMmeNotificationEvent()
{
}

CSGMmeNotificationEvent::~CSGMmeNotificationEvent()
{
}

void *CSGMmeNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSGMmeNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSGMmeNotificationEvent::deliver(CSGMmeNotificationEvent *event, CSGMmeNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSGMme[] __asm__("s_0951d1a0");

CSGMmeNotificationListener::CSGMmeNotificationListener()
{
}

CSGMmeNotificationListener::~CSGMmeNotificationListener()
{
    leave(interfaceSGMme, this);
}

CHBEvent *createCSGMmeNotificationEvent() __asm__("FUN_08465b10");
CHBEvent *createCSGMmeNotificationEvent()
{
    return new CSGMmeNotificationEvent;
}

CHBEvent *createCSGMmeResponseEvent(CHBInputStream &stream) __asm__("FUN_084671cc");
CHBEvent *createCSGMmeResponseEvent(CHBInputStream &stream)
{
    return new CSGMmeResponseEvent(stream);
}

CHBEvent *createCSGMmeRequestEvent(CHBInputStream &stream) __asm__("FUN_084676f4");
CHBEvent *createCSGMmeRequestEvent(CHBInputStream &stream)
{
    return new CSGMmeRequestEvent(stream);
}

CHBEvent *createCSGMmeResponseEvent(const CSGMmeResponseEvent &other, int proxy) __asm__("FUN_08466ee0");
CHBEvent *createCSGMmeResponseEvent(const CSGMmeResponseEvent &other, int proxy)
{
    return new CSGMmeResponseEvent(proxy, other);
}
