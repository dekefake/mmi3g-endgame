/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZTV45CSGBluetoothVariantCodingProviderRequestEvent=0x0997d380 _ZN45CSGBluetoothVariantCodingProviderRequestEventD1Ev=0x09032288 _ZN45CSGBluetoothVariantCodingProviderRequestEventD0Ev=0x090322a8 _ZN45CSGBluetoothVariantCodingProviderRequestEventC1Eii=0x09032240 _ZN45CSGBluetoothVariantCodingProviderRequestEventC1ER14CHBInputStream=0x09032264 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN41CSGBluetoothVariantCodingProviderResponseC1Ev=0x09031e94 _ZN41CSGBluetoothVariantCodingProviderResponseC1ERKS_=0x09031eac _ZN41CSGBluetoothVariantCodingProviderResponseC1ER14CHBInputStream=0x09031f04 _ZN41CSGBluetoothVariantCodingProviderResponseD1Ev=0x09031ecc _ZTV46CSGBluetoothVariantCodingProviderResponseEvent=0x0997d320 _ZN46CSGBluetoothVariantCodingProviderResponseEventD1Ev=0x09031fec _ZN46CSGBluetoothVariantCodingProviderResponseEventD0Ev=0x0903201c _ZN46CSGBluetoothVariantCodingProviderResponseEventC1Eiii=0x09031f48 _ZN46CSGBluetoothVariantCodingProviderResponseEventC1EiRKS_=0x09031f78 _ZN46CSGBluetoothVariantCodingProviderResponseEventC1ER14CHBInputStream=0x09031fb4 _ZN55CSGBluetoothVariantCodingProviderNotificationAttributesC1Ev=0x09031b44 _ZN55CSGBluetoothVariantCodingProviderNotificationAttributesD1Ev=0x09031b5e _ZTV12CHBDataEventI55CSGBluetoothVariantCodingProviderNotificationAttributesE=0x0997d27c _ZN12CHBDataEventI55CSGBluetoothVariantCodingProviderNotificationAttributesEC2Ev=0x09031b70 _ZN12CHBDataEventI55CSGBluetoothVariantCodingProviderNotificationAttributesED2Ev=0x09031ba0 _ZN12CHBDataEventI55CSGBluetoothVariantCodingProviderNotificationAttributesED1Ev=0x09031bf4 _ZN12CHBDataEventI55CSGBluetoothVariantCodingProviderNotificationAttributesED0Ev=0x09031c24 _ZTV50CSGBluetoothVariantCodingProviderNotificationEvent=0x0997d2ac _ZN50CSGBluetoothVariantCodingProviderNotificationEventC1Ev=0x09031bd0 _ZN50CSGBluetoothVariantCodingProviderNotificationEventD1Ev=0x09031d30 _ZN50CSGBluetoothVariantCodingProviderNotificationEventD0Ev=0x09031d50 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV53CSGBluetoothVariantCodingProviderNotificationListener=0x0997d298 _ZN53CSGBluetoothVariantCodingProviderNotificationListenerC2Ev=0x09031c5c _ZN53CSGBluetoothVariantCodingProviderNotificationListenerD2Ev=0x09031c80 _ZN53CSGBluetoothVariantCodingProviderNotificationListenerD1Ev=0x09031cb8 _ZN53CSGBluetoothVariantCodingProviderNotificationListenerD0Ev=0x09031cf0 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSGBluetoothVariantCodingProviderRequest {
};

class CSGBluetoothVariantCodingProviderRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d7d8a0");
    static const CHBEventCreator s_creator __asm__("d_09d7d894");

    CSGBluetoothVariantCodingProviderRequestEvent(int service, int request);
    CSGBluetoothVariantCodingProviderRequestEvent(CHBInputStream &stream);
    virtual ~CSGBluetoothVariantCodingProviderRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_090322d4");
    virtual const CHBEventCreator &creator() const __asm__("FUN_090322fc");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_09032330");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_09032310");

private:
    CSGBluetoothVariantCodingProviderRequest m_request;
};

CSGBluetoothVariantCodingProviderRequestEvent::CSGBluetoothVariantCodingProviderRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSGBluetoothVariantCodingProviderRequestEvent::CSGBluetoothVariantCodingProviderRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream)
{
}

CSGBluetoothVariantCodingProviderRequestEvent::~CSGBluetoothVariantCodingProviderRequestEvent()
{
}

void *CSGBluetoothVariantCodingProviderRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSGBluetoothVariantCodingProviderRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGBluetoothVariantCodingProviderRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    return stream;
}

CHBOutputStream &CSGBluetoothVariantCodingProviderRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    return stream;
}

class CSGBluetoothVariantCodingProviderResponse {
public:
    CSGBluetoothVariantCodingProviderResponse();
    CSGBluetoothVariantCodingProviderResponse(const CSGBluetoothVariantCodingProviderResponse &other);
    CSGBluetoothVariantCodingProviderResponse(CHBInputStream &stream);
    ~CSGBluetoothVariantCodingProviderResponse();

private:
    int m_data;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGBluetoothVariantCodingProviderResponse &response) __asm__("FUN_09031ee4");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGBluetoothVariantCodingProviderResponse &response) __asm__("FUN_09031f28");

class CSGBluetoothVariantCodingProviderResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d7d890");
    static const CHBEventCreator s_creator __asm__("d_09d7d884");

    CSGBluetoothVariantCodingProviderResponseEvent(int proxy, int type, int id);
    CSGBluetoothVariantCodingProviderResponseEvent(int proxy, const CSGBluetoothVariantCodingProviderResponseEvent &other);
    CSGBluetoothVariantCodingProviderResponseEvent(CHBInputStream &stream);
    virtual ~CSGBluetoothVariantCodingProviderResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09032054");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0903207c");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_090320c4");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_09032090");

private:
    CSGBluetoothVariantCodingProviderResponse m_response;
};

CSGBluetoothVariantCodingProviderResponseEvent::CSGBluetoothVariantCodingProviderResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSGBluetoothVariantCodingProviderResponseEvent::CSGBluetoothVariantCodingProviderResponseEvent(int proxy, const CSGBluetoothVariantCodingProviderResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSGBluetoothVariantCodingProviderResponseEvent::CSGBluetoothVariantCodingProviderResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSGBluetoothVariantCodingProviderResponseEvent::~CSGBluetoothVariantCodingProviderResponseEvent()
{
}

void *CSGBluetoothVariantCodingProviderResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSGBluetoothVariantCodingProviderResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGBluetoothVariantCodingProviderResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSGBluetoothVariantCodingProviderResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSGBluetoothVariantCodingProviderNotificationAttributes {
public:
    CSGBluetoothVariantCodingProviderNotificationAttributes();
    ~CSGBluetoothVariantCodingProviderNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSGBluetoothVariantCodingProviderNotificationAttributes>;
template CHBDataEvent<CSGBluetoothVariantCodingProviderNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSGBluetoothVariantCodingProviderNotificationAttributes>::~CHBDataEvent();

class CSGBluetoothVariantCodingProviderNotificationEvent;

class CSGBluetoothVariantCodingProviderNotificationListener : public CHBEventReceiver {
public:
    CSGBluetoothVariantCodingProviderNotificationListener();
    virtual ~CSGBluetoothVariantCodingProviderNotificationListener();
    virtual void onEvent(CSGBluetoothVariantCodingProviderNotificationEvent *event) = 0;
};

class CSGBluetoothVariantCodingProviderNotificationEvent : public CHBDataEvent<CSGBluetoothVariantCodingProviderNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d7d880");

    CSGBluetoothVariantCodingProviderNotificationEvent();
    virtual ~CSGBluetoothVariantCodingProviderNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09031dd0");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_09031d7c");

private:
    static void deliver(CSGBluetoothVariantCodingProviderNotificationEvent *event, CSGBluetoothVariantCodingProviderNotificationListener *listener) __asm__("FUN_09031db4");
};

CSGBluetoothVariantCodingProviderNotificationEvent::CSGBluetoothVariantCodingProviderNotificationEvent()
{
}

CSGBluetoothVariantCodingProviderNotificationEvent::~CSGBluetoothVariantCodingProviderNotificationEvent()
{
}

void *CSGBluetoothVariantCodingProviderNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSGBluetoothVariantCodingProviderNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSGBluetoothVariantCodingProviderNotificationEvent::deliver(CSGBluetoothVariantCodingProviderNotificationEvent *event, CSGBluetoothVariantCodingProviderNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSGBluetoothVariantCodingProvider[] __asm__("d_0997d2c8");

CSGBluetoothVariantCodingProviderNotificationListener::CSGBluetoothVariantCodingProviderNotificationListener()
{
}

CSGBluetoothVariantCodingProviderNotificationListener::~CSGBluetoothVariantCodingProviderNotificationListener()
{
    leave(interfaceSGBluetoothVariantCodingProvider, this);
}

CHBEvent *createCSGBluetoothVariantCodingProviderNotificationEvent() __asm__("FUN_090316ac");
CHBEvent *createCSGBluetoothVariantCodingProviderNotificationEvent()
{
    return new CSGBluetoothVariantCodingProviderNotificationEvent;
}

CHBEvent *createCSGBluetoothVariantCodingProviderResponseEvent(CHBInputStream &stream) __asm__("FUN_090320f8");
CHBEvent *createCSGBluetoothVariantCodingProviderResponseEvent(CHBInputStream &stream)
{
    return new CSGBluetoothVariantCodingProviderResponseEvent(stream);
}

CHBEvent *createCSGBluetoothVariantCodingProviderResponseEvent(const CSGBluetoothVariantCodingProviderResponseEvent &other, int proxy) __asm__("FUN_09032130");
CHBEvent *createCSGBluetoothVariantCodingProviderResponseEvent(const CSGBluetoothVariantCodingProviderResponseEvent &other, int proxy)
{
    return new CSGBluetoothVariantCodingProviderResponseEvent(proxy, other);
}

CHBEvent *createCSGBluetoothVariantCodingProviderRequestEvent(CHBInputStream &stream) __asm__("FUN_09032350");
CHBEvent *createCSGBluetoothVariantCodingProviderRequestEvent(CHBInputStream &stream)
{
    return new CSGBluetoothVariantCodingProviderRequestEvent(stream);
}
