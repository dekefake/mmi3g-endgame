/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN28CSGTelephonyDeviceSMSRequestC1Ev=0x084d301c _ZN28CSGTelephonyDeviceSMSRequestC1ER14CHBInputStream=0x084d31ec _ZN28CSGTelephonyDeviceSMSRequestD1Ev=0x084d2f88 _ZTV33CSGTelephonyDeviceSMSRequestEvent=0x0953cbec _ZN33CSGTelephonyDeviceSMSRequestEventD1Ev=0x084d2fec _ZN33CSGTelephonyDeviceSMSRequestEventD0Ev=0x084d2fb4 _ZN33CSGTelephonyDeviceSMSRequestEventC1Eii=0x084d3044 _ZN33CSGTelephonyDeviceSMSRequestEventC1ER14CHBInputStream=0x084d3224 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN29CSGTelephonyDeviceSMSResponseC1Ev=0x084d2594 _ZN29CSGTelephonyDeviceSMSResponseC1ERKS_=0x084d28cc _ZN29CSGTelephonyDeviceSMSResponseC1ER14CHBInputStream=0x084d2d58 _ZN29CSGTelephonyDeviceSMSResponseD1Ev=0x084d24c4 _ZTV34CSGTelephonyDeviceSMSResponseEvent=0x0953cb74 _ZN34CSGTelephonyDeviceSMSResponseEventD1Ev=0x084d2564 _ZN34CSGTelephonyDeviceSMSResponseEventD0Ev=0x084d252c _ZN34CSGTelephonyDeviceSMSResponseEventC1Eiii=0x084d25f8 _ZN34CSGTelephonyDeviceSMSResponseEventC1EiRKS_=0x084d2a08 _ZN34CSGTelephonyDeviceSMSResponseEventC1ER14CHBInputStream=0x084d2dd0 _ZN43CSGTelephonyDeviceSMSNotificationAttributesC1Ev=0x08fe0920 _ZN43CSGTelephonyDeviceSMSNotificationAttributesD1Ev=0x08fe093a _ZTV12CHBDataEventI43CSGTelephonyDeviceSMSNotificationAttributesE=0x09970480 _ZN12CHBDataEventI43CSGTelephonyDeviceSMSNotificationAttributesEC2Ev=0x08fe094c _ZN12CHBDataEventI43CSGTelephonyDeviceSMSNotificationAttributesED2Ev=0x08fe097c _ZN12CHBDataEventI43CSGTelephonyDeviceSMSNotificationAttributesED1Ev=0x08fe09d0 _ZN12CHBDataEventI43CSGTelephonyDeviceSMSNotificationAttributesED0Ev=0x08fe0a00 _ZTV38CSGTelephonyDeviceSMSNotificationEvent=0x099704b0 _ZN38CSGTelephonyDeviceSMSNotificationEventC1Ev=0x08fe09ac _ZN38CSGTelephonyDeviceSMSNotificationEventD1Ev=0x08fe0b0c _ZN38CSGTelephonyDeviceSMSNotificationEventD0Ev=0x08fe0b2c _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV41CSGTelephonyDeviceSMSNotificationListener=0x0997049c _ZN41CSGTelephonyDeviceSMSNotificationListenerC2Ev=0x08fe0a38 _ZN41CSGTelephonyDeviceSMSNotificationListenerD2Ev=0x08fe0a5c _ZN41CSGTelephonyDeviceSMSNotificationListenerD1Ev=0x08fe0a94 _ZN41CSGTelephonyDeviceSMSNotificationListenerD0Ev=0x08fe0acc */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSGTelephonyDeviceSMSRequest {
public:
    CSGTelephonyDeviceSMSRequest();
    CSGTelephonyDeviceSMSRequest(CHBInputStream &stream);
    ~CSGTelephonyDeviceSMSRequest();

private:
    int m_data[12];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGTelephonyDeviceSMSRequest &request) __asm__("FUN_084d3130");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGTelephonyDeviceSMSRequest &request) __asm__("FUN_084d3074");

class CSGTelephonyDeviceSMSRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdea90");
    static const CHBEventCreator s_creator __asm__("d_09cdea84");

    CSGTelephonyDeviceSMSRequestEvent(int service, int request);
    CSGTelephonyDeviceSMSRequestEvent(CHBInputStream &stream);
    virtual ~CSGTelephonyDeviceSMSRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_084d2f4c");
    virtual const CHBEventCreator &creator() const __asm__("FUN_084d2f74");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_084d30fc");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_084d31b8");

private:
    CSGTelephonyDeviceSMSRequest m_request;
};

CSGTelephonyDeviceSMSRequestEvent::CSGTelephonyDeviceSMSRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSGTelephonyDeviceSMSRequestEvent::CSGTelephonyDeviceSMSRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSGTelephonyDeviceSMSRequestEvent::~CSGTelephonyDeviceSMSRequestEvent()
{
}

void *CSGTelephonyDeviceSMSRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSGTelephonyDeviceSMSRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGTelephonyDeviceSMSRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSGTelephonyDeviceSMSRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSGTelephonyDeviceSMSResponse {
public:
    CSGTelephonyDeviceSMSResponse();
    CSGTelephonyDeviceSMSResponse(const CSGTelephonyDeviceSMSResponse &other);
    CSGTelephonyDeviceSMSResponse(CHBInputStream &stream);
    ~CSGTelephonyDeviceSMSResponse();

private:
    int m_data[44];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGTelephonyDeviceSMSResponse &response) __asm__("FUN_084d2be0");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGTelephonyDeviceSMSResponse &response) __asm__("FUN_084d2754");

class CSGTelephonyDeviceSMSResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdea80");
    static const CHBEventCreator s_creator __asm__("d_09cdea74");

    CSGTelephonyDeviceSMSResponseEvent(int proxy, int type, int id);
    CSGTelephonyDeviceSMSResponseEvent(int proxy, const CSGTelephonyDeviceSMSResponseEvent &other);
    CSGTelephonyDeviceSMSResponseEvent(CHBInputStream &stream);
    virtual ~CSGTelephonyDeviceSMSResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_084d2488");
    virtual const CHBEventCreator &creator() const __asm__("FUN_084d24b0");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_084d2898");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_084d2d24");

private:
    CSGTelephonyDeviceSMSResponse m_response;
};

CSGTelephonyDeviceSMSResponseEvent::CSGTelephonyDeviceSMSResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSGTelephonyDeviceSMSResponseEvent::CSGTelephonyDeviceSMSResponseEvent(int proxy, const CSGTelephonyDeviceSMSResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSGTelephonyDeviceSMSResponseEvent::CSGTelephonyDeviceSMSResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSGTelephonyDeviceSMSResponseEvent::~CSGTelephonyDeviceSMSResponseEvent()
{
}

void *CSGTelephonyDeviceSMSResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSGTelephonyDeviceSMSResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGTelephonyDeviceSMSResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSGTelephonyDeviceSMSResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSGTelephonyDeviceSMSNotificationAttributes {
public:
    CSGTelephonyDeviceSMSNotificationAttributes();
    ~CSGTelephonyDeviceSMSNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSGTelephonyDeviceSMSNotificationAttributes>;
template CHBDataEvent<CSGTelephonyDeviceSMSNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSGTelephonyDeviceSMSNotificationAttributes>::~CHBDataEvent();

class CSGTelephonyDeviceSMSNotificationEvent;

class CSGTelephonyDeviceSMSNotificationListener : public CHBEventReceiver {
public:
    CSGTelephonyDeviceSMSNotificationListener();
    virtual ~CSGTelephonyDeviceSMSNotificationListener();
    virtual void onEvent(CSGTelephonyDeviceSMSNotificationEvent *event) = 0;
};

class CSGTelephonyDeviceSMSNotificationEvent : public CHBDataEvent<CSGTelephonyDeviceSMSNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d7cc78");

    CSGTelephonyDeviceSMSNotificationEvent();
    virtual ~CSGTelephonyDeviceSMSNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08fe0bac");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08fe0b58");

private:
    static void deliver(CSGTelephonyDeviceSMSNotificationEvent *event, CSGTelephonyDeviceSMSNotificationListener *listener) __asm__("FUN_08fe0b90");
};

CSGTelephonyDeviceSMSNotificationEvent::CSGTelephonyDeviceSMSNotificationEvent()
{
}

CSGTelephonyDeviceSMSNotificationEvent::~CSGTelephonyDeviceSMSNotificationEvent()
{
}

void *CSGTelephonyDeviceSMSNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSGTelephonyDeviceSMSNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSGTelephonyDeviceSMSNotificationEvent::deliver(CSGTelephonyDeviceSMSNotificationEvent *event, CSGTelephonyDeviceSMSNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSGTelephonyDeviceSMS[] __asm__("s_099704cc");

CSGTelephonyDeviceSMSNotificationListener::CSGTelephonyDeviceSMSNotificationListener()
{
}

CSGTelephonyDeviceSMSNotificationListener::~CSGTelephonyDeviceSMSNotificationListener()
{
    leave(interfaceSGTelephonyDeviceSMS, this);
}

CHBEvent *createCSGTelephonyDeviceSMSResponseEvent(CHBInputStream &stream) __asm__("FUN_084d2e08");
CHBEvent *createCSGTelephonyDeviceSMSResponseEvent(CHBInputStream &stream)
{
    return new CSGTelephonyDeviceSMSResponseEvent(stream);
}

CHBEvent *createCSGTelephonyDeviceSMSRequestEvent(CHBInputStream &stream) __asm__("FUN_084d325c");
CHBEvent *createCSGTelephonyDeviceSMSRequestEvent(CHBInputStream &stream)
{
    return new CSGTelephonyDeviceSMSRequestEvent(stream);
}

CHBEvent *createCSGTelephonyDeviceSMSNotificationEvent() __asm__("FUN_08fdfd28");
CHBEvent *createCSGTelephonyDeviceSMSNotificationEvent()
{
    return new CSGTelephonyDeviceSMSNotificationEvent;
}

CHBEvent *createCSGTelephonyDeviceSMSResponseEvent(const CSGTelephonyDeviceSMSResponseEvent &other, int proxy) __asm__("FUN_084d2a44");
CHBEvent *createCSGTelephonyDeviceSMSResponseEvent(const CSGTelephonyDeviceSMSResponseEvent &other, int proxy)
{
    return new CSGTelephonyDeviceSMSResponseEvent(proxy, other);
}
