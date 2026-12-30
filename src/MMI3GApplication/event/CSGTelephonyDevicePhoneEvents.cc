/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN25CSGTelephonyDevicePayloadC1Ev=0x084daa94 _ZN25CSGTelephonyDevicePayloadC1ER14CHBInputStream=0x084dae90 _ZN25CSGTelephonyDevicePayloadD1Ev=0x084da9e0 _ZTV35CSGTelephonyDevicePhoneRequestEvent=0x0953d304 _ZN35CSGTelephonyDevicePhoneRequestEventD1Ev=0x084daa64 _ZN35CSGTelephonyDevicePhoneRequestEventD0Ev=0x084daa2c _ZN35CSGTelephonyDevicePhoneRequestEventC1Eii=0x084daad0 _ZN35CSGTelephonyDevicePhoneRequestEventC1ER14CHBInputStream=0x084daee0 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN31CSGTelephonyDevicePhoneResponseC1Ev=0x084d9b58 _ZN31CSGTelephonyDevicePhoneResponseC1ERKS_=0x084da014 _ZN31CSGTelephonyDevicePhoneResponseC1ER14CHBInputStream=0x084da738 _ZN31CSGTelephonyDevicePhoneResponseD1Ev=0x084d9a30 _ZTV36CSGTelephonyDevicePhoneResponseEvent=0x0953d288 _ZN36CSGTelephonyDevicePhoneResponseEventD1Ev=0x084d9b28 _ZN36CSGTelephonyDevicePhoneResponseEventD0Ev=0x084d9af0 _ZN36CSGTelephonyDevicePhoneResponseEventC1Eiii=0x084d9bfc _ZN36CSGTelephonyDevicePhoneResponseEventC1EiRKS_=0x084da248 _ZN36CSGTelephonyDevicePhoneResponseEventC1ER14CHBInputStream=0x084da7ec _ZN45CSGTelephonyDevicePhoneNotificationAttributesC1Ev=0x084d9230 _ZN45CSGTelephonyDevicePhoneNotificationAttributesD1Ev=0x084d924a _ZTV12CHBDataEventI45CSGTelephonyDevicePhoneNotificationAttributesE=0x0953d1f8 _ZN12CHBDataEventI45CSGTelephonyDevicePhoneNotificationAttributesEC2Ev=0x084d925c _ZN12CHBDataEventI45CSGTelephonyDevicePhoneNotificationAttributesED2Ev=0x084d928c _ZN12CHBDataEventI45CSGTelephonyDevicePhoneNotificationAttributesED1Ev=0x084d92e0 _ZN12CHBDataEventI45CSGTelephonyDevicePhoneNotificationAttributesED0Ev=0x084d9310 _ZTV40CSGTelephonyDevicePhoneNotificationEvent=0x0953d228 _ZN40CSGTelephonyDevicePhoneNotificationEventC1Ev=0x084d92bc _ZN40CSGTelephonyDevicePhoneNotificationEventD1Ev=0x084d941c _ZN40CSGTelephonyDevicePhoneNotificationEventD0Ev=0x084d943c _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV43CSGTelephonyDevicePhoneNotificationListener=0x0953d214 _ZN43CSGTelephonyDevicePhoneNotificationListenerC2Ev=0x084d9348 _ZN43CSGTelephonyDevicePhoneNotificationListenerD2Ev=0x084d936c _ZN43CSGTelephonyDevicePhoneNotificationListenerD1Ev=0x084d93a4 _ZN43CSGTelephonyDevicePhoneNotificationListenerD0Ev=0x084d93dc */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSGTelephonyDevicePayload {
public:
    CSGTelephonyDevicePayload();
    CSGTelephonyDevicePayload(CHBInputStream &stream);
    ~CSGTelephonyDevicePayload();

private:
    int m_data[27];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGTelephonyDevicePayload &request) __asm__("FUN_084dad34");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGTelephonyDevicePayload &request) __asm__("FUN_084dab64");

class CSGTelephonyDevicePhoneRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdeae0");
    static const CHBEventCreator s_creator __asm__("d_09cdead4");

    CSGTelephonyDevicePhoneRequestEvent(int service, int request);
    CSGTelephonyDevicePhoneRequestEvent(CHBInputStream &stream);
    virtual ~CSGTelephonyDevicePhoneRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_084da9a4");
    virtual const CHBEventCreator &creator() const __asm__("FUN_084da9cc");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_084dac8c");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_084dae5c");

private:
    CSGTelephonyDevicePayload m_request;
};

CSGTelephonyDevicePhoneRequestEvent::CSGTelephonyDevicePhoneRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSGTelephonyDevicePhoneRequestEvent::CSGTelephonyDevicePhoneRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSGTelephonyDevicePhoneRequestEvent::~CSGTelephonyDevicePhoneRequestEvent()
{
}

void *CSGTelephonyDevicePhoneRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSGTelephonyDevicePhoneRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGTelephonyDevicePhoneRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSGTelephonyDevicePhoneRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSGTelephonyDevicePhoneResponse {
public:
    CSGTelephonyDevicePhoneResponse();
    CSGTelephonyDevicePhoneResponse(const CSGTelephonyDevicePhoneResponse &other);
    CSGTelephonyDevicePhoneResponse(CHBInputStream &stream);
    ~CSGTelephonyDevicePhoneResponse();

private:
    int m_data[113];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGTelephonyDevicePhoneResponse &response) __asm__("FUN_084da41c");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGTelephonyDevicePhoneResponse &response) __asm__("FUN_084d9cf8");

class CSGTelephonyDevicePhoneResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdead0");
    static const CHBEventCreator s_creator __asm__("d_09cdeac4");

    CSGTelephonyDevicePhoneResponseEvent(int proxy, int type, int id);
    CSGTelephonyDevicePhoneResponseEvent(int proxy, const CSGTelephonyDevicePhoneResponseEvent &other);
    CSGTelephonyDevicePhoneResponseEvent(CHBInputStream &stream);
    virtual ~CSGTelephonyDevicePhoneResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_084d99f4");
    virtual const CHBEventCreator &creator() const __asm__("FUN_084d9a1c");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_084d9fe0");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_084da704");

private:
    CSGTelephonyDevicePhoneResponse m_response;
};

CSGTelephonyDevicePhoneResponseEvent::CSGTelephonyDevicePhoneResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSGTelephonyDevicePhoneResponseEvent::CSGTelephonyDevicePhoneResponseEvent(int proxy, const CSGTelephonyDevicePhoneResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSGTelephonyDevicePhoneResponseEvent::CSGTelephonyDevicePhoneResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSGTelephonyDevicePhoneResponseEvent::~CSGTelephonyDevicePhoneResponseEvent()
{
}

void *CSGTelephonyDevicePhoneResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSGTelephonyDevicePhoneResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGTelephonyDevicePhoneResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSGTelephonyDevicePhoneResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSGTelephonyDevicePhoneNotificationAttributes {
public:
    CSGTelephonyDevicePhoneNotificationAttributes();
    ~CSGTelephonyDevicePhoneNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSGTelephonyDevicePhoneNotificationAttributes>;
template CHBDataEvent<CSGTelephonyDevicePhoneNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSGTelephonyDevicePhoneNotificationAttributes>::~CHBDataEvent();

class CSGTelephonyDevicePhoneNotificationEvent;

class CSGTelephonyDevicePhoneNotificationListener : public CHBEventReceiver {
public:
    CSGTelephonyDevicePhoneNotificationListener();
    virtual ~CSGTelephonyDevicePhoneNotificationListener();
    virtual void onEvent(CSGTelephonyDevicePhoneNotificationEvent *event) = 0;
};

class CSGTelephonyDevicePhoneNotificationEvent : public CHBDataEvent<CSGTelephonyDevicePhoneNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09cdeac0");

    CSGTelephonyDevicePhoneNotificationEvent();
    virtual ~CSGTelephonyDevicePhoneNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_084d94bc");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_084d9468");

private:
    static void deliver(CSGTelephonyDevicePhoneNotificationEvent *event, CSGTelephonyDevicePhoneNotificationListener *listener) __asm__("FUN_084d94a0");
};

CSGTelephonyDevicePhoneNotificationEvent::CSGTelephonyDevicePhoneNotificationEvent()
{
}

CSGTelephonyDevicePhoneNotificationEvent::~CSGTelephonyDevicePhoneNotificationEvent()
{
}

void *CSGTelephonyDevicePhoneNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSGTelephonyDevicePhoneNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSGTelephonyDevicePhoneNotificationEvent::deliver(CSGTelephonyDevicePhoneNotificationEvent *event, CSGTelephonyDevicePhoneNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSGTelephonyDevicePhone[] __asm__("s_0953d244");

CSGTelephonyDevicePhoneNotificationListener::CSGTelephonyDevicePhoneNotificationListener()
{
}

CSGTelephonyDevicePhoneNotificationListener::~CSGTelephonyDevicePhoneNotificationListener()
{
    leave(interfaceSGTelephonyDevicePhone, this);
}

CHBEvent *createCSGTelephonyDevicePhoneNotificationEvent() __asm__("FUN_084d796c");
CHBEvent *createCSGTelephonyDevicePhoneNotificationEvent()
{
    return new CSGTelephonyDevicePhoneNotificationEvent;
}

CHBEvent *createCSGTelephonyDevicePhoneResponseEvent(CHBInputStream &stream) __asm__("FUN_084da824");
CHBEvent *createCSGTelephonyDevicePhoneResponseEvent(CHBInputStream &stream)
{
    return new CSGTelephonyDevicePhoneResponseEvent(stream);
}

CHBEvent *createCSGTelephonyDevicePhoneRequestEvent(CHBInputStream &stream) __asm__("FUN_084daf18");
CHBEvent *createCSGTelephonyDevicePhoneRequestEvent(CHBInputStream &stream)
{
    return new CSGTelephonyDevicePhoneRequestEvent(stream);
}

CHBEvent *createCSGTelephonyDevicePhoneResponseEvent(const CSGTelephonyDevicePhoneResponseEvent &other, int proxy) __asm__("FUN_084da284");
CHBEvent *createCSGTelephonyDevicePhoneResponseEvent(const CSGTelephonyDevicePhoneResponseEvent &other, int proxy)
{
    return new CSGTelephonyDevicePhoneResponseEvent(proxy, other);
}
