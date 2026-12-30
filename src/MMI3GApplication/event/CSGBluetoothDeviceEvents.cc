/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN25CSGBluetoothDeviceRequestC1Ev=0x0848c054 _ZN25CSGBluetoothDeviceRequestC1ER14CHBInputStream=0x0848c1bc _ZN25CSGBluetoothDeviceRequestD1Ev=0x0848bfb8 _ZTV30CSGBluetoothDeviceRequestEvent=0x0952399c _ZN30CSGBluetoothDeviceRequestEventD1Ev=0x0848c024 _ZN30CSGBluetoothDeviceRequestEventD0Ev=0x0848bfec _ZN30CSGBluetoothDeviceRequestEventC1Eii=0x0848c084 _ZN30CSGBluetoothDeviceRequestEventC1ER14CHBInputStream=0x0848c200 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN26CSGBluetoothDeviceResponseC1Ev=0x0848b540 _ZN26CSGBluetoothDeviceResponseC1ERKS_=0x0848bd40 _ZN26CSGBluetoothDeviceResponseC1ER14CHBInputStream=0x0848bc64 _ZN26CSGBluetoothDeviceResponseD1Ev=0x0848b47c _ZTV31CSGBluetoothDeviceResponseEvent=0x0952392c _ZN31CSGBluetoothDeviceResponseEventD1Ev=0x0848b510 _ZN31CSGBluetoothDeviceResponseEventD0Ev=0x0848b4d8 _ZN31CSGBluetoothDeviceResponseEventC1Eiii=0x0848b598 _ZN31CSGBluetoothDeviceResponseEventC1ER14CHBInputStream=0x0848bcd0 _ZN31CSGBluetoothDeviceResponseEventC1EiRKS_=0x0848be30 _ZN40CSGBluetoothDeviceNotificationAttributesC1Ev=0x0848b03c _ZN40CSGBluetoothDeviceNotificationAttributesD1Ev=0x0848b056 _ZTV12CHBDataEventI40CSGBluetoothDeviceNotificationAttributesE=0x095238a8 _ZN12CHBDataEventI40CSGBluetoothDeviceNotificationAttributesEC2Ev=0x0848b068 _ZN12CHBDataEventI40CSGBluetoothDeviceNotificationAttributesED2Ev=0x0848b098 _ZN12CHBDataEventI40CSGBluetoothDeviceNotificationAttributesED1Ev=0x0848b0ec _ZN12CHBDataEventI40CSGBluetoothDeviceNotificationAttributesED0Ev=0x0848b11c _ZTV35CSGBluetoothDeviceNotificationEvent=0x095238d8 _ZN35CSGBluetoothDeviceNotificationEventC1Ev=0x0848b0c8 _ZN35CSGBluetoothDeviceNotificationEventD1Ev=0x0848b228 _ZN35CSGBluetoothDeviceNotificationEventD0Ev=0x0848b248 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV38CSGBluetoothDeviceNotificationListener=0x095238c4 _ZN38CSGBluetoothDeviceNotificationListenerC2Ev=0x0848b154 _ZN38CSGBluetoothDeviceNotificationListenerD2Ev=0x0848b178 _ZN38CSGBluetoothDeviceNotificationListenerD1Ev=0x0848b1b0 _ZN38CSGBluetoothDeviceNotificationListenerD0Ev=0x0848b1e8 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSGBluetoothDeviceRequest {
public:
    CSGBluetoothDeviceRequest();
    CSGBluetoothDeviceRequest(CHBInputStream &stream);
    ~CSGBluetoothDeviceRequest();

private:
    int m_data[12];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGBluetoothDeviceRequest &request) __asm__("FUN_0848c138");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGBluetoothDeviceRequest &request) __asm__("FUN_0848c0b4");

class CSGBluetoothDeviceRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdcff0");
    static const CHBEventCreator s_creator __asm__("d_09cdcfe4");

    CSGBluetoothDeviceRequestEvent(int service, int request);
    CSGBluetoothDeviceRequestEvent(CHBInputStream &stream);
    virtual ~CSGBluetoothDeviceRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0848bf7c");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0848bfa4");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0848c104");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0848c188");

private:
    CSGBluetoothDeviceRequest m_request;
};

CSGBluetoothDeviceRequestEvent::CSGBluetoothDeviceRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSGBluetoothDeviceRequestEvent::CSGBluetoothDeviceRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSGBluetoothDeviceRequestEvent::~CSGBluetoothDeviceRequestEvent()
{
}

void *CSGBluetoothDeviceRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSGBluetoothDeviceRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGBluetoothDeviceRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSGBluetoothDeviceRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSGBluetoothDeviceResponse {
public:
    CSGBluetoothDeviceResponse();
    CSGBluetoothDeviceResponse(const CSGBluetoothDeviceResponse &other);
    CSGBluetoothDeviceResponse(CHBInputStream &stream);
    ~CSGBluetoothDeviceResponse();

private:
    int m_data[32];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGBluetoothDeviceResponse &response) __asm__("FUN_0848bb90");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGBluetoothDeviceResponse &response) __asm__("FUN_0848b838");

class CSGBluetoothDeviceResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdcfe0");
    static const CHBEventCreator s_creator __asm__("d_09cdcfd4");

    CSGBluetoothDeviceResponseEvent(int proxy, int type, int id);
    CSGBluetoothDeviceResponseEvent(int proxy, const CSGBluetoothDeviceResponseEvent &other);
    CSGBluetoothDeviceResponseEvent(CHBInputStream &stream);
    virtual ~CSGBluetoothDeviceResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0848b440");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0848b468");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0848b8d8");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0848bc30");

private:
    CSGBluetoothDeviceResponse m_response;
};

CSGBluetoothDeviceResponseEvent::CSGBluetoothDeviceResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSGBluetoothDeviceResponseEvent::CSGBluetoothDeviceResponseEvent(int proxy, const CSGBluetoothDeviceResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSGBluetoothDeviceResponseEvent::CSGBluetoothDeviceResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSGBluetoothDeviceResponseEvent::~CSGBluetoothDeviceResponseEvent()
{
}

void *CSGBluetoothDeviceResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSGBluetoothDeviceResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGBluetoothDeviceResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSGBluetoothDeviceResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSGBluetoothDeviceNotificationAttributes {
public:
    CSGBluetoothDeviceNotificationAttributes();
    ~CSGBluetoothDeviceNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSGBluetoothDeviceNotificationAttributes>;
template CHBDataEvent<CSGBluetoothDeviceNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSGBluetoothDeviceNotificationAttributes>::~CHBDataEvent();

class CSGBluetoothDeviceNotificationEvent;

class CSGBluetoothDeviceNotificationListener : public CHBEventReceiver {
public:
    CSGBluetoothDeviceNotificationListener();
    virtual ~CSGBluetoothDeviceNotificationListener();
    virtual void onEvent(CSGBluetoothDeviceNotificationEvent *event) = 0;
};

class CSGBluetoothDeviceNotificationEvent : public CHBDataEvent<CSGBluetoothDeviceNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09cdcfd0");

    CSGBluetoothDeviceNotificationEvent();
    virtual ~CSGBluetoothDeviceNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0848b2c8");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_0848b274");

private:
    static void deliver(CSGBluetoothDeviceNotificationEvent *event, CSGBluetoothDeviceNotificationListener *listener) __asm__("FUN_0848b2ac");
};

CSGBluetoothDeviceNotificationEvent::CSGBluetoothDeviceNotificationEvent()
{
}

CSGBluetoothDeviceNotificationEvent::~CSGBluetoothDeviceNotificationEvent()
{
}

void *CSGBluetoothDeviceNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSGBluetoothDeviceNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSGBluetoothDeviceNotificationEvent::deliver(CSGBluetoothDeviceNotificationEvent *event, CSGBluetoothDeviceNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSGBluetoothDevice[] __asm__("s_095238f4");

CSGBluetoothDeviceNotificationListener::CSGBluetoothDeviceNotificationListener()
{
}

CSGBluetoothDeviceNotificationListener::~CSGBluetoothDeviceNotificationListener()
{
    leave(interfaceSGBluetoothDevice, this);
}

CHBEvent *createCSGBluetoothDeviceNotificationEvent() __asm__("FUN_0848a5f4");
CHBEvent *createCSGBluetoothDeviceNotificationEvent()
{
    return new CSGBluetoothDeviceNotificationEvent;
}

CHBEvent *createCSGBluetoothDeviceResponseEvent(CHBInputStream &stream) __asm__("FUN_0848bd08");
CHBEvent *createCSGBluetoothDeviceResponseEvent(CHBInputStream &stream)
{
    return new CSGBluetoothDeviceResponseEvent(stream);
}

CHBEvent *createCSGBluetoothDeviceRequestEvent(CHBInputStream &stream) __asm__("FUN_0848c238");
CHBEvent *createCSGBluetoothDeviceRequestEvent(CHBInputStream &stream)
{
    return new CSGBluetoothDeviceRequestEvent(stream);
}

CHBEvent *createCSGBluetoothDeviceResponseEvent(const CSGBluetoothDeviceResponseEvent &other, int proxy) __asm__("FUN_0848be6c");
CHBEvent *createCSGBluetoothDeviceResponseEvent(const CSGBluetoothDeviceResponseEvent &other, int proxy)
{
    return new CSGBluetoothDeviceResponseEvent(proxy, other);
}
