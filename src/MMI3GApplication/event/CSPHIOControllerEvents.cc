/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN23CSPHIOControllerRequestC1Ev=0x09182274 _ZN23CSPHIOControllerRequestC1ER14CHBInputStream=0x091823b4 _ZN23CSPHIOControllerRequestD1Ev=0x091821f4 _ZTV28CSPHIOControllerRequestEvent=0x099d6df0 _ZN28CSPHIOControllerRequestEventD1Ev=0x09182244 _ZN28CSPHIOControllerRequestEventD0Ev=0x0918220c _ZN28CSPHIOControllerRequestEventC1Eii=0x0918228c _ZN28CSPHIOControllerRequestEventC1ER14CHBInputStream=0x091823e4 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN24CSPHIOControllerResponseC1Ev=0x09181dd0 _ZN24CSPHIOControllerResponseC1ERKS_=0x09181ec0 _ZN24CSPHIOControllerResponseC1ER14CHBInputStream=0x09182040 _ZN24CSPHIOControllerResponseD1Ev=0x09181d40 _ZTV29CSPHIOControllerResponseEvent=0x099d6d80 _ZN29CSPHIOControllerResponseEventD1Ev=0x09181da0 _ZN29CSPHIOControllerResponseEventD0Ev=0x09181d68 _ZN29CSPHIOControllerResponseEventC1Eiii=0x09181df8 _ZN29CSPHIOControllerResponseEventC1EiRKS_=0x09181f2c _ZN29CSPHIOControllerResponseEventC1ER14CHBInputStream=0x09182078 _ZN38CSPHIOControllerNotificationAttributesC1Ev=0x09181978 _ZN38CSPHIOControllerNotificationAttributesD1Ev=0x09181992 _ZTV12CHBDataEventI38CSPHIOControllerNotificationAttributesE=0x099d6d00 _ZN12CHBDataEventI38CSPHIOControllerNotificationAttributesEC2Ev=0x091819a4 _ZN12CHBDataEventI38CSPHIOControllerNotificationAttributesED2Ev=0x091819d4 _ZN12CHBDataEventI38CSPHIOControllerNotificationAttributesED1Ev=0x09181a28 _ZN12CHBDataEventI38CSPHIOControllerNotificationAttributesED0Ev=0x09181a58 _ZTV33CSPHIOControllerNotificationEvent=0x099d6d30 _ZN33CSPHIOControllerNotificationEventC1Ev=0x09181a04 _ZN33CSPHIOControllerNotificationEventD1Ev=0x09181b64 _ZN33CSPHIOControllerNotificationEventD0Ev=0x09181b84 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV36CSPHIOControllerNotificationListener=0x099d6d1c _ZN36CSPHIOControllerNotificationListenerC2Ev=0x09181a90 _ZN36CSPHIOControllerNotificationListenerD2Ev=0x09181ab4 _ZN36CSPHIOControllerNotificationListenerD1Ev=0x09181aec _ZN36CSPHIOControllerNotificationListenerD0Ev=0x09181b24 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPHIOControllerRequest {
public:
    CSPHIOControllerRequest();
    CSPHIOControllerRequest(CHBInputStream &stream);
    ~CSPHIOControllerRequest();

private:
    int m_data[5];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHIOControllerRequest &request) __asm__("FUN_09182338");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHIOControllerRequest &request) __asm__("FUN_091822bc");

class CSPHIOControllerRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d80c00");
    static const CHBEventCreator s_creator __asm__("d_09d80bf4");

    CSPHIOControllerRequestEvent(int service, int request);
    CSPHIOControllerRequestEvent(CHBInputStream &stream);
    virtual ~CSPHIOControllerRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091821b8");
    virtual const CHBEventCreator &creator() const __asm__("FUN_091821e0");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_09182304");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_09182380");

private:
    CSPHIOControllerRequest m_request;
};

CSPHIOControllerRequestEvent::CSPHIOControllerRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPHIOControllerRequestEvent::CSPHIOControllerRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPHIOControllerRequestEvent::~CSPHIOControllerRequestEvent()
{
}

void *CSPHIOControllerRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPHIOControllerRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHIOControllerRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPHIOControllerRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSPHIOControllerResponse {
public:
    CSPHIOControllerResponse();
    CSPHIOControllerResponse(const CSPHIOControllerResponse &other);
    CSPHIOControllerResponse(CHBInputStream &stream);
    ~CSPHIOControllerResponse();

private:
    int m_data[10];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHIOControllerResponse &response) __asm__("FUN_09181fa8");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHIOControllerResponse &response) __asm__("FUN_09181e28");

class CSPHIOControllerResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d80bf0");
    static const CHBEventCreator s_creator __asm__("d_09d80be4");

    CSPHIOControllerResponseEvent(int proxy, int type, int id);
    CSPHIOControllerResponseEvent(int proxy, const CSPHIOControllerResponseEvent &other);
    CSPHIOControllerResponseEvent(CHBInputStream &stream);
    virtual ~CSPHIOControllerResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09181d04");
    virtual const CHBEventCreator &creator() const __asm__("FUN_09181d2c");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_09181e8c");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0918200c");

private:
    CSPHIOControllerResponse m_response;
};

CSPHIOControllerResponseEvent::CSPHIOControllerResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPHIOControllerResponseEvent::CSPHIOControllerResponseEvent(int proxy, const CSPHIOControllerResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPHIOControllerResponseEvent::CSPHIOControllerResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPHIOControllerResponseEvent::~CSPHIOControllerResponseEvent()
{
}

void *CSPHIOControllerResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPHIOControllerResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHIOControllerResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPHIOControllerResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSPHIOControllerNotificationAttributes {
public:
    CSPHIOControllerNotificationAttributes();
    ~CSPHIOControllerNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPHIOControllerNotificationAttributes>;
template CHBDataEvent<CSPHIOControllerNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPHIOControllerNotificationAttributes>::~CHBDataEvent();

class CSPHIOControllerNotificationEvent;

class CSPHIOControllerNotificationListener : public CHBEventReceiver {
public:
    CSPHIOControllerNotificationListener();
    virtual ~CSPHIOControllerNotificationListener();
    virtual void onEvent(CSPHIOControllerNotificationEvent *event) = 0;
};

class CSPHIOControllerNotificationEvent : public CHBDataEvent<CSPHIOControllerNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d80be0");

    CSPHIOControllerNotificationEvent();
    virtual ~CSPHIOControllerNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09181c04");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_09181bb0");

private:
    static void deliver(CSPHIOControllerNotificationEvent *event, CSPHIOControllerNotificationListener *listener) __asm__("FUN_09181be8");
};

CSPHIOControllerNotificationEvent::CSPHIOControllerNotificationEvent()
{
}

CSPHIOControllerNotificationEvent::~CSPHIOControllerNotificationEvent()
{
}

void *CSPHIOControllerNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPHIOControllerNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPHIOControllerNotificationEvent::deliver(CSPHIOControllerNotificationEvent *event, CSPHIOControllerNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPHIOController[] __asm__("d_099d6d4c");

CSPHIOControllerNotificationListener::CSPHIOControllerNotificationListener()
{
}

CSPHIOControllerNotificationListener::~CSPHIOControllerNotificationListener()
{
    leave(interfaceSPHIOController, this);
}

CHBEvent *createCSPHIOControllerNotificationEvent() __asm__("FUN_091813f0");
CHBEvent *createCSPHIOControllerNotificationEvent()
{
    return new CSPHIOControllerNotificationEvent;
}

CHBEvent *createCSPHIOControllerResponseEvent(const CSPHIOControllerResponseEvent &other, int proxy) __asm__("FUN_09181f68");
CHBEvent *createCSPHIOControllerResponseEvent(const CSPHIOControllerResponseEvent &other, int proxy)
{
    return new CSPHIOControllerResponseEvent(proxy, other);
}

CHBEvent *createCSPHIOControllerResponseEvent(CHBInputStream &stream) __asm__("FUN_091820b0");
CHBEvent *createCSPHIOControllerResponseEvent(CHBInputStream &stream)
{
    return new CSPHIOControllerResponseEvent(stream);
}

CHBEvent *createCSPHIOControllerRequestEvent(CHBInputStream &stream) __asm__("FUN_0918241c");
CHBEvent *createCSPHIOControllerRequestEvent(CHBInputStream &stream)
{
    return new CSPHIOControllerRequestEvent(stream);
}
