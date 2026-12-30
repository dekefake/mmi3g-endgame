/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN15CSPVCardRequestC1Ev=0x091c8f70 _ZN15CSPVCardRequestC1ER14CHBInputStream=0x091c909c _ZN15CSPVCardRequestD1Ev=0x091c8ee0 _ZTV20CSPVCardRequestEvent=0x099db24c _ZN20CSPVCardRequestEventD1Ev=0x091c8f40 _ZN20CSPVCardRequestEventD0Ev=0x091c8f08 _ZN20CSPVCardRequestEventC1Eii=0x091c8f94 _ZN20CSPVCardRequestEventC1ER14CHBInputStream=0x091c90d4 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN16CSPVCardResponseC1ERKS_=0x091c8b88 _ZN16CSPVCardResponseC1ER14CHBInputStream=0x091c8b6c _ZTV21CSPVCardResponseEvent=0x099db204 _ZN21CSPVCardResponseEventD1Ev=0x091c8c6c _ZN21CSPVCardResponseEventD0Ev=0x091c8c8c _ZN21CSPVCardResponseEventC1Eiii=0x091c8bd4 _ZN21CSPVCardResponseEventC1EiRKS_=0x091c8bf8 _ZN21CSPVCardResponseEventC1ER14CHBInputStream=0x091c8c34 _ZN30CSPVCardNotificationAttributesC1Ev=0x091c87ac _ZN30CSPVCardNotificationAttributesD1Ev=0x091c87c6 _ZTV12CHBDataEventI30CSPVCardNotificationAttributesE=0x099db194 _ZN12CHBDataEventI30CSPVCardNotificationAttributesEC2Ev=0x091c87d8 _ZN12CHBDataEventI30CSPVCardNotificationAttributesED2Ev=0x091c8808 _ZN12CHBDataEventI30CSPVCardNotificationAttributesED1Ev=0x091c885c _ZN12CHBDataEventI30CSPVCardNotificationAttributesED0Ev=0x091c888c _ZTV25CSPVCardNotificationEvent=0x099db1c4 _ZN25CSPVCardNotificationEventC1Ev=0x091c8838 _ZN25CSPVCardNotificationEventD1Ev=0x091c8998 _ZN25CSPVCardNotificationEventD0Ev=0x091c89b8 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV28CSPVCardNotificationListener=0x099db1b0 _ZN28CSPVCardNotificationListenerC2Ev=0x091c88c4 _ZN28CSPVCardNotificationListenerD2Ev=0x091c88e8 _ZN28CSPVCardNotificationListenerD1Ev=0x091c8920 _ZN28CSPVCardNotificationListenerD0Ev=0x091c8958 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPVCardRequest {
public:
    CSPVCardRequest();
    CSPVCardRequest(CHBInputStream &stream);
    ~CSPVCardRequest();

private:
    int m_data[5];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPVCardRequest &request) __asm__("FUN_091c9030");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPVCardRequest &request) __asm__("FUN_091c8fc4");

class CSPVCardRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d814bc");
    static const CHBEventCreator s_creator __asm__("d_09d814b0");

    CSPVCardRequestEvent(int service, int request);
    CSPVCardRequestEvent(CHBInputStream &stream);
    virtual ~CSPVCardRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091c8ea4");
    virtual const CHBEventCreator &creator() const __asm__("FUN_091c8ecc");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_091c8ffc");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_091c9068");

private:
    CSPVCardRequest m_request;
};

CSPVCardRequestEvent::CSPVCardRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPVCardRequestEvent::CSPVCardRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPVCardRequestEvent::~CSPVCardRequestEvent()
{
}

void *CSPVCardRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPVCardRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPVCardRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPVCardRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSPVCardResponse {
public:
    CSPVCardResponse() {}
    CSPVCardResponse(const CSPVCardResponse &other);
    CSPVCardResponse(CHBInputStream &stream);

private:
    int m_data[2];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPVCardResponse &response) __asm__("FUN_091c8b38");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPVCardResponse &response) __asm__("FUN_091c8ba0");

class CSPVCardResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d814ac");
    static const CHBEventCreator s_creator __asm__("d_09d814a0");

    CSPVCardResponseEvent(int proxy, int type, int id);
    CSPVCardResponseEvent(int proxy, const CSPVCardResponseEvent &other);
    CSPVCardResponseEvent(CHBInputStream &stream);
    virtual ~CSPVCardResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091c8cb8");
    virtual const CHBEventCreator &creator() const __asm__("FUN_091c8ce0");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_091c8d28");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_091c8cf4");

private:
    CSPVCardResponse m_response;
};

CSPVCardResponseEvent::CSPVCardResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPVCardResponseEvent::CSPVCardResponseEvent(int proxy, const CSPVCardResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPVCardResponseEvent::CSPVCardResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPVCardResponseEvent::~CSPVCardResponseEvent()
{
}

void *CSPVCardResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPVCardResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPVCardResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPVCardResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSPVCardNotificationAttributes {
public:
    CSPVCardNotificationAttributes();
    ~CSPVCardNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPVCardNotificationAttributes>;
template CHBDataEvent<CSPVCardNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPVCardNotificationAttributes>::~CHBDataEvent();

class CSPVCardNotificationEvent;

class CSPVCardNotificationListener : public CHBEventReceiver {
public:
    CSPVCardNotificationListener();
    virtual ~CSPVCardNotificationListener();
    virtual void onEvent(CSPVCardNotificationEvent *event) = 0;
};

class CSPVCardNotificationEvent : public CHBDataEvent<CSPVCardNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d8149c");

    CSPVCardNotificationEvent();
    virtual ~CSPVCardNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091c8a38");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_091c89e4");

private:
    static void deliver(CSPVCardNotificationEvent *event, CSPVCardNotificationListener *listener) __asm__("FUN_091c8a1c");
};

CSPVCardNotificationEvent::CSPVCardNotificationEvent()
{
}

CSPVCardNotificationEvent::~CSPVCardNotificationEvent()
{
}

void *CSPVCardNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPVCardNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPVCardNotificationEvent::deliver(CSPVCardNotificationEvent *event, CSPVCardNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPVCard[] __asm__("d_099db1e0");

CSPVCardNotificationListener::CSPVCardNotificationListener()
{
}

CSPVCardNotificationListener::~CSPVCardNotificationListener()
{
    leave(interfaceSPVCard, this);
}

CHBEvent *createCSPVCardNotificationEvent() __asm__("FUN_091c82b4");
CHBEvent *createCSPVCardNotificationEvent()
{
    return new CSPVCardNotificationEvent;
}

CHBEvent *createCSPVCardResponseEvent(CHBInputStream &stream) __asm__("FUN_091c8d5c");
CHBEvent *createCSPVCardResponseEvent(CHBInputStream &stream)
{
    return new CSPVCardResponseEvent(stream);
}

CHBEvent *createCSPVCardResponseEvent(const CSPVCardResponseEvent &other, int proxy) __asm__("FUN_091c8d94");
CHBEvent *createCSPVCardResponseEvent(const CSPVCardResponseEvent &other, int proxy)
{
    return new CSPVCardResponseEvent(proxy, other);
}

CHBEvent *createCSPVCardRequestEvent(CHBInputStream &stream) __asm__("FUN_091c910c");
CHBEvent *createCSPVCardRequestEvent(CHBInputStream &stream)
{
    return new CSPVCardRequestEvent(stream);
}
