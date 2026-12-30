/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN32CSPHSDARSTunerEngineeringRequestC1ER14CHBInputStream=0x091a4544 _ZTV37CSPHSDARSTunerEngineeringRequestEvent=0x099d9178 _ZN37CSPHSDARSTunerEngineeringRequestEventD1Ev=0x091a4634 _ZN37CSPHSDARSTunerEngineeringRequestEventD0Ev=0x091a4654 _ZN37CSPHSDARSTunerEngineeringRequestEventC1Eii=0x091a45d8 _ZN37CSPHSDARSTunerEngineeringRequestEventC1ER14CHBInputStream=0x091a45fc _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN33CSPHSDARSTunerEngineeringResponseC1Ev=0x091a3fc8 _ZN33CSPHSDARSTunerEngineeringResponseC1ERKS_=0x091a42c8 _ZN33CSPHSDARSTunerEngineeringResponseC1ER14CHBInputStream=0x091a4210 _ZN33CSPHSDARSTunerEngineeringResponseD1Ev=0x091a3f48 _ZTV38CSPHSDARSTunerEngineeringResponseEvent=0x099d90f8 _ZN38CSPHSDARSTunerEngineeringResponseEventD1Ev=0x091a3f98 _ZN38CSPHSDARSTunerEngineeringResponseEventD0Ev=0x091a3f60 _ZN38CSPHSDARSTunerEngineeringResponseEventC1Eiii=0x091a3ffc _ZN38CSPHSDARSTunerEngineeringResponseEventC1ER14CHBInputStream=0x091a4258 _ZN38CSPHSDARSTunerEngineeringResponseEventC1EiRKS_=0x091a4344 _ZN47CSPHSDARSTunerEngineeringNotificationAttributesC1Ev=0x091a3b08 _ZN47CSPHSDARSTunerEngineeringNotificationAttributesD1Ev=0x091a3b22 _ZTV12CHBDataEventI47CSPHSDARSTunerEngineeringNotificationAttributesE=0x099d9064 _ZN12CHBDataEventI47CSPHSDARSTunerEngineeringNotificationAttributesEC2Ev=0x091a3b34 _ZN12CHBDataEventI47CSPHSDARSTunerEngineeringNotificationAttributesED2Ev=0x091a3b64 _ZN12CHBDataEventI47CSPHSDARSTunerEngineeringNotificationAttributesED1Ev=0x091a3bb8 _ZN12CHBDataEventI47CSPHSDARSTunerEngineeringNotificationAttributesED0Ev=0x091a3be8 _ZTV42CSPHSDARSTunerEngineeringNotificationEvent=0x099d9094 _ZN42CSPHSDARSTunerEngineeringNotificationEventC1Ev=0x091a3b94 _ZN42CSPHSDARSTunerEngineeringNotificationEventD1Ev=0x091a3cf4 _ZN42CSPHSDARSTunerEngineeringNotificationEventD0Ev=0x091a3d14 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV45CSPHSDARSTunerEngineeringNotificationListener=0x099d9080 _ZN45CSPHSDARSTunerEngineeringNotificationListenerC2Ev=0x091a3c20 _ZN45CSPHSDARSTunerEngineeringNotificationListenerD2Ev=0x091a3c44 _ZN45CSPHSDARSTunerEngineeringNotificationListenerD1Ev=0x091a3c7c _ZN45CSPHSDARSTunerEngineeringNotificationListenerD0Ev=0x091a3cb4 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPHSDARSTunerEngineeringRequest {
public:
    CSPHSDARSTunerEngineeringRequest() {}
    CSPHSDARSTunerEngineeringRequest(CHBInputStream &stream);

private:
    int m_data[7];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHSDARSTunerEngineeringRequest &request) __asm__("FUN_091a44cc");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHSDARSTunerEngineeringRequest &request) __asm__("FUN_091a4560");

class CSPHSDARSTunerEngineeringRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d81098");
    static const CHBEventCreator s_creator __asm__("d_09d8108c");

    CSPHSDARSTunerEngineeringRequestEvent(int service, int request);
    CSPHSDARSTunerEngineeringRequestEvent(CHBInputStream &stream);
    virtual ~CSPHSDARSTunerEngineeringRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091a4680");
    virtual const CHBEventCreator &creator() const __asm__("FUN_091a46a8");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_091a46f0");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_091a46bc");

private:
    CSPHSDARSTunerEngineeringRequest m_request;
};

CSPHSDARSTunerEngineeringRequestEvent::CSPHSDARSTunerEngineeringRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPHSDARSTunerEngineeringRequestEvent::CSPHSDARSTunerEngineeringRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPHSDARSTunerEngineeringRequestEvent::~CSPHSDARSTunerEngineeringRequestEvent()
{
}

void *CSPHSDARSTunerEngineeringRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPHSDARSTunerEngineeringRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHSDARSTunerEngineeringRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPHSDARSTunerEngineeringRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSPHSDARSTunerEngineeringResponse {
public:
    CSPHSDARSTunerEngineeringResponse();
    CSPHSDARSTunerEngineeringResponse(const CSPHSDARSTunerEngineeringResponse &other);
    CSPHSDARSTunerEngineeringResponse(CHBInputStream &stream);
    ~CSPHSDARSTunerEngineeringResponse();

private:
    int m_data[10];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHSDARSTunerEngineeringResponse &response) __asm__("FUN_091a418c");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHSDARSTunerEngineeringResponse &response) __asm__("FUN_091a4094");

class CSPHSDARSTunerEngineeringResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d81088");
    static const CHBEventCreator s_creator __asm__("d_09d8107c");

    CSPHSDARSTunerEngineeringResponseEvent(int proxy, int type, int id);
    CSPHSDARSTunerEngineeringResponseEvent(int proxy, const CSPHSDARSTunerEngineeringResponseEvent &other);
    CSPHSDARSTunerEngineeringResponseEvent(CHBInputStream &stream);
    virtual ~CSPHSDARSTunerEngineeringResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091a3f0c");
    virtual const CHBEventCreator &creator() const __asm__("FUN_091a3f34");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_091a40e4");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_091a41dc");

private:
    CSPHSDARSTunerEngineeringResponse m_response;
};

CSPHSDARSTunerEngineeringResponseEvent::CSPHSDARSTunerEngineeringResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPHSDARSTunerEngineeringResponseEvent::CSPHSDARSTunerEngineeringResponseEvent(int proxy, const CSPHSDARSTunerEngineeringResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPHSDARSTunerEngineeringResponseEvent::CSPHSDARSTunerEngineeringResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPHSDARSTunerEngineeringResponseEvent::~CSPHSDARSTunerEngineeringResponseEvent()
{
}

void *CSPHSDARSTunerEngineeringResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPHSDARSTunerEngineeringResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHSDARSTunerEngineeringResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPHSDARSTunerEngineeringResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSPHSDARSTunerEngineeringNotificationAttributes {
public:
    CSPHSDARSTunerEngineeringNotificationAttributes();
    ~CSPHSDARSTunerEngineeringNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPHSDARSTunerEngineeringNotificationAttributes>;
template CHBDataEvent<CSPHSDARSTunerEngineeringNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPHSDARSTunerEngineeringNotificationAttributes>::~CHBDataEvent();

class CSPHSDARSTunerEngineeringNotificationEvent;

class CSPHSDARSTunerEngineeringNotificationListener : public CHBEventReceiver {
public:
    CSPHSDARSTunerEngineeringNotificationListener();
    virtual ~CSPHSDARSTunerEngineeringNotificationListener();
    virtual void onEvent(CSPHSDARSTunerEngineeringNotificationEvent *event) = 0;
};

class CSPHSDARSTunerEngineeringNotificationEvent : public CHBDataEvent<CSPHSDARSTunerEngineeringNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d81078");

    CSPHSDARSTunerEngineeringNotificationEvent();
    virtual ~CSPHSDARSTunerEngineeringNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091a3d94");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_091a3d40");

private:
    static void deliver(CSPHSDARSTunerEngineeringNotificationEvent *event, CSPHSDARSTunerEngineeringNotificationListener *listener) __asm__("FUN_091a3d78");
};

CSPHSDARSTunerEngineeringNotificationEvent::CSPHSDARSTunerEngineeringNotificationEvent()
{
}

CSPHSDARSTunerEngineeringNotificationEvent::~CSPHSDARSTunerEngineeringNotificationEvent()
{
}

void *CSPHSDARSTunerEngineeringNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPHSDARSTunerEngineeringNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPHSDARSTunerEngineeringNotificationEvent::deliver(CSPHSDARSTunerEngineeringNotificationEvent *event, CSPHSDARSTunerEngineeringNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPHSDARSTunerEngineering[] __asm__("d_099d90b0");

CSPHSDARSTunerEngineeringNotificationListener::CSPHSDARSTunerEngineeringNotificationListener()
{
}

CSPHSDARSTunerEngineeringNotificationListener::~CSPHSDARSTunerEngineeringNotificationListener()
{
    leave(interfaceSPHSDARSTunerEngineering, this);
}

CHBEvent *createCSPHSDARSTunerEngineeringNotificationEvent() __asm__("FUN_091a35dc");
CHBEvent *createCSPHSDARSTunerEngineeringNotificationEvent()
{
    return new CSPHSDARSTunerEngineeringNotificationEvent;
}

CHBEvent *createCSPHSDARSTunerEngineeringResponseEvent(CHBInputStream &stream) __asm__("FUN_091a4290");
CHBEvent *createCSPHSDARSTunerEngineeringResponseEvent(CHBInputStream &stream)
{
    return new CSPHSDARSTunerEngineeringResponseEvent(stream);
}

CHBEvent *createCSPHSDARSTunerEngineeringResponseEvent(const CSPHSDARSTunerEngineeringResponseEvent &other, int proxy) __asm__("FUN_091a4380");
CHBEvent *createCSPHSDARSTunerEngineeringResponseEvent(const CSPHSDARSTunerEngineeringResponseEvent &other, int proxy)
{
    return new CSPHSDARSTunerEngineeringResponseEvent(proxy, other);
}

CHBEvent *createCSPHSDARSTunerEngineeringRequestEvent(CHBInputStream &stream) __asm__("FUN_091a4724");
CHBEvent *createCSPHSDARSTunerEngineeringRequestEvent(CHBInputStream &stream)
{
    return new CSPHSDARSTunerEngineeringRequestEvent(stream);
}
