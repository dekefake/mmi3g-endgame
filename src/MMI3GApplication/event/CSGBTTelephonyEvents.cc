/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZTV26CSGBTTelephonyRequestEvent=0x0951d6c0 _ZN26CSGBTTelephonyRequestEventD1Ev=0x0846b6dc _ZN26CSGBTTelephonyRequestEventD0Ev=0x0846b6fc _ZN26CSGBTTelephonyRequestEventC1ER14CHBInputStream=0x0846b6b8 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN22CSGBTTelephonyResponseC1Ev=0x0846b344 _ZN22CSGBTTelephonyResponseC1ERKS_=0x0846b38c _ZN22CSGBTTelephonyResponseC1ER14CHBInputStream=0x0846b4cc _ZN22CSGBTTelephonyResponseD1Ev=0x0846b2c4 _ZTV27CSGBTTelephonyResponseEvent=0x0951d658 _ZN27CSGBTTelephonyResponseEventD1Ev=0x0846b314 _ZN27CSGBTTelephonyResponseEventD0Ev=0x0846b2dc _ZN27CSGBTTelephonyResponseEventC1Eiii=0x0846b35c _ZN27CSGBTTelephonyResponseEventC1EiRKS_=0x0846b3d4 _ZN27CSGBTTelephonyResponseEventC1ER14CHBInputStream=0x0846b4fc _ZN36CSGBTTelephonyNotificationAttributesC1Ev=0x08fb7bdc _ZN36CSGBTTelephonyNotificationAttributesD1Ev=0x08fb7bf6 _ZTV12CHBDataEventI36CSGBTTelephonyNotificationAttributesE=0x0995234c _ZN12CHBDataEventI36CSGBTTelephonyNotificationAttributesEC2Ev=0x08fb7c08 _ZN12CHBDataEventI36CSGBTTelephonyNotificationAttributesED2Ev=0x08fb7c38 _ZN12CHBDataEventI36CSGBTTelephonyNotificationAttributesED1Ev=0x08fb7c8c _ZN12CHBDataEventI36CSGBTTelephonyNotificationAttributesED0Ev=0x08fb7cbc _ZTV31CSGBTTelephonyNotificationEvent=0x0995237c _ZN31CSGBTTelephonyNotificationEventC1Ev=0x08fb7c68 _ZN31CSGBTTelephonyNotificationEventD1Ev=0x08fb7dc8 _ZN31CSGBTTelephonyNotificationEventD0Ev=0x08fb7de8 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV34CSGBTTelephonyNotificationListener=0x09952368 _ZN34CSGBTTelephonyNotificationListenerC2Ev=0x08fb7cf4 _ZN34CSGBTTelephonyNotificationListenerD2Ev=0x08fb7d18 _ZN34CSGBTTelephonyNotificationListenerD1Ev=0x08fb7d50 _ZN34CSGBTTelephonyNotificationListenerD0Ev=0x08fb7d88 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSGBTTelephonyRequest {
};

class CSGBTTelephonyRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdc7e4");
    static const CHBEventCreator s_creator __asm__("d_09cdc7d8");

    CSGBTTelephonyRequestEvent(CHBInputStream &stream);
    virtual ~CSGBTTelephonyRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0846b728");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0846b750");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0846b784");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0846b764");

private:
    CSGBTTelephonyRequest m_request;
};

CSGBTTelephonyRequestEvent::CSGBTTelephonyRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream)
{
}

CSGBTTelephonyRequestEvent::~CSGBTTelephonyRequestEvent()
{
}

void *CSGBTTelephonyRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSGBTTelephonyRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGBTTelephonyRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    return stream;
}

CHBOutputStream &CSGBTTelephonyRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    return stream;
}

class CSGBTTelephonyResponse {
public:
    CSGBTTelephonyResponse();
    CSGBTTelephonyResponse(const CSGBTTelephonyResponse &other);
    CSGBTTelephonyResponse(CHBInputStream &stream);
    ~CSGBTTelephonyResponse();

private:
    int m_data[7];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGBTTelephonyResponse &response) __asm__("FUN_0846b450");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGBTTelephonyResponse &response) __asm__("FUN_0846b56c");

class CSGBTTelephonyResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdc7d4");
    static const CHBEventCreator s_creator __asm__("d_09cdc7c8");

    CSGBTTelephonyResponseEvent(int proxy, int type, int id);
    CSGBTTelephonyResponseEvent(int proxy, const CSGBTTelephonyResponseEvent &other);
    CSGBTTelephonyResponseEvent(CHBInputStream &stream);
    virtual ~CSGBTTelephonyResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0846b288");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0846b2b0");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0846b5b4");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0846b498");

private:
    CSGBTTelephonyResponse m_response;
};

CSGBTTelephonyResponseEvent::CSGBTTelephonyResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSGBTTelephonyResponseEvent::CSGBTTelephonyResponseEvent(int proxy, const CSGBTTelephonyResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSGBTTelephonyResponseEvent::CSGBTTelephonyResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSGBTTelephonyResponseEvent::~CSGBTTelephonyResponseEvent()
{
}

void *CSGBTTelephonyResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSGBTTelephonyResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGBTTelephonyResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSGBTTelephonyResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSGBTTelephonyNotificationAttributes {
public:
    CSGBTTelephonyNotificationAttributes();
    ~CSGBTTelephonyNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSGBTTelephonyNotificationAttributes>;
template CHBDataEvent<CSGBTTelephonyNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSGBTTelephonyNotificationAttributes>::~CHBDataEvent();

class CSGBTTelephonyNotificationEvent;

class CSGBTTelephonyNotificationListener : public CHBEventReceiver {
public:
    CSGBTTelephonyNotificationListener();
    virtual ~CSGBTTelephonyNotificationListener();
    virtual void onEvent(CSGBTTelephonyNotificationEvent *event) = 0;
};

class CSGBTTelephonyNotificationEvent : public CHBDataEvent<CSGBTTelephonyNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d782ac");

    CSGBTTelephonyNotificationEvent();
    virtual ~CSGBTTelephonyNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08fb7e68");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08fb7e14");

private:
    static void deliver(CSGBTTelephonyNotificationEvent *event, CSGBTTelephonyNotificationListener *listener) __asm__("FUN_08fb7e4c");
};

CSGBTTelephonyNotificationEvent::CSGBTTelephonyNotificationEvent()
{
}

CSGBTTelephonyNotificationEvent::~CSGBTTelephonyNotificationEvent()
{
}

void *CSGBTTelephonyNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSGBTTelephonyNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSGBTTelephonyNotificationEvent::deliver(CSGBTTelephonyNotificationEvent *event, CSGBTTelephonyNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSGBTTelephony[] __asm__("s_09952398");

CSGBTTelephonyNotificationListener::CSGBTTelephonyNotificationListener()
{
}

CSGBTTelephonyNotificationListener::~CSGBTTelephonyNotificationListener()
{
    leave(interfaceSGBTTelephony, this);
}

CHBEvent *createCSGBTTelephonyResponseEvent(CHBInputStream &stream) __asm__("FUN_0846b534");
CHBEvent *createCSGBTTelephonyResponseEvent(CHBInputStream &stream)
{
    return new CSGBTTelephonyResponseEvent(stream);
}

CHBEvent *createCSGBTTelephonyNotificationEvent() __asm__("FUN_08fb7764");
CHBEvent *createCSGBTTelephonyNotificationEvent()
{
    return new CSGBTTelephonyNotificationEvent;
}

CHBEvent *createCSGBTTelephonyResponseEvent(const CSGBTTelephonyResponseEvent &other, int proxy) __asm__("FUN_0846b410");
CHBEvent *createCSGBTTelephonyResponseEvent(const CSGBTTelephonyResponseEvent &other, int proxy)
{
    return new CSGBTTelephonyResponseEvent(proxy, other);
}

CHBEvent *createCSGBTTelephonyRequestEvent(CHBInputStream &stream) __asm__("FUN_0846b7a4");
CHBEvent *createCSGBTTelephonyRequestEvent(CHBInputStream &stream)
{
    return new CSGBTTelephonyRequestEvent(stream);
}
