/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN29CSPHObexAuthenticationRequestC1Ev=0x09197e50 _ZN29CSPHObexAuthenticationRequestC1ER14CHBInputStream=0x09197ed0 _ZN29CSPHObexAuthenticationRequestD1Ev=0x09197e6c _ZTV34CSPHObexAuthenticationRequestEvent=0x099d8324 _ZN34CSPHObexAuthenticationRequestEventD1Ev=0x09197f98 _ZN34CSPHObexAuthenticationRequestEventD0Ev=0x09197fc8 _ZN34CSPHObexAuthenticationRequestEventC1Eii=0x09197f30 _ZN34CSPHObexAuthenticationRequestEventC1ER14CHBInputStream=0x09197f60 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN30CSPHObexAuthenticationResponseC1Ev=0x09197a10 _ZN30CSPHObexAuthenticationResponseC1ERKS_=0x09197a28 _ZN30CSPHObexAuthenticationResponseC1ER14CHBInputStream=0x09197ae4 _ZN30CSPHObexAuthenticationResponseD1Ev=0x09197a70 _ZTV35CSPHObexAuthenticationResponseEvent=0x099d82d0 _ZN35CSPHObexAuthenticationResponseEventD1Ev=0x09197bfc _ZN35CSPHObexAuthenticationResponseEventD0Ev=0x09197c2c _ZN35CSPHObexAuthenticationResponseEventC1Eiii=0x09197b58 _ZN35CSPHObexAuthenticationResponseEventC1EiRKS_=0x09197b88 _ZN35CSPHObexAuthenticationResponseEventC1ER14CHBInputStream=0x09197bc4 _ZN44CSPHObexAuthenticationNotificationAttributesC1Ev=0x091976c0 _ZN44CSPHObexAuthenticationNotificationAttributesD1Ev=0x091976da _ZTV12CHBDataEventI44CSPHObexAuthenticationNotificationAttributesE=0x099d8244 _ZN12CHBDataEventI44CSPHObexAuthenticationNotificationAttributesEC2Ev=0x091976ec _ZN12CHBDataEventI44CSPHObexAuthenticationNotificationAttributesED2Ev=0x0919771c _ZN12CHBDataEventI44CSPHObexAuthenticationNotificationAttributesED1Ev=0x09197770 _ZN12CHBDataEventI44CSPHObexAuthenticationNotificationAttributesED0Ev=0x091977a0 _ZTV39CSPHObexAuthenticationNotificationEvent=0x099d8274 _ZN39CSPHObexAuthenticationNotificationEventC1Ev=0x0919774c _ZN39CSPHObexAuthenticationNotificationEventD1Ev=0x091978ac _ZN39CSPHObexAuthenticationNotificationEventD0Ev=0x091978cc _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV42CSPHObexAuthenticationNotificationListener=0x099d8260 _ZN42CSPHObexAuthenticationNotificationListenerC2Ev=0x091977d8 _ZN42CSPHObexAuthenticationNotificationListenerD2Ev=0x091977fc _ZN42CSPHObexAuthenticationNotificationListenerD1Ev=0x09197834 _ZN42CSPHObexAuthenticationNotificationListenerD0Ev=0x0919786c */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPHObexAuthenticationRequest {
public:
    CSPHObexAuthenticationRequest();
    CSPHObexAuthenticationRequest(CHBInputStream &stream);
    ~CSPHObexAuthenticationRequest();

private:
    int m_data[3];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHObexAuthenticationRequest &request) __asm__("FUN_09197e98");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHObexAuthenticationRequest &request) __asm__("FUN_09197ef8");

class CSPHObexAuthenticationRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d80ef8");
    static const CHBEventCreator s_creator __asm__("d_09d80eec");

    CSPHObexAuthenticationRequestEvent(int service, int request);
    CSPHObexAuthenticationRequestEvent(CHBInputStream &stream);
    virtual ~CSPHObexAuthenticationRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09198000");
    virtual const CHBEventCreator &creator() const __asm__("FUN_09198028");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_09198070");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0919803c");

private:
    CSPHObexAuthenticationRequest m_request;
};

CSPHObexAuthenticationRequestEvent::CSPHObexAuthenticationRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPHObexAuthenticationRequestEvent::CSPHObexAuthenticationRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPHObexAuthenticationRequestEvent::~CSPHObexAuthenticationRequestEvent()
{
}

void *CSPHObexAuthenticationRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPHObexAuthenticationRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHObexAuthenticationRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPHObexAuthenticationRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSPHObexAuthenticationResponse {
public:
    CSPHObexAuthenticationResponse();
    CSPHObexAuthenticationResponse(const CSPHObexAuthenticationResponse &other);
    CSPHObexAuthenticationResponse(CHBInputStream &stream);
    ~CSPHObexAuthenticationResponse();

private:
    int m_data[4];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHObexAuthenticationResponse &response) __asm__("FUN_09197a98");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHObexAuthenticationResponse &response) __asm__("FUN_09197b0c");

class CSPHObexAuthenticationResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d80ee8");
    static const CHBEventCreator s_creator __asm__("d_09d80edc");

    CSPHObexAuthenticationResponseEvent(int proxy, int type, int id);
    CSPHObexAuthenticationResponseEvent(int proxy, const CSPHObexAuthenticationResponseEvent &other);
    CSPHObexAuthenticationResponseEvent(CHBInputStream &stream);
    virtual ~CSPHObexAuthenticationResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09197c64");
    virtual const CHBEventCreator &creator() const __asm__("FUN_09197c8c");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_09197cd4");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_09197ca0");

private:
    CSPHObexAuthenticationResponse m_response;
};

CSPHObexAuthenticationResponseEvent::CSPHObexAuthenticationResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPHObexAuthenticationResponseEvent::CSPHObexAuthenticationResponseEvent(int proxy, const CSPHObexAuthenticationResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPHObexAuthenticationResponseEvent::CSPHObexAuthenticationResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPHObexAuthenticationResponseEvent::~CSPHObexAuthenticationResponseEvent()
{
}

void *CSPHObexAuthenticationResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPHObexAuthenticationResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHObexAuthenticationResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPHObexAuthenticationResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSPHObexAuthenticationNotificationAttributes {
public:
    CSPHObexAuthenticationNotificationAttributes();
    ~CSPHObexAuthenticationNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPHObexAuthenticationNotificationAttributes>;
template CHBDataEvent<CSPHObexAuthenticationNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPHObexAuthenticationNotificationAttributes>::~CHBDataEvent();

class CSPHObexAuthenticationNotificationEvent;

class CSPHObexAuthenticationNotificationListener : public CHBEventReceiver {
public:
    CSPHObexAuthenticationNotificationListener();
    virtual ~CSPHObexAuthenticationNotificationListener();
    virtual void onEvent(CSPHObexAuthenticationNotificationEvent *event) = 0;
};

class CSPHObexAuthenticationNotificationEvent : public CHBDataEvent<CSPHObexAuthenticationNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d80ed8");

    CSPHObexAuthenticationNotificationEvent();
    virtual ~CSPHObexAuthenticationNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0919794c");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_091978f8");

private:
    static void deliver(CSPHObexAuthenticationNotificationEvent *event, CSPHObexAuthenticationNotificationListener *listener) __asm__("FUN_09197930");
};

CSPHObexAuthenticationNotificationEvent::CSPHObexAuthenticationNotificationEvent()
{
}

CSPHObexAuthenticationNotificationEvent::~CSPHObexAuthenticationNotificationEvent()
{
}

void *CSPHObexAuthenticationNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPHObexAuthenticationNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPHObexAuthenticationNotificationEvent::deliver(CSPHObexAuthenticationNotificationEvent *event, CSPHObexAuthenticationNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPHObexAuthentication[] __asm__("d_099d8290");

CSPHObexAuthenticationNotificationListener::CSPHObexAuthenticationNotificationListener()
{
}

CSPHObexAuthenticationNotificationListener::~CSPHObexAuthenticationNotificationListener()
{
    leave(interfaceSPHObexAuthentication, this);
}

CHBEvent *createCSPHObexAuthenticationNotificationEvent() __asm__("FUN_091971d4");
CHBEvent *createCSPHObexAuthenticationNotificationEvent()
{
    return new CSPHObexAuthenticationNotificationEvent;
}

CHBEvent *createCSPHObexAuthenticationResponseEvent(CHBInputStream &stream) __asm__("FUN_09197d08");
CHBEvent *createCSPHObexAuthenticationResponseEvent(CHBInputStream &stream)
{
    return new CSPHObexAuthenticationResponseEvent(stream);
}

CHBEvent *createCSPHObexAuthenticationResponseEvent(const CSPHObexAuthenticationResponseEvent &other, int proxy) __asm__("FUN_09197d40");
CHBEvent *createCSPHObexAuthenticationResponseEvent(const CSPHObexAuthenticationResponseEvent &other, int proxy)
{
    return new CSPHObexAuthenticationResponseEvent(proxy, other);
}

CHBEvent *createCSPHObexAuthenticationRequestEvent(CHBInputStream &stream) __asm__("FUN_091980a4");
CHBEvent *createCSPHObexAuthenticationRequestEvent(CHBInputStream &stream)
{
    return new CSPHObexAuthenticationRequestEvent(stream);
}
