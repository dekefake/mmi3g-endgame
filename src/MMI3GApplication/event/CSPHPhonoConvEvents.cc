/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN20CSPHPhonoConvRequestC1Ev=0x091993a4 _ZN20CSPHPhonoConvRequestC1ER14CHBInputStream=0x091993f4 _ZN20CSPHPhonoConvRequestD1Ev=0x091993bc _ZTV25CSPHPhonoConvRequestEvent=0x099d84ec _ZN25CSPHPhonoConvRequestEventD1Ev=0x091994a0 _ZN25CSPHPhonoConvRequestEventD0Ev=0x091994d0 _ZN25CSPHPhonoConvRequestEventC1Eii=0x09199438 _ZN25CSPHPhonoConvRequestEventC1ER14CHBInputStream=0x09199468 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN21CSPHPhonoConvResponseC1Ev=0x09198f50 _ZN21CSPHPhonoConvResponseC1ERKS_=0x09198f6c _ZN21CSPHPhonoConvResponseC1ER14CHBInputStream=0x09199040 _ZN21CSPHPhonoConvResponseD1Ev=0x09198fcc _ZTV26CSPHPhonoConvResponseEvent=0x099d84a0 _ZN26CSPHPhonoConvResponseEventD1Ev=0x09199150 _ZN26CSPHPhonoConvResponseEventD0Ev=0x09199180 _ZN26CSPHPhonoConvResponseEventC1Eiii=0x091990ac _ZN26CSPHPhonoConvResponseEventC1EiRKS_=0x091990dc _ZN26CSPHPhonoConvResponseEventC1ER14CHBInputStream=0x09199118 _ZN22CSPHPhonoConvSAMsgDataC1ERKS_=0x090e9e28 _ZN22CSPHPhonoConvSAMsgDataD1Ev=0x090e941c _ZTV12CHBDataEventI22CSPHPhonoConvSAMsgDataE=0x099b94e8 _ZN12CHBDataEventI22CSPHPhonoConvSAMsgDataEC2ERKS0_=0x090e9e48 _ZN12CHBDataEventI22CSPHPhonoConvSAMsgDataED2Ev=0x090e9de4 _ZN12CHBDataEventI22CSPHPhonoConvSAMsgDataED1Ev=0x090ea0d0 _ZN12CHBDataEventI22CSPHPhonoConvSAMsgDataED0Ev=0x090ea100 _ZTV23CSPHPhonoConvSAMsgEvent=0x099b94cc _ZN23CSPHPhonoConvSAMsgEventC1ERK22CSPHPhonoConvSAMsgData=0x090e9e80 _ZN23CSPHPhonoConvSAMsgEventD1Ev=0x090ea4d0 _ZN23CSPHPhonoConvSAMsgEventD0Ev=0x090ea4f0 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV31CSPHPhonoConvSAMsgEventListener=0x099b94b8 _ZN31CSPHPhonoConvSAMsgEventListenerC2Ev=0x090e9cb8 _ZN31CSPHPhonoConvSAMsgEventListenerD2Ev=0x090e9c98 _ZN31CSPHPhonoConvSAMsgEventListenerD1Ev=0x090e9d98 _ZN31CSPHPhonoConvSAMsgEventListenerD0Ev=0x090e9db8 _ZN35CSPHPhonoConvNotificationAttributesC1Ev=0x09198c00 _ZN35CSPHPhonoConvNotificationAttributesD1Ev=0x09198c1a _ZTV12CHBDataEventI35CSPHPhonoConvNotificationAttributesE=0x099d8424 _ZN12CHBDataEventI35CSPHPhonoConvNotificationAttributesEC2Ev=0x09198c2c _ZN12CHBDataEventI35CSPHPhonoConvNotificationAttributesED2Ev=0x09198c5c _ZN12CHBDataEventI35CSPHPhonoConvNotificationAttributesED1Ev=0x09198cb0 _ZN12CHBDataEventI35CSPHPhonoConvNotificationAttributesED0Ev=0x09198ce0 _ZTV30CSPHPhonoConvNotificationEvent=0x099d8454 _ZN30CSPHPhonoConvNotificationEventC1Ev=0x09198c8c _ZN30CSPHPhonoConvNotificationEventD1Ev=0x09198dec _ZN30CSPHPhonoConvNotificationEventD0Ev=0x09198e0c _ZTV33CSPHPhonoConvNotificationListener=0x099d8440 _ZN33CSPHPhonoConvNotificationListenerC2Ev=0x09198d18 _ZN33CSPHPhonoConvNotificationListenerD2Ev=0x09198d3c _ZN33CSPHPhonoConvNotificationListenerD1Ev=0x09198d74 _ZN33CSPHPhonoConvNotificationListenerD0Ev=0x09198dac */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPHPhonoConvRequest {
public:
    CSPHPhonoConvRequest();
    CSPHPhonoConvRequest(CHBInputStream &stream);
    ~CSPHPhonoConvRequest();

private:
    int m_data;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHPhonoConvRequest &request) __asm__("FUN_091993d4");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHPhonoConvRequest &request) __asm__("FUN_09199418");

class CSPHPhonoConvRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d80f48");
    static const CHBEventCreator s_creator __asm__("d_09d80f3c");

    CSPHPhonoConvRequestEvent(int service, int request);
    CSPHPhonoConvRequestEvent(CHBInputStream &stream);
    virtual ~CSPHPhonoConvRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09199508");
    virtual const CHBEventCreator &creator() const __asm__("FUN_09199530");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_09199578");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_09199544");

private:
    CSPHPhonoConvRequest m_request;
};

CSPHPhonoConvRequestEvent::CSPHPhonoConvRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPHPhonoConvRequestEvent::CSPHPhonoConvRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPHPhonoConvRequestEvent::~CSPHPhonoConvRequestEvent()
{
}

void *CSPHPhonoConvRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPHPhonoConvRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHPhonoConvRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPHPhonoConvRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSPHPhonoConvResponse {
public:
    CSPHPhonoConvResponse();
    CSPHPhonoConvResponse(const CSPHPhonoConvResponse &other);
    CSPHPhonoConvResponse(CHBInputStream &stream);
    ~CSPHPhonoConvResponse();

private:
    int m_data[4];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHPhonoConvResponse &response) __asm__("FUN_09199000");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHPhonoConvResponse &response) __asm__("FUN_0919906c");

class CSPHPhonoConvResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d80f38");
    static const CHBEventCreator s_creator __asm__("d_09d80f2c");

    CSPHPhonoConvResponseEvent(int proxy, int type, int id);
    CSPHPhonoConvResponseEvent(int proxy, const CSPHPhonoConvResponseEvent &other);
    CSPHPhonoConvResponseEvent(CHBInputStream &stream);
    virtual ~CSPHPhonoConvResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091991b8");
    virtual const CHBEventCreator &creator() const __asm__("FUN_091991e0");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_09199228");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_091991f4");

private:
    CSPHPhonoConvResponse m_response;
};

CSPHPhonoConvResponseEvent::CSPHPhonoConvResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPHPhonoConvResponseEvent::CSPHPhonoConvResponseEvent(int proxy, const CSPHPhonoConvResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPHPhonoConvResponseEvent::CSPHPhonoConvResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPHPhonoConvResponseEvent::~CSPHPhonoConvResponseEvent()
{
}

void *CSPHPhonoConvResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPHPhonoConvResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHPhonoConvResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPHPhonoConvResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSPHPhonoConvSAMsgData {
public:
    CSPHPhonoConvSAMsgData(const CSPHPhonoConvSAMsgData &other);
    ~CSPHPhonoConvSAMsgData();

private:
    int m_data[3];
};

extern template class CHBDataEvent<CSPHPhonoConvSAMsgData>;
template CHBDataEvent<CSPHPhonoConvSAMsgData>::CHBDataEvent(const CSPHPhonoConvSAMsgData &);
template CHBDataEvent<CSPHPhonoConvSAMsgData>::~CHBDataEvent();

class CSPHPhonoConvSAMsgEvent;

class CSPHPhonoConvSAMsgEventListener : public CHBEventReceiver {
public:
    CSPHPhonoConvSAMsgEventListener();
    virtual ~CSPHPhonoConvSAMsgEventListener();
    virtual void onEvent(CSPHPhonoConvSAMsgEvent *event) = 0;
};

class CSPHPhonoConvSAMsgEvent : public CHBDataEvent<CSPHPhonoConvSAMsgData> {
public:
    static const CHBEventType s_type __asm__("d_09d7f57c");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_090e9160");

    CSPHPhonoConvSAMsgEvent(const CSPHPhonoConvSAMsgData &data);
    virtual ~CSPHPhonoConvSAMsgEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_090ea51c");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_090ea544");

private:
    static void deliver(CSPHPhonoConvSAMsgEvent *event, CSPHPhonoConvSAMsgEventListener *listener) __asm__("FUN_090ea57c");
};

CSPHPhonoConvSAMsgEvent::CSPHPhonoConvSAMsgEvent(const CSPHPhonoConvSAMsgData &data) : CHBDataEvent<CSPHPhonoConvSAMsgData>(data)
{
}

CSPHPhonoConvSAMsgEvent::~CSPHPhonoConvSAMsgEvent()
{
}

void *CSPHPhonoConvSAMsgEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CSPHPhonoConvSAMsgEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CSPHPhonoConvSAMsgEvent::deliver(CSPHPhonoConvSAMsgEvent *event, CSPHPhonoConvSAMsgEventListener *listener)
{
    listener->onEvent(event);
}

CSPHPhonoConvSAMsgEventListener::CSPHPhonoConvSAMsgEventListener()
{
}

CSPHPhonoConvSAMsgEventListener::~CSPHPhonoConvSAMsgEventListener()
{
}

class CSPHPhonoConvNotificationAttributes {
public:
    CSPHPhonoConvNotificationAttributes();
    ~CSPHPhonoConvNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPHPhonoConvNotificationAttributes>;
template CHBDataEvent<CSPHPhonoConvNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPHPhonoConvNotificationAttributes>::~CHBDataEvent();

class CSPHPhonoConvNotificationEvent;

class CSPHPhonoConvNotificationListener : public CHBEventReceiver {
public:
    CSPHPhonoConvNotificationListener();
    virtual ~CSPHPhonoConvNotificationListener();
    virtual void onEvent(CSPHPhonoConvNotificationEvent *event) = 0;
};

class CSPHPhonoConvNotificationEvent : public CHBDataEvent<CSPHPhonoConvNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d80f28");

    CSPHPhonoConvNotificationEvent();
    virtual ~CSPHPhonoConvNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09198e8c");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_09198e38");

private:
    static void deliver(CSPHPhonoConvNotificationEvent *event, CSPHPhonoConvNotificationListener *listener) __asm__("FUN_09198e70");
};

CSPHPhonoConvNotificationEvent::CSPHPhonoConvNotificationEvent()
{
}

CSPHPhonoConvNotificationEvent::~CSPHPhonoConvNotificationEvent()
{
}

void *CSPHPhonoConvNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPHPhonoConvNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPHPhonoConvNotificationEvent::deliver(CSPHPhonoConvNotificationEvent *event, CSPHPhonoConvNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPHPhonoConv[] __asm__("d_099d8470");

CSPHPhonoConvNotificationListener::CSPHPhonoConvNotificationListener()
{
}

CSPHPhonoConvNotificationListener::~CSPHPhonoConvNotificationListener()
{
    leave(interfaceSPHPhonoConv, this);
}

void CSPHPhonoConvSAMsgEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

CHBEvent *createCSPHPhonoConvSAMsgEvent(const CSPHPhonoConvSAMsgData &data) __asm__("FUN_090e9ea4");
CHBEvent *createCSPHPhonoConvSAMsgEvent(const CSPHPhonoConvSAMsgData &data)
{
    return new CSPHPhonoConvSAMsgEvent(data);
}

CHBEvent *createCSPHPhonoConvNotificationEvent() __asm__("FUN_09198714");
CHBEvent *createCSPHPhonoConvNotificationEvent()
{
    return new CSPHPhonoConvNotificationEvent;
}

CHBEvent *createCSPHPhonoConvResponseEvent(CHBInputStream &stream) __asm__("FUN_0919925c");
CHBEvent *createCSPHPhonoConvResponseEvent(CHBInputStream &stream)
{
    return new CSPHPhonoConvResponseEvent(stream);
}

CHBEvent *createCSPHPhonoConvResponseEvent(const CSPHPhonoConvResponseEvent &other, int proxy) __asm__("FUN_09199294");
CHBEvent *createCSPHPhonoConvResponseEvent(const CSPHPhonoConvResponseEvent &other, int proxy)
{
    return new CSPHPhonoConvResponseEvent(proxy, other);
}

CHBEvent *createCSPHPhonoConvRequestEvent(CHBInputStream &stream) __asm__("FUN_091995ac");
CHBEvent *createCSPHPhonoConvRequestEvent(CHBInputStream &stream)
{
    return new CSPHPhonoConvRequestEvent(stream);
}

void sendCSPHPhonoConvSAMsgEvent(const CSPHPhonoConvSAMsgData &data) __asm__("FUN_090e9edc");
void sendCSPHPhonoConvSAMsgEvent(const CSPHPhonoConvSAMsgData &data)
{
    createCSPHPhonoConvSAMsgEvent(data)->send();
}
