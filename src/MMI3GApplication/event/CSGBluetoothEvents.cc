/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN19CSGBluetoothRequestC1Ev=0x08fb4ec4 _ZN19CSGBluetoothRequestC1ER14CHBInputStream=0x08fb5140 _ZN19CSGBluetoothRequestD1Ev=0x08fb4f40 _ZTV24CSGBluetoothRequestEvent=0x0995202c _ZN24CSGBluetoothRequestEventD1Ev=0x08fb53b4 _ZN24CSGBluetoothRequestEventD0Ev=0x08fb53e4 _ZN24CSGBluetoothRequestEventC1Eii=0x08fb534c _ZN24CSGBluetoothRequestEventC1ER14CHBInputStream=0x08fb537c _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN16CSGBluetoothDataC1Ev=0x08fb4368 _ZN16CSGBluetoothDataC1ERKS_=0x08fb4af4 _ZN16CSGBluetoothDataC1ER14CHBInputStream=0x08fb49c4 _ZN16CSGBluetoothDataD1Ev=0x08fb424c _ZTV25CSGBluetoothResponseEvent=0x09951fc4 _ZN25CSGBluetoothResponseEventD1Ev=0x08fb4338 _ZN25CSGBluetoothResponseEventD0Ev=0x08fb4300 _ZN25CSGBluetoothResponseEventC1Eiii=0x08fb4418 _ZN25CSGBluetoothResponseEventC1ER14CHBInputStream=0x08fb4a84 _ZN25CSGBluetoothResponseEventC1EiRKS_=0x08fb4d00 _ZN34CSGBluetoothNotificationAttributesC1Ev=0x08fb3c68 _ZN34CSGBluetoothNotificationAttributesD1Ev=0x08fb3c82 _ZTV12CHBDataEventI34CSGBluetoothNotificationAttributesE=0x09951f4c _ZN12CHBDataEventI34CSGBluetoothNotificationAttributesEC2Ev=0x08fb3c94 _ZN12CHBDataEventI34CSGBluetoothNotificationAttributesED2Ev=0x08fb3cc4 _ZN12CHBDataEventI34CSGBluetoothNotificationAttributesED1Ev=0x08fb3d18 _ZN12CHBDataEventI34CSGBluetoothNotificationAttributesED0Ev=0x08fb3d48 _ZTV29CSGBluetoothNotificationEvent=0x09951f7c _ZN29CSGBluetoothNotificationEventC1Ev=0x08fb3cf4 _ZN29CSGBluetoothNotificationEventD1Ev=0x08fb3e54 _ZN29CSGBluetoothNotificationEventD0Ev=0x08fb3e74 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV32CSGBluetoothNotificationListener=0x09951f68 _ZN32CSGBluetoothNotificationListenerC2Ev=0x08fb3d80 _ZN32CSGBluetoothNotificationListenerD2Ev=0x08fb3da4 _ZN32CSGBluetoothNotificationListenerD1Ev=0x08fb3ddc _ZN32CSGBluetoothNotificationListenerD0Ev=0x08fb3e14 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSGBluetoothRequest {
public:
    CSGBluetoothRequest();
    CSGBluetoothRequest(CHBInputStream &stream);
    ~CSGBluetoothRequest();

private:
    int m_data[48];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGBluetoothRequest &request) __asm__("FUN_08fb4fc4");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGBluetoothRequest &request) __asm__("FUN_08fb51d0");

class CSGBluetoothRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d78230");
    static const CHBEventCreator s_creator __asm__("d_09d78224");

    CSGBluetoothRequestEvent(int service, int request);
    CSGBluetoothRequestEvent(CHBInputStream &stream);
    virtual ~CSGBluetoothRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08fb541c");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08fb5444");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08fb548c");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08fb5458");

private:
    CSGBluetoothRequest m_request;
};

CSGBluetoothRequestEvent::CSGBluetoothRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSGBluetoothRequestEvent::CSGBluetoothRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSGBluetoothRequestEvent::~CSGBluetoothRequestEvent()
{
}

void *CSGBluetoothRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSGBluetoothRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGBluetoothRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSGBluetoothRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSGBluetoothData {
public:
    CSGBluetoothData();
    CSGBluetoothData(const CSGBluetoothData &other);
    CSGBluetoothData(CHBInputStream &stream);
    ~CSGBluetoothData();

private:
    int m_data[116];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGBluetoothData &response) __asm__("FUN_08fb4774");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGBluetoothData &response) __asm__("FUN_08fb44b0");

class CSGBluetoothResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d78220");
    static const CHBEventCreator s_creator __asm__("d_09d78214");

    CSGBluetoothResponseEvent(int proxy, int type, int id);
    CSGBluetoothResponseEvent(int proxy, const CSGBluetoothResponseEvent &other);
    CSGBluetoothResponseEvent(CHBInputStream &stream);
    virtual ~CSGBluetoothResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08fb4210");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08fb4238");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08fb46cc");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08fb4990");

private:
    CSGBluetoothData m_response;
};

CSGBluetoothResponseEvent::CSGBluetoothResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSGBluetoothResponseEvent::CSGBluetoothResponseEvent(int proxy, const CSGBluetoothResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSGBluetoothResponseEvent::CSGBluetoothResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSGBluetoothResponseEvent::~CSGBluetoothResponseEvent()
{
}

void *CSGBluetoothResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSGBluetoothResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGBluetoothResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSGBluetoothResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSGBluetoothNotificationAttributes {
public:
    CSGBluetoothNotificationAttributes();
    ~CSGBluetoothNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSGBluetoothNotificationAttributes>;
template CHBDataEvent<CSGBluetoothNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSGBluetoothNotificationAttributes>::~CHBDataEvent();

class CSGBluetoothNotificationEvent;

class CSGBluetoothNotificationListener : public CHBEventReceiver {
public:
    CSGBluetoothNotificationListener();
    virtual ~CSGBluetoothNotificationListener();
    virtual void onEvent(CSGBluetoothNotificationEvent *event) = 0;
};

class CSGBluetoothNotificationEvent : public CHBDataEvent<CSGBluetoothNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d78210");

    CSGBluetoothNotificationEvent();
    virtual ~CSGBluetoothNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08fb3ef4");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08fb3ea0");

private:
    static void deliver(CSGBluetoothNotificationEvent *event, CSGBluetoothNotificationListener *listener) __asm__("FUN_08fb3ed8");
};

CSGBluetoothNotificationEvent::CSGBluetoothNotificationEvent()
{
}

CSGBluetoothNotificationEvent::~CSGBluetoothNotificationEvent()
{
}

void *CSGBluetoothNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSGBluetoothNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSGBluetoothNotificationEvent::deliver(CSGBluetoothNotificationEvent *event, CSGBluetoothNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSGBluetooth[] __asm__("s_09951f98");

CSGBluetoothNotificationListener::CSGBluetoothNotificationListener()
{
}

CSGBluetoothNotificationListener::~CSGBluetoothNotificationListener()
{
    leave(interfaceSGBluetooth, this);
}

CHBEvent *createCSGBluetoothNotificationEvent() __asm__("FUN_08fb2950");
CHBEvent *createCSGBluetoothNotificationEvent()
{
    return new CSGBluetoothNotificationEvent;
}

CHBEvent *createCSGBluetoothResponseEvent(CHBInputStream &stream) __asm__("FUN_08fb4abc");
CHBEvent *createCSGBluetoothResponseEvent(CHBInputStream &stream)
{
    return new CSGBluetoothResponseEvent(stream);
}

CHBEvent *createCSGBluetoothRequestEvent(CHBInputStream &stream) __asm__("FUN_08fb54c0");
CHBEvent *createCSGBluetoothRequestEvent(CHBInputStream &stream)
{
    return new CSGBluetoothRequestEvent(stream);
}

CHBEvent *createCSGBluetoothResponseEvent(const CSGBluetoothResponseEvent &other, int proxy) __asm__("FUN_08fb4d3c");
CHBEvent *createCSGBluetoothResponseEvent(const CSGBluetoothResponseEvent &other, int proxy)
{
    return new CSGBluetoothResponseEvent(proxy, other);
}
