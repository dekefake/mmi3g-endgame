/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN18CSPHStartupRequestC1ER14CHBInputStream=0x0871eca4 _ZTV23CSPHStartupRequestEvent=0x095d88a4 _ZN23CSPHStartupRequestEventD1Ev=0x0871ed50 _ZN23CSPHStartupRequestEventD0Ev=0x0871ed70 _ZN23CSPHStartupRequestEventC1Eii=0x0871ecf4 _ZN23CSPHStartupRequestEventC1ER14CHBInputStream=0x0871ed18 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN19CSPHStartupResponseC1ERKS_=0x0871e8b4 _ZN19CSPHStartupResponseC1ER14CHBInputStream=0x0871e898 _ZTV24CSPHStartupResponseEvent=0x095d8858 _ZN24CSPHStartupResponseEventD1Ev=0x0871ea38 _ZN24CSPHStartupResponseEventD0Ev=0x0871ea58 _ZN24CSPHStartupResponseEventC1Eiii=0x0871e9a0 _ZN24CSPHStartupResponseEventC1EiRKS_=0x0871e9c4 _ZN24CSPHStartupResponseEventC1ER14CHBInputStream=0x0871ea00 _ZN33CSPHStartupNotificationAttributesC1Ev=0x0871e430 _ZN33CSPHStartupNotificationAttributesD1Ev=0x0871e44a _ZTV12CHBDataEventI33CSPHStartupNotificationAttributesE=0x095d87e0 _ZN12CHBDataEventI33CSPHStartupNotificationAttributesEC2Ev=0x0871e45c _ZN12CHBDataEventI33CSPHStartupNotificationAttributesED2Ev=0x0871e48c _ZN12CHBDataEventI33CSPHStartupNotificationAttributesED1Ev=0x0871e4e0 _ZN12CHBDataEventI33CSPHStartupNotificationAttributesED0Ev=0x0871e510 _ZTV28CSPHStartupNotificationEvent=0x095d8810 _ZN28CSPHStartupNotificationEventC1Ev=0x0871e4bc _ZN28CSPHStartupNotificationEventD1Ev=0x0871e61c _ZN28CSPHStartupNotificationEventD0Ev=0x0871e63c _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV31CSPHStartupNotificationListener=0x095d87fc _ZN31CSPHStartupNotificationListenerC2Ev=0x0871e548 _ZN31CSPHStartupNotificationListenerD2Ev=0x0871e56c _ZN31CSPHStartupNotificationListenerD1Ev=0x0871e5a4 _ZN31CSPHStartupNotificationListenerD0Ev=0x0871e5dc memcpy=0x08049910 _ZTV12CHBDataEventI20CSPHStartupSAMsgDataE=0x099c2914 _ZN12CHBDataEventI20CSPHStartupSAMsgDataEC2ERKS0_=0x09100b10 _ZN12CHBDataEventI20CSPHStartupSAMsgDataED2Ev=0x09100b4c _ZN12CHBDataEventI20CSPHStartupSAMsgDataED1Ev=0x09100dac _ZN12CHBDataEventI20CSPHStartupSAMsgDataED0Ev=0x09100dcc _ZTV21CSPHStartupSAMsgEvent=0x099c28f8 _ZN21CSPHStartupSAMsgEventC1ERK20CSPHStartupSAMsgData=0x09100b6c _ZN21CSPHStartupSAMsgEventD1Ev=0x09101190 _ZN21CSPHStartupSAMsgEventD0Ev=0x091011b0 _ZTV29CSPHStartupSAMsgEventListener=0x099c28e4 _ZN29CSPHStartupSAMsgEventListenerC2Ev=0x091009e4 _ZN29CSPHStartupSAMsgEventListenerD2Ev=0x091009c4 _ZN29CSPHStartupSAMsgEventListenerD1Ev=0x09100ac4 _ZN29CSPHStartupSAMsgEventListenerD0Ev=0x09100ae4 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPHStartupRequest {
public:
    CSPHStartupRequest() {}
    CSPHStartupRequest(CHBInputStream &stream);

private:
    int m_data[2];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHStartupRequest &request) __asm__("FUN_0871ec70");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHStartupRequest &request) __asm__("FUN_0871ecc0");

class CSPHStartupRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09cf64f0");
    static const CHBEventCreator s_creator __asm__("d_09cf64e4");

    CSPHStartupRequestEvent(int service, int request);
    CSPHStartupRequestEvent(CHBInputStream &stream);
    virtual ~CSPHStartupRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0871ed9c");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0871edc4");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0871ee0c");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0871edd8");

private:
    CSPHStartupRequest m_request;
};

CSPHStartupRequestEvent::CSPHStartupRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPHStartupRequestEvent::CSPHStartupRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPHStartupRequestEvent::~CSPHStartupRequestEvent()
{
}

void *CSPHStartupRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPHStartupRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHStartupRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPHStartupRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSPHStartupResponse {
public:
    CSPHStartupResponse() {}
    CSPHStartupResponse(const CSPHStartupResponse &other);
    CSPHStartupResponse(CHBInputStream &stream);

private:
    int m_data[15];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHStartupResponse &response) __asm__("FUN_0871e7f8");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHStartupResponse &response) __asm__("FUN_0871e900");

class CSPHStartupResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09cf64e0");
    static const CHBEventCreator s_creator __asm__("d_09cf64d4");

    CSPHStartupResponseEvent(int proxy, int type, int id);
    CSPHStartupResponseEvent(int proxy, const CSPHStartupResponseEvent &other);
    CSPHStartupResponseEvent(CHBInputStream &stream);
    virtual ~CSPHStartupResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0871ea84");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0871eaac");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0871eaf4");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0871eac0");

private:
    CSPHStartupResponse m_response;
};

CSPHStartupResponseEvent::CSPHStartupResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPHStartupResponseEvent::CSPHStartupResponseEvent(int proxy, const CSPHStartupResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPHStartupResponseEvent::CSPHStartupResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPHStartupResponseEvent::~CSPHStartupResponseEvent()
{
}

void *CSPHStartupResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPHStartupResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHStartupResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPHStartupResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSPHStartupNotificationAttributes {
public:
    CSPHStartupNotificationAttributes();
    ~CSPHStartupNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPHStartupNotificationAttributes>;
template CHBDataEvent<CSPHStartupNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPHStartupNotificationAttributes>::~CHBDataEvent();

class CSPHStartupNotificationEvent;

class CSPHStartupNotificationListener : public CHBEventReceiver {
public:
    CSPHStartupNotificationListener();
    virtual ~CSPHStartupNotificationListener();
    virtual void onEvent(CSPHStartupNotificationEvent *event) = 0;
};

class CSPHStartupNotificationEvent : public CHBDataEvent<CSPHStartupNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09cf64d0");

    CSPHStartupNotificationEvent();
    virtual ~CSPHStartupNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0871e6bc");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_0871e668");

private:
    static void deliver(CSPHStartupNotificationEvent *event, CSPHStartupNotificationListener *listener) __asm__("FUN_0871e6a0");
};

CSPHStartupNotificationEvent::CSPHStartupNotificationEvent()
{
}

CSPHStartupNotificationEvent::~CSPHStartupNotificationEvent()
{
}

void *CSPHStartupNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPHStartupNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPHStartupNotificationEvent::deliver(CSPHStartupNotificationEvent *event, CSPHStartupNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPHStartup[] __asm__("s_095d882c");

CSPHStartupNotificationListener::CSPHStartupNotificationListener()
{
}

CSPHStartupNotificationListener::~CSPHStartupNotificationListener()
{
    leave(interfaceSPHStartup, this);
}

struct CSPHStartupSAMsgData {
    int m_data[4];
};

extern template class CHBDataEvent<CSPHStartupSAMsgData>;
template CHBDataEvent<CSPHStartupSAMsgData>::CHBDataEvent(const CSPHStartupSAMsgData &);
template CHBDataEvent<CSPHStartupSAMsgData>::~CHBDataEvent();

class CSPHStartupSAMsgEvent;

class CSPHStartupSAMsgEventListener : public CHBEventReceiver {
public:
    CSPHStartupSAMsgEventListener();
    virtual ~CSPHStartupSAMsgEventListener();
    virtual void onEvent(CSPHStartupSAMsgEvent *event) = 0;
};

class CSPHStartupSAMsgEvent : public CHBDataEvent<CSPHStartupSAMsgData> {
public:
    static const CHBEventType s_type __asm__("d_09d7fa7c");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_090ff31c");

    CSPHStartupSAMsgEvent(const CSPHStartupSAMsgData &data);
    virtual ~CSPHStartupSAMsgEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091011dc");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_09101204");

private:
    static void deliver(CSPHStartupSAMsgEvent *event, CSPHStartupSAMsgEventListener *listener) __asm__("FUN_0910123c");
};

CSPHStartupSAMsgEvent::CSPHStartupSAMsgEvent(const CSPHStartupSAMsgData &data) : CHBDataEvent<CSPHStartupSAMsgData>(data)
{
}

CSPHStartupSAMsgEvent::~CSPHStartupSAMsgEvent()
{
}

void *CSPHStartupSAMsgEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CSPHStartupSAMsgEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CSPHStartupSAMsgEvent::deliver(CSPHStartupSAMsgEvent *event, CSPHStartupSAMsgEventListener *listener)
{
    listener->onEvent(event);
}

CSPHStartupSAMsgEventListener::CSPHStartupSAMsgEventListener()
{
}

CSPHStartupSAMsgEventListener::~CSPHStartupSAMsgEventListener()
{
}

void CSPHStartupSAMsgEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

CHBEvent *createCSPHStartupNotificationEvent() __asm__("FUN_0871de48");
CHBEvent *createCSPHStartupNotificationEvent()
{
    return new CSPHStartupNotificationEvent;
}

CHBEvent *createCSPHStartupResponseEvent(CHBInputStream &stream) __asm__("FUN_0871eb28");
CHBEvent *createCSPHStartupResponseEvent(CHBInputStream &stream)
{
    return new CSPHStartupResponseEvent(stream);
}

CHBEvent *createCSPHStartupRequestEvent(CHBInputStream &stream) __asm__("FUN_0871ee40");
CHBEvent *createCSPHStartupRequestEvent(CHBInputStream &stream)
{
    return new CSPHStartupRequestEvent(stream);
}

CHBEvent *createCSPHStartupResponseEvent(const CSPHStartupResponseEvent &other, int proxy) __asm__("FUN_0871eb60");
CHBEvent *createCSPHStartupResponseEvent(const CSPHStartupResponseEvent &other, int proxy)
{
    return new CSPHStartupResponseEvent(proxy, other);
}

CHBEvent *createCSPHStartupSAMsgEvent(const CSPHStartupSAMsgData &data) __asm__("FUN_09100b90");
CHBEvent *createCSPHStartupSAMsgEvent(const CSPHStartupSAMsgData &data)
{
    return new CSPHStartupSAMsgEvent(data);
}

void sendCSPHStartupSAMsgEvent(const CSPHStartupSAMsgData &data) __asm__("FUN_09100bc8");
void sendCSPHStartupSAMsgEvent(const CSPHStartupSAMsgData &data)
{
    createCSPHStartupSAMsgEvent(data)->send();
}
