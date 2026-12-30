/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN31CSGTelephonyDeviceDialUpRequestC1Ev=0x084cbe54 _ZN31CSGTelephonyDeviceDialUpRequestC1ER14CHBInputStream=0x084cbf0c _ZN31CSGTelephonyDeviceDialUpRequestD1Ev=0x084cbe7c _ZTV36CSGTelephonyDeviceDialUpRequestEvent=0x0953c634 _ZN36CSGTelephonyDeviceDialUpRequestEventD1Ev=0x084cc004 _ZN36CSGTelephonyDeviceDialUpRequestEventD0Ev=0x084cc034 _ZN36CSGTelephonyDeviceDialUpRequestEventC1Eii=0x084cbf9c _ZN36CSGTelephonyDeviceDialUpRequestEventC1ER14CHBInputStream=0x084cbfcc _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN32CSGTelephonyDeviceDialUpResponseC1Ev=0x084cb8e0 _ZN32CSGTelephonyDeviceDialUpResponseC1ERKS_=0x084cbc78 _ZN32CSGTelephonyDeviceDialUpResponseC1ER14CHBInputStream=0x084cbbcc _ZN32CSGTelephonyDeviceDialUpResponseD1Ev=0x084cb850 _ZTV37CSGTelephonyDeviceDialUpResponseEvent=0x0953c5b4 _ZN37CSGTelephonyDeviceDialUpResponseEventD1Ev=0x084cb8b0 _ZN37CSGTelephonyDeviceDialUpResponseEventD0Ev=0x084cb878 _ZN37CSGTelephonyDeviceDialUpResponseEventC1Eiii=0x084cb908 _ZN37CSGTelephonyDeviceDialUpResponseEventC1ER14CHBInputStream=0x084cbc08 _ZN37CSGTelephonyDeviceDialUpResponseEventC1EiRKS_=0x084cbccc _ZN46CSGTelephonyDeviceDialUpNotificationAttributesC1Ev=0x08fdd7f4 _ZN46CSGTelephonyDeviceDialUpNotificationAttributesD1Ev=0x08fdd80e _ZTV12CHBDataEventI46CSGTelephonyDeviceDialUpNotificationAttributesE=0x0996ffb4 _ZN12CHBDataEventI46CSGTelephonyDeviceDialUpNotificationAttributesEC2Ev=0x08fdd820 _ZN12CHBDataEventI46CSGTelephonyDeviceDialUpNotificationAttributesED2Ev=0x08fdd850 _ZN12CHBDataEventI46CSGTelephonyDeviceDialUpNotificationAttributesED1Ev=0x08fdd8a4 _ZN12CHBDataEventI46CSGTelephonyDeviceDialUpNotificationAttributesED0Ev=0x08fdd8d4 _ZTV41CSGTelephonyDeviceDialUpNotificationEvent=0x0996ffe4 _ZN41CSGTelephonyDeviceDialUpNotificationEventC1Ev=0x08fdd880 _ZN41CSGTelephonyDeviceDialUpNotificationEventD1Ev=0x08fdd9e0 _ZN41CSGTelephonyDeviceDialUpNotificationEventD0Ev=0x08fdda00 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV44CSGTelephonyDeviceDialUpNotificationListener=0x0996ffd0 _ZN44CSGTelephonyDeviceDialUpNotificationListenerC2Ev=0x08fdd90c _ZN44CSGTelephonyDeviceDialUpNotificationListenerD2Ev=0x08fdd930 _ZN44CSGTelephonyDeviceDialUpNotificationListenerD1Ev=0x08fdd968 _ZN44CSGTelephonyDeviceDialUpNotificationListenerD0Ev=0x08fdd9a0 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSGTelephonyDeviceDialUpRequest {
public:
    CSGTelephonyDeviceDialUpRequest();
    CSGTelephonyDeviceDialUpRequest(CHBInputStream &stream);
    ~CSGTelephonyDeviceDialUpRequest();

private:
    int m_data[6];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGTelephonyDeviceDialUpRequest &request) __asm__("FUN_084cbebc");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGTelephonyDeviceDialUpRequest &request) __asm__("FUN_084cbf4c");

class CSGTelephonyDeviceDialUpRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09cde9f0");
    static const CHBEventCreator s_creator __asm__("d_09cde9e4");

    CSGTelephonyDeviceDialUpRequestEvent(int service, int request);
    CSGTelephonyDeviceDialUpRequestEvent(CHBInputStream &stream);
    virtual ~CSGTelephonyDeviceDialUpRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_084cc06c");
    virtual const CHBEventCreator &creator() const __asm__("FUN_084cc094");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_084cc0dc");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_084cc0a8");

private:
    CSGTelephonyDeviceDialUpRequest m_request;
};

CSGTelephonyDeviceDialUpRequestEvent::CSGTelephonyDeviceDialUpRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSGTelephonyDeviceDialUpRequestEvent::CSGTelephonyDeviceDialUpRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSGTelephonyDeviceDialUpRequestEvent::~CSGTelephonyDeviceDialUpRequestEvent()
{
}

void *CSGTelephonyDeviceDialUpRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSGTelephonyDeviceDialUpRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGTelephonyDeviceDialUpRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSGTelephonyDeviceDialUpRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSGTelephonyDeviceDialUpResponse {
public:
    CSGTelephonyDeviceDialUpResponse();
    CSGTelephonyDeviceDialUpResponse(const CSGTelephonyDeviceDialUpResponse &other);
    CSGTelephonyDeviceDialUpResponse(CHBInputStream &stream);
    ~CSGTelephonyDeviceDialUpResponse();

private:
    int m_data[12];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGTelephonyDeviceDialUpResponse &response) __asm__("FUN_084cbb58");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGTelephonyDeviceDialUpResponse &response) __asm__("FUN_084cb9a0");

class CSGTelephonyDeviceDialUpResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09cde9e0");
    static const CHBEventCreator s_creator __asm__("d_09cde9d4");

    CSGTelephonyDeviceDialUpResponseEvent(int proxy, int type, int id);
    CSGTelephonyDeviceDialUpResponseEvent(int proxy, const CSGTelephonyDeviceDialUpResponseEvent &other);
    CSGTelephonyDeviceDialUpResponseEvent(CHBInputStream &stream);
    virtual ~CSGTelephonyDeviceDialUpResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_084cb814");
    virtual const CHBEventCreator &creator() const __asm__("FUN_084cb83c");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_084cb9e0");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_084cbb98");

private:
    CSGTelephonyDeviceDialUpResponse m_response;
};

CSGTelephonyDeviceDialUpResponseEvent::CSGTelephonyDeviceDialUpResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSGTelephonyDeviceDialUpResponseEvent::CSGTelephonyDeviceDialUpResponseEvent(int proxy, const CSGTelephonyDeviceDialUpResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSGTelephonyDeviceDialUpResponseEvent::CSGTelephonyDeviceDialUpResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSGTelephonyDeviceDialUpResponseEvent::~CSGTelephonyDeviceDialUpResponseEvent()
{
}

void *CSGTelephonyDeviceDialUpResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSGTelephonyDeviceDialUpResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGTelephonyDeviceDialUpResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSGTelephonyDeviceDialUpResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSGTelephonyDeviceDialUpNotificationAttributes {
public:
    CSGTelephonyDeviceDialUpNotificationAttributes();
    ~CSGTelephonyDeviceDialUpNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSGTelephonyDeviceDialUpNotificationAttributes>;
template CHBDataEvent<CSGTelephonyDeviceDialUpNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSGTelephonyDeviceDialUpNotificationAttributes>::~CHBDataEvent();

class CSGTelephonyDeviceDialUpNotificationEvent;

class CSGTelephonyDeviceDialUpNotificationListener : public CHBEventReceiver {
public:
    CSGTelephonyDeviceDialUpNotificationListener();
    virtual ~CSGTelephonyDeviceDialUpNotificationListener();
    virtual void onEvent(CSGTelephonyDeviceDialUpNotificationEvent *event) = 0;
};

class CSGTelephonyDeviceDialUpNotificationEvent : public CHBDataEvent<CSGTelephonyDeviceDialUpNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d7cc20");

    CSGTelephonyDeviceDialUpNotificationEvent();
    virtual ~CSGTelephonyDeviceDialUpNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08fdda80");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08fdda2c");

private:
    static void deliver(CSGTelephonyDeviceDialUpNotificationEvent *event, CSGTelephonyDeviceDialUpNotificationListener *listener) __asm__("FUN_08fdda64");
};

CSGTelephonyDeviceDialUpNotificationEvent::CSGTelephonyDeviceDialUpNotificationEvent()
{
}

CSGTelephonyDeviceDialUpNotificationEvent::~CSGTelephonyDeviceDialUpNotificationEvent()
{
}

void *CSGTelephonyDeviceDialUpNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSGTelephonyDeviceDialUpNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSGTelephonyDeviceDialUpNotificationEvent::deliver(CSGTelephonyDeviceDialUpNotificationEvent *event, CSGTelephonyDeviceDialUpNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSGTelephonyDeviceDialUp[] __asm__("s_09970000");

CSGTelephonyDeviceDialUpNotificationListener::CSGTelephonyDeviceDialUpNotificationListener()
{
}

CSGTelephonyDeviceDialUpNotificationListener::~CSGTelephonyDeviceDialUpNotificationListener()
{
    leave(interfaceSGTelephonyDeviceDialUp, this);
}

CHBEvent *createCSGTelephonyDeviceDialUpResponseEvent(CHBInputStream &stream) __asm__("FUN_084cbc40");
CHBEvent *createCSGTelephonyDeviceDialUpResponseEvent(CHBInputStream &stream)
{
    return new CSGTelephonyDeviceDialUpResponseEvent(stream);
}

CHBEvent *createCSGTelephonyDeviceDialUpRequestEvent(CHBInputStream &stream) __asm__("FUN_084cc110");
CHBEvent *createCSGTelephonyDeviceDialUpRequestEvent(CHBInputStream &stream)
{
    return new CSGTelephonyDeviceDialUpRequestEvent(stream);
}

CHBEvent *createCSGTelephonyDeviceDialUpNotificationEvent() __asm__("FUN_08fdd1d0");
CHBEvent *createCSGTelephonyDeviceDialUpNotificationEvent()
{
    return new CSGTelephonyDeviceDialUpNotificationEvent;
}

CHBEvent *createCSGTelephonyDeviceDialUpResponseEvent(const CSGTelephonyDeviceDialUpResponseEvent &other, int proxy) __asm__("FUN_084cbd08");
CHBEvent *createCSGTelephonyDeviceDialUpResponseEvent(const CSGTelephonyDeviceDialUpResponseEvent &other, int proxy)
{
    return new CSGTelephonyDeviceDialUpResponseEvent(proxy, other);
}
