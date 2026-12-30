/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN28CSPProfMgrEngineeringRequestC1ER14CHBInputStream=0x091d37a0 _ZTV33CSPProfMgrEngineeringRequestEvent=0x099dc0b8 _ZN33CSPProfMgrEngineeringRequestEventD1Ev=0x091d3838 _ZN33CSPProfMgrEngineeringRequestEventD0Ev=0x091d3858 _ZN33CSPProfMgrEngineeringRequestEventC1Eii=0x091d37dc _ZN33CSPProfMgrEngineeringRequestEventC1ER14CHBInputStream=0x091d3800 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN29CSPProfMgrEngineeringResponseC1ERKS_=0x091d347c _ZN29CSPProfMgrEngineeringResponseC1ER14CHBInputStream=0x091d3460 _ZTV34CSPProfMgrEngineeringResponseEvent=0x099dc064 _ZN34CSPProfMgrEngineeringResponseEventD1Ev=0x091d3548 _ZN34CSPProfMgrEngineeringResponseEventD0Ev=0x091d3568 _ZN34CSPProfMgrEngineeringResponseEventC1Eiii=0x091d34b0 _ZN34CSPProfMgrEngineeringResponseEventC1EiRKS_=0x091d34d4 _ZN34CSPProfMgrEngineeringResponseEventC1ER14CHBInputStream=0x091d3510 _ZN43CSPProfMgrEngineeringNotificationAttributesC1Ev=0x091d30f0 _ZN43CSPProfMgrEngineeringNotificationAttributesD1Ev=0x091d310a _ZTV12CHBDataEventI43CSPProfMgrEngineeringNotificationAttributesE=0x099dbfd8 _ZN12CHBDataEventI43CSPProfMgrEngineeringNotificationAttributesEC2Ev=0x091d311c _ZN12CHBDataEventI43CSPProfMgrEngineeringNotificationAttributesED2Ev=0x091d314c _ZN12CHBDataEventI43CSPProfMgrEngineeringNotificationAttributesED1Ev=0x091d31a0 _ZN12CHBDataEventI43CSPProfMgrEngineeringNotificationAttributesED0Ev=0x091d31d0 _ZTV38CSPProfMgrEngineeringNotificationEvent=0x099dc008 _ZN38CSPProfMgrEngineeringNotificationEventC1Ev=0x091d317c _ZN38CSPProfMgrEngineeringNotificationEventD1Ev=0x091d32dc _ZN38CSPProfMgrEngineeringNotificationEventD0Ev=0x091d32fc _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV41CSPProfMgrEngineeringNotificationListener=0x099dbff4 _ZN41CSPProfMgrEngineeringNotificationListenerC2Ev=0x091d3208 _ZN41CSPProfMgrEngineeringNotificationListenerD2Ev=0x091d322c _ZN41CSPProfMgrEngineeringNotificationListenerD1Ev=0x091d3264 _ZN41CSPProfMgrEngineeringNotificationListenerD0Ev=0x091d329c */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPProfMgrEngineeringRequest {
public:
    CSPProfMgrEngineeringRequest() {}
    CSPProfMgrEngineeringRequest(CHBInputStream &stream);

private:
    int m_data;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPProfMgrEngineeringRequest &request) __asm__("FUN_091d3780");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPProfMgrEngineeringRequest &request) __asm__("FUN_091d37bc");

class CSPProfMgrEngineeringRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d8169c");
    static const CHBEventCreator s_creator __asm__("d_09d81690");

    CSPProfMgrEngineeringRequestEvent(int service, int request);
    CSPProfMgrEngineeringRequestEvent(CHBInputStream &stream);
    virtual ~CSPProfMgrEngineeringRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091d3884");
    virtual const CHBEventCreator &creator() const __asm__("FUN_091d38ac");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_091d38f4");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_091d38c0");

private:
    CSPProfMgrEngineeringRequest m_request;
};

CSPProfMgrEngineeringRequestEvent::CSPProfMgrEngineeringRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPProfMgrEngineeringRequestEvent::CSPProfMgrEngineeringRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPProfMgrEngineeringRequestEvent::~CSPProfMgrEngineeringRequestEvent()
{
}

void *CSPProfMgrEngineeringRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPProfMgrEngineeringRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPProfMgrEngineeringRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPProfMgrEngineeringRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSPProfMgrEngineeringResponse {
public:
    CSPProfMgrEngineeringResponse() {}
    CSPProfMgrEngineeringResponse(const CSPProfMgrEngineeringResponse &other);
    CSPProfMgrEngineeringResponse(CHBInputStream &stream);

private:
    int m_data;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPProfMgrEngineeringResponse &response) __asm__("FUN_091d3440");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPProfMgrEngineeringResponse &response) __asm__("FUN_091d3490");

class CSPProfMgrEngineeringResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d8168c");
    static const CHBEventCreator s_creator __asm__("d_09d81680");

    CSPProfMgrEngineeringResponseEvent(int proxy, int type, int id);
    CSPProfMgrEngineeringResponseEvent(int proxy, const CSPProfMgrEngineeringResponseEvent &other);
    CSPProfMgrEngineeringResponseEvent(CHBInputStream &stream);
    virtual ~CSPProfMgrEngineeringResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091d3594");
    virtual const CHBEventCreator &creator() const __asm__("FUN_091d35bc");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_091d3604");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_091d35d0");

private:
    CSPProfMgrEngineeringResponse m_response;
};

CSPProfMgrEngineeringResponseEvent::CSPProfMgrEngineeringResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPProfMgrEngineeringResponseEvent::CSPProfMgrEngineeringResponseEvent(int proxy, const CSPProfMgrEngineeringResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPProfMgrEngineeringResponseEvent::CSPProfMgrEngineeringResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPProfMgrEngineeringResponseEvent::~CSPProfMgrEngineeringResponseEvent()
{
}

void *CSPProfMgrEngineeringResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPProfMgrEngineeringResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPProfMgrEngineeringResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPProfMgrEngineeringResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSPProfMgrEngineeringNotificationAttributes {
public:
    CSPProfMgrEngineeringNotificationAttributes();
    ~CSPProfMgrEngineeringNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPProfMgrEngineeringNotificationAttributes>;
template CHBDataEvent<CSPProfMgrEngineeringNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPProfMgrEngineeringNotificationAttributes>::~CHBDataEvent();

class CSPProfMgrEngineeringNotificationEvent;

class CSPProfMgrEngineeringNotificationListener : public CHBEventReceiver {
public:
    CSPProfMgrEngineeringNotificationListener();
    virtual ~CSPProfMgrEngineeringNotificationListener();
    virtual void onEvent(CSPProfMgrEngineeringNotificationEvent *event) = 0;
};

class CSPProfMgrEngineeringNotificationEvent : public CHBDataEvent<CSPProfMgrEngineeringNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d8167c");

    CSPProfMgrEngineeringNotificationEvent();
    virtual ~CSPProfMgrEngineeringNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091d337c");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_091d3328");

private:
    static void deliver(CSPProfMgrEngineeringNotificationEvent *event, CSPProfMgrEngineeringNotificationListener *listener) __asm__("FUN_091d3360");
};

CSPProfMgrEngineeringNotificationEvent::CSPProfMgrEngineeringNotificationEvent()
{
}

CSPProfMgrEngineeringNotificationEvent::~CSPProfMgrEngineeringNotificationEvent()
{
}

void *CSPProfMgrEngineeringNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPProfMgrEngineeringNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPProfMgrEngineeringNotificationEvent::deliver(CSPProfMgrEngineeringNotificationEvent *event, CSPProfMgrEngineeringNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPProfMgrEngineering[] __asm__("d_099dc024");

CSPProfMgrEngineeringNotificationListener::CSPProfMgrEngineeringNotificationListener()
{
}

CSPProfMgrEngineeringNotificationListener::~CSPProfMgrEngineeringNotificationListener()
{
    leave(interfaceSPProfMgrEngineering, this);
}

CHBEvent *createCSPProfMgrEngineeringNotificationEvent() __asm__("FUN_091d2c78");
CHBEvent *createCSPProfMgrEngineeringNotificationEvent()
{
    return new CSPProfMgrEngineeringNotificationEvent;
}

CHBEvent *createCSPProfMgrEngineeringResponseEvent(CHBInputStream &stream) __asm__("FUN_091d3638");
CHBEvent *createCSPProfMgrEngineeringResponseEvent(CHBInputStream &stream)
{
    return new CSPProfMgrEngineeringResponseEvent(stream);
}

CHBEvent *createCSPProfMgrEngineeringResponseEvent(const CSPProfMgrEngineeringResponseEvent &other, int proxy) __asm__("FUN_091d3670");
CHBEvent *createCSPProfMgrEngineeringResponseEvent(const CSPProfMgrEngineeringResponseEvent &other, int proxy)
{
    return new CSPProfMgrEngineeringResponseEvent(proxy, other);
}

CHBEvent *createCSPProfMgrEngineeringRequestEvent(CHBInputStream &stream) __asm__("FUN_091d3928");
CHBEvent *createCSPProfMgrEngineeringRequestEvent(CHBInputStream &stream)
{
    return new CSPProfMgrEngineeringRequestEvent(stream);
}
