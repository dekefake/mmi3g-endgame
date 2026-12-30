/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN21CSPHNavigationRequestC1Ev=0x08717c7c _ZN21CSPHNavigationRequestC1ER14CHBInputStream=0x087186e8 _ZN21CSPHNavigationRequestD1Ev=0x08717abc _ZTV26CSPHNavigationRequestEvent=0x095d80c4 _ZN26CSPHNavigationRequestEventD1Ev=0x08717c4c _ZN26CSPHNavigationRequestEventD0Ev=0x08717c14 _ZN26CSPHNavigationRequestEventC1Eii=0x08717d88 _ZN26CSPHNavigationRequestEventC1ER14CHBInputStream=0x08718808 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN17CatalogAttributesC1Ev=0x08714f58 _ZN17CatalogAttributesC1ERKS_=0x08716e28 _ZN17CatalogAttributesC1ER14CHBInputStream=0x08716b38 _ZN17CatalogAttributesD1Ev=0x08714c6c _ZTV27CSPHNavigationResponseEvent=0x095d805c _ZN27CSPHNavigationResponseEventD1Ev=0x08714f28 _ZN27CSPHNavigationResponseEventD0Ev=0x08714ef0 _ZN27CSPHNavigationResponseEventC1Eiii=0x087151c4 _ZN27CSPHNavigationResponseEventC1ER14CHBInputStream=0x08716db8 _ZN27CSPHNavigationResponseEventC1EiRKS_=0x087176a0 _ZN36CSPHNavigationNotificationAttributesC1Ev=0x08714530 _ZN36CSPHNavigationNotificationAttributesD1Ev=0x0871454a _ZTV12CHBDataEventI36CSPHNavigationNotificationAttributesE=0x095d7fe0 _ZN12CHBDataEventI36CSPHNavigationNotificationAttributesEC2Ev=0x0871455c _ZN12CHBDataEventI36CSPHNavigationNotificationAttributesED2Ev=0x0871458c _ZN12CHBDataEventI36CSPHNavigationNotificationAttributesED1Ev=0x087145e0 _ZN12CHBDataEventI36CSPHNavigationNotificationAttributesED0Ev=0x08714610 _ZTV31CSPHNavigationNotificationEvent=0x095d8010 _ZN31CSPHNavigationNotificationEventC1Ev=0x087145bc _ZN31CSPHNavigationNotificationEventD1Ev=0x0871471c _ZN31CSPHNavigationNotificationEventD0Ev=0x0871473c _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV34CSPHNavigationNotificationListener=0x095d7ffc _ZN34CSPHNavigationNotificationListenerC2Ev=0x08714648 _ZN34CSPHNavigationNotificationListenerD2Ev=0x0871466c _ZN34CSPHNavigationNotificationListenerD1Ev=0x087146a4 _ZN34CSPHNavigationNotificationListenerD0Ev=0x087146dc _ZN23CSPHNavigationSARequestC1ERKS_=0x090e50b8 _ZN23CSPHNavigationSARequestD1Ev=0x090e4104 _ZTV12CHBDataEventI23CSPHNavigationSARequestE=0x099b22ac _ZN12CHBDataEventI23CSPHNavigationSARequestEC2ERKS0_=0x090e5538 _ZN12CHBDataEventI23CSPHNavigationSARequestED2Ev=0x090e4b84 _ZN12CHBDataEventI23CSPHNavigationSARequestED1Ev=0x090e76b8 _ZN12CHBDataEventI23CSPHNavigationSARequestED0Ev=0x090e76e8 _ZTV24CSPHNavigationSAMsgEvent=0x099b2290 _ZN24CSPHNavigationSAMsgEventC1ERK23CSPHNavigationSARequest=0x090e5570 _ZN24CSPHNavigationSAMsgEventD1Ev=0x090e7ab8 _ZN24CSPHNavigationSAMsgEventD0Ev=0x090e7ad8 _ZTV32CSPHNavigationSAMsgEventListener=0x099b227c _ZN32CSPHNavigationSAMsgEventListenerC2Ev=0x090e4304 _ZN32CSPHNavigationSAMsgEventListenerD2Ev=0x090e42e4 _ZN32CSPHNavigationSAMsgEventListenerD1Ev=0x090e43e4 _ZN32CSPHNavigationSAMsgEventListenerD0Ev=0x090e4404 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPHNavigationRequest {
public:
    CSPHNavigationRequest();
    CSPHNavigationRequest(CHBInputStream &stream);
    ~CSPHNavigationRequest();

private:
    int m_data[346];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHNavigationRequest &request) __asm__("FUN_08718250");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHNavigationRequest &request) __asm__("FUN_08717db8");

class CSPHNavigationRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09cf640c");
    static const CHBEventCreator s_creator __asm__("d_09cf6400");

    CSPHNavigationRequestEvent(int service, int request);
    CSPHNavigationRequestEvent(CHBInputStream &stream);
    virtual ~CSPHNavigationRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08717a80");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08717aa8");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0871821c");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_087186b4");

private:
    CSPHNavigationRequest m_request;
};

CSPHNavigationRequestEvent::CSPHNavigationRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPHNavigationRequestEvent::CSPHNavigationRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPHNavigationRequestEvent::~CSPHNavigationRequestEvent()
{
}

void *CSPHNavigationRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPHNavigationRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHNavigationRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPHNavigationRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CatalogAttributes {
public:
    CatalogAttributes();
    CatalogAttributes(const CatalogAttributes &other);
    CatalogAttributes(CHBInputStream &stream);
    ~CatalogAttributes();

private:
    int m_data[643];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CatalogAttributes &response) __asm__("FUN_087163d4");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CatalogAttributes &response) __asm__("FUN_087155a8");

class CSPHNavigationResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09cf63fc");
    static const CHBEventCreator s_creator __asm__("d_09cf63f0");

    CSPHNavigationResponseEvent(int proxy, int type, int id);
    CSPHNavigationResponseEvent(int proxy, const CSPHNavigationResponseEvent &other);
    CSPHNavigationResponseEvent(CHBInputStream &stream);
    virtual ~CSPHNavigationResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08714bc8");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08714bf0");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08715cd8");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08716b04");

private:
    CatalogAttributes m_response;
};

CSPHNavigationResponseEvent::CSPHNavigationResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPHNavigationResponseEvent::CSPHNavigationResponseEvent(int proxy, const CSPHNavigationResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPHNavigationResponseEvent::CSPHNavigationResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPHNavigationResponseEvent::~CSPHNavigationResponseEvent()
{
}

void *CSPHNavigationResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPHNavigationResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHNavigationResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPHNavigationResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSPHNavigationNotificationAttributes {
public:
    CSPHNavigationNotificationAttributes();
    ~CSPHNavigationNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPHNavigationNotificationAttributes>;
template CHBDataEvent<CSPHNavigationNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPHNavigationNotificationAttributes>::~CHBDataEvent();

class CSPHNavigationNotificationEvent;

class CSPHNavigationNotificationListener : public CHBEventReceiver {
public:
    CSPHNavigationNotificationListener();
    virtual ~CSPHNavigationNotificationListener();
    virtual void onEvent(CSPHNavigationNotificationEvent *event) = 0;
};

class CSPHNavigationNotificationEvent : public CHBDataEvent<CSPHNavigationNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09cf63ec");

    CSPHNavigationNotificationEvent();
    virtual ~CSPHNavigationNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_087147bc");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08714768");

private:
    static void deliver(CSPHNavigationNotificationEvent *event, CSPHNavigationNotificationListener *listener) __asm__("FUN_087147a0");
};

CSPHNavigationNotificationEvent::CSPHNavigationNotificationEvent()
{
}

CSPHNavigationNotificationEvent::~CSPHNavigationNotificationEvent()
{
}

void *CSPHNavigationNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPHNavigationNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPHNavigationNotificationEvent::deliver(CSPHNavigationNotificationEvent *event, CSPHNavigationNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPHNavigation[] __asm__("s_095d802c");

CSPHNavigationNotificationListener::CSPHNavigationNotificationListener()
{
}

CSPHNavigationNotificationListener::~CSPHNavigationNotificationListener()
{
    leave(interfaceSPHNavigation, this);
}

class CSPHNavigationSARequest {
public:
    CSPHNavigationSARequest(const CSPHNavigationSARequest &other);
    ~CSPHNavigationSARequest();

private:
    int m_data[632];
};

extern template class CHBDataEvent<CSPHNavigationSARequest>;
template CHBDataEvent<CSPHNavigationSARequest>::CHBDataEvent(const CSPHNavigationSARequest &);
template CHBDataEvent<CSPHNavigationSARequest>::~CHBDataEvent();

class CSPHNavigationSAMsgEvent;

class CSPHNavigationSAMsgEventListener : public CHBEventReceiver {
public:
    CSPHNavigationSAMsgEventListener();
    virtual ~CSPHNavigationSAMsgEventListener();
    virtual void onEvent(CSPHNavigationSAMsgEvent *event) = 0;
};

class CSPHNavigationSAMsgEvent : public CHBDataEvent<CSPHNavigationSARequest> {
public:
    static const CHBEventType s_type __asm__("d_09d7f43c");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_090d77b0");

    CSPHNavigationSAMsgEvent(const CSPHNavigationSARequest &data);
    virtual ~CSPHNavigationSAMsgEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_090e7b04");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_090e7b2c");

private:
    static void deliver(CSPHNavigationSAMsgEvent *event, CSPHNavigationSAMsgEventListener *listener) __asm__("FUN_090e7b64");
};

CSPHNavigationSAMsgEvent::CSPHNavigationSAMsgEvent(const CSPHNavigationSARequest &data) : CHBDataEvent<CSPHNavigationSARequest>(data)
{
}

CSPHNavigationSAMsgEvent::~CSPHNavigationSAMsgEvent()
{
}

void *CSPHNavigationSAMsgEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CSPHNavigationSAMsgEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CSPHNavigationSAMsgEvent::deliver(CSPHNavigationSAMsgEvent *event, CSPHNavigationSAMsgEventListener *listener)
{
    listener->onEvent(event);
}

CSPHNavigationSAMsgEventListener::CSPHNavigationSAMsgEventListener()
{
}

CSPHNavigationSAMsgEventListener::~CSPHNavigationSAMsgEventListener()
{
}

void CSPHNavigationSAMsgEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

CHBEvent *createCSPHNavigationNotificationEvent() __asm__("FUN_087110c4");
CHBEvent *createCSPHNavigationNotificationEvent()
{
    return new CSPHNavigationNotificationEvent;
}

CHBEvent *createCSPHNavigationResponseEvent(CHBInputStream &stream) __asm__("FUN_08716df0");
CHBEvent *createCSPHNavigationResponseEvent(CHBInputStream &stream)
{
    return new CSPHNavigationResponseEvent(stream);
}

CHBEvent *createCSPHNavigationRequestEvent(CHBInputStream &stream) __asm__("FUN_08718840");
CHBEvent *createCSPHNavigationRequestEvent(CHBInputStream &stream)
{
    return new CSPHNavigationRequestEvent(stream);
}

CHBEvent *createCSPHNavigationResponseEvent(const CSPHNavigationResponseEvent &other, int proxy) __asm__("FUN_087176dc");
CHBEvent *createCSPHNavigationResponseEvent(const CSPHNavigationResponseEvent &other, int proxy)
{
    return new CSPHNavigationResponseEvent(proxy, other);
}

CHBEvent *createCSPHNavigationSAMsgEvent(const CSPHNavigationSARequest &data) __asm__("FUN_090e5594");
CHBEvent *createCSPHNavigationSAMsgEvent(const CSPHNavigationSARequest &data)
{
    return new CSPHNavigationSAMsgEvent(data);
}
