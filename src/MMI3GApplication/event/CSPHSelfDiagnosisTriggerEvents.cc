/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN31CSPHSelfDiagnosisTriggerRequestC1ER14CHBInputStream=0x091a5a54 _ZTV36CSPHSelfDiagnosisTriggerRequestEvent=0x099d9380 _ZN36CSPHSelfDiagnosisTriggerRequestEventD1Ev=0x091a5aec _ZN36CSPHSelfDiagnosisTriggerRequestEventD0Ev=0x091a5b0c _ZN36CSPHSelfDiagnosisTriggerRequestEventC1Eii=0x091a5a90 _ZN36CSPHSelfDiagnosisTriggerRequestEventC1ER14CHBInputStream=0x091a5ab4 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN32CSPHSelfDiagnosisTriggerResponseC1ERKS_=0x091a571c _ZN32CSPHSelfDiagnosisTriggerResponseC1ER14CHBInputStream=0x091a5700 _ZTV37CSPHSelfDiagnosisTriggerResponseEvent=0x099d9328 _ZN37CSPHSelfDiagnosisTriggerResponseEventD1Ev=0x091a57fc _ZN37CSPHSelfDiagnosisTriggerResponseEventD0Ev=0x091a581c _ZN37CSPHSelfDiagnosisTriggerResponseEventC1Eiii=0x091a5764 _ZN37CSPHSelfDiagnosisTriggerResponseEventC1EiRKS_=0x091a5788 _ZN37CSPHSelfDiagnosisTriggerResponseEventC1ER14CHBInputStream=0x091a57c4 _ZN46CSPHSelfDiagnosisTriggerNotificationAttributesC1Ev=0x091a5344 _ZN46CSPHSelfDiagnosisTriggerNotificationAttributesD1Ev=0x091a535e _ZTV12CHBDataEventI46CSPHSelfDiagnosisTriggerNotificationAttributesE=0x099d9298 _ZN12CHBDataEventI46CSPHSelfDiagnosisTriggerNotificationAttributesEC2Ev=0x091a5370 _ZN12CHBDataEventI46CSPHSelfDiagnosisTriggerNotificationAttributesED2Ev=0x091a53a0 _ZN12CHBDataEventI46CSPHSelfDiagnosisTriggerNotificationAttributesED1Ev=0x091a53f4 _ZN12CHBDataEventI46CSPHSelfDiagnosisTriggerNotificationAttributesED0Ev=0x091a5424 _ZTV41CSPHSelfDiagnosisTriggerNotificationEvent=0x099d92c8 _ZN41CSPHSelfDiagnosisTriggerNotificationEventC1Ev=0x091a53d0 _ZN41CSPHSelfDiagnosisTriggerNotificationEventD1Ev=0x091a5530 _ZN41CSPHSelfDiagnosisTriggerNotificationEventD0Ev=0x091a5550 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV44CSPHSelfDiagnosisTriggerNotificationListener=0x099d92b4 _ZN44CSPHSelfDiagnosisTriggerNotificationListenerC2Ev=0x091a545c _ZN44CSPHSelfDiagnosisTriggerNotificationListenerD2Ev=0x091a5480 _ZN44CSPHSelfDiagnosisTriggerNotificationListenerD1Ev=0x091a54b8 _ZN44CSPHSelfDiagnosisTriggerNotificationListenerD0Ev=0x091a54f0 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPHSelfDiagnosisTriggerRequest {
public:
    CSPHSelfDiagnosisTriggerRequest() {}
    CSPHSelfDiagnosisTriggerRequest(CHBInputStream &stream);

private:
    int m_data;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHSelfDiagnosisTriggerRequest &request) __asm__("FUN_091a5a34");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHSelfDiagnosisTriggerRequest &request) __asm__("FUN_091a5a70");

class CSPHSelfDiagnosisTriggerRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d810e8");
    static const CHBEventCreator s_creator __asm__("d_09d810dc");

    CSPHSelfDiagnosisTriggerRequestEvent(int service, int request);
    CSPHSelfDiagnosisTriggerRequestEvent(CHBInputStream &stream);
    virtual ~CSPHSelfDiagnosisTriggerRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091a5b38");
    virtual const CHBEventCreator &creator() const __asm__("FUN_091a5b60");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_091a5ba8");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_091a5b74");

private:
    CSPHSelfDiagnosisTriggerRequest m_request;
};

CSPHSelfDiagnosisTriggerRequestEvent::CSPHSelfDiagnosisTriggerRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPHSelfDiagnosisTriggerRequestEvent::CSPHSelfDiagnosisTriggerRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPHSelfDiagnosisTriggerRequestEvent::~CSPHSelfDiagnosisTriggerRequestEvent()
{
}

void *CSPHSelfDiagnosisTriggerRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPHSelfDiagnosisTriggerRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHSelfDiagnosisTriggerRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPHSelfDiagnosisTriggerRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSPHSelfDiagnosisTriggerResponse {
public:
    CSPHSelfDiagnosisTriggerResponse() {}
    CSPHSelfDiagnosisTriggerResponse(const CSPHSelfDiagnosisTriggerResponse &other);
    CSPHSelfDiagnosisTriggerResponse(CHBInputStream &stream);

private:
    int m_data[2];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHSelfDiagnosisTriggerResponse &response) __asm__("FUN_091a56d0");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHSelfDiagnosisTriggerResponse &response) __asm__("FUN_091a5734");

class CSPHSelfDiagnosisTriggerResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d810d8");
    static const CHBEventCreator s_creator __asm__("d_09d810cc");

    CSPHSelfDiagnosisTriggerResponseEvent(int proxy, int type, int id);
    CSPHSelfDiagnosisTriggerResponseEvent(int proxy, const CSPHSelfDiagnosisTriggerResponseEvent &other);
    CSPHSelfDiagnosisTriggerResponseEvent(CHBInputStream &stream);
    virtual ~CSPHSelfDiagnosisTriggerResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091a5848");
    virtual const CHBEventCreator &creator() const __asm__("FUN_091a5870");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_091a58b8");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_091a5884");

private:
    CSPHSelfDiagnosisTriggerResponse m_response;
};

CSPHSelfDiagnosisTriggerResponseEvent::CSPHSelfDiagnosisTriggerResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPHSelfDiagnosisTriggerResponseEvent::CSPHSelfDiagnosisTriggerResponseEvent(int proxy, const CSPHSelfDiagnosisTriggerResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPHSelfDiagnosisTriggerResponseEvent::CSPHSelfDiagnosisTriggerResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPHSelfDiagnosisTriggerResponseEvent::~CSPHSelfDiagnosisTriggerResponseEvent()
{
}

void *CSPHSelfDiagnosisTriggerResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPHSelfDiagnosisTriggerResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHSelfDiagnosisTriggerResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPHSelfDiagnosisTriggerResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSPHSelfDiagnosisTriggerNotificationAttributes {
public:
    CSPHSelfDiagnosisTriggerNotificationAttributes();
    ~CSPHSelfDiagnosisTriggerNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPHSelfDiagnosisTriggerNotificationAttributes>;
template CHBDataEvent<CSPHSelfDiagnosisTriggerNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPHSelfDiagnosisTriggerNotificationAttributes>::~CHBDataEvent();

class CSPHSelfDiagnosisTriggerNotificationEvent;

class CSPHSelfDiagnosisTriggerNotificationListener : public CHBEventReceiver {
public:
    CSPHSelfDiagnosisTriggerNotificationListener();
    virtual ~CSPHSelfDiagnosisTriggerNotificationListener();
    virtual void onEvent(CSPHSelfDiagnosisTriggerNotificationEvent *event) = 0;
};

class CSPHSelfDiagnosisTriggerNotificationEvent : public CHBDataEvent<CSPHSelfDiagnosisTriggerNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d810c8");

    CSPHSelfDiagnosisTriggerNotificationEvent();
    virtual ~CSPHSelfDiagnosisTriggerNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091a55d0");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_091a557c");

private:
    static void deliver(CSPHSelfDiagnosisTriggerNotificationEvent *event, CSPHSelfDiagnosisTriggerNotificationListener *listener) __asm__("FUN_091a55b4");
};

CSPHSelfDiagnosisTriggerNotificationEvent::CSPHSelfDiagnosisTriggerNotificationEvent()
{
}

CSPHSelfDiagnosisTriggerNotificationEvent::~CSPHSelfDiagnosisTriggerNotificationEvent()
{
}

void *CSPHSelfDiagnosisTriggerNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPHSelfDiagnosisTriggerNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPHSelfDiagnosisTriggerNotificationEvent::deliver(CSPHSelfDiagnosisTriggerNotificationEvent *event, CSPHSelfDiagnosisTriggerNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPHSelfDiagnosisTrigger[] __asm__("d_099d92e4");

CSPHSelfDiagnosisTriggerNotificationListener::CSPHSelfDiagnosisTriggerNotificationListener()
{
}

CSPHSelfDiagnosisTriggerNotificationListener::~CSPHSelfDiagnosisTriggerNotificationListener()
{
    leave(interfaceSPHSelfDiagnosisTrigger, this);
}

CHBEvent *createCSPHSelfDiagnosisTriggerNotificationEvent() __asm__("FUN_091a4e78");
CHBEvent *createCSPHSelfDiagnosisTriggerNotificationEvent()
{
    return new CSPHSelfDiagnosisTriggerNotificationEvent;
}

CHBEvent *createCSPHSelfDiagnosisTriggerResponseEvent(CHBInputStream &stream) __asm__("FUN_091a58ec");
CHBEvent *createCSPHSelfDiagnosisTriggerResponseEvent(CHBInputStream &stream)
{
    return new CSPHSelfDiagnosisTriggerResponseEvent(stream);
}

CHBEvent *createCSPHSelfDiagnosisTriggerResponseEvent(const CSPHSelfDiagnosisTriggerResponseEvent &other, int proxy) __asm__("FUN_091a5924");
CHBEvent *createCSPHSelfDiagnosisTriggerResponseEvent(const CSPHSelfDiagnosisTriggerResponseEvent &other, int proxy)
{
    return new CSPHSelfDiagnosisTriggerResponseEvent(proxy, other);
}

CHBEvent *createCSPHSelfDiagnosisTriggerRequestEvent(CHBInputStream &stream) __asm__("FUN_091a5bdc");
CHBEvent *createCSPHSelfDiagnosisTriggerRequestEvent(CHBInputStream &stream)
{
    return new CSPHSelfDiagnosisTriggerRequestEvent(stream);
}
