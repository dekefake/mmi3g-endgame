/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN21CSGMmePlaybackRequestC1Ev=0x08464284 _ZN21CSGMmePlaybackRequestC1ER14CHBInputStream=0x0846444c _ZN21CSGMmePlaybackRequestD1Ev=0x084642bc _ZTV26CSGMmePlaybackRequestEvent=0x0951cf9c _ZN26CSGMmePlaybackRequestEventD1Ev=0x08464658 _ZN26CSGMmePlaybackRequestEventD0Ev=0x08464688 _ZN26CSGMmePlaybackRequestEventC1Eii=0x084645f0 _ZN26CSGMmePlaybackRequestEventC1ER14CHBInputStream=0x08464620 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN21CSGMmePlaybackPayloadC1Ev=0x0846372c _ZN21CSGMmePlaybackPayloadC1ERKS_=0x08463ec0 _ZN21CSGMmePlaybackPayloadC1ER14CHBInputStream=0x08463db8 _ZN21CSGMmePlaybackPayloadD1Ev=0x08463644 _ZTV27CSGMmePlaybackResponseEvent=0x0951cf34 _ZN27CSGMmePlaybackResponseEventD1Ev=0x084636fc _ZN27CSGMmePlaybackResponseEventD0Ev=0x084636c4 _ZN27CSGMmePlaybackResponseEventC1Eiii=0x084637b0 _ZN27CSGMmePlaybackResponseEventC1ER14CHBInputStream=0x08463e50 _ZN27CSGMmePlaybackResponseEventC1EiRKS_=0x08464084 _ZN36CSGMmePlaybackNotificationAttributesC1Ev=0x08463058 _ZN36CSGMmePlaybackNotificationAttributesD1Ev=0x08463072 _ZTV12CHBDataEventI36CSGMmePlaybackNotificationAttributesE=0x0951ceb8 _ZN12CHBDataEventI36CSGMmePlaybackNotificationAttributesEC2Ev=0x08463084 _ZN12CHBDataEventI36CSGMmePlaybackNotificationAttributesED2Ev=0x084630b4 _ZN12CHBDataEventI36CSGMmePlaybackNotificationAttributesED1Ev=0x08463108 _ZN12CHBDataEventI36CSGMmePlaybackNotificationAttributesED0Ev=0x08463138 _ZTV31CSGMmePlaybackNotificationEvent=0x0951cee8 _ZN31CSGMmePlaybackNotificationEventC1Ev=0x084630e4 _ZN31CSGMmePlaybackNotificationEventD1Ev=0x08463244 _ZN31CSGMmePlaybackNotificationEventD0Ev=0x08463264 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV34CSGMmePlaybackNotificationListener=0x0951ced4 _ZN34CSGMmePlaybackNotificationListenerC2Ev=0x08463170 _ZN34CSGMmePlaybackNotificationListenerD2Ev=0x08463194 _ZN34CSGMmePlaybackNotificationListenerD1Ev=0x084631cc _ZN34CSGMmePlaybackNotificationListenerD0Ev=0x08463204 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSGMmePlaybackRequest {
public:
    CSGMmePlaybackRequest();
    CSGMmePlaybackRequest(CHBInputStream &stream);
    ~CSGMmePlaybackRequest();

private:
    int m_data[44];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGMmePlaybackRequest &request) __asm__("FUN_084642f0");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGMmePlaybackRequest &request) __asm__("FUN_08464494");

class CSGMmePlaybackRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdc6e4");
    static const CHBEventCreator s_creator __asm__("d_09cdc6d8");

    CSGMmePlaybackRequestEvent(int service, int request);
    CSGMmePlaybackRequestEvent(CHBInputStream &stream);
    virtual ~CSGMmePlaybackRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_084646c0");
    virtual const CHBEventCreator &creator() const __asm__("FUN_084646e8");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08464730");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_084646fc");

private:
    CSGMmePlaybackRequest m_request;
};

CSGMmePlaybackRequestEvent::CSGMmePlaybackRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSGMmePlaybackRequestEvent::CSGMmePlaybackRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSGMmePlaybackRequestEvent::~CSGMmePlaybackRequestEvent()
{
}

void *CSGMmePlaybackRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSGMmePlaybackRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGMmePlaybackRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSGMmePlaybackRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSGMmePlaybackPayload {
public:
    CSGMmePlaybackPayload();
    CSGMmePlaybackPayload(const CSGMmePlaybackPayload &other);
    CSGMmePlaybackPayload(CHBInputStream &stream);
    ~CSGMmePlaybackPayload();

private:
    int m_data[79];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGMmePlaybackPayload &response) __asm__("FUN_08463bdc");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGMmePlaybackPayload &response) __asm__("FUN_084638bc");

class CSGMmePlaybackResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdc6d4");
    static const CHBEventCreator s_creator __asm__("d_09cdc6c8");

    CSGMmePlaybackResponseEvent(int proxy, int type, int id);
    CSGMmePlaybackResponseEvent(int proxy, const CSGMmePlaybackResponseEvent &other);
    CSGMmePlaybackResponseEvent(CHBInputStream &stream);
    virtual ~CSGMmePlaybackResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08463588");
    virtual const CHBEventCreator &creator() const __asm__("FUN_084635b0");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08463a64");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08463d84");

private:
    CSGMmePlaybackPayload m_response;
};

CSGMmePlaybackResponseEvent::CSGMmePlaybackResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSGMmePlaybackResponseEvent::CSGMmePlaybackResponseEvent(int proxy, const CSGMmePlaybackResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSGMmePlaybackResponseEvent::CSGMmePlaybackResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSGMmePlaybackResponseEvent::~CSGMmePlaybackResponseEvent()
{
}

void *CSGMmePlaybackResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSGMmePlaybackResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGMmePlaybackResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSGMmePlaybackResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSGMmePlaybackNotificationAttributes {
public:
    CSGMmePlaybackNotificationAttributes();
    ~CSGMmePlaybackNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSGMmePlaybackNotificationAttributes>;
template CHBDataEvent<CSGMmePlaybackNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSGMmePlaybackNotificationAttributes>::~CHBDataEvent();

class CSGMmePlaybackNotificationEvent;

class CSGMmePlaybackNotificationListener : public CHBEventReceiver {
public:
    CSGMmePlaybackNotificationListener();
    virtual ~CSGMmePlaybackNotificationListener();
    virtual void onEvent(CSGMmePlaybackNotificationEvent *event) = 0;
};

class CSGMmePlaybackNotificationEvent : public CHBDataEvent<CSGMmePlaybackNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09cdc6c4");

    CSGMmePlaybackNotificationEvent();
    virtual ~CSGMmePlaybackNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_084632e4");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08463290");

private:
    static void deliver(CSGMmePlaybackNotificationEvent *event, CSGMmePlaybackNotificationListener *listener) __asm__("FUN_084632c8");
};

CSGMmePlaybackNotificationEvent::CSGMmePlaybackNotificationEvent()
{
}

CSGMmePlaybackNotificationEvent::~CSGMmePlaybackNotificationEvent()
{
}

void *CSGMmePlaybackNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSGMmePlaybackNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSGMmePlaybackNotificationEvent::deliver(CSGMmePlaybackNotificationEvent *event, CSGMmePlaybackNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSGMmePlayback[] __asm__("s_0951cf04");

CSGMmePlaybackNotificationListener::CSGMmePlaybackNotificationListener()
{
}

CSGMmePlaybackNotificationListener::~CSGMmePlaybackNotificationListener()
{
    leave(interfaceSGMmePlayback, this);
}

CHBEvent *createCSGMmePlaybackNotificationEvent() __asm__("FUN_08461fb4");
CHBEvent *createCSGMmePlaybackNotificationEvent()
{
    return new CSGMmePlaybackNotificationEvent;
}

CHBEvent *createCSGMmePlaybackResponseEvent(CHBInputStream &stream) __asm__("FUN_08463e88");
CHBEvent *createCSGMmePlaybackResponseEvent(CHBInputStream &stream)
{
    return new CSGMmePlaybackResponseEvent(stream);
}

CHBEvent *createCSGMmePlaybackRequestEvent(CHBInputStream &stream) __asm__("FUN_08464764");
CHBEvent *createCSGMmePlaybackRequestEvent(CHBInputStream &stream)
{
    return new CSGMmePlaybackRequestEvent(stream);
}

CHBEvent *createCSGMmePlaybackResponseEvent(const CSGMmePlaybackResponseEvent &other, int proxy) __asm__("FUN_084640c0");
CHBEvent *createCSGMmePlaybackResponseEvent(const CSGMmePlaybackResponseEvent &other, int proxy)
{
    return new CSGMmePlaybackResponseEvent(proxy, other);
}
