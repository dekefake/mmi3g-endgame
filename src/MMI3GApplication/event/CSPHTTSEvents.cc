/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN14CSPHTTSRequestC1Ev=0x08738ff0 _ZN14CSPHTTSRequestC1ER14CHBInputStream=0x087390d8 _ZN14CSPHTTSRequestD1Ev=0x0873900c _ZTV19CSPHTTSRequestEvent=0x095d9fdc _ZN19CSPHTTSRequestEventD1Ev=0x08739204 _ZN19CSPHTTSRequestEventD0Ev=0x08739234 _ZN19CSPHTTSRequestEventC1Eii=0x0873919c _ZN19CSPHTTSRequestEventC1ER14CHBInputStream=0x087391cc _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN15CSPHTTSResponseC1Ev=0x08738a04 _ZN15CSPHTTSResponseC1ERKS_=0x08738b68 _ZN15CSPHTTSResponseC1ER14CHBInputStream=0x08738dac _ZN15CSPHTTSResponseD1Ev=0x08738958 _ZTV20CSPHTTSResponseEvent=0x095d9f80 _ZN20CSPHTTSResponseEventD1Ev=0x087389d4 _ZN20CSPHTTSResponseEventD0Ev=0x0873899c _ZN20CSPHTTSResponseEventC1Eiii=0x08738a40 _ZN20CSPHTTSResponseEventC1EiRKS_=0x08738c38 _ZN20CSPHTTSResponseEventC1ER14CHBInputStream=0x08738dfc _ZN29CSPHTTSNotificationAttributesC1Ev=0x08738590 _ZN29CSPHTTSNotificationAttributesD1Ev=0x087385aa _ZTV12CHBDataEventI29CSPHTTSNotificationAttributesE=0x095d9f10 _ZN12CHBDataEventI29CSPHTTSNotificationAttributesEC2Ev=0x087385bc _ZN12CHBDataEventI29CSPHTTSNotificationAttributesED2Ev=0x087385ec _ZN12CHBDataEventI29CSPHTTSNotificationAttributesED1Ev=0x08738640 _ZN12CHBDataEventI29CSPHTTSNotificationAttributesED0Ev=0x08738670 _ZTV24CSPHTTSNotificationEvent=0x095d9f40 _ZN24CSPHTTSNotificationEventC1Ev=0x0873861c _ZN24CSPHTTSNotificationEventD1Ev=0x0873877c _ZN24CSPHTTSNotificationEventD0Ev=0x0873879c _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV27CSPHTTSNotificationListener=0x095d9f2c _ZN27CSPHTTSNotificationListenerC2Ev=0x087386a8 _ZN27CSPHTTSNotificationListenerD2Ev=0x087386cc _ZN27CSPHTTSNotificationListenerD1Ev=0x08738704 _ZN27CSPHTTSNotificationListenerD0Ev=0x0873873c _ZN16CSPHTTSSARequestC1ERKS_=0x091167f4 _ZN16CSPHTTSSARequestD1Ev=0x09114984 _ZTV12CHBDataEventI16CSPHTTSSARequestE=0x099cc06c _ZN12CHBDataEventI16CSPHTTSSARequestEC2ERKS0_=0x09116854 _ZN12CHBDataEventI16CSPHTTSSARequestED2Ev=0x09116760 _ZN12CHBDataEventI16CSPHTTSSARequestED1Ev=0x09116cf0 _ZN12CHBDataEventI16CSPHTTSSARequestED0Ev=0x09116d20 _ZTV17CSPHTTSSAMsgEvent=0x099cc050 _ZN17CSPHTTSSAMsgEventC1ERK16CSPHTTSSARequest=0x0911688c _ZN17CSPHTTSSAMsgEventD1Ev=0x091170f0 _ZN17CSPHTTSSAMsgEventD0Ev=0x09117110 _ZTV25CSPHTTSSAMsgEventListener=0x099cc03c _ZN25CSPHTTSSAMsgEventListenerC2Ev=0x09115b0c _ZN25CSPHTTSSAMsgEventListenerD2Ev=0x09115aec _ZN25CSPHTTSSAMsgEventListenerD1Ev=0x09115bec _ZN25CSPHTTSSAMsgEventListenerD0Ev=0x09115c0c */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPHTTSRequest {
public:
    CSPHTTSRequest();
    CSPHTTSRequest(CHBInputStream &stream);
    ~CSPHTTSRequest();

private:
    int m_data[11];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHTTSRequest &request) __asm__("FUN_0873903c");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHTTSRequest &request) __asm__("FUN_08739100");

class CSPHTTSRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09cf66f0");
    static const CHBEventCreator s_creator __asm__("d_09cf66e4");

    CSPHTTSRequestEvent(int service, int request);
    CSPHTTSRequestEvent(CHBInputStream &stream);
    virtual ~CSPHTTSRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0873926c");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08739294");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_087392dc");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_087392a8");

private:
    CSPHTTSRequest m_request;
};

CSPHTTSRequestEvent::CSPHTTSRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPHTTSRequestEvent::CSPHTTSRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPHTTSRequestEvent::~CSPHTTSRequestEvent()
{
}

void *CSPHTTSRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPHTTSRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHTTSRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPHTTSRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSPHTTSResponse {
public:
    CSPHTTSResponse();
    CSPHTTSResponse(const CSPHTTSResponse &other);
    CSPHTTSResponse(CHBInputStream &stream);
    ~CSPHTTSResponse();

private:
    int m_data[23];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHTTSResponse &response) __asm__("FUN_08738cb4");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHTTSResponse &response) __asm__("FUN_08738a70");

class CSPHTTSResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09cf66e0");
    static const CHBEventCreator s_creator __asm__("d_09cf66d4");

    CSPHTTSResponseEvent(int proxy, int type, int id);
    CSPHTTSResponseEvent(int proxy, const CSPHTTSResponseEvent &other);
    CSPHTTSResponseEvent(CHBInputStream &stream);
    virtual ~CSPHTTSResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0873891c");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08738944");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08738b34");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08738d78");

private:
    CSPHTTSResponse m_response;
};

CSPHTTSResponseEvent::CSPHTTSResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPHTTSResponseEvent::CSPHTTSResponseEvent(int proxy, const CSPHTTSResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPHTTSResponseEvent::CSPHTTSResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPHTTSResponseEvent::~CSPHTTSResponseEvent()
{
}

void *CSPHTTSResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPHTTSResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHTTSResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPHTTSResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSPHTTSNotificationAttributes {
public:
    CSPHTTSNotificationAttributes();
    ~CSPHTTSNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPHTTSNotificationAttributes>;
template CHBDataEvent<CSPHTTSNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPHTTSNotificationAttributes>::~CHBDataEvent();

class CSPHTTSNotificationEvent;

class CSPHTTSNotificationListener : public CHBEventReceiver {
public:
    CSPHTTSNotificationListener();
    virtual ~CSPHTTSNotificationListener();
    virtual void onEvent(CSPHTTSNotificationEvent *event) = 0;
};

class CSPHTTSNotificationEvent : public CHBDataEvent<CSPHTTSNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09cf66d0");

    CSPHTTSNotificationEvent();
    virtual ~CSPHTTSNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0873881c");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_087387c8");

private:
    static void deliver(CSPHTTSNotificationEvent *event, CSPHTTSNotificationListener *listener) __asm__("FUN_08738800");
};

CSPHTTSNotificationEvent::CSPHTTSNotificationEvent()
{
}

CSPHTTSNotificationEvent::~CSPHTTSNotificationEvent()
{
}

void *CSPHTTSNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPHTTSNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPHTTSNotificationEvent::deliver(CSPHTTSNotificationEvent *event, CSPHTTSNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPHTTS[] __asm__("s_095d9f5c");

CSPHTTSNotificationListener::CSPHTTSNotificationListener()
{
}

CSPHTTSNotificationListener::~CSPHTTSNotificationListener()
{
    leave(interfaceSPHTTS, this);
}

class CSPHTTSSARequest {
public:
    CSPHTTSSARequest(const CSPHTTSSARequest &other);
    ~CSPHTTSSARequest();

private:
    int m_data[13];
};

extern template class CHBDataEvent<CSPHTTSSARequest>;
template CHBDataEvent<CSPHTTSSARequest>::CHBDataEvent(const CSPHTTSSARequest &);
template CHBDataEvent<CSPHTTSSARequest>::~CHBDataEvent();

class CSPHTTSSAMsgEvent;

class CSPHTTSSAMsgEventListener : public CHBEventReceiver {
public:
    CSPHTTSSAMsgEventListener();
    virtual ~CSPHTTSSAMsgEventListener();
    virtual void onEvent(CSPHTTSSAMsgEvent *event) = 0;
};

class CSPHTTSSAMsgEvent : public CHBDataEvent<CSPHTTSSARequest> {
public:
    static const CHBEventType s_type __asm__("d_09d7fedc");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_091144d0");

    CSPHTTSSAMsgEvent(const CSPHTTSSARequest &data);
    virtual ~CSPHTTSSAMsgEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0911713c");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_09117164");

private:
    static void deliver(CSPHTTSSAMsgEvent *event, CSPHTTSSAMsgEventListener *listener) __asm__("FUN_0911719c");
};

CSPHTTSSAMsgEvent::CSPHTTSSAMsgEvent(const CSPHTTSSARequest &data) : CHBDataEvent<CSPHTTSSARequest>(data)
{
}

CSPHTTSSAMsgEvent::~CSPHTTSSAMsgEvent()
{
}

void *CSPHTTSSAMsgEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CSPHTTSSAMsgEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CSPHTTSSAMsgEvent::deliver(CSPHTTSSAMsgEvent *event, CSPHTTSSAMsgEventListener *listener)
{
    listener->onEvent(event);
}

CSPHTTSSAMsgEventListener::CSPHTTSSAMsgEventListener()
{
}

CSPHTTSSAMsgEventListener::~CSPHTTSSAMsgEventListener()
{
}

void CSPHTTSSAMsgEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

CHBEvent *createCSPHTTSNotificationEvent() __asm__("FUN_08737bc4");
CHBEvent *createCSPHTTSNotificationEvent()
{
    return new CSPHTTSNotificationEvent;
}

CHBEvent *createCSPHTTSResponseEvent(const CSPHTTSResponseEvent &other, int proxy) __asm__("FUN_08738c74");
CHBEvent *createCSPHTTSResponseEvent(const CSPHTTSResponseEvent &other, int proxy)
{
    return new CSPHTTSResponseEvent(proxy, other);
}

CHBEvent *createCSPHTTSResponseEvent(CHBInputStream &stream) __asm__("FUN_08738e34");
CHBEvent *createCSPHTTSResponseEvent(CHBInputStream &stream)
{
    return new CSPHTTSResponseEvent(stream);
}

CHBEvent *createCSPHTTSRequestEvent(CHBInputStream &stream) __asm__("FUN_08739310");
CHBEvent *createCSPHTTSRequestEvent(CHBInputStream &stream)
{
    return new CSPHTTSRequestEvent(stream);
}

CHBEvent *createCSPHTTSSAMsgEvent(const CSPHTTSSARequest &data) __asm__("FUN_091168b0");
CHBEvent *createCSPHTTSSAMsgEvent(const CSPHTTSSARequest &data)
{
    return new CSPHTTSSAMsgEvent(data);
}
