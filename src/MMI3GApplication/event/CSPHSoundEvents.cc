/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN16CSPHSoundRequestC1Ev=0x091af498 _ZN16CSPHSoundRequestC1ER14CHBInputStream=0x091af568 _ZN16CSPHSoundRequestD1Ev=0x091af4b0 _ZTV21CSPHSoundRequestEvent=0x099d9a50 _ZN21CSPHSoundRequestEventD1Ev=0x091af694 _ZN21CSPHSoundRequestEventD0Ev=0x091af6c4 _ZN21CSPHSoundRequestEventC1Eii=0x091af62c _ZN21CSPHSoundRequestEventC1ER14CHBInputStream=0x091af65c _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN19CSPHSoundAttributesC1Ev=0x091ae84c _ZN19CSPHSoundAttributesC1ERKS_=0x091ae958 _ZN19CSPHSoundAttributesC1ER14CHBInputStream=0x091aeed0 _ZN19CSPHSoundAttributesD1Ev=0x091aec14 _ZTV22CSPHSoundResponseEvent=0x099d9a08 _ZN22CSPHSoundResponseEventD1Ev=0x091af244 _ZN22CSPHSoundResponseEventD0Ev=0x091af274 _ZN22CSPHSoundResponseEventC1Eiii=0x091af1a0 _ZN22CSPHSoundResponseEventC1EiRKS_=0x091af1d0 _ZN22CSPHSoundResponseEventC1ER14CHBInputStream=0x091af20c _ZN18CSPHSoundSARequestC1ERKS_=0x090fc118 _ZN18CSPHSoundSARequestD1Ev=0x090f8170 _ZTV12CHBDataEventI18CSPHSoundSARequestE=0x099bf9f8 _ZN12CHBDataEventI18CSPHSoundSARequestEC2ERKS0_=0x090fc298 _ZN12CHBDataEventI18CSPHSoundSARequestED2Ev=0x090fc090 _ZN12CHBDataEventI18CSPHSoundSARequestED1Ev=0x090fd590 _ZN12CHBDataEventI18CSPHSoundSARequestED0Ev=0x090fd5c0 _ZTV19CSPHSoundSAMsgEvent=0x099bf9dc _ZN19CSPHSoundSAMsgEventC1ERK18CSPHSoundSARequest=0x090fc2d0 _ZN19CSPHSoundSAMsgEventD1Ev=0x090fd990 _ZN19CSPHSoundSAMsgEventD0Ev=0x090fd9b0 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV27CSPHSoundSAMsgEventListener=0x099bf9c8 _ZN27CSPHSoundSAMsgEventListenerC2Ev=0x090fbf64 _ZN27CSPHSoundSAMsgEventListenerD2Ev=0x090fbf44 _ZN27CSPHSoundSAMsgEventListenerD1Ev=0x090fc044 _ZN27CSPHSoundSAMsgEventListenerD0Ev=0x090fc064 _ZN31CSPHSoundNotificationAttributesC1Ev=0x091ae4fc _ZN31CSPHSoundNotificationAttributesD1Ev=0x091ae516 _ZTV12CHBDataEventI31CSPHSoundNotificationAttributesE=0x099d9994 _ZN12CHBDataEventI31CSPHSoundNotificationAttributesEC2Ev=0x091ae528 _ZN12CHBDataEventI31CSPHSoundNotificationAttributesED2Ev=0x091ae558 _ZN12CHBDataEventI31CSPHSoundNotificationAttributesED1Ev=0x091ae5ac _ZN12CHBDataEventI31CSPHSoundNotificationAttributesED0Ev=0x091ae5dc _ZTV26CSPHSoundNotificationEvent=0x099d99c4 _ZN26CSPHSoundNotificationEventC1Ev=0x091ae588 _ZN26CSPHSoundNotificationEventD1Ev=0x091ae6e8 _ZN26CSPHSoundNotificationEventD0Ev=0x091ae708 _ZTV29CSPHSoundNotificationListener=0x099d99b0 _ZN29CSPHSoundNotificationListenerC2Ev=0x091ae614 _ZN29CSPHSoundNotificationListenerD2Ev=0x091ae638 _ZN29CSPHSoundNotificationListenerD1Ev=0x091ae670 _ZN29CSPHSoundNotificationListenerD0Ev=0x091ae6a8 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPHSoundRequest {
public:
    CSPHSoundRequest();
    CSPHSoundRequest(CHBInputStream &stream);
    ~CSPHSoundRequest();

private:
    int m_data[9];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHSoundRequest &request) __asm__("FUN_091af4c8");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHSoundRequest &request) __asm__("FUN_091af58c");

class CSPHSoundRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d81188");
    static const CHBEventCreator s_creator __asm__("d_09d8117c");

    CSPHSoundRequestEvent(int service, int request);
    CSPHSoundRequestEvent(CHBInputStream &stream);
    virtual ~CSPHSoundRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091af6fc");
    virtual const CHBEventCreator &creator() const __asm__("FUN_091af724");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_091af76c");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_091af738");

private:
    CSPHSoundRequest m_request;
};

CSPHSoundRequestEvent::CSPHSoundRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPHSoundRequestEvent::CSPHSoundRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPHSoundRequestEvent::~CSPHSoundRequestEvent()
{
}

void *CSPHSoundRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPHSoundRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHSoundRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPHSoundRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSPHSoundAttributes {
public:
    CSPHSoundAttributes();
    CSPHSoundAttributes(const CSPHSoundAttributes &other);
    CSPHSoundAttributes(CHBInputStream &stream);
    ~CSPHSoundAttributes();

private:
    int m_data[60];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHSoundAttributes &response) __asm__("FUN_091aed20");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHSoundAttributes &response) __asm__("FUN_091aeff0");

class CSPHSoundResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d81178");
    static const CHBEventCreator s_creator __asm__("d_09d8116c");

    CSPHSoundResponseEvent(int proxy, int type, int id);
    CSPHSoundResponseEvent(int proxy, const CSPHSoundResponseEvent &other);
    CSPHSoundResponseEvent(CHBInputStream &stream);
    virtual ~CSPHSoundResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091af2ac");
    virtual const CHBEventCreator &creator() const __asm__("FUN_091af2d4");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_091af31c");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_091af2e8");

private:
    CSPHSoundAttributes m_response;
};

CSPHSoundResponseEvent::CSPHSoundResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPHSoundResponseEvent::CSPHSoundResponseEvent(int proxy, const CSPHSoundResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPHSoundResponseEvent::CSPHSoundResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPHSoundResponseEvent::~CSPHSoundResponseEvent()
{
}

void *CSPHSoundResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPHSoundResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHSoundResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPHSoundResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSPHSoundSARequest {
public:
    CSPHSoundSARequest(const CSPHSoundSARequest &other);
    ~CSPHSoundSARequest();

private:
    int m_data[70];
};

extern template class CHBDataEvent<CSPHSoundSARequest>;
template CHBDataEvent<CSPHSoundSARequest>::CHBDataEvent(const CSPHSoundSARequest &);
template CHBDataEvent<CSPHSoundSARequest>::~CHBDataEvent();

class CSPHSoundSAMsgEvent;

class CSPHSoundSAMsgEventListener : public CHBEventReceiver {
public:
    CSPHSoundSAMsgEventListener();
    virtual ~CSPHSoundSAMsgEventListener();
    virtual void onEvent(CSPHSoundSAMsgEvent *event) = 0;
};

class CSPHSoundSAMsgEvent : public CHBDataEvent<CSPHSoundSARequest> {
public:
    static const CHBEventType s_type __asm__("d_09d7f93c");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_090f7bbc");

    CSPHSoundSAMsgEvent(const CSPHSoundSARequest &data);
    virtual ~CSPHSoundSAMsgEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_090fd9dc");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_090fda04");

private:
    static void deliver(CSPHSoundSAMsgEvent *event, CSPHSoundSAMsgEventListener *listener) __asm__("FUN_090fda3c");
};

CSPHSoundSAMsgEvent::CSPHSoundSAMsgEvent(const CSPHSoundSARequest &data) : CHBDataEvent<CSPHSoundSARequest>(data)
{
}

CSPHSoundSAMsgEvent::~CSPHSoundSAMsgEvent()
{
}

void *CSPHSoundSAMsgEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CSPHSoundSAMsgEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CSPHSoundSAMsgEvent::deliver(CSPHSoundSAMsgEvent *event, CSPHSoundSAMsgEventListener *listener)
{
    listener->onEvent(event);
}

CSPHSoundSAMsgEventListener::CSPHSoundSAMsgEventListener()
{
}

CSPHSoundSAMsgEventListener::~CSPHSoundSAMsgEventListener()
{
}

class CSPHSoundNotificationAttributes {
public:
    CSPHSoundNotificationAttributes();
    ~CSPHSoundNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPHSoundNotificationAttributes>;
template CHBDataEvent<CSPHSoundNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPHSoundNotificationAttributes>::~CHBDataEvent();

class CSPHSoundNotificationEvent;

class CSPHSoundNotificationListener : public CHBEventReceiver {
public:
    CSPHSoundNotificationListener();
    virtual ~CSPHSoundNotificationListener();
    virtual void onEvent(CSPHSoundNotificationEvent *event) = 0;
};

class CSPHSoundNotificationEvent : public CHBDataEvent<CSPHSoundNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d81168");

    CSPHSoundNotificationEvent();
    virtual ~CSPHSoundNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091ae788");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_091ae734");

private:
    static void deliver(CSPHSoundNotificationEvent *event, CSPHSoundNotificationListener *listener) __asm__("FUN_091ae76c");
};

CSPHSoundNotificationEvent::CSPHSoundNotificationEvent()
{
}

CSPHSoundNotificationEvent::~CSPHSoundNotificationEvent()
{
}

void *CSPHSoundNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPHSoundNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPHSoundNotificationEvent::deliver(CSPHSoundNotificationEvent *event, CSPHSoundNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPHSound[] __asm__("d_099d99e0");

CSPHSoundNotificationListener::CSPHSoundNotificationListener()
{
}

CSPHSoundNotificationListener::~CSPHSoundNotificationListener()
{
    leave(interfaceSPHSound, this);
}

void CSPHSoundSAMsgEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

CHBEvent *createCSPHSoundSAMsgEvent(const CSPHSoundSARequest &data) __asm__("FUN_090fc2f4");
CHBEvent *createCSPHSoundSAMsgEvent(const CSPHSoundSARequest &data)
{
    return new CSPHSoundSAMsgEvent(data);
}

CHBEvent *createCSPHSoundNotificationEvent() __asm__("FUN_091ace94");
CHBEvent *createCSPHSoundNotificationEvent()
{
    return new CSPHSoundNotificationEvent;
}

CHBEvent *createCSPHSoundResponseEvent(CHBInputStream &stream) __asm__("FUN_091af350");
CHBEvent *createCSPHSoundResponseEvent(CHBInputStream &stream)
{
    return new CSPHSoundResponseEvent(stream);
}

CHBEvent *createCSPHSoundResponseEvent(const CSPHSoundResponseEvent &other, int proxy) __asm__("FUN_091af388");
CHBEvent *createCSPHSoundResponseEvent(const CSPHSoundResponseEvent &other, int proxy)
{
    return new CSPHSoundResponseEvent(proxy, other);
}

CHBEvent *createCSPHSoundRequestEvent(CHBInputStream &stream) __asm__("FUN_091af7a0");
CHBEvent *createCSPHSoundRequestEvent(CHBInputStream &stream)
{
    return new CSPHSoundRequestEvent(stream);
}
