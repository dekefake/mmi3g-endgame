/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN37CtemicbluetoothdiagnoseserviceRequestC1Ev=0x089cbd44 _ZN37CtemicbluetoothdiagnoseserviceRequestC1ER14CHBInputStream=0x089cbdf4 _ZN37CtemicbluetoothdiagnoseserviceRequestD1Ev=0x089cbcc4 _ZTV42CtemicbluetoothdiagnoseserviceRequestEvent=0x0971e038 _ZN42CtemicbluetoothdiagnoseserviceRequestEventD1Ev=0x089cbd14 _ZN42CtemicbluetoothdiagnoseserviceRequestEventD0Ev=0x089cbcdc _ZN42CtemicbluetoothdiagnoseserviceRequestEventC1Eii=0x089cbd5c _ZN42CtemicbluetoothdiagnoseserviceRequestEventC1ER14CHBInputStream=0x089cbe24 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN38CtemicbluetoothdiagnoseserviceResponseC1Ev=0x089cb85c _ZN38CtemicbluetoothdiagnoseserviceResponseC1ERKS_=0x089cb94c _ZN38CtemicbluetoothdiagnoseserviceResponseC1ER14CHBInputStream=0x089cbac8 _ZN38CtemicbluetoothdiagnoseserviceResponseD1Ev=0x089cb7c0 _ZTV43CtemicbluetoothdiagnoseserviceResponseEvent=0x0971dfb0 _ZN43CtemicbluetoothdiagnoseserviceResponseEventD1Ev=0x089cb82c _ZN43CtemicbluetoothdiagnoseserviceResponseEventD0Ev=0x089cb7f4 _ZN43CtemicbluetoothdiagnoseserviceResponseEventC1Eiii=0x089cb88c _ZN43CtemicbluetoothdiagnoseserviceResponseEventC1EiRKS_=0x089cb9bc _ZN43CtemicbluetoothdiagnoseserviceResponseEventC1ER14CHBInputStream=0x089cbb0c _ZN52CtemicbluetoothdiagnoseserviceNotificationAttributesC1Ev=0x0922dd54 _ZN52CtemicbluetoothdiagnoseserviceNotificationAttributesD1Ev=0x0922dd6e _ZTV12CHBDataEventI52CtemicbluetoothdiagnoseserviceNotificationAttributesE=0x099e9418 _ZN12CHBDataEventI52CtemicbluetoothdiagnoseserviceNotificationAttributesEC2Ev=0x0922dd80 _ZN12CHBDataEventI52CtemicbluetoothdiagnoseserviceNotificationAttributesED2Ev=0x0922ddb0 _ZN12CHBDataEventI52CtemicbluetoothdiagnoseserviceNotificationAttributesED1Ev=0x0922de04 _ZN12CHBDataEventI52CtemicbluetoothdiagnoseserviceNotificationAttributesED0Ev=0x0922de34 _ZTV47CtemicbluetoothdiagnoseserviceNotificationEvent=0x099e9448 _ZN47CtemicbluetoothdiagnoseserviceNotificationEventC1Ev=0x0922dde0 _ZN47CtemicbluetoothdiagnoseserviceNotificationEventD1Ev=0x0922df40 _ZN47CtemicbluetoothdiagnoseserviceNotificationEventD0Ev=0x0922df60 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV50CtemicbluetoothdiagnoseserviceNotificationListener=0x099e9434 _ZN50CtemicbluetoothdiagnoseserviceNotificationListenerC2Ev=0x0922de6c _ZN50CtemicbluetoothdiagnoseserviceNotificationListenerD2Ev=0x0922de90 _ZN50CtemicbluetoothdiagnoseserviceNotificationListenerD1Ev=0x0922dec8 _ZN50CtemicbluetoothdiagnoseserviceNotificationListenerD0Ev=0x0922df00 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CtemicbluetoothdiagnoseserviceRequest {
public:
    CtemicbluetoothdiagnoseserviceRequest();
    CtemicbluetoothdiagnoseserviceRequest(CHBInputStream &stream);
    ~CtemicbluetoothdiagnoseserviceRequest();

private:
    int m_data[5];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CtemicbluetoothdiagnoseserviceRequest &request) __asm__("FUN_089cbd8c");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CtemicbluetoothdiagnoseserviceRequest &request) __asm__("FUN_089cbe94");

class CtemicbluetoothdiagnoseserviceRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d08d58");
    static const CHBEventCreator s_creator __asm__("d_09d08d4c");

    CtemicbluetoothdiagnoseserviceRequestEvent(int service, int request);
    CtemicbluetoothdiagnoseserviceRequestEvent(CHBInputStream &stream);
    virtual ~CtemicbluetoothdiagnoseserviceRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_089cbc88");
    virtual const CHBEventCreator &creator() const __asm__("FUN_089cbcb0");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_089cbec8");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_089cbdc0");

private:
    CtemicbluetoothdiagnoseserviceRequest m_request;
};

CtemicbluetoothdiagnoseserviceRequestEvent::CtemicbluetoothdiagnoseserviceRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CtemicbluetoothdiagnoseserviceRequestEvent::CtemicbluetoothdiagnoseserviceRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CtemicbluetoothdiagnoseserviceRequestEvent::~CtemicbluetoothdiagnoseserviceRequestEvent()
{
}

void *CtemicbluetoothdiagnoseserviceRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CtemicbluetoothdiagnoseserviceRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CtemicbluetoothdiagnoseserviceRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CtemicbluetoothdiagnoseserviceRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CtemicbluetoothdiagnoseserviceResponse {
public:
    CtemicbluetoothdiagnoseserviceResponse();
    CtemicbluetoothdiagnoseserviceResponse(const CtemicbluetoothdiagnoseserviceResponse &other);
    CtemicbluetoothdiagnoseserviceResponse(CHBInputStream &stream);
    ~CtemicbluetoothdiagnoseserviceResponse();

private:
    int m_data[11];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CtemicbluetoothdiagnoseserviceResponse &response) __asm__("FUN_089cba38");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CtemicbluetoothdiagnoseserviceResponse &response) __asm__("FUN_089cb8bc");

class CtemicbluetoothdiagnoseserviceResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d08d48");
    static const CHBEventCreator s_creator __asm__("d_09d08d3c");

    CtemicbluetoothdiagnoseserviceResponseEvent(int proxy, int type, int id);
    CtemicbluetoothdiagnoseserviceResponseEvent(int proxy, const CtemicbluetoothdiagnoseserviceResponseEvent &other);
    CtemicbluetoothdiagnoseserviceResponseEvent(CHBInputStream &stream);
    virtual ~CtemicbluetoothdiagnoseserviceResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_089cb784");
    virtual const CHBEventCreator &creator() const __asm__("FUN_089cb7ac");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_089cb918");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_089cba94");

private:
    CtemicbluetoothdiagnoseserviceResponse m_response;
};

CtemicbluetoothdiagnoseserviceResponseEvent::CtemicbluetoothdiagnoseserviceResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CtemicbluetoothdiagnoseserviceResponseEvent::CtemicbluetoothdiagnoseserviceResponseEvent(int proxy, const CtemicbluetoothdiagnoseserviceResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CtemicbluetoothdiagnoseserviceResponseEvent::CtemicbluetoothdiagnoseserviceResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CtemicbluetoothdiagnoseserviceResponseEvent::~CtemicbluetoothdiagnoseserviceResponseEvent()
{
}

void *CtemicbluetoothdiagnoseserviceResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CtemicbluetoothdiagnoseserviceResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CtemicbluetoothdiagnoseserviceResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CtemicbluetoothdiagnoseserviceResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CtemicbluetoothdiagnoseserviceNotificationAttributes {
public:
    CtemicbluetoothdiagnoseserviceNotificationAttributes();
    ~CtemicbluetoothdiagnoseserviceNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CtemicbluetoothdiagnoseserviceNotificationAttributes>;
template CHBDataEvent<CtemicbluetoothdiagnoseserviceNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CtemicbluetoothdiagnoseserviceNotificationAttributes>::~CHBDataEvent();

class CtemicbluetoothdiagnoseserviceNotificationEvent;

class CtemicbluetoothdiagnoseserviceNotificationListener : public CHBEventReceiver {
public:
    CtemicbluetoothdiagnoseserviceNotificationListener();
    virtual ~CtemicbluetoothdiagnoseserviceNotificationListener();
    virtual void onEvent(CtemicbluetoothdiagnoseserviceNotificationEvent *event) = 0;
};

class CtemicbluetoothdiagnoseserviceNotificationEvent : public CHBDataEvent<CtemicbluetoothdiagnoseserviceNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d83568");

    CtemicbluetoothdiagnoseserviceNotificationEvent();
    virtual ~CtemicbluetoothdiagnoseserviceNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0922dfe0");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_0922df8c");

private:
    static void deliver(CtemicbluetoothdiagnoseserviceNotificationEvent *event, CtemicbluetoothdiagnoseserviceNotificationListener *listener) __asm__("FUN_0922dfc4");
};

CtemicbluetoothdiagnoseserviceNotificationEvent::CtemicbluetoothdiagnoseserviceNotificationEvent()
{
}

CtemicbluetoothdiagnoseserviceNotificationEvent::~CtemicbluetoothdiagnoseserviceNotificationEvent()
{
}

void *CtemicbluetoothdiagnoseserviceNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CtemicbluetoothdiagnoseserviceNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CtemicbluetoothdiagnoseserviceNotificationEvent::deliver(CtemicbluetoothdiagnoseserviceNotificationEvent *event, CtemicbluetoothdiagnoseserviceNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfacetemicbluetoothdiagnoseservice[] __asm__("d_099e9464");

CtemicbluetoothdiagnoseserviceNotificationListener::CtemicbluetoothdiagnoseserviceNotificationListener()
{
}

CtemicbluetoothdiagnoseserviceNotificationListener::~CtemicbluetoothdiagnoseserviceNotificationListener()
{
    leave(interfacetemicbluetoothdiagnoseservice, this);
}

CHBEvent *createCtemicbluetoothdiagnoseserviceResponseEvent(CHBInputStream &stream) __asm__("FUN_089cbb44");
CHBEvent *createCtemicbluetoothdiagnoseserviceResponseEvent(CHBInputStream &stream)
{
    return new CtemicbluetoothdiagnoseserviceResponseEvent(stream);
}

CHBEvent *createCtemicbluetoothdiagnoseserviceRequestEvent(CHBInputStream &stream) __asm__("FUN_089cbe5c");
CHBEvent *createCtemicbluetoothdiagnoseserviceRequestEvent(CHBInputStream &stream)
{
    return new CtemicbluetoothdiagnoseserviceRequestEvent(stream);
}

CHBEvent *createCtemicbluetoothdiagnoseserviceResponseEvent(const CtemicbluetoothdiagnoseserviceResponseEvent &other, int proxy) __asm__("FUN_089cb9f8");
CHBEvent *createCtemicbluetoothdiagnoseserviceResponseEvent(const CtemicbluetoothdiagnoseserviceResponseEvent &other, int proxy)
{
    return new CtemicbluetoothdiagnoseserviceResponseEvent(proxy, other);
}

CHBEvent *createCtemicbluetoothdiagnoseserviceNotificationEvent() __asm__("FUN_0922d6bc");
CHBEvent *createCtemicbluetoothdiagnoseserviceNotificationEvent()
{
    return new CtemicbluetoothdiagnoseserviceNotificationEvent;
}
