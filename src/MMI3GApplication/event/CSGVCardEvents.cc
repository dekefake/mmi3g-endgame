/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN15CSGVCardRequestC1Ev=0x084cd038 _ZN15CSGVCardRequestC1ER14CHBInputStream=0x084cd150 _ZN15CSGVCardRequestD1Ev=0x084ccfb8 _ZTV20CSGVCardRequestEvent=0x0953c730 _ZN20CSGVCardRequestEventD1Ev=0x084cd008 _ZN20CSGVCardRequestEventD0Ev=0x084ccfd0 _ZN20CSGVCardRequestEventC1Eii=0x084cd050 _ZN20CSGVCardRequestEventC1ER14CHBInputStream=0x084cd180 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN16CSGVCardResponseC1ERKS_=0x084ccc0c _ZN16CSGVCardResponseC1ER14CHBInputStream=0x084ccbf0 _ZTV21CSGVCardResponseEvent=0x0953c6e8 _ZN21CSGVCardResponseEventD1Ev=0x084ccd44 _ZN21CSGVCardResponseEventD0Ev=0x084ccd64 _ZN21CSGVCardResponseEventC1Eiii=0x084cccac _ZN21CSGVCardResponseEventC1EiRKS_=0x084cccd0 _ZN21CSGVCardResponseEventC1ER14CHBInputStream=0x084ccd0c _ZN30CSGVCardNotificationAttributesC1Ev=0x08fde608 _ZN30CSGVCardNotificationAttributesD1Ev=0x08fde622 _ZTV12CHBDataEventI30CSGVCardNotificationAttributesE=0x09970130 _ZN12CHBDataEventI30CSGVCardNotificationAttributesEC2Ev=0x08fde634 _ZN12CHBDataEventI30CSGVCardNotificationAttributesED2Ev=0x08fde664 _ZN12CHBDataEventI30CSGVCardNotificationAttributesED1Ev=0x08fde6b8 _ZN12CHBDataEventI30CSGVCardNotificationAttributesED0Ev=0x08fde6e8 _ZTV25CSGVCardNotificationEvent=0x09970160 _ZN25CSGVCardNotificationEventC1Ev=0x08fde694 _ZN25CSGVCardNotificationEventD1Ev=0x08fde7f4 _ZN25CSGVCardNotificationEventD0Ev=0x08fde814 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV28CSGVCardNotificationListener=0x0997014c _ZN28CSGVCardNotificationListenerC2Ev=0x08fde720 _ZN28CSGVCardNotificationListenerD2Ev=0x08fde744 _ZN28CSGVCardNotificationListenerD1Ev=0x08fde77c _ZN28CSGVCardNotificationListenerD0Ev=0x08fde7b4 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSGVCardRequest {
public:
    CSGVCardRequest();
    CSGVCardRequest(CHBInputStream &stream);
    ~CSGVCardRequest();

private:
    int m_data[5];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGVCardRequest &request) __asm__("FUN_084cd0e8");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGVCardRequest &request) __asm__("FUN_084cd080");

class CSGVCardRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdea18");
    static const CHBEventCreator s_creator __asm__("d_09cdea0c");

    CSGVCardRequestEvent(int service, int request);
    CSGVCardRequestEvent(CHBInputStream &stream);
    virtual ~CSGVCardRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_084ccf7c");
    virtual const CHBEventCreator &creator() const __asm__("FUN_084ccfa4");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_084cd0b4");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_084cd11c");

private:
    CSGVCardRequest m_request;
};

CSGVCardRequestEvent::CSGVCardRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSGVCardRequestEvent::CSGVCardRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSGVCardRequestEvent::~CSGVCardRequestEvent()
{
}

void *CSGVCardRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSGVCardRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGVCardRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSGVCardRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSGVCardResponse {
public:
    CSGVCardResponse() {}
    CSGVCardResponse(const CSGVCardResponse &other);
    CSGVCardResponse(CHBInputStream &stream);

private:
    int m_data[8];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGVCardResponse &response) __asm__("FUN_084ccb80");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGVCardResponse &response) __asm__("FUN_084ccc3c");

class CSGVCardResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdea08");
    static const CHBEventCreator s_creator __asm__("d_09cde9fc");

    CSGVCardResponseEvent(int proxy, int type, int id);
    CSGVCardResponseEvent(int proxy, const CSGVCardResponseEvent &other);
    CSGVCardResponseEvent(CHBInputStream &stream);
    virtual ~CSGVCardResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_084ccd90");
    virtual const CHBEventCreator &creator() const __asm__("FUN_084ccdb8");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_084cce00");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_084ccdcc");

private:
    CSGVCardResponse m_response;
};

CSGVCardResponseEvent::CSGVCardResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSGVCardResponseEvent::CSGVCardResponseEvent(int proxy, const CSGVCardResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSGVCardResponseEvent::CSGVCardResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSGVCardResponseEvent::~CSGVCardResponseEvent()
{
}

void *CSGVCardResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSGVCardResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGVCardResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSGVCardResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSGVCardNotificationAttributes {
public:
    CSGVCardNotificationAttributes();
    ~CSGVCardNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSGVCardNotificationAttributes>;
template CHBDataEvent<CSGVCardNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSGVCardNotificationAttributes>::~CHBDataEvent();

class CSGVCardNotificationEvent;

class CSGVCardNotificationListener : public CHBEventReceiver {
public:
    CSGVCardNotificationListener();
    virtual ~CSGVCardNotificationListener();
    virtual void onEvent(CSGVCardNotificationEvent *event) = 0;
};

class CSGVCardNotificationEvent : public CHBDataEvent<CSGVCardNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d7cc4c");

    CSGVCardNotificationEvent();
    virtual ~CSGVCardNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08fde894");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08fde840");

private:
    static void deliver(CSGVCardNotificationEvent *event, CSGVCardNotificationListener *listener) __asm__("FUN_08fde878");
};

CSGVCardNotificationEvent::CSGVCardNotificationEvent()
{
}

CSGVCardNotificationEvent::~CSGVCardNotificationEvent()
{
}

void *CSGVCardNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSGVCardNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSGVCardNotificationEvent::deliver(CSGVCardNotificationEvent *event, CSGVCardNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSGVCard[] __asm__("s_0997017c");

CSGVCardNotificationListener::CSGVCardNotificationListener()
{
}

CSGVCardNotificationListener::~CSGVCardNotificationListener()
{
    leave(interfaceSGVCard, this);
}

CHBEvent *createCSGVCardResponseEvent(CHBInputStream &stream) __asm__("FUN_084cce34");
CHBEvent *createCSGVCardResponseEvent(CHBInputStream &stream)
{
    return new CSGVCardResponseEvent(stream);
}

CHBEvent *createCSGVCardRequestEvent(CHBInputStream &stream) __asm__("FUN_084cd1b8");
CHBEvent *createCSGVCardRequestEvent(CHBInputStream &stream)
{
    return new CSGVCardRequestEvent(stream);
}

CHBEvent *createCSGVCardNotificationEvent() __asm__("FUN_08fde094");
CHBEvent *createCSGVCardNotificationEvent()
{
    return new CSGVCardNotificationEvent;
}

CHBEvent *createCSGVCardResponseEvent(const CSGVCardResponseEvent &other, int proxy) __asm__("FUN_084cce6c");
CHBEvent *createCSGVCardResponseEvent(const CSGVCardResponseEvent &other, int proxy)
{
    return new CSGVCardResponseEvent(proxy, other);
}
