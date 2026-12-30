/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN19CSPHCarKombiRequestC1Ev=0x0915968c _ZN19CSPHCarKombiRequestC1ER14CHBInputStream=0x091598ac _ZN19CSPHCarKombiRequestD1Ev=0x091596f8 _ZTV24CSPHCarKombiRequestEvent=0x099d451c _ZN24CSPHCarKombiRequestEventD1Ev=0x09159ad4 _ZN24CSPHCarKombiRequestEventD0Ev=0x09159b04 _ZN24CSPHCarKombiRequestEventC1Eii=0x09159a6c _ZN24CSPHCarKombiRequestEventC1ER14CHBInputStream=0x09159a9c _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN20CSPHCarKombiResponseC1Ev=0x09158c28 _ZN20CSPHCarKombiResponseC1ERKS_=0x09158ce8 _ZN20CSPHCarKombiResponseC1ER14CHBInputStream=0x09159128 _ZN20CSPHCarKombiResponseD1Ev=0x09158ec8 _ZTV25CSPHCarKombiResponseEvent=0x099d44d0 _ZN25CSPHCarKombiResponseEventD1Ev=0x09159438 _ZN25CSPHCarKombiResponseEventD0Ev=0x09159468 _ZN25CSPHCarKombiResponseEventC1Eiii=0x09159394 _ZN25CSPHCarKombiResponseEventC1EiRKS_=0x091593c4 _ZN25CSPHCarKombiResponseEventC1ER14CHBInputStream=0x09159400 _ZN21CSPHCarKombiSAMsgDataC1ERKS_=0x090b0aa8 _ZN21CSPHCarKombiSAMsgDataD1Ev=0x090ad6e0 _ZTV12CHBDataEventI21CSPHCarKombiSAMsgDataE=0x0999f544 _ZN12CHBDataEventI21CSPHCarKombiSAMsgDataEC2ERKS0_=0x090b0b80 _ZN12CHBDataEventI21CSPHCarKombiSAMsgDataED2Ev=0x090b09ec _ZN12CHBDataEventI21CSPHCarKombiSAMsgDataED1Ev=0x090b11fc _ZN12CHBDataEventI21CSPHCarKombiSAMsgDataED0Ev=0x090b122c _ZTV22CSPHCarKombiSAMsgEvent=0x0999f528 _ZN22CSPHCarKombiSAMsgEventC1ERK21CSPHCarKombiSAMsgData=0x090b0bb8 _ZN22CSPHCarKombiSAMsgEventD1Ev=0x090b15fc _ZN22CSPHCarKombiSAMsgEventD0Ev=0x090b161c _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV30CSPHCarKombiSAMsgEventListener=0x0999f514 _ZN30CSPHCarKombiSAMsgEventListenerC2Ev=0x090b08c0 _ZN30CSPHCarKombiSAMsgEventListenerD2Ev=0x090b08a0 _ZN30CSPHCarKombiSAMsgEventListenerD1Ev=0x090b09a0 _ZN30CSPHCarKombiSAMsgEventListenerD0Ev=0x090b09c0 _ZN34CSPHCarKombiNotificationAttributesC1Ev=0x09158734 _ZN34CSPHCarKombiNotificationAttributesD1Ev=0x0915874e _ZTV12CHBDataEventI34CSPHCarKombiNotificationAttributesE=0x099d4458 _ZN12CHBDataEventI34CSPHCarKombiNotificationAttributesEC2Ev=0x09158760 _ZN12CHBDataEventI34CSPHCarKombiNotificationAttributesED2Ev=0x09158790 _ZN12CHBDataEventI34CSPHCarKombiNotificationAttributesED1Ev=0x091587e4 _ZN12CHBDataEventI34CSPHCarKombiNotificationAttributesED0Ev=0x09158814 _ZTV29CSPHCarKombiNotificationEvent=0x099d4488 _ZN29CSPHCarKombiNotificationEventC1Ev=0x091587c0 _ZN29CSPHCarKombiNotificationEventD1Ev=0x09158920 _ZN29CSPHCarKombiNotificationEventD0Ev=0x09158940 _ZTV32CSPHCarKombiNotificationListener=0x099d4474 _ZN32CSPHCarKombiNotificationListenerC2Ev=0x0915884c _ZN32CSPHCarKombiNotificationListenerD2Ev=0x09158870 _ZN32CSPHCarKombiNotificationListenerD1Ev=0x091588a8 _ZN32CSPHCarKombiNotificationListenerD0Ev=0x091588e0 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPHCarKombiRequest {
public:
    CSPHCarKombiRequest();
    CSPHCarKombiRequest(CHBInputStream &stream);
    ~CSPHCarKombiRequest();

private:
    int m_data[50];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHCarKombiRequest &request) __asm__("FUN_09159768");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHCarKombiRequest &request) __asm__("FUN_09159928");

class CSPHCarKombiRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d806d8");
    static const CHBEventCreator s_creator __asm__("d_09d806cc");

    CSPHCarKombiRequestEvent(int service, int request);
    CSPHCarKombiRequestEvent(CHBInputStream &stream);
    virtual ~CSPHCarKombiRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09159b3c");
    virtual const CHBEventCreator &creator() const __asm__("FUN_09159b64");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_09159bac");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_09159b78");

private:
    CSPHCarKombiRequest m_request;
};

CSPHCarKombiRequestEvent::CSPHCarKombiRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPHCarKombiRequestEvent::CSPHCarKombiRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPHCarKombiRequestEvent::~CSPHCarKombiRequestEvent()
{
}

void *CSPHCarKombiRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPHCarKombiRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHCarKombiRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPHCarKombiRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSPHCarKombiResponse {
public:
    CSPHCarKombiResponse();
    CSPHCarKombiResponse(const CSPHCarKombiResponse &other);
    CSPHCarKombiResponse(CHBInputStream &stream);
    ~CSPHCarKombiResponse();

private:
    int m_data[89];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHCarKombiResponse &response) __asm__("FUN_09158f8c");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHCarKombiResponse &response) __asm__("FUN_091591f8");

class CSPHCarKombiResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d806c8");
    static const CHBEventCreator s_creator __asm__("d_09d806bc");

    CSPHCarKombiResponseEvent(int proxy, int type, int id);
    CSPHCarKombiResponseEvent(int proxy, const CSPHCarKombiResponseEvent &other);
    CSPHCarKombiResponseEvent(CHBInputStream &stream);
    virtual ~CSPHCarKombiResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091594a0");
    virtual const CHBEventCreator &creator() const __asm__("FUN_091594c8");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_09159510");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_091594dc");

private:
    CSPHCarKombiResponse m_response;
};

CSPHCarKombiResponseEvent::CSPHCarKombiResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPHCarKombiResponseEvent::CSPHCarKombiResponseEvent(int proxy, const CSPHCarKombiResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPHCarKombiResponseEvent::CSPHCarKombiResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPHCarKombiResponseEvent::~CSPHCarKombiResponseEvent()
{
}

void *CSPHCarKombiResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPHCarKombiResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHCarKombiResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPHCarKombiResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSPHCarKombiSAMsgData {
public:
    CSPHCarKombiSAMsgData(const CSPHCarKombiSAMsgData &other);
    ~CSPHCarKombiSAMsgData();

private:
    int m_data[52];
};

extern template class CHBDataEvent<CSPHCarKombiSAMsgData>;
template CHBDataEvent<CSPHCarKombiSAMsgData>::CHBDataEvent(const CSPHCarKombiSAMsgData &);
template CHBDataEvent<CSPHCarKombiSAMsgData>::~CHBDataEvent();

class CSPHCarKombiSAMsgEvent;

class CSPHCarKombiSAMsgEventListener : public CHBEventReceiver {
public:
    CSPHCarKombiSAMsgEventListener();
    virtual ~CSPHCarKombiSAMsgEventListener();
    virtual void onEvent(CSPHCarKombiSAMsgEvent *event) = 0;
};

class CSPHCarKombiSAMsgEvent : public CHBDataEvent<CSPHCarKombiSAMsgData> {
public:
    static const CHBEventType s_type __asm__("d_09d7eb7c");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_090ad0a8");

    CSPHCarKombiSAMsgEvent(const CSPHCarKombiSAMsgData &data);
    virtual ~CSPHCarKombiSAMsgEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_090b1648");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_090b1670");

private:
    static void deliver(CSPHCarKombiSAMsgEvent *event, CSPHCarKombiSAMsgEventListener *listener) __asm__("FUN_090b16a8");
};

CSPHCarKombiSAMsgEvent::CSPHCarKombiSAMsgEvent(const CSPHCarKombiSAMsgData &data) : CHBDataEvent<CSPHCarKombiSAMsgData>(data)
{
}

CSPHCarKombiSAMsgEvent::~CSPHCarKombiSAMsgEvent()
{
}

void *CSPHCarKombiSAMsgEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CSPHCarKombiSAMsgEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CSPHCarKombiSAMsgEvent::deliver(CSPHCarKombiSAMsgEvent *event, CSPHCarKombiSAMsgEventListener *listener)
{
    listener->onEvent(event);
}

CSPHCarKombiSAMsgEventListener::CSPHCarKombiSAMsgEventListener()
{
}

CSPHCarKombiSAMsgEventListener::~CSPHCarKombiSAMsgEventListener()
{
}

class CSPHCarKombiNotificationAttributes {
public:
    CSPHCarKombiNotificationAttributes();
    ~CSPHCarKombiNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPHCarKombiNotificationAttributes>;
template CHBDataEvent<CSPHCarKombiNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPHCarKombiNotificationAttributes>::~CHBDataEvent();

class CSPHCarKombiNotificationEvent;

class CSPHCarKombiNotificationListener : public CHBEventReceiver {
public:
    CSPHCarKombiNotificationListener();
    virtual ~CSPHCarKombiNotificationListener();
    virtual void onEvent(CSPHCarKombiNotificationEvent *event) = 0;
};

class CSPHCarKombiNotificationEvent : public CHBDataEvent<CSPHCarKombiNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d806b8");

    CSPHCarKombiNotificationEvent();
    virtual ~CSPHCarKombiNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091589c0");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_0915896c");

private:
    static void deliver(CSPHCarKombiNotificationEvent *event, CSPHCarKombiNotificationListener *listener) __asm__("FUN_091589a4");
};

CSPHCarKombiNotificationEvent::CSPHCarKombiNotificationEvent()
{
}

CSPHCarKombiNotificationEvent::~CSPHCarKombiNotificationEvent()
{
}

void *CSPHCarKombiNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPHCarKombiNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPHCarKombiNotificationEvent::deliver(CSPHCarKombiNotificationEvent *event, CSPHCarKombiNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPHCarKombi[] __asm__("d_099d44a4");

CSPHCarKombiNotificationListener::CSPHCarKombiNotificationListener()
{
}

CSPHCarKombiNotificationListener::~CSPHCarKombiNotificationListener()
{
    leave(interfaceSPHCarKombi, this);
}

void CSPHCarKombiSAMsgEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

CHBEvent *createCSPHCarKombiSAMsgEvent(const CSPHCarKombiSAMsgData &data) __asm__("FUN_090b0bdc");
CHBEvent *createCSPHCarKombiSAMsgEvent(const CSPHCarKombiSAMsgData &data)
{
    return new CSPHCarKombiSAMsgEvent(data);
}

CHBEvent *createCSPHCarKombiNotificationEvent() __asm__("FUN_09157974");
CHBEvent *createCSPHCarKombiNotificationEvent()
{
    return new CSPHCarKombiNotificationEvent;
}

CHBEvent *createCSPHCarKombiResponseEvent(CHBInputStream &stream) __asm__("FUN_09159544");
CHBEvent *createCSPHCarKombiResponseEvent(CHBInputStream &stream)
{
    return new CSPHCarKombiResponseEvent(stream);
}

CHBEvent *createCSPHCarKombiResponseEvent(const CSPHCarKombiResponseEvent &other, int proxy) __asm__("FUN_0915957c");
CHBEvent *createCSPHCarKombiResponseEvent(const CSPHCarKombiResponseEvent &other, int proxy)
{
    return new CSPHCarKombiResponseEvent(proxy, other);
}

CHBEvent *createCSPHCarKombiRequestEvent(CHBInputStream &stream) __asm__("FUN_09159be0");
CHBEvent *createCSPHCarKombiRequestEvent(CHBInputStream &stream)
{
    return new CSPHCarKombiRequestEvent(stream);
}

void sendCSPHCarKombiSAMsgEvent(const CSPHCarKombiSAMsgData &data) __asm__("FUN_090b0c14");
void sendCSPHCarKombiSAMsgEvent(const CSPHCarKombiSAMsgData &data)
{
    createCSPHCarKombiSAMsgEvent(data)->send();
}
