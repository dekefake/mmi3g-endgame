/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN18CSPHTVTunerRequestC1Ev=0x091c32bc _ZN18CSPHTVTunerRequestC1ER14CHBInputStream=0x091c358c _ZN18CSPHTVTunerRequestD1Ev=0x091c323c _ZTV23CSPHTVTunerRequestEvent=0x099dab8c _ZN23CSPHTVTunerRequestEventD1Ev=0x091c328c _ZN23CSPHTVTunerRequestEventD0Ev=0x091c3254 _ZN23CSPHTVTunerRequestEventC1Eii=0x091c32d4 _ZN23CSPHTVTunerRequestEventC1ER14CHBInputStream=0x091c35bc _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN21CSPHTVTunerAttributesC1Ev=0x091c2368 _ZN21CSPHTVTunerAttributesC1ERKS_=0x091c2e34 _ZN21CSPHTVTunerAttributesC1ER14CHBInputStream=0x091c2d28 _ZN21CSPHTVTunerAttributesD1Ev=0x091c2270 _ZTV24CSPHTVTunerResponseEvent=0x099dab28 _ZN24CSPHTVTunerResponseEventD1Ev=0x091c2338 _ZN24CSPHTVTunerResponseEventD0Ev=0x091c2300 _ZN24CSPHTVTunerResponseEventC1Eiii=0x091c23f4 _ZN24CSPHTVTunerResponseEventC1ER14CHBInputStream=0x091c2dc4 _ZN24CSPHTVTunerResponseEventC1EiRKS_=0x091c2fc4 _ZN20CSPHTVTunerSARequestC1ERKS_=0x0911c5ec _ZN20CSPHTVTunerSARequestD1Ev=0x0911b300 _ZTV12CHBDataEventI20CSPHTVTunerSARequestE=0x099cdcfc _ZN12CHBDataEventI20CSPHTVTunerSARequestEC2ERKS0_=0x0911c67c _ZN12CHBDataEventI20CSPHTVTunerSARequestED2Ev=0x0911c5a8 _ZN12CHBDataEventI20CSPHTVTunerSARequestED1Ev=0x0911ce5c _ZN12CHBDataEventI20CSPHTVTunerSARequestED0Ev=0x0911ce8c _ZTV21CSPHTVTunerSAMsgEvent=0x099cdce0 _ZN21CSPHTVTunerSAMsgEventC1ERK20CSPHTVTunerSARequest=0x0911c6b4 _ZN21CSPHTVTunerSAMsgEventD1Ev=0x0911d25c _ZN21CSPHTVTunerSAMsgEventD0Ev=0x0911d27c _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV29CSPHTVTunerSAMsgEventListener=0x099cdccc _ZN29CSPHTVTunerSAMsgEventListenerC2Ev=0x0911b1a8 _ZN29CSPHTVTunerSAMsgEventListenerD2Ev=0x0911b188 _ZN29CSPHTVTunerSAMsgEventListenerD1Ev=0x0911b288 _ZN29CSPHTVTunerSAMsgEventListenerD0Ev=0x0911b2a8 _ZN33CSPHTVTunerNotificationAttributesC1Ev=0x091c1c8c _ZN33CSPHTVTunerNotificationAttributesD1Ev=0x091c1ca6 _ZTV12CHBDataEventI33CSPHTVTunerNotificationAttributesE=0x099daab0 _ZN12CHBDataEventI33CSPHTVTunerNotificationAttributesEC2Ev=0x091c1cb8 _ZN12CHBDataEventI33CSPHTVTunerNotificationAttributesED2Ev=0x091c1ce8 _ZN12CHBDataEventI33CSPHTVTunerNotificationAttributesED1Ev=0x091c1d3c _ZN12CHBDataEventI33CSPHTVTunerNotificationAttributesED0Ev=0x091c1d6c _ZTV28CSPHTVTunerNotificationEvent=0x099daae0 _ZN28CSPHTVTunerNotificationEventC1Ev=0x091c1d18 _ZN28CSPHTVTunerNotificationEventD1Ev=0x091c1e78 _ZN28CSPHTVTunerNotificationEventD0Ev=0x091c1e98 _ZTV31CSPHTVTunerNotificationListener=0x099daacc _ZN31CSPHTVTunerNotificationListenerC2Ev=0x091c1da4 _ZN31CSPHTVTunerNotificationListenerD2Ev=0x091c1dc8 _ZN31CSPHTVTunerNotificationListenerD1Ev=0x091c1e00 _ZN31CSPHTVTunerNotificationListenerD0Ev=0x091c1e38 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPHTVTunerRequest {
public:
    CSPHTVTunerRequest();
    CSPHTVTunerRequest(CHBInputStream &stream);
    ~CSPHTVTunerRequest();

private:
    int m_data[21];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHTVTunerRequest &request) __asm__("FUN_091c3448");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHTVTunerRequest &request) __asm__("FUN_091c3304");

class CSPHTVTunerRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d813cc");
    static const CHBEventCreator s_creator __asm__("d_09d813c0");

    CSPHTVTunerRequestEvent(int service, int request);
    CSPHTVTunerRequestEvent(CHBInputStream &stream);
    virtual ~CSPHTVTunerRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091c3200");
    virtual const CHBEventCreator &creator() const __asm__("FUN_091c3228");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_091c3414");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_091c3558");

private:
    CSPHTVTunerRequest m_request;
};

CSPHTVTunerRequestEvent::CSPHTVTunerRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPHTVTunerRequestEvent::CSPHTVTunerRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPHTVTunerRequestEvent::~CSPHTVTunerRequestEvent()
{
}

void *CSPHTVTunerRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPHTVTunerRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHTVTunerRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPHTVTunerRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSPHTVTunerAttributes {
public:
    CSPHTVTunerAttributes();
    CSPHTVTunerAttributes(const CSPHTVTunerAttributes &other);
    CSPHTVTunerAttributes(CHBInputStream &stream);
    ~CSPHTVTunerAttributes();

private:
    int m_data[96];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHTVTunerAttributes &response) __asm__("FUN_091c2b24");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHTVTunerAttributes &response) __asm__("FUN_091c269c");

class CSPHTVTunerResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d813bc");
    static const CHBEventCreator s_creator __asm__("d_09d813b0");

    CSPHTVTunerResponseEvent(int proxy, int type, int id);
    CSPHTVTunerResponseEvent(int proxy, const CSPHTVTunerResponseEvent &other);
    CSPHTVTunerResponseEvent(CHBInputStream &stream);
    virtual ~CSPHTVTunerResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091c2234");
    virtual const CHBEventCreator &creator() const __asm__("FUN_091c225c");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_091c286c");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_091c2cf4");

private:
    CSPHTVTunerAttributes m_response;
};

CSPHTVTunerResponseEvent::CSPHTVTunerResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPHTVTunerResponseEvent::CSPHTVTunerResponseEvent(int proxy, const CSPHTVTunerResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPHTVTunerResponseEvent::CSPHTVTunerResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPHTVTunerResponseEvent::~CSPHTVTunerResponseEvent()
{
}

void *CSPHTVTunerResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPHTVTunerResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHTVTunerResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPHTVTunerResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSPHTVTunerSARequest {
public:
    CSPHTVTunerSARequest(const CSPHTVTunerSARequest &other);
    ~CSPHTVTunerSARequest();

private:
    int m_data[28];
};

extern template class CHBDataEvent<CSPHTVTunerSARequest>;
template CHBDataEvent<CSPHTVTunerSARequest>::CHBDataEvent(const CSPHTVTunerSARequest &);
template CHBDataEvent<CSPHTVTunerSARequest>::~CHBDataEvent();

class CSPHTVTunerSAMsgEvent;

class CSPHTVTunerSAMsgEventListener : public CHBEventReceiver {
public:
    CSPHTVTunerSAMsgEventListener();
    virtual ~CSPHTVTunerSAMsgEventListener();
    virtual void onEvent(CSPHTVTunerSAMsgEvent *event) = 0;
};

class CSPHTVTunerSAMsgEvent : public CHBDataEvent<CSPHTVTunerSARequest> {
public:
    static const CHBEventType s_type __asm__("d_09d8001c");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_0911897c");

    CSPHTVTunerSAMsgEvent(const CSPHTVTunerSARequest &data);
    virtual ~CSPHTVTunerSAMsgEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0911d2a8");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_0911d2d0");

private:
    static void deliver(CSPHTVTunerSAMsgEvent *event, CSPHTVTunerSAMsgEventListener *listener) __asm__("FUN_0911d308");
};

CSPHTVTunerSAMsgEvent::CSPHTVTunerSAMsgEvent(const CSPHTVTunerSARequest &data) : CHBDataEvent<CSPHTVTunerSARequest>(data)
{
}

CSPHTVTunerSAMsgEvent::~CSPHTVTunerSAMsgEvent()
{
}

void *CSPHTVTunerSAMsgEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CSPHTVTunerSAMsgEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CSPHTVTunerSAMsgEvent::deliver(CSPHTVTunerSAMsgEvent *event, CSPHTVTunerSAMsgEventListener *listener)
{
    listener->onEvent(event);
}

CSPHTVTunerSAMsgEventListener::CSPHTVTunerSAMsgEventListener()
{
}

CSPHTVTunerSAMsgEventListener::~CSPHTVTunerSAMsgEventListener()
{
}

class CSPHTVTunerNotificationAttributes {
public:
    CSPHTVTunerNotificationAttributes();
    ~CSPHTVTunerNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPHTVTunerNotificationAttributes>;
template CHBDataEvent<CSPHTVTunerNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPHTVTunerNotificationAttributes>::~CHBDataEvent();

class CSPHTVTunerNotificationEvent;

class CSPHTVTunerNotificationListener : public CHBEventReceiver {
public:
    CSPHTVTunerNotificationListener();
    virtual ~CSPHTVTunerNotificationListener();
    virtual void onEvent(CSPHTVTunerNotificationEvent *event) = 0;
};

class CSPHTVTunerNotificationEvent : public CHBDataEvent<CSPHTVTunerNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d813ac");

    CSPHTVTunerNotificationEvent();
    virtual ~CSPHTVTunerNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091c1f18");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_091c1ec4");

private:
    static void deliver(CSPHTVTunerNotificationEvent *event, CSPHTVTunerNotificationListener *listener) __asm__("FUN_091c1efc");
};

CSPHTVTunerNotificationEvent::CSPHTVTunerNotificationEvent()
{
}

CSPHTVTunerNotificationEvent::~CSPHTVTunerNotificationEvent()
{
}

void *CSPHTVTunerNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPHTVTunerNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPHTVTunerNotificationEvent::deliver(CSPHTVTunerNotificationEvent *event, CSPHTVTunerNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPHTVTuner[] __asm__("d_099daafc");

CSPHTVTunerNotificationListener::CSPHTVTunerNotificationListener()
{
}

CSPHTVTunerNotificationListener::~CSPHTVTunerNotificationListener()
{
    leave(interfaceSPHTVTuner, this);
}

void CSPHTVTunerSAMsgEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

CHBEvent *createCSPHTVTunerSAMsgEvent(const CSPHTVTunerSARequest &data) __asm__("FUN_0911c6d8");
CHBEvent *createCSPHTVTunerSAMsgEvent(const CSPHTVTunerSARequest &data)
{
    return new CSPHTVTunerSAMsgEvent(data);
}

CHBEvent *createCSPHTVTunerNotificationEvent() __asm__("FUN_091c0f64");
CHBEvent *createCSPHTVTunerNotificationEvent()
{
    return new CSPHTVTunerNotificationEvent;
}

CHBEvent *createCSPHTVTunerResponseEvent(CHBInputStream &stream) __asm__("FUN_091c2dfc");
CHBEvent *createCSPHTVTunerResponseEvent(CHBInputStream &stream)
{
    return new CSPHTVTunerResponseEvent(stream);
}

CHBEvent *createCSPHTVTunerResponseEvent(const CSPHTVTunerResponseEvent &other, int proxy) __asm__("FUN_091c3000");
CHBEvent *createCSPHTVTunerResponseEvent(const CSPHTVTunerResponseEvent &other, int proxy)
{
    return new CSPHTVTunerResponseEvent(proxy, other);
}

CHBEvent *createCSPHTVTunerRequestEvent(CHBInputStream &stream) __asm__("FUN_091c35f4");
CHBEvent *createCSPHTVTunerRequestEvent(CHBInputStream &stream)
{
    return new CSPHTVTunerRequestEvent(stream);
}
