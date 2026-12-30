/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN32CSPPersistenceEngineeringRequestC1Ev=0x087074fc _ZN32CSPPersistenceEngineeringRequestC1ER14CHBInputStream=0x08707560 _ZN32CSPPersistenceEngineeringRequestD1Ev=0x08707514 _ZTV37CSPPersistenceEngineeringRequestEvent=0x095d76b0 _ZN37CSPPersistenceEngineeringRequestEventD1Ev=0x0870762c _ZN37CSPPersistenceEngineeringRequestEventD0Ev=0x0870765c _ZN37CSPPersistenceEngineeringRequestEventC1Eii=0x087075c4 _ZN37CSPPersistenceEngineeringRequestEventC1ER14CHBInputStream=0x087075f4 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN33CSPPersistenceEngineeringResponseC1ERKS_=0x08707118 _ZN33CSPPersistenceEngineeringResponseC1ER14CHBInputStream=0x087071a0 _ZN33CSPPersistenceEngineeringResponseD1Ev=0x08707154 _ZTV38CSPPersistenceEngineeringResponseEvent=0x095d7658 _ZN38CSPPersistenceEngineeringResponseEventD1Ev=0x087072a8 _ZN38CSPPersistenceEngineeringResponseEventD0Ev=0x087072d8 _ZN38CSPPersistenceEngineeringResponseEventC1EiRKS_=0x08707234 _ZN38CSPPersistenceEngineeringResponseEventC1ER14CHBInputStream=0x08707270 _ZN47CSPPersistenceEngineeringNotificationAttributesC1Ev=0x08706db0 _ZN47CSPPersistenceEngineeringNotificationAttributesD1Ev=0x08706dca _ZTV12CHBDataEventI47CSPPersistenceEngineeringNotificationAttributesE=0x095d75c4 _ZN12CHBDataEventI47CSPPersistenceEngineeringNotificationAttributesEC2Ev=0x08706ddc _ZN12CHBDataEventI47CSPPersistenceEngineeringNotificationAttributesED2Ev=0x08706e0c _ZN12CHBDataEventI47CSPPersistenceEngineeringNotificationAttributesED1Ev=0x08706e60 _ZN12CHBDataEventI47CSPPersistenceEngineeringNotificationAttributesED0Ev=0x08706e90 _ZTV42CSPPersistenceEngineeringNotificationEvent=0x095d75f4 _ZN42CSPPersistenceEngineeringNotificationEventC1Ev=0x08706e3c _ZN42CSPPersistenceEngineeringNotificationEventD1Ev=0x08706f9c _ZN42CSPPersistenceEngineeringNotificationEventD0Ev=0x08706fbc _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV45CSPPersistenceEngineeringNotificationListener=0x095d75e0 _ZN45CSPPersistenceEngineeringNotificationListenerC2Ev=0x08706ec8 _ZN45CSPPersistenceEngineeringNotificationListenerD2Ev=0x08706eec _ZN45CSPPersistenceEngineeringNotificationListenerD1Ev=0x08706f24 _ZN45CSPPersistenceEngineeringNotificationListenerD0Ev=0x08706f5c */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPPersistenceEngineeringRequest {
public:
    CSPPersistenceEngineeringRequest();
    CSPPersistenceEngineeringRequest(CHBInputStream &stream);
    ~CSPPersistenceEngineeringRequest();

private:
    int m_data[7];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPPersistenceEngineeringRequest &request) __asm__("FUN_0870752c");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPPersistenceEngineeringRequest &request) __asm__("FUN_08707590");

class CSPPersistenceEngineeringRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09cf636c");
    static const CHBEventCreator s_creator __asm__("d_09cf6360");

    CSPPersistenceEngineeringRequestEvent(int service, int request);
    CSPPersistenceEngineeringRequestEvent(CHBInputStream &stream);
    virtual ~CSPPersistenceEngineeringRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08707694");
    virtual const CHBEventCreator &creator() const __asm__("FUN_087076bc");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08707704");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_087076d0");

private:
    CSPPersistenceEngineeringRequest m_request;
};

CSPPersistenceEngineeringRequestEvent::CSPPersistenceEngineeringRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPPersistenceEngineeringRequestEvent::CSPPersistenceEngineeringRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPPersistenceEngineeringRequestEvent::~CSPPersistenceEngineeringRequestEvent()
{
}

void *CSPPersistenceEngineeringRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPPersistenceEngineeringRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPPersistenceEngineeringRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPPersistenceEngineeringRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSPPersistenceEngineeringResponse {
public:
    CSPPersistenceEngineeringResponse(const CSPPersistenceEngineeringResponse &other);
    CSPPersistenceEngineeringResponse(CHBInputStream &stream);
    ~CSPPersistenceEngineeringResponse();

private:
    int m_data[7];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPPersistenceEngineeringResponse &response) __asm__("FUN_0870716c");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPPersistenceEngineeringResponse &response) __asm__("FUN_087071d0");

class CSPPersistenceEngineeringResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09cf635c");
    static const CHBEventCreator s_creator __asm__("d_09cf6350");

    CSPPersistenceEngineeringResponseEvent(int proxy, const CSPPersistenceEngineeringResponseEvent &other);
    CSPPersistenceEngineeringResponseEvent(CHBInputStream &stream);
    virtual ~CSPPersistenceEngineeringResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08707310");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08707338");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08707380");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0870734c");

private:
    CSPPersistenceEngineeringResponse m_response;
};

CSPPersistenceEngineeringResponseEvent::CSPPersistenceEngineeringResponseEvent(int proxy, const CSPPersistenceEngineeringResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPPersistenceEngineeringResponseEvent::CSPPersistenceEngineeringResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPPersistenceEngineeringResponseEvent::~CSPPersistenceEngineeringResponseEvent()
{
}

void *CSPPersistenceEngineeringResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPPersistenceEngineeringResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPPersistenceEngineeringResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPPersistenceEngineeringResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSPPersistenceEngineeringNotificationAttributes {
public:
    CSPPersistenceEngineeringNotificationAttributes();
    ~CSPPersistenceEngineeringNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPPersistenceEngineeringNotificationAttributes>;
template CHBDataEvent<CSPPersistenceEngineeringNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPPersistenceEngineeringNotificationAttributes>::~CHBDataEvent();

class CSPPersistenceEngineeringNotificationEvent;

class CSPPersistenceEngineeringNotificationListener : public CHBEventReceiver {
public:
    CSPPersistenceEngineeringNotificationListener();
    virtual ~CSPPersistenceEngineeringNotificationListener();
    virtual void onEvent(CSPPersistenceEngineeringNotificationEvent *event) = 0;
};

class CSPPersistenceEngineeringNotificationEvent : public CHBDataEvent<CSPPersistenceEngineeringNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09cf634c");

    CSPPersistenceEngineeringNotificationEvent();
    virtual ~CSPPersistenceEngineeringNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0870703c");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08706fe8");

private:
    static void deliver(CSPPersistenceEngineeringNotificationEvent *event, CSPPersistenceEngineeringNotificationListener *listener) __asm__("FUN_08707020");
};

CSPPersistenceEngineeringNotificationEvent::CSPPersistenceEngineeringNotificationEvent()
{
}

CSPPersistenceEngineeringNotificationEvent::~CSPPersistenceEngineeringNotificationEvent()
{
}

void *CSPPersistenceEngineeringNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPPersistenceEngineeringNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPPersistenceEngineeringNotificationEvent::deliver(CSPPersistenceEngineeringNotificationEvent *event, CSPPersistenceEngineeringNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPPersistenceEngineering[] __asm__("s_095d7610");

CSPPersistenceEngineeringNotificationListener::CSPPersistenceEngineeringNotificationListener()
{
}

CSPPersistenceEngineeringNotificationListener::~CSPPersistenceEngineeringNotificationListener()
{
    leave(interfaceSPPersistenceEngineering, this);
}

CHBEvent *createCSPPersistenceEngineeringNotificationEvent() __asm__("FUN_08706914");
CHBEvent *createCSPPersistenceEngineeringNotificationEvent()
{
    return new CSPPersistenceEngineeringNotificationEvent;
}

CHBEvent *createCSPPersistenceEngineeringResponseEvent(CHBInputStream &stream) __asm__("FUN_087073b4");
CHBEvent *createCSPPersistenceEngineeringResponseEvent(CHBInputStream &stream)
{
    return new CSPPersistenceEngineeringResponseEvent(stream);
}

CHBEvent *createCSPPersistenceEngineeringRequestEvent(CHBInputStream &stream) __asm__("FUN_08707738");
CHBEvent *createCSPPersistenceEngineeringRequestEvent(CHBInputStream &stream)
{
    return new CSPPersistenceEngineeringRequestEvent(stream);
}

CHBEvent *createCSPPersistenceEngineeringResponseEvent(const CSPPersistenceEngineeringResponseEvent &other, int proxy) __asm__("FUN_087073ec");
CHBEvent *createCSPPersistenceEngineeringResponseEvent(const CSPPersistenceEngineeringResponseEvent &other, int proxy)
{
    return new CSPPersistenceEngineeringResponseEvent(proxy, other);
}
