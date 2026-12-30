/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN24CSPHUsbDeviceInfoRequestC1Ev=0x085fa884 _ZN24CSPHUsbDeviceInfoRequestC1ER14CHBInputStream=0x085fa8d0 _ZN24CSPHUsbDeviceInfoRequestD1Ev=0x085fa898 _ZTV29CSPHUsbDeviceInfoRequestEvent=0x0959a9e8 _ZN29CSPHUsbDeviceInfoRequestEventD1Ev=0x085fa988 _ZN29CSPHUsbDeviceInfoRequestEventD0Ev=0x085fa9b8 _ZN29CSPHUsbDeviceInfoRequestEventC1Eii=0x085fa920 _ZN29CSPHUsbDeviceInfoRequestEventC1ER14CHBInputStream=0x085fa950 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN25CSPHUsbDeviceInfoResponseC1Ev=0x085fa344 _ZN25CSPHUsbDeviceInfoResponseC1ERKS_=0x085fa6e4 _ZN25CSPHUsbDeviceInfoResponseC1ER14CHBInputStream=0x085fa638 _ZN25CSPHUsbDeviceInfoResponseD1Ev=0x085fa2b4 _ZTV30CSPHUsbDeviceInfoResponseEvent=0x0959a978 _ZN30CSPHUsbDeviceInfoResponseEventD1Ev=0x085fa314 _ZN30CSPHUsbDeviceInfoResponseEventD0Ev=0x085fa2dc _ZN30CSPHUsbDeviceInfoResponseEventC1Eiii=0x085fa36c _ZN30CSPHUsbDeviceInfoResponseEventC1ER14CHBInputStream=0x085fa674 _ZN30CSPHUsbDeviceInfoResponseEventC1EiRKS_=0x085fa738 _ZN39CSPHUsbDeviceInfoNotificationAttributesC1Ev=0x09082c34 _ZN39CSPHUsbDeviceInfoNotificationAttributesD1Ev=0x09082c4e _ZTV12CHBDataEventI39CSPHUsbDeviceInfoNotificationAttributesE=0x0998ea50 _ZN12CHBDataEventI39CSPHUsbDeviceInfoNotificationAttributesEC2Ev=0x09082c60 _ZN12CHBDataEventI39CSPHUsbDeviceInfoNotificationAttributesED2Ev=0x09082c90 _ZN12CHBDataEventI39CSPHUsbDeviceInfoNotificationAttributesED1Ev=0x09082ce4 _ZN12CHBDataEventI39CSPHUsbDeviceInfoNotificationAttributesED0Ev=0x09082d14 _ZTV34CSPHUsbDeviceInfoNotificationEvent=0x0998ea80 _ZN34CSPHUsbDeviceInfoNotificationEventC1Ev=0x09082cc0 _ZN34CSPHUsbDeviceInfoNotificationEventD1Ev=0x09082e20 _ZN34CSPHUsbDeviceInfoNotificationEventD0Ev=0x09082e40 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV37CSPHUsbDeviceInfoNotificationListener=0x0998ea6c _ZN37CSPHUsbDeviceInfoNotificationListenerC2Ev=0x09082d4c _ZN37CSPHUsbDeviceInfoNotificationListenerD2Ev=0x09082d70 _ZN37CSPHUsbDeviceInfoNotificationListenerD1Ev=0x09082da8 _ZN37CSPHUsbDeviceInfoNotificationListenerD0Ev=0x09082de0 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPHUsbDeviceInfoRequest {
public:
    CSPHUsbDeviceInfoRequest();
    CSPHUsbDeviceInfoRequest(CHBInputStream &stream);
    ~CSPHUsbDeviceInfoRequest();

private:
    int m_data;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHUsbDeviceInfoRequest &request) __asm__("FUN_085fa8b0");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHUsbDeviceInfoRequest &request) __asm__("FUN_085fa900");

class CSPHUsbDeviceInfoRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09ce2914");
    static const CHBEventCreator s_creator __asm__("d_09ce2908");

    CSPHUsbDeviceInfoRequestEvent(int service, int request);
    CSPHUsbDeviceInfoRequestEvent(CHBInputStream &stream);
    virtual ~CSPHUsbDeviceInfoRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_085fa9f0");
    virtual const CHBEventCreator &creator() const __asm__("FUN_085faa18");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_085faa60");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_085faa2c");

private:
    CSPHUsbDeviceInfoRequest m_request;
};

CSPHUsbDeviceInfoRequestEvent::CSPHUsbDeviceInfoRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPHUsbDeviceInfoRequestEvent::CSPHUsbDeviceInfoRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPHUsbDeviceInfoRequestEvent::~CSPHUsbDeviceInfoRequestEvent()
{
}

void *CSPHUsbDeviceInfoRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPHUsbDeviceInfoRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHUsbDeviceInfoRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPHUsbDeviceInfoRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSPHUsbDeviceInfoResponse {
public:
    CSPHUsbDeviceInfoResponse();
    CSPHUsbDeviceInfoResponse(const CSPHUsbDeviceInfoResponse &other);
    CSPHUsbDeviceInfoResponse(CHBInputStream &stream);
    ~CSPHUsbDeviceInfoResponse();

private:
    int m_data[15];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHUsbDeviceInfoResponse &response) __asm__("FUN_085fa5c0");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHUsbDeviceInfoResponse &response) __asm__("FUN_085fa404");

class CSPHUsbDeviceInfoResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09ce2904");
    static const CHBEventCreator s_creator __asm__("d_09ce28f8");

    CSPHUsbDeviceInfoResponseEvent(int proxy, int type, int id);
    CSPHUsbDeviceInfoResponseEvent(int proxy, const CSPHUsbDeviceInfoResponseEvent &other);
    CSPHUsbDeviceInfoResponseEvent(CHBInputStream &stream);
    virtual ~CSPHUsbDeviceInfoResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_085fa278");
    virtual const CHBEventCreator &creator() const __asm__("FUN_085fa2a0");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_085fa448");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_085fa604");

private:
    CSPHUsbDeviceInfoResponse m_response;
};

CSPHUsbDeviceInfoResponseEvent::CSPHUsbDeviceInfoResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPHUsbDeviceInfoResponseEvent::CSPHUsbDeviceInfoResponseEvent(int proxy, const CSPHUsbDeviceInfoResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPHUsbDeviceInfoResponseEvent::CSPHUsbDeviceInfoResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPHUsbDeviceInfoResponseEvent::~CSPHUsbDeviceInfoResponseEvent()
{
}

void *CSPHUsbDeviceInfoResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPHUsbDeviceInfoResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHUsbDeviceInfoResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPHUsbDeviceInfoResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSPHUsbDeviceInfoNotificationAttributes {
public:
    CSPHUsbDeviceInfoNotificationAttributes();
    ~CSPHUsbDeviceInfoNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPHUsbDeviceInfoNotificationAttributes>;
template CHBDataEvent<CSPHUsbDeviceInfoNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPHUsbDeviceInfoNotificationAttributes>::~CHBDataEvent();

class CSPHUsbDeviceInfoNotificationEvent;

class CSPHUsbDeviceInfoNotificationListener : public CHBEventReceiver {
public:
    CSPHUsbDeviceInfoNotificationListener();
    virtual ~CSPHUsbDeviceInfoNotificationListener();
    virtual void onEvent(CSPHUsbDeviceInfoNotificationEvent *event) = 0;
};

class CSPHUsbDeviceInfoNotificationEvent : public CHBDataEvent<CSPHUsbDeviceInfoNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d7e4c0");

    CSPHUsbDeviceInfoNotificationEvent();
    virtual ~CSPHUsbDeviceInfoNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09082ec0");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_09082e6c");

private:
    static void deliver(CSPHUsbDeviceInfoNotificationEvent *event, CSPHUsbDeviceInfoNotificationListener *listener) __asm__("FUN_09082ea4");
};

CSPHUsbDeviceInfoNotificationEvent::CSPHUsbDeviceInfoNotificationEvent()
{
}

CSPHUsbDeviceInfoNotificationEvent::~CSPHUsbDeviceInfoNotificationEvent()
{
}

void *CSPHUsbDeviceInfoNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPHUsbDeviceInfoNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPHUsbDeviceInfoNotificationEvent::deliver(CSPHUsbDeviceInfoNotificationEvent *event, CSPHUsbDeviceInfoNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPHUsbDeviceInfo[] __asm__("d_0998ea9c");

CSPHUsbDeviceInfoNotificationListener::CSPHUsbDeviceInfoNotificationListener()
{
}

CSPHUsbDeviceInfoNotificationListener::~CSPHUsbDeviceInfoNotificationListener()
{
    leave(interfaceSPHUsbDeviceInfo, this);
}

CHBEvent *createCSPHUsbDeviceInfoResponseEvent(CHBInputStream &stream) __asm__("FUN_085fa6ac");
CHBEvent *createCSPHUsbDeviceInfoResponseEvent(CHBInputStream &stream)
{
    return new CSPHUsbDeviceInfoResponseEvent(stream);
}

CHBEvent *createCSPHUsbDeviceInfoRequestEvent(CHBInputStream &stream) __asm__("FUN_085faa94");
CHBEvent *createCSPHUsbDeviceInfoRequestEvent(CHBInputStream &stream)
{
    return new CSPHUsbDeviceInfoRequestEvent(stream);
}

CHBEvent *createCSPHUsbDeviceInfoResponseEvent(const CSPHUsbDeviceInfoResponseEvent &other, int proxy) __asm__("FUN_085fa774");
CHBEvent *createCSPHUsbDeviceInfoResponseEvent(const CSPHUsbDeviceInfoResponseEvent &other, int proxy)
{
    return new CSPHUsbDeviceInfoResponseEvent(proxy, other);
}

CHBEvent *createCSPHUsbDeviceInfoNotificationEvent() __asm__("FUN_09082718");
CHBEvent *createCSPHUsbDeviceInfoNotificationEvent()
{
    return new CSPHUsbDeviceInfoNotificationEvent;
}
