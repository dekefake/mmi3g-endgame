/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN22CSPHSwdlLoggingRequestC1Ev=0x08725050 _ZN22CSPHSwdlLoggingRequestC1ER14CHBInputStream=0x087250c0 _ZN22CSPHSwdlLoggingRequestD1Ev=0x08725068 _ZTV27CSPHSwdlLoggingRequestEvent=0x095d8f98 _ZN27CSPHSwdlLoggingRequestEventD1Ev=0x0872518c _ZN27CSPHSwdlLoggingRequestEventD0Ev=0x087251bc _ZN27CSPHSwdlLoggingRequestEventC1Eii=0x08725124 _ZN27CSPHSwdlLoggingRequestEventC1ER14CHBInputStream=0x08725154 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN12CDeviceEntryC1Ev=0x08724980 _ZN12CDeviceEntryC1ERKS_=0x08724b68 _ZN12CDeviceEntryC1ER14CHBInputStream=0x08724e98 _ZN12CDeviceEntryD1Ev=0x08724894 _ZTV28CSPHSwdlLoggingResponseEvent=0x095d8f2c _ZN28CSPHSwdlLoggingResponseEventD1Ev=0x08724950 _ZN28CSPHSwdlLoggingResponseEventD0Ev=0x08724918 _ZN28CSPHSwdlLoggingResponseEventC1Eiii=0x087249e8 _ZN28CSPHSwdlLoggingResponseEventC1EiRKS_=0x08724ccc _ZN28CSPHSwdlLoggingResponseEventC1ER14CHBInputStream=0x08724f10 _ZN37CSPHSwdlLoggingNotificationAttributesC1Ev=0x08724508 _ZN37CSPHSwdlLoggingNotificationAttributesD1Ev=0x08724522 _ZTV12CHBDataEventI37CSPHSwdlLoggingNotificationAttributesE=0x095d8eac _ZN12CHBDataEventI37CSPHSwdlLoggingNotificationAttributesEC2Ev=0x08724534 _ZN12CHBDataEventI37CSPHSwdlLoggingNotificationAttributesED2Ev=0x08724564 _ZN12CHBDataEventI37CSPHSwdlLoggingNotificationAttributesED1Ev=0x087245b8 _ZN12CHBDataEventI37CSPHSwdlLoggingNotificationAttributesED0Ev=0x087245e8 _ZTV32CSPHSwdlLoggingNotificationEvent=0x095d8edc _ZN32CSPHSwdlLoggingNotificationEventC1Ev=0x08724594 _ZN32CSPHSwdlLoggingNotificationEventD1Ev=0x087246f4 _ZN32CSPHSwdlLoggingNotificationEventD0Ev=0x08724714 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV35CSPHSwdlLoggingNotificationListener=0x095d8ec8 _ZN35CSPHSwdlLoggingNotificationListenerC2Ev=0x08724620 _ZN35CSPHSwdlLoggingNotificationListenerD2Ev=0x08724644 _ZN35CSPHSwdlLoggingNotificationListenerD1Ev=0x0872467c _ZN35CSPHSwdlLoggingNotificationListenerD0Ev=0x087246b4 _ZN24CSPHSwdlLoggingSAMsgDataC1ERKS_=0x09105118 _ZN24CSPHSwdlLoggingSAMsgDataD1Ev=0x09103e8c _ZTV12CHBDataEventI24CSPHSwdlLoggingSAMsgDataE=0x099c4da0 _ZN12CHBDataEventI24CSPHSwdlLoggingSAMsgDataEC2ERKS0_=0x0910515c _ZN12CHBDataEventI24CSPHSwdlLoggingSAMsgDataED2Ev=0x091050d4 _ZN12CHBDataEventI24CSPHSwdlLoggingSAMsgDataED1Ev=0x0910546c _ZN12CHBDataEventI24CSPHSwdlLoggingSAMsgDataED0Ev=0x0910549c _ZTV25CSPHSwdlLoggingSAMsgEvent=0x099c4d84 _ZN25CSPHSwdlLoggingSAMsgEventC1ERK24CSPHSwdlLoggingSAMsgData=0x09105194 _ZN25CSPHSwdlLoggingSAMsgEventD1Ev=0x0910586c _ZN25CSPHSwdlLoggingSAMsgEventD0Ev=0x0910588c _ZTV33CSPHSwdlLoggingSAMsgEventListener=0x099c4d70 _ZN33CSPHSwdlLoggingSAMsgEventListenerC2Ev=0x091049dc _ZN33CSPHSwdlLoggingSAMsgEventListenerD2Ev=0x091049bc _ZN33CSPHSwdlLoggingSAMsgEventListenerD1Ev=0x09104abc _ZN33CSPHSwdlLoggingSAMsgEventListenerD0Ev=0x09104adc */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPHSwdlLoggingRequest {
public:
    CSPHSwdlLoggingRequest();
    CSPHSwdlLoggingRequest(CHBInputStream &stream);
    ~CSPHSwdlLoggingRequest();

private:
    int m_data[2];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHSwdlLoggingRequest &request) __asm__("FUN_08725080");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHSwdlLoggingRequest &request) __asm__("FUN_087250e4");

class CSPHSwdlLoggingRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09cf6590");
    static const CHBEventCreator s_creator __asm__("d_09cf6584");

    CSPHSwdlLoggingRequestEvent(int service, int request);
    CSPHSwdlLoggingRequestEvent(CHBInputStream &stream);
    virtual ~CSPHSwdlLoggingRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_087251f4");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0872521c");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08725264");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08725230");

private:
    CSPHSwdlLoggingRequest m_request;
};

CSPHSwdlLoggingRequestEvent::CSPHSwdlLoggingRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPHSwdlLoggingRequestEvent::CSPHSwdlLoggingRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPHSwdlLoggingRequestEvent::~CSPHSwdlLoggingRequestEvent()
{
}

void *CSPHSwdlLoggingRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPHSwdlLoggingRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHSwdlLoggingRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPHSwdlLoggingRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CDeviceEntry {
public:
    CDeviceEntry();
    CDeviceEntry(const CDeviceEntry &other);
    CDeviceEntry(CHBInputStream &stream);
    ~CDeviceEntry();

private:
    int m_data[39];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CDeviceEntry &response) __asm__("FUN_08724d48");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CDeviceEntry &response) __asm__("FUN_08724a18");

class CSPHSwdlLoggingResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09cf6580");
    static const CHBEventCreator s_creator __asm__("d_09cf6574");

    CSPHSwdlLoggingResponseEvent(int proxy, int type, int id);
    CSPHSwdlLoggingResponseEvent(int proxy, const CSPHSwdlLoggingResponseEvent &other);
    CSPHSwdlLoggingResponseEvent(CHBInputStream &stream);
    virtual ~CSPHSwdlLoggingResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08724858");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08724880");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08724b34");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08724e64");

private:
    CDeviceEntry m_response;
};

CSPHSwdlLoggingResponseEvent::CSPHSwdlLoggingResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPHSwdlLoggingResponseEvent::CSPHSwdlLoggingResponseEvent(int proxy, const CSPHSwdlLoggingResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPHSwdlLoggingResponseEvent::CSPHSwdlLoggingResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPHSwdlLoggingResponseEvent::~CSPHSwdlLoggingResponseEvent()
{
}

void *CSPHSwdlLoggingResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPHSwdlLoggingResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHSwdlLoggingResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPHSwdlLoggingResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSPHSwdlLoggingNotificationAttributes {
public:
    CSPHSwdlLoggingNotificationAttributes();
    ~CSPHSwdlLoggingNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPHSwdlLoggingNotificationAttributes>;
template CHBDataEvent<CSPHSwdlLoggingNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPHSwdlLoggingNotificationAttributes>::~CHBDataEvent();

class CSPHSwdlLoggingNotificationEvent;

class CSPHSwdlLoggingNotificationListener : public CHBEventReceiver {
public:
    CSPHSwdlLoggingNotificationListener();
    virtual ~CSPHSwdlLoggingNotificationListener();
    virtual void onEvent(CSPHSwdlLoggingNotificationEvent *event) = 0;
};

class CSPHSwdlLoggingNotificationEvent : public CHBDataEvent<CSPHSwdlLoggingNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09cf6570");

    CSPHSwdlLoggingNotificationEvent();
    virtual ~CSPHSwdlLoggingNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08724794");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08724740");

private:
    static void deliver(CSPHSwdlLoggingNotificationEvent *event, CSPHSwdlLoggingNotificationListener *listener) __asm__("FUN_08724778");
};

CSPHSwdlLoggingNotificationEvent::CSPHSwdlLoggingNotificationEvent()
{
}

CSPHSwdlLoggingNotificationEvent::~CSPHSwdlLoggingNotificationEvent()
{
}

void *CSPHSwdlLoggingNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPHSwdlLoggingNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPHSwdlLoggingNotificationEvent::deliver(CSPHSwdlLoggingNotificationEvent *event, CSPHSwdlLoggingNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPHSwdlLogging[] __asm__("s_095d8ef8");

CSPHSwdlLoggingNotificationListener::CSPHSwdlLoggingNotificationListener()
{
}

CSPHSwdlLoggingNotificationListener::~CSPHSwdlLoggingNotificationListener()
{
    leave(interfaceSPHSwdlLogging, this);
}

class CSPHSwdlLoggingSAMsgData {
public:
    CSPHSwdlLoggingSAMsgData(const CSPHSwdlLoggingSAMsgData &other);
    ~CSPHSwdlLoggingSAMsgData();

private:
    int m_data[6];
};

extern template class CHBDataEvent<CSPHSwdlLoggingSAMsgData>;
template CHBDataEvent<CSPHSwdlLoggingSAMsgData>::CHBDataEvent(const CSPHSwdlLoggingSAMsgData &);
template CHBDataEvent<CSPHSwdlLoggingSAMsgData>::~CHBDataEvent();

class CSPHSwdlLoggingSAMsgEvent;

class CSPHSwdlLoggingSAMsgEventListener : public CHBEventReceiver {
public:
    CSPHSwdlLoggingSAMsgEventListener();
    virtual ~CSPHSwdlLoggingSAMsgEventListener();
    virtual void onEvent(CSPHSwdlLoggingSAMsgEvent *event) = 0;
};

class CSPHSwdlLoggingSAMsgEvent : public CHBDataEvent<CSPHSwdlLoggingSAMsgData> {
public:
    static const CHBEventType s_type __asm__("d_09d7fbbc");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_09103bd0");

    CSPHSwdlLoggingSAMsgEvent(const CSPHSwdlLoggingSAMsgData &data);
    virtual ~CSPHSwdlLoggingSAMsgEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091058b8");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_091058e0");

private:
    static void deliver(CSPHSwdlLoggingSAMsgEvent *event, CSPHSwdlLoggingSAMsgEventListener *listener) __asm__("FUN_09105918");
};

CSPHSwdlLoggingSAMsgEvent::CSPHSwdlLoggingSAMsgEvent(const CSPHSwdlLoggingSAMsgData &data) : CHBDataEvent<CSPHSwdlLoggingSAMsgData>(data)
{
}

CSPHSwdlLoggingSAMsgEvent::~CSPHSwdlLoggingSAMsgEvent()
{
}

void *CSPHSwdlLoggingSAMsgEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CSPHSwdlLoggingSAMsgEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CSPHSwdlLoggingSAMsgEvent::deliver(CSPHSwdlLoggingSAMsgEvent *event, CSPHSwdlLoggingSAMsgEventListener *listener)
{
    listener->onEvent(event);
}

CSPHSwdlLoggingSAMsgEventListener::CSPHSwdlLoggingSAMsgEventListener()
{
}

CSPHSwdlLoggingSAMsgEventListener::~CSPHSwdlLoggingSAMsgEventListener()
{
}

void CSPHSwdlLoggingSAMsgEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

CHBEvent *createCSPHSwdlLoggingNotificationEvent() __asm__("FUN_08723bd4");
CHBEvent *createCSPHSwdlLoggingNotificationEvent()
{
    return new CSPHSwdlLoggingNotificationEvent;
}

CHBEvent *createCSPHSwdlLoggingResponseEvent(CHBInputStream &stream) __asm__("FUN_08724f48");
CHBEvent *createCSPHSwdlLoggingResponseEvent(CHBInputStream &stream)
{
    return new CSPHSwdlLoggingResponseEvent(stream);
}

CHBEvent *createCSPHSwdlLoggingRequestEvent(CHBInputStream &stream) __asm__("FUN_08725298");
CHBEvent *createCSPHSwdlLoggingRequestEvent(CHBInputStream &stream)
{
    return new CSPHSwdlLoggingRequestEvent(stream);
}

CHBEvent *createCSPHSwdlLoggingResponseEvent(const CSPHSwdlLoggingResponseEvent &other, int proxy) __asm__("FUN_08724d08");
CHBEvent *createCSPHSwdlLoggingResponseEvent(const CSPHSwdlLoggingResponseEvent &other, int proxy)
{
    return new CSPHSwdlLoggingResponseEvent(proxy, other);
}

CHBEvent *createCSPHSwdlLoggingSAMsgEvent(const CSPHSwdlLoggingSAMsgData &data) __asm__("FUN_091051b8");
CHBEvent *createCSPHSwdlLoggingSAMsgEvent(const CSPHSwdlLoggingSAMsgData &data)
{
    return new CSPHSwdlLoggingSAMsgEvent(data);
}

void sendCSPHSwdlLoggingSAMsgEvent(const CSPHSwdlLoggingSAMsgData &data) __asm__("FUN_091051f0");
void sendCSPHSwdlLoggingSAMsgEvent(const CSPHSwdlLoggingSAMsgData &data)
{
    createCSPHSwdlLoggingSAMsgEvent(data)->send();
}
