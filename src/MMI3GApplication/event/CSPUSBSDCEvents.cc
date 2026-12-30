/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN16CSPUSBSDCRequestC1Ev=0x089bf5a8 _ZN16CSPUSBSDCRequestC1ER14CHBInputStream=0x089bf60c _ZN16CSPUSBSDCRequestD1Ev=0x089bf5c0 _ZTV21CSPUSBSDCRequestEvent=0x0971b8fc _ZN21CSPUSBSDCRequestEventD1Ev=0x089bf6cc _ZN21CSPUSBSDCRequestEventD0Ev=0x089bf6fc _ZN21CSPUSBSDCRequestEventC1Eii=0x089bf664 _ZN21CSPUSBSDCRequestEventC1ER14CHBInputStream=0x089bf694 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN13CSPUSBSDCDataC1Ev=0x089becc8 _ZN13CSPUSBSDCDataC1ERKS_=0x089bf3a0 _ZN13CSPUSBSDCDataC1ER14CHBInputStream=0x089bf2e8 _ZN13CSPUSBSDCDataD1Ev=0x089bec2c _ZTV22CSPUSBSDCResponseEvent=0x0971b89c _ZN22CSPUSBSDCResponseEventD1Ev=0x089bec98 _ZN22CSPUSBSDCResponseEventD0Ev=0x089bec60 _ZN22CSPUSBSDCResponseEventC1Eiii=0x089becfc _ZN22CSPUSBSDCResponseEventC1ER14CHBInputStream=0x089bf330 _ZN22CSPUSBSDCResponseEventC1EiRKS_=0x089bf45c _ZN31CSPUSBSDCNotificationAttributesC1Ev=0x089be7b0 _ZN31CSPUSBSDCNotificationAttributesD1Ev=0x089be7ca _ZTV12CHBDataEventI31CSPUSBSDCNotificationAttributesE=0x0971b828 _ZN12CHBDataEventI31CSPUSBSDCNotificationAttributesEC2Ev=0x089be7dc _ZN12CHBDataEventI31CSPUSBSDCNotificationAttributesED2Ev=0x089be80c _ZN12CHBDataEventI31CSPUSBSDCNotificationAttributesED1Ev=0x089be860 _ZN12CHBDataEventI31CSPUSBSDCNotificationAttributesED0Ev=0x089be890 _ZTV26CSPUSBSDCNotificationEvent=0x0971b858 _ZN26CSPUSBSDCNotificationEventC1Ev=0x089be83c _ZN26CSPUSBSDCNotificationEventD1Ev=0x089be99c _ZN26CSPUSBSDCNotificationEventD0Ev=0x089be9bc _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV29CSPUSBSDCNotificationListener=0x0971b844 _ZN29CSPUSBSDCNotificationListenerC2Ev=0x089be8c8 _ZN29CSPUSBSDCNotificationListenerD2Ev=0x089be8ec _ZN29CSPUSBSDCNotificationListenerD1Ev=0x089be924 _ZN29CSPUSBSDCNotificationListenerD0Ev=0x089be95c */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPUSBSDCRequest {
public:
    CSPUSBSDCRequest();
    CSPUSBSDCRequest(CHBInputStream &stream);
    ~CSPUSBSDCRequest();

private:
    int m_data[2];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPUSBSDCRequest &request) __asm__("FUN_089bf5d8");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPUSBSDCRequest &request) __asm__("FUN_089bf630");

class CSPUSBSDCRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d08b18");
    static const CHBEventCreator s_creator __asm__("d_09d08b0c");

    CSPUSBSDCRequestEvent(int service, int request);
    CSPUSBSDCRequestEvent(CHBInputStream &stream);
    virtual ~CSPUSBSDCRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_089bf734");
    virtual const CHBEventCreator &creator() const __asm__("FUN_089bf75c");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_089bf7a4");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_089bf770");

private:
    CSPUSBSDCRequest m_request;
};

CSPUSBSDCRequestEvent::CSPUSBSDCRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPUSBSDCRequestEvent::CSPUSBSDCRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPUSBSDCRequestEvent::~CSPUSBSDCRequestEvent()
{
}

void *CSPUSBSDCRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPUSBSDCRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPUSBSDCRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPUSBSDCRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSPUSBSDCData {
public:
    CSPUSBSDCData();
    CSPUSBSDCData(const CSPUSBSDCData &other);
    CSPUSBSDCData(CHBInputStream &stream);
    ~CSPUSBSDCData();

private:
    int m_data[36];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPUSBSDCData &response) __asm__("FUN_089bf1b4");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPUSBSDCData &response) __asm__("FUN_089bedfc");

class CSPUSBSDCResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d08b08");
    static const CHBEventCreator s_creator __asm__("d_09d08afc");

    CSPUSBSDCResponseEvent(int proxy, int type, int id);
    CSPUSBSDCResponseEvent(int proxy, const CSPUSBSDCResponseEvent &other);
    CSPUSBSDCResponseEvent(CHBInputStream &stream);
    virtual ~CSPUSBSDCResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_089bebf0");
    virtual const CHBEventCreator &creator() const __asm__("FUN_089bec18");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_089beefc");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_089bf2b4");

private:
    CSPUSBSDCData m_response;
};

CSPUSBSDCResponseEvent::CSPUSBSDCResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPUSBSDCResponseEvent::CSPUSBSDCResponseEvent(int proxy, const CSPUSBSDCResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPUSBSDCResponseEvent::CSPUSBSDCResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPUSBSDCResponseEvent::~CSPUSBSDCResponseEvent()
{
}

void *CSPUSBSDCResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPUSBSDCResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPUSBSDCResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPUSBSDCResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSPUSBSDCNotificationAttributes {
public:
    CSPUSBSDCNotificationAttributes();
    ~CSPUSBSDCNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPUSBSDCNotificationAttributes>;
template CHBDataEvent<CSPUSBSDCNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPUSBSDCNotificationAttributes>::~CHBDataEvent();

class CSPUSBSDCNotificationEvent;

class CSPUSBSDCNotificationListener : public CHBEventReceiver {
public:
    CSPUSBSDCNotificationListener();
    virtual ~CSPUSBSDCNotificationListener();
    virtual void onEvent(CSPUSBSDCNotificationEvent *event) = 0;
};

class CSPUSBSDCNotificationEvent : public CHBDataEvent<CSPUSBSDCNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d08af8");

    CSPUSBSDCNotificationEvent();
    virtual ~CSPUSBSDCNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_089bea3c");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_089be9e8");

private:
    static void deliver(CSPUSBSDCNotificationEvent *event, CSPUSBSDCNotificationListener *listener) __asm__("FUN_089bea20");
};

CSPUSBSDCNotificationEvent::CSPUSBSDCNotificationEvent()
{
}

CSPUSBSDCNotificationEvent::~CSPUSBSDCNotificationEvent()
{
}

void *CSPUSBSDCNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPUSBSDCNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPUSBSDCNotificationEvent::deliver(CSPUSBSDCNotificationEvent *event, CSPUSBSDCNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPUSBSDC[] __asm__("s_0971b874");

CSPUSBSDCNotificationListener::CSPUSBSDCNotificationListener()
{
}

CSPUSBSDCNotificationListener::~CSPUSBSDCNotificationListener()
{
    leave(interfaceSPUSBSDC, this);
}

CHBEvent *createCSPUSBSDCNotificationEvent() __asm__("FUN_089bdc80");
CHBEvent *createCSPUSBSDCNotificationEvent()
{
    return new CSPUSBSDCNotificationEvent;
}

CHBEvent *createCSPUSBSDCResponseEvent(CHBInputStream &stream) __asm__("FUN_089bf368");
CHBEvent *createCSPUSBSDCResponseEvent(CHBInputStream &stream)
{
    return new CSPUSBSDCResponseEvent(stream);
}

CHBEvent *createCSPUSBSDCRequestEvent(CHBInputStream &stream) __asm__("FUN_089bf7d8");
CHBEvent *createCSPUSBSDCRequestEvent(CHBInputStream &stream)
{
    return new CSPUSBSDCRequestEvent(stream);
}

CHBEvent *createCSPUSBSDCResponseEvent(const CSPUSBSDCResponseEvent &other, int proxy) __asm__("FUN_089bf498");
CHBEvent *createCSPUSBSDCResponseEvent(const CSPUSBSDCResponseEvent &other, int proxy)
{
    return new CSPUSBSDCResponseEvent(proxy, other);
}
