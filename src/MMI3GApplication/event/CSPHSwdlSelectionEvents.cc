/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN24CSPHSwdlSelectionRequestC1Ev=0x0872e158 _ZN24CSPHSwdlSelectionRequestC1ER14CHBInputStream=0x0872e410 _ZN24CSPHSwdlSelectionRequestD1Ev=0x0872e08c _ZTV29CSPHSwdlSelectionRequestEvent=0x095d980c _ZN29CSPHSwdlSelectionRequestEventD1Ev=0x0872e128 _ZN29CSPHSwdlSelectionRequestEventD0Ev=0x0872e0f0 _ZN29CSPHSwdlSelectionRequestEventC1Eii=0x0872e1a0 _ZN29CSPHSwdlSelectionRequestEventC1ER14CHBInputStream=0x0872e46c _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN15CDirectoryStateC1Ev=0x0872d454 _ZN15CDirectoryStateC1ERKS_=0x0872dca8 _ZN15CDirectoryStateC1ER14CHBInputStream=0x0872db74 _ZN15CDirectoryStateD1Ev=0x0872d320 _ZTV30CSPHSwdlSelectionResponseEvent=0x095d979c _ZN30CSPHSwdlSelectionResponseEventD1Ev=0x0872d424 _ZN30CSPHSwdlSelectionResponseEventD0Ev=0x0872d3ec _ZN30CSPHSwdlSelectionResponseEventC1Eiii=0x0872d504 _ZN30CSPHSwdlSelectionResponseEventC1ER14CHBInputStream=0x0872dc38 _ZN30CSPHSwdlSelectionResponseEventC1EiRKS_=0x0872dee4 _ZN39CSPHSwdlSelectionNotificationAttributesC1Ev=0x0872cee0 _ZN39CSPHSwdlSelectionNotificationAttributesD1Ev=0x0872cefa _ZTV12CHBDataEventI39CSPHSwdlSelectionNotificationAttributesE=0x095d9718 _ZN12CHBDataEventI39CSPHSwdlSelectionNotificationAttributesEC2Ev=0x0872cf0c _ZN12CHBDataEventI39CSPHSwdlSelectionNotificationAttributesED2Ev=0x0872cf3c _ZN12CHBDataEventI39CSPHSwdlSelectionNotificationAttributesED1Ev=0x0872cf90 _ZN12CHBDataEventI39CSPHSwdlSelectionNotificationAttributesED0Ev=0x0872cfc0 _ZTV34CSPHSwdlSelectionNotificationEvent=0x095d9748 _ZN34CSPHSwdlSelectionNotificationEventC1Ev=0x0872cf6c _ZN34CSPHSwdlSelectionNotificationEventD1Ev=0x0872d0cc _ZN34CSPHSwdlSelectionNotificationEventD0Ev=0x0872d0ec _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV37CSPHSwdlSelectionNotificationListener=0x095d9734 _ZN37CSPHSwdlSelectionNotificationListenerC2Ev=0x0872cff8 _ZN37CSPHSwdlSelectionNotificationListenerD2Ev=0x0872d01c _ZN37CSPHSwdlSelectionNotificationListenerD1Ev=0x0872d054 _ZN37CSPHSwdlSelectionNotificationListenerD0Ev=0x0872d08c _ZN26CSPHSwdlSelectionSARequestC1ERKS_=0x0910b844 _ZN26CSPHSwdlSelectionSARequestD1Ev=0x0910a3e0 _ZTV12CHBDataEventI26CSPHSwdlSelectionSARequestE=0x099c68dc _ZN12CHBDataEventI26CSPHSwdlSelectionSARequestEC2ERKS0_=0x0910b940 _ZN12CHBDataEventI26CSPHSwdlSelectionSARequestED2Ev=0x0910b6cc _ZN12CHBDataEventI26CSPHSwdlSelectionSARequestED1Ev=0x0910c380 _ZN12CHBDataEventI26CSPHSwdlSelectionSARequestED0Ev=0x0910c3b0 _ZTV27CSPHSwdlSelectionSAMsgEvent=0x099c68c0 _ZN27CSPHSwdlSelectionSAMsgEventC1ERK26CSPHSwdlSelectionSARequest=0x0910b978 _ZN27CSPHSwdlSelectionSAMsgEventD1Ev=0x0910c780 _ZN27CSPHSwdlSelectionSAMsgEventD0Ev=0x0910c7a0 _ZTV35CSPHSwdlSelectionSAMsgEventListener=0x099c68ac _ZN35CSPHSwdlSelectionSAMsgEventListenerC2Ev=0x0910a12c _ZN35CSPHSwdlSelectionSAMsgEventListenerD2Ev=0x0910a10c _ZN35CSPHSwdlSelectionSAMsgEventListenerD1Ev=0x0910a20c _ZN35CSPHSwdlSelectionSAMsgEventListenerD0Ev=0x0910a22c */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPHSwdlSelectionRequest {
public:
    CSPHSwdlSelectionRequest();
    CSPHSwdlSelectionRequest(CHBInputStream &stream);
    ~CSPHSwdlSelectionRequest();

private:
    int m_data[25];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHSwdlSelectionRequest &request) __asm__("FUN_0872e2f0");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHSwdlSelectionRequest &request) __asm__("FUN_0872e1d0");

class CSPHSwdlSelectionRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09cf6630");
    static const CHBEventCreator s_creator __asm__("d_09cf6624");

    CSPHSwdlSelectionRequestEvent(int service, int request);
    CSPHSwdlSelectionRequestEvent(CHBInputStream &stream);
    virtual ~CSPHSwdlSelectionRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0872e050");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0872e078");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0872e2bc");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0872e3dc");

private:
    CSPHSwdlSelectionRequest m_request;
};

CSPHSwdlSelectionRequestEvent::CSPHSwdlSelectionRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPHSwdlSelectionRequestEvent::CSPHSwdlSelectionRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPHSwdlSelectionRequestEvent::~CSPHSwdlSelectionRequestEvent()
{
}

void *CSPHSwdlSelectionRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPHSwdlSelectionRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHSwdlSelectionRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPHSwdlSelectionRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CDirectoryState {
public:
    CDirectoryState();
    CDirectoryState(const CDirectoryState &other);
    CDirectoryState(CHBInputStream &stream);
    ~CDirectoryState();

private:
    int m_data[85];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CDirectoryState &response) __asm__("FUN_0872d8f4");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CDirectoryState &response) __asm__("FUN_0872d534");

class CSPHSwdlSelectionResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09cf6620");
    static const CHBEventCreator s_creator __asm__("d_09cf6614");

    CSPHSwdlSelectionResponseEvent(int proxy, int type, int id);
    CSPHSwdlSelectionResponseEvent(int proxy, const CSPHSwdlSelectionResponseEvent &other);
    CSPHSwdlSelectionResponseEvent(CHBInputStream &stream);
    virtual ~CSPHSwdlSelectionResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0872d2e4");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0872d30c");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0872d780");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0872db40");

private:
    CDirectoryState m_response;
};

CSPHSwdlSelectionResponseEvent::CSPHSwdlSelectionResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPHSwdlSelectionResponseEvent::CSPHSwdlSelectionResponseEvent(int proxy, const CSPHSwdlSelectionResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPHSwdlSelectionResponseEvent::CSPHSwdlSelectionResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPHSwdlSelectionResponseEvent::~CSPHSwdlSelectionResponseEvent()
{
}

void *CSPHSwdlSelectionResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPHSwdlSelectionResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHSwdlSelectionResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPHSwdlSelectionResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSPHSwdlSelectionNotificationAttributes {
public:
    CSPHSwdlSelectionNotificationAttributes();
    ~CSPHSwdlSelectionNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPHSwdlSelectionNotificationAttributes>;
template CHBDataEvent<CSPHSwdlSelectionNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPHSwdlSelectionNotificationAttributes>::~CHBDataEvent();

class CSPHSwdlSelectionNotificationEvent;

class CSPHSwdlSelectionNotificationListener : public CHBEventReceiver {
public:
    CSPHSwdlSelectionNotificationListener();
    virtual ~CSPHSwdlSelectionNotificationListener();
    virtual void onEvent(CSPHSwdlSelectionNotificationEvent *event) = 0;
};

class CSPHSwdlSelectionNotificationEvent : public CHBDataEvent<CSPHSwdlSelectionNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09cf6610");

    CSPHSwdlSelectionNotificationEvent();
    virtual ~CSPHSwdlSelectionNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0872d16c");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_0872d118");

private:
    static void deliver(CSPHSwdlSelectionNotificationEvent *event, CSPHSwdlSelectionNotificationListener *listener) __asm__("FUN_0872d150");
};

CSPHSwdlSelectionNotificationEvent::CSPHSwdlSelectionNotificationEvent()
{
}

CSPHSwdlSelectionNotificationEvent::~CSPHSwdlSelectionNotificationEvent()
{
}

void *CSPHSwdlSelectionNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPHSwdlSelectionNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPHSwdlSelectionNotificationEvent::deliver(CSPHSwdlSelectionNotificationEvent *event, CSPHSwdlSelectionNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPHSwdlSelection[] __asm__("s_095d9764");

CSPHSwdlSelectionNotificationListener::CSPHSwdlSelectionNotificationListener()
{
}

CSPHSwdlSelectionNotificationListener::~CSPHSwdlSelectionNotificationListener()
{
    leave(interfaceSPHSwdlSelection, this);
}

class CSPHSwdlSelectionSARequest {
public:
    CSPHSwdlSelectionSARequest(const CSPHSwdlSelectionSARequest &other);
    ~CSPHSwdlSelectionSARequest();

private:
    int m_data[42];
};

extern template class CHBDataEvent<CSPHSwdlSelectionSARequest>;
template CHBDataEvent<CSPHSwdlSelectionSARequest>::CHBDataEvent(const CSPHSwdlSelectionSARequest &);
template CHBDataEvent<CSPHSwdlSelectionSARequest>::~CHBDataEvent();

class CSPHSwdlSelectionSAMsgEvent;

class CSPHSwdlSelectionSAMsgEventListener : public CHBEventReceiver {
public:
    CSPHSwdlSelectionSAMsgEventListener();
    virtual ~CSPHSwdlSelectionSAMsgEventListener();
    virtual void onEvent(CSPHSwdlSelectionSAMsgEvent *event) = 0;
};

class CSPHSwdlSelectionSAMsgEvent : public CHBDataEvent<CSPHSwdlSelectionSARequest> {
public:
    static const CHBEventType s_type __asm__("d_09d7fcfc");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_09107a70");

    CSPHSwdlSelectionSAMsgEvent(const CSPHSwdlSelectionSARequest &data);
    virtual ~CSPHSwdlSelectionSAMsgEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0910c7cc");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_0910c7f4");

private:
    static void deliver(CSPHSwdlSelectionSAMsgEvent *event, CSPHSwdlSelectionSAMsgEventListener *listener) __asm__("FUN_0910c82c");
};

CSPHSwdlSelectionSAMsgEvent::CSPHSwdlSelectionSAMsgEvent(const CSPHSwdlSelectionSARequest &data) : CHBDataEvent<CSPHSwdlSelectionSARequest>(data)
{
}

CSPHSwdlSelectionSAMsgEvent::~CSPHSwdlSelectionSAMsgEvent()
{
}

void *CSPHSwdlSelectionSAMsgEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CSPHSwdlSelectionSAMsgEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CSPHSwdlSelectionSAMsgEvent::deliver(CSPHSwdlSelectionSAMsgEvent *event, CSPHSwdlSelectionSAMsgEventListener *listener)
{
    listener->onEvent(event);
}

CSPHSwdlSelectionSAMsgEventListener::CSPHSwdlSelectionSAMsgEventListener()
{
}

CSPHSwdlSelectionSAMsgEventListener::~CSPHSwdlSelectionSAMsgEventListener()
{
}

void CSPHSwdlSelectionSAMsgEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

CHBEvent *createCSPHSwdlSelectionNotificationEvent() __asm__("FUN_0872bb2c");
CHBEvent *createCSPHSwdlSelectionNotificationEvent()
{
    return new CSPHSwdlSelectionNotificationEvent;
}

CHBEvent *createCSPHSwdlSelectionResponseEvent(CHBInputStream &stream) __asm__("FUN_0872dc70");
CHBEvent *createCSPHSwdlSelectionResponseEvent(CHBInputStream &stream)
{
    return new CSPHSwdlSelectionResponseEvent(stream);
}

CHBEvent *createCSPHSwdlSelectionRequestEvent(CHBInputStream &stream) __asm__("FUN_0872e4a4");
CHBEvent *createCSPHSwdlSelectionRequestEvent(CHBInputStream &stream)
{
    return new CSPHSwdlSelectionRequestEvent(stream);
}

CHBEvent *createCSPHSwdlSelectionResponseEvent(const CSPHSwdlSelectionResponseEvent &other, int proxy) __asm__("FUN_0872df20");
CHBEvent *createCSPHSwdlSelectionResponseEvent(const CSPHSwdlSelectionResponseEvent &other, int proxy)
{
    return new CSPHSwdlSelectionResponseEvent(proxy, other);
}

CHBEvent *createCSPHSwdlSelectionSAMsgEvent(const CSPHSwdlSelectionSARequest &data) __asm__("FUN_0910b99c");
CHBEvent *createCSPHSwdlSelectionSAMsgEvent(const CSPHSwdlSelectionSARequest &data)
{
    return new CSPHSwdlSelectionSAMsgEvent(data);
}
