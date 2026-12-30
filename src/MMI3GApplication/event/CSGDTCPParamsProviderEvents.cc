/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZTV33CSGDTCPParamsProviderRequestEvent=0x0954f8dc _ZN33CSGDTCPParamsProviderRequestEventD1Ev=0x0852b9fc _ZN33CSGDTCPParamsProviderRequestEventD0Ev=0x0852ba1c _ZN33CSGDTCPParamsProviderRequestEventC1Eii=0x0852b9b4 _ZN33CSGDTCPParamsProviderRequestEventC1ER14CHBInputStream=0x0852b9d8 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN29CSGDTCPParamsProviderResponseC1Ev=0x0852b524 _ZN29CSGDTCPParamsProviderResponseC1ERKS_=0x0852b554 _ZN29CSGDTCPParamsProviderResponseC1ER14CHBInputStream=0x0852b634 _ZN29CSGDTCPParamsProviderResponseD1Ev=0x0852b5bc _ZTV34CSGDTCPParamsProviderResponseEvent=0x0954f888 _ZN34CSGDTCPParamsProviderResponseEventD1Ev=0x0852b760 _ZN34CSGDTCPParamsProviderResponseEventD0Ev=0x0852b790 _ZN34CSGDTCPParamsProviderResponseEventC1Eiii=0x0852b6bc _ZN34CSGDTCPParamsProviderResponseEventC1EiRKS_=0x0852b6ec _ZN34CSGDTCPParamsProviderResponseEventC1ER14CHBInputStream=0x0852b728 _ZN43CSGDTCPParamsProviderNotificationAttributesC1Ev=0x0852b1d4 _ZN43CSGDTCPParamsProviderNotificationAttributesD1Ev=0x0852b1ee _ZTV12CHBDataEventI43CSGDTCPParamsProviderNotificationAttributesE=0x0954f7fc _ZN12CHBDataEventI43CSGDTCPParamsProviderNotificationAttributesEC2Ev=0x0852b200 _ZN12CHBDataEventI43CSGDTCPParamsProviderNotificationAttributesED2Ev=0x0852b230 _ZN12CHBDataEventI43CSGDTCPParamsProviderNotificationAttributesED1Ev=0x0852b284 _ZN12CHBDataEventI43CSGDTCPParamsProviderNotificationAttributesED0Ev=0x0852b2b4 _ZTV38CSGDTCPParamsProviderNotificationEvent=0x0954f82c _ZN38CSGDTCPParamsProviderNotificationEventC1Ev=0x0852b260 _ZN38CSGDTCPParamsProviderNotificationEventD1Ev=0x0852b3c0 _ZN38CSGDTCPParamsProviderNotificationEventD0Ev=0x0852b3e0 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV41CSGDTCPParamsProviderNotificationListener=0x0954f818 _ZN41CSGDTCPParamsProviderNotificationListenerC2Ev=0x0852b2ec _ZN41CSGDTCPParamsProviderNotificationListenerD2Ev=0x0852b310 _ZN41CSGDTCPParamsProviderNotificationListenerD1Ev=0x0852b348 _ZN41CSGDTCPParamsProviderNotificationListenerD0Ev=0x0852b380 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSGDTCPParamsProviderRequest {
};

class CSGDTCPParamsProviderRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdf75c");
    static const CHBEventCreator s_creator __asm__("d_09cdf750");

    CSGDTCPParamsProviderRequestEvent(int service, int request);
    CSGDTCPParamsProviderRequestEvent(CHBInputStream &stream);
    virtual ~CSGDTCPParamsProviderRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0852ba48");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0852ba70");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0852baa4");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0852ba84");

private:
    CSGDTCPParamsProviderRequest m_request;
};

CSGDTCPParamsProviderRequestEvent::CSGDTCPParamsProviderRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSGDTCPParamsProviderRequestEvent::CSGDTCPParamsProviderRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream)
{
}

CSGDTCPParamsProviderRequestEvent::~CSGDTCPParamsProviderRequestEvent()
{
}

void *CSGDTCPParamsProviderRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSGDTCPParamsProviderRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGDTCPParamsProviderRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    return stream;
}

CHBOutputStream &CSGDTCPParamsProviderRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    return stream;
}

class CSGDTCPParamsProviderResponse {
public:
    CSGDTCPParamsProviderResponse();
    CSGDTCPParamsProviderResponse(const CSGDTCPParamsProviderResponse &other);
    CSGDTCPParamsProviderResponse(CHBInputStream &stream);
    ~CSGDTCPParamsProviderResponse();

private:
    int m_data[19];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGDTCPParamsProviderResponse &response) __asm__("FUN_0852b5ec");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGDTCPParamsProviderResponse &response) __asm__("FUN_0852b674");

class CSGDTCPParamsProviderResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdf74c");
    static const CHBEventCreator s_creator __asm__("d_09cdf740");

    CSGDTCPParamsProviderResponseEvent(int proxy, int type, int id);
    CSGDTCPParamsProviderResponseEvent(int proxy, const CSGDTCPParamsProviderResponseEvent &other);
    CSGDTCPParamsProviderResponseEvent(CHBInputStream &stream);
    virtual ~CSGDTCPParamsProviderResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0852b7c8");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0852b7f0");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0852b838");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0852b804");

private:
    CSGDTCPParamsProviderResponse m_response;
};

CSGDTCPParamsProviderResponseEvent::CSGDTCPParamsProviderResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSGDTCPParamsProviderResponseEvent::CSGDTCPParamsProviderResponseEvent(int proxy, const CSGDTCPParamsProviderResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSGDTCPParamsProviderResponseEvent::CSGDTCPParamsProviderResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSGDTCPParamsProviderResponseEvent::~CSGDTCPParamsProviderResponseEvent()
{
}

void *CSGDTCPParamsProviderResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSGDTCPParamsProviderResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGDTCPParamsProviderResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSGDTCPParamsProviderResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSGDTCPParamsProviderNotificationAttributes {
public:
    CSGDTCPParamsProviderNotificationAttributes();
    ~CSGDTCPParamsProviderNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSGDTCPParamsProviderNotificationAttributes>;
template CHBDataEvent<CSGDTCPParamsProviderNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSGDTCPParamsProviderNotificationAttributes>::~CHBDataEvent();

class CSGDTCPParamsProviderNotificationEvent;

class CSGDTCPParamsProviderNotificationListener : public CHBEventReceiver {
public:
    CSGDTCPParamsProviderNotificationListener();
    virtual ~CSGDTCPParamsProviderNotificationListener();
    virtual void onEvent(CSGDTCPParamsProviderNotificationEvent *event) = 0;
};

class CSGDTCPParamsProviderNotificationEvent : public CHBDataEvent<CSGDTCPParamsProviderNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09cdf73c");

    CSGDTCPParamsProviderNotificationEvent();
    virtual ~CSGDTCPParamsProviderNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0852b460");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_0852b40c");

private:
    static void deliver(CSGDTCPParamsProviderNotificationEvent *event, CSGDTCPParamsProviderNotificationListener *listener) __asm__("FUN_0852b444");
};

CSGDTCPParamsProviderNotificationEvent::CSGDTCPParamsProviderNotificationEvent()
{
}

CSGDTCPParamsProviderNotificationEvent::~CSGDTCPParamsProviderNotificationEvent()
{
}

void *CSGDTCPParamsProviderNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSGDTCPParamsProviderNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSGDTCPParamsProviderNotificationEvent::deliver(CSGDTCPParamsProviderNotificationEvent *event, CSGDTCPParamsProviderNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSGDTCPParamsProvider[] __asm__("s_0954f848");

CSGDTCPParamsProviderNotificationListener::CSGDTCPParamsProviderNotificationListener()
{
}

CSGDTCPParamsProviderNotificationListener::~CSGDTCPParamsProviderNotificationListener()
{
    leave(interfaceSGDTCPParamsProvider, this);
}

CHBEvent *createCSGDTCPParamsProviderNotificationEvent() __asm__("FUN_0852ac34");
CHBEvent *createCSGDTCPParamsProviderNotificationEvent()
{
    return new CSGDTCPParamsProviderNotificationEvent;
}

CHBEvent *createCSGDTCPParamsProviderResponseEvent(CHBInputStream &stream) __asm__("FUN_0852b86c");
CHBEvent *createCSGDTCPParamsProviderResponseEvent(CHBInputStream &stream)
{
    return new CSGDTCPParamsProviderResponseEvent(stream);
}

CHBEvent *createCSGDTCPParamsProviderResponseEvent(const CSGDTCPParamsProviderResponseEvent &other, int proxy) __asm__("FUN_0852b8a4");
CHBEvent *createCSGDTCPParamsProviderResponseEvent(const CSGDTCPParamsProviderResponseEvent &other, int proxy)
{
    return new CSGDTCPParamsProviderResponseEvent(proxy, other);
}

CHBEvent *createCSGDTCPParamsProviderRequestEvent(CHBInputStream &stream) __asm__("FUN_0852bac4");
CHBEvent *createCSGDTCPParamsProviderRequestEvent(CHBInputStream &stream)
{
    return new CSGDTCPParamsProviderRequestEvent(stream);
}
