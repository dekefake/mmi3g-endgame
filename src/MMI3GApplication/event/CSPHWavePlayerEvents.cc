/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN21CSPHWavePlayerRequestC1ER14CHBInputStream=0x091c7600 _ZTV26CSPHWavePlayerRequestEvent=0x099db058 _ZN26CSPHWavePlayerRequestEventD1Ev=0x091c76ac _ZN26CSPHWavePlayerRequestEventD0Ev=0x091c76cc _ZN26CSPHWavePlayerRequestEventC1Eii=0x091c7650 _ZN26CSPHWavePlayerRequestEventC1ER14CHBInputStream=0x091c7674 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN22CSPHWavePlayerResponseC1ERKS_=0x091c7250 _ZN22CSPHWavePlayerResponseC1ER14CHBInputStream=0x091c7234 _ZTV27CSPHWavePlayerResponseEvent=0x099db00c _ZN27CSPHWavePlayerResponseEventD1Ev=0x091c7358 _ZN27CSPHWavePlayerResponseEventD0Ev=0x091c7378 _ZN27CSPHWavePlayerResponseEventC1Eiii=0x091c72c0 _ZN27CSPHWavePlayerResponseEventC1EiRKS_=0x091c72e4 _ZN27CSPHWavePlayerResponseEventC1ER14CHBInputStream=0x091c7320 memcpy=0x08049910 _ZTV12CHBDataEventI23CSPHWavePlayerSAMsgDataE=0x099d0d04 _ZN12CHBDataEventI23CSPHWavePlayerSAMsgDataEC2ERKS0_=0x09120fd8 _ZN12CHBDataEventI23CSPHWavePlayerSAMsgDataED2Ev=0x09121014 _ZN12CHBDataEventI23CSPHWavePlayerSAMsgDataED1Ev=0x091212b0 _ZN12CHBDataEventI23CSPHWavePlayerSAMsgDataED0Ev=0x091212d0 _ZTV24CSPHWavePlayerSAMsgEvent=0x099d0ce8 _ZN24CSPHWavePlayerSAMsgEventC1ERK23CSPHWavePlayerSAMsgData=0x09121034 _ZN24CSPHWavePlayerSAMsgEventD1Ev=0x09121694 _ZN24CSPHWavePlayerSAMsgEventD0Ev=0x091216b4 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV32CSPHWavePlayerSAMsgEventListener=0x099d0cd4 _ZN32CSPHWavePlayerSAMsgEventListenerC2Ev=0x09120eac _ZN32CSPHWavePlayerSAMsgEventListenerD2Ev=0x09120e8c _ZN32CSPHWavePlayerSAMsgEventListenerD1Ev=0x09120f8c _ZN32CSPHWavePlayerSAMsgEventListenerD0Ev=0x09120fac _ZN36CSPHWavePlayerNotificationAttributesC1Ev=0x091c6de0 _ZN36CSPHWavePlayerNotificationAttributesD1Ev=0x091c6dfa _ZTV12CHBDataEventI36CSPHWavePlayerNotificationAttributesE=0x099daf90 _ZN12CHBDataEventI36CSPHWavePlayerNotificationAttributesEC2Ev=0x091c6e0c _ZN12CHBDataEventI36CSPHWavePlayerNotificationAttributesED2Ev=0x091c6e3c _ZN12CHBDataEventI36CSPHWavePlayerNotificationAttributesED1Ev=0x091c6e90 _ZN12CHBDataEventI36CSPHWavePlayerNotificationAttributesED0Ev=0x091c6ec0 _ZTV31CSPHWavePlayerNotificationEvent=0x099dafc0 _ZN31CSPHWavePlayerNotificationEventC1Ev=0x091c6e6c _ZN31CSPHWavePlayerNotificationEventD1Ev=0x091c6fcc _ZN31CSPHWavePlayerNotificationEventD0Ev=0x091c6fec _ZTV34CSPHWavePlayerNotificationListener=0x099dafac _ZN34CSPHWavePlayerNotificationListenerC2Ev=0x091c6ef8 _ZN34CSPHWavePlayerNotificationListenerD2Ev=0x091c6f1c _ZN34CSPHWavePlayerNotificationListenerD1Ev=0x091c6f54 _ZN34CSPHWavePlayerNotificationListenerD0Ev=0x091c6f8c */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPHWavePlayerRequest {
public:
    CSPHWavePlayerRequest() {}
    CSPHWavePlayerRequest(CHBInputStream &stream);

private:
    int m_data[2];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHWavePlayerRequest &request) __asm__("FUN_091c75cc");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHWavePlayerRequest &request) __asm__("FUN_091c761c");

class CSPHWavePlayerRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d8146c");
    static const CHBEventCreator s_creator __asm__("d_09d81460");

    CSPHWavePlayerRequestEvent(int service, int request);
    CSPHWavePlayerRequestEvent(CHBInputStream &stream);
    virtual ~CSPHWavePlayerRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091c76f8");
    virtual const CHBEventCreator &creator() const __asm__("FUN_091c7720");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_091c7768");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_091c7734");

private:
    CSPHWavePlayerRequest m_request;
};

CSPHWavePlayerRequestEvent::CSPHWavePlayerRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPHWavePlayerRequestEvent::CSPHWavePlayerRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPHWavePlayerRequestEvent::~CSPHWavePlayerRequestEvent()
{
}

void *CSPHWavePlayerRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPHWavePlayerRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHWavePlayerRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPHWavePlayerRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSPHWavePlayerResponse {
public:
    CSPHWavePlayerResponse() {}
    CSPHWavePlayerResponse(const CSPHWavePlayerResponse &other);
    CSPHWavePlayerResponse(CHBInputStream &stream);

private:
    int m_data[4];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHWavePlayerResponse &response) __asm__("FUN_091c71e4");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHWavePlayerResponse &response) __asm__("FUN_091c7270");

class CSPHWavePlayerResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d8145c");
    static const CHBEventCreator s_creator __asm__("d_09d81450");

    CSPHWavePlayerResponseEvent(int proxy, int type, int id);
    CSPHWavePlayerResponseEvent(int proxy, const CSPHWavePlayerResponseEvent &other);
    CSPHWavePlayerResponseEvent(CHBInputStream &stream);
    virtual ~CSPHWavePlayerResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091c73a4");
    virtual const CHBEventCreator &creator() const __asm__("FUN_091c73cc");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_091c7414");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_091c73e0");

private:
    CSPHWavePlayerResponse m_response;
};

CSPHWavePlayerResponseEvent::CSPHWavePlayerResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPHWavePlayerResponseEvent::CSPHWavePlayerResponseEvent(int proxy, const CSPHWavePlayerResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPHWavePlayerResponseEvent::CSPHWavePlayerResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPHWavePlayerResponseEvent::~CSPHWavePlayerResponseEvent()
{
}

void *CSPHWavePlayerResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPHWavePlayerResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHWavePlayerResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPHWavePlayerResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

struct CSPHWavePlayerSAMsgData {
    int m_data[5];
};

extern template class CHBDataEvent<CSPHWavePlayerSAMsgData>;
template CHBDataEvent<CSPHWavePlayerSAMsgData>::CHBDataEvent(const CSPHWavePlayerSAMsgData &);
template CHBDataEvent<CSPHWavePlayerSAMsgData>::~CHBDataEvent();

class CSPHWavePlayerSAMsgEvent;

class CSPHWavePlayerSAMsgEventListener : public CHBEventReceiver {
public:
    CSPHWavePlayerSAMsgEventListener();
    virtual ~CSPHWavePlayerSAMsgEventListener();
    virtual void onEvent(CSPHWavePlayerSAMsgEvent *event) = 0;
};

class CSPHWavePlayerSAMsgEvent : public CHBDataEvent<CSPHWavePlayerSAMsgData> {
public:
    static const CHBEventType s_type __asm__("d_09d8015c");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_0911ffd4");

    CSPHWavePlayerSAMsgEvent(const CSPHWavePlayerSAMsgData &data);
    virtual ~CSPHWavePlayerSAMsgEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091216e0");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_09121708");

private:
    static void deliver(CSPHWavePlayerSAMsgEvent *event, CSPHWavePlayerSAMsgEventListener *listener) __asm__("FUN_09121740");
};

CSPHWavePlayerSAMsgEvent::CSPHWavePlayerSAMsgEvent(const CSPHWavePlayerSAMsgData &data) : CHBDataEvent<CSPHWavePlayerSAMsgData>(data)
{
}

CSPHWavePlayerSAMsgEvent::~CSPHWavePlayerSAMsgEvent()
{
}

void *CSPHWavePlayerSAMsgEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CSPHWavePlayerSAMsgEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CSPHWavePlayerSAMsgEvent::deliver(CSPHWavePlayerSAMsgEvent *event, CSPHWavePlayerSAMsgEventListener *listener)
{
    listener->onEvent(event);
}

CSPHWavePlayerSAMsgEventListener::CSPHWavePlayerSAMsgEventListener()
{
}

CSPHWavePlayerSAMsgEventListener::~CSPHWavePlayerSAMsgEventListener()
{
}

class CSPHWavePlayerNotificationAttributes {
public:
    CSPHWavePlayerNotificationAttributes();
    ~CSPHWavePlayerNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPHWavePlayerNotificationAttributes>;
template CHBDataEvent<CSPHWavePlayerNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPHWavePlayerNotificationAttributes>::~CHBDataEvent();

class CSPHWavePlayerNotificationEvent;

class CSPHWavePlayerNotificationListener : public CHBEventReceiver {
public:
    CSPHWavePlayerNotificationListener();
    virtual ~CSPHWavePlayerNotificationListener();
    virtual void onEvent(CSPHWavePlayerNotificationEvent *event) = 0;
};

class CSPHWavePlayerNotificationEvent : public CHBDataEvent<CSPHWavePlayerNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d8144c");

    CSPHWavePlayerNotificationEvent();
    virtual ~CSPHWavePlayerNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091c706c");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_091c7018");

private:
    static void deliver(CSPHWavePlayerNotificationEvent *event, CSPHWavePlayerNotificationListener *listener) __asm__("FUN_091c7050");
};

CSPHWavePlayerNotificationEvent::CSPHWavePlayerNotificationEvent()
{
}

CSPHWavePlayerNotificationEvent::~CSPHWavePlayerNotificationEvent()
{
}

void *CSPHWavePlayerNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPHWavePlayerNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPHWavePlayerNotificationEvent::deliver(CSPHWavePlayerNotificationEvent *event, CSPHWavePlayerNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPHWavePlayer[] __asm__("d_099dafdc");

CSPHWavePlayerNotificationListener::CSPHWavePlayerNotificationListener()
{
}

CSPHWavePlayerNotificationListener::~CSPHWavePlayerNotificationListener()
{
    leave(interfaceSPHWavePlayer, this);
}

void CSPHWavePlayerSAMsgEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

CHBEvent *createCSPHWavePlayerSAMsgEvent(const CSPHWavePlayerSAMsgData &data) __asm__("FUN_09121058");
CHBEvent *createCSPHWavePlayerSAMsgEvent(const CSPHWavePlayerSAMsgData &data)
{
    return new CSPHWavePlayerSAMsgEvent(data);
}

CHBEvent *createCSPHWavePlayerNotificationEvent() __asm__("FUN_091c688c");
CHBEvent *createCSPHWavePlayerNotificationEvent()
{
    return new CSPHWavePlayerNotificationEvent;
}

CHBEvent *createCSPHWavePlayerResponseEvent(CHBInputStream &stream) __asm__("FUN_091c7448");
CHBEvent *createCSPHWavePlayerResponseEvent(CHBInputStream &stream)
{
    return new CSPHWavePlayerResponseEvent(stream);
}

CHBEvent *createCSPHWavePlayerResponseEvent(const CSPHWavePlayerResponseEvent &other, int proxy) __asm__("FUN_091c7480");
CHBEvent *createCSPHWavePlayerResponseEvent(const CSPHWavePlayerResponseEvent &other, int proxy)
{
    return new CSPHWavePlayerResponseEvent(proxy, other);
}

CHBEvent *createCSPHWavePlayerRequestEvent(CHBInputStream &stream) __asm__("FUN_091c779c");
CHBEvent *createCSPHWavePlayerRequestEvent(CHBInputStream &stream)
{
    return new CSPHWavePlayerRequestEvent(stream);
}

void sendCSPHWavePlayerSAMsgEvent(const CSPHWavePlayerSAMsgData &data) __asm__("FUN_09121090");
void sendCSPHWavePlayerSAMsgEvent(const CSPHWavePlayerSAMsgData &data)
{
    createCSPHWavePlayerSAMsgEvent(data)->send();
}
