/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN18CSPHBrowserRequestC1Ev=0x0913f584 _ZN18CSPHBrowserRequestC1ER14CHBInputStream=0x0913f660 _ZN18CSPHBrowserRequestD1Ev=0x0913f5a0 _ZTV23CSPHBrowserRequestEvent=0x099d34ac _ZN23CSPHBrowserRequestEventD1Ev=0x0913f780 _ZN23CSPHBrowserRequestEventD0Ev=0x0913f7b0 _ZN23CSPHBrowserRequestEventC1Eii=0x0913f718 _ZN23CSPHBrowserRequestEventC1ER14CHBInputStream=0x0913f748 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN19CSPHBrowserResponseC1Ev=0x0913ef88 _ZN19CSPHBrowserResponseC1ERKS_=0x0913f354 _ZN19CSPHBrowserResponseC1ER14CHBInputStream=0x0913f2a4 _ZN19CSPHBrowserResponseD1Ev=0x0913eee4 _ZTV24CSPHBrowserResponseEvent=0x099d3448 _ZN24CSPHBrowserResponseEventD1Ev=0x0913ef58 _ZN24CSPHBrowserResponseEventD0Ev=0x0913ef20 _ZN24CSPHBrowserResponseEventC1Eiii=0x0913efb8 _ZN24CSPHBrowserResponseEventC1ER14CHBInputStream=0x0913f2e4 _ZN24CSPHBrowserResponseEventC1EiRKS_=0x0913f3fc _ZN20CSPHBrowserSAMsgDataC1ERKS_=0x0909b190 _ZN20CSPHBrowserSAMsgDataD1Ev=0x0909950c _ZTV12CHBDataEventI20CSPHBrowserSAMsgDataE=0x09995900 _ZN12CHBDataEventI20CSPHBrowserSAMsgDataEC2ERKS0_=0x0909b21c _ZN12CHBDataEventI20CSPHBrowserSAMsgDataED2Ev=0x0909b104 _ZN12CHBDataEventI20CSPHBrowserSAMsgDataED1Ev=0x0909b750 _ZN12CHBDataEventI20CSPHBrowserSAMsgDataED0Ev=0x0909b780 _ZTV21CSPHBrowserSAMsgEvent=0x099958e4 _ZN21CSPHBrowserSAMsgEventC1ERK20CSPHBrowserSAMsgData=0x0909b254 _ZN21CSPHBrowserSAMsgEventD1Ev=0x0909bb50 _ZN21CSPHBrowserSAMsgEventD0Ev=0x0909bb70 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV29CSPHBrowserSAMsgEventListener=0x099958d0 _ZN29CSPHBrowserSAMsgEventListenerC2Ev=0x0909a9b0 _ZN29CSPHBrowserSAMsgEventListenerD2Ev=0x0909a990 _ZN29CSPHBrowserSAMsgEventListenerD1Ev=0x0909aa90 _ZN29CSPHBrowserSAMsgEventListenerD0Ev=0x0909aab0 _ZN33CSPHBrowserNotificationAttributesC1Ev=0x0913e9f0 _ZN33CSPHBrowserNotificationAttributesD1Ev=0x0913ea0a _ZTV12CHBDataEventI33CSPHBrowserNotificationAttributesE=0x099d33d0 _ZN12CHBDataEventI33CSPHBrowserNotificationAttributesEC2Ev=0x0913ea1c _ZN12CHBDataEventI33CSPHBrowserNotificationAttributesED2Ev=0x0913ea4c _ZN12CHBDataEventI33CSPHBrowserNotificationAttributesED1Ev=0x0913eaa0 _ZN12CHBDataEventI33CSPHBrowserNotificationAttributesED0Ev=0x0913ead0 _ZTV28CSPHBrowserNotificationEvent=0x099d3400 _ZN28CSPHBrowserNotificationEventC1Ev=0x0913ea7c _ZN28CSPHBrowserNotificationEventD1Ev=0x0913ebdc _ZN28CSPHBrowserNotificationEventD0Ev=0x0913ebfc _ZTV31CSPHBrowserNotificationListener=0x099d33ec _ZN31CSPHBrowserNotificationListenerC2Ev=0x0913eb08 _ZN31CSPHBrowserNotificationListenerD2Ev=0x0913eb2c _ZN31CSPHBrowserNotificationListenerD1Ev=0x0913eb64 _ZN31CSPHBrowserNotificationListenerD0Ev=0x0913eb9c */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPHBrowserRequest {
public:
    CSPHBrowserRequest();
    CSPHBrowserRequest(CHBInputStream &stream);
    ~CSPHBrowserRequest();

private:
    int m_data[10];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHBrowserRequest &request) __asm__("FUN_0913f5d4");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHBrowserRequest &request) __asm__("FUN_0913f68c");

class CSPHBrowserRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d804f8");
    static const CHBEventCreator s_creator __asm__("d_09d804ec");

    CSPHBrowserRequestEvent(int service, int request);
    CSPHBrowserRequestEvent(CHBInputStream &stream);
    virtual ~CSPHBrowserRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0913f7e8");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0913f810");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0913f858");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0913f824");

private:
    CSPHBrowserRequest m_request;
};

CSPHBrowserRequestEvent::CSPHBrowserRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPHBrowserRequestEvent::CSPHBrowserRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPHBrowserRequestEvent::~CSPHBrowserRequestEvent()
{
}

void *CSPHBrowserRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPHBrowserRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHBrowserRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPHBrowserRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSPHBrowserResponse {
public:
    CSPHBrowserResponse();
    CSPHBrowserResponse(const CSPHBrowserResponse &other);
    CSPHBrowserResponse(CHBInputStream &stream);
    ~CSPHBrowserResponse();

private:
    int m_data[20];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHBrowserResponse &response) __asm__("FUN_0913f1b4");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHBrowserResponse &response) __asm__("FUN_0913f050");

class CSPHBrowserResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d804e8");
    static const CHBEventCreator s_creator __asm__("d_09d804dc");

    CSPHBrowserResponseEvent(int proxy, int type, int id);
    CSPHBrowserResponseEvent(int proxy, const CSPHBrowserResponseEvent &other);
    CSPHBrowserResponseEvent(CHBInputStream &stream);
    virtual ~CSPHBrowserResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0913eea8");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0913eed0");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0913f10c");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0913f270");

private:
    CSPHBrowserResponse m_response;
};

CSPHBrowserResponseEvent::CSPHBrowserResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPHBrowserResponseEvent::CSPHBrowserResponseEvent(int proxy, const CSPHBrowserResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPHBrowserResponseEvent::CSPHBrowserResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPHBrowserResponseEvent::~CSPHBrowserResponseEvent()
{
}

void *CSPHBrowserResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPHBrowserResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHBrowserResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPHBrowserResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSPHBrowserSAMsgData {
public:
    CSPHBrowserSAMsgData(const CSPHBrowserSAMsgData &other);
    ~CSPHBrowserSAMsgData();

private:
    int m_data[21];
};

extern template class CHBDataEvent<CSPHBrowserSAMsgData>;
template CHBDataEvent<CSPHBrowserSAMsgData>::CHBDataEvent(const CSPHBrowserSAMsgData &);
template CHBDataEvent<CSPHBrowserSAMsgData>::~CHBDataEvent();

class CSPHBrowserSAMsgEvent;

class CSPHBrowserSAMsgEventListener : public CHBEventReceiver {
public:
    CSPHBrowserSAMsgEventListener();
    virtual ~CSPHBrowserSAMsgEventListener();
    virtual void onEvent(CSPHBrowserSAMsgEvent *event) = 0;
};

class CSPHBrowserSAMsgEvent : public CHBDataEvent<CSPHBrowserSAMsgData> {
public:
    static const CHBEventType s_type __asm__("d_09d7e85c");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_09099124");

    CSPHBrowserSAMsgEvent(const CSPHBrowserSAMsgData &data);
    virtual ~CSPHBrowserSAMsgEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0909bb9c");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_0909bbc4");

private:
    static void deliver(CSPHBrowserSAMsgEvent *event, CSPHBrowserSAMsgEventListener *listener) __asm__("FUN_0909bbfc");
};

CSPHBrowserSAMsgEvent::CSPHBrowserSAMsgEvent(const CSPHBrowserSAMsgData &data) : CHBDataEvent<CSPHBrowserSAMsgData>(data)
{
}

CSPHBrowserSAMsgEvent::~CSPHBrowserSAMsgEvent()
{
}

void *CSPHBrowserSAMsgEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CSPHBrowserSAMsgEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CSPHBrowserSAMsgEvent::deliver(CSPHBrowserSAMsgEvent *event, CSPHBrowserSAMsgEventListener *listener)
{
    listener->onEvent(event);
}

CSPHBrowserSAMsgEventListener::CSPHBrowserSAMsgEventListener()
{
}

CSPHBrowserSAMsgEventListener::~CSPHBrowserSAMsgEventListener()
{
}

class CSPHBrowserNotificationAttributes {
public:
    CSPHBrowserNotificationAttributes();
    ~CSPHBrowserNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPHBrowserNotificationAttributes>;
template CHBDataEvent<CSPHBrowserNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPHBrowserNotificationAttributes>::~CHBDataEvent();

class CSPHBrowserNotificationEvent;

class CSPHBrowserNotificationListener : public CHBEventReceiver {
public:
    CSPHBrowserNotificationListener();
    virtual ~CSPHBrowserNotificationListener();
    virtual void onEvent(CSPHBrowserNotificationEvent *event) = 0;
};

class CSPHBrowserNotificationEvent : public CHBDataEvent<CSPHBrowserNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d804d8");

    CSPHBrowserNotificationEvent();
    virtual ~CSPHBrowserNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0913ec7c");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_0913ec28");

private:
    static void deliver(CSPHBrowserNotificationEvent *event, CSPHBrowserNotificationListener *listener) __asm__("FUN_0913ec60");
};

CSPHBrowserNotificationEvent::CSPHBrowserNotificationEvent()
{
}

CSPHBrowserNotificationEvent::~CSPHBrowserNotificationEvent()
{
}

void *CSPHBrowserNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPHBrowserNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPHBrowserNotificationEvent::deliver(CSPHBrowserNotificationEvent *event, CSPHBrowserNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPHBrowser[] __asm__("d_099d341c");

CSPHBrowserNotificationListener::CSPHBrowserNotificationListener()
{
}

CSPHBrowserNotificationListener::~CSPHBrowserNotificationListener()
{
    leave(interfaceSPHBrowser, this);
}

void CSPHBrowserSAMsgEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

CHBEvent *createCSPHBrowserSAMsgEvent(const CSPHBrowserSAMsgData &data) __asm__("FUN_0909b278");
CHBEvent *createCSPHBrowserSAMsgEvent(const CSPHBrowserSAMsgData &data)
{
    return new CSPHBrowserSAMsgEvent(data);
}

CHBEvent *createCSPHBrowserNotificationEvent() __asm__("FUN_0913dfa8");
CHBEvent *createCSPHBrowserNotificationEvent()
{
    return new CSPHBrowserNotificationEvent;
}

CHBEvent *createCSPHBrowserResponseEvent(CHBInputStream &stream) __asm__("FUN_0913f31c");
CHBEvent *createCSPHBrowserResponseEvent(CHBInputStream &stream)
{
    return new CSPHBrowserResponseEvent(stream);
}

CHBEvent *createCSPHBrowserResponseEvent(const CSPHBrowserResponseEvent &other, int proxy) __asm__("FUN_0913f438");
CHBEvent *createCSPHBrowserResponseEvent(const CSPHBrowserResponseEvent &other, int proxy)
{
    return new CSPHBrowserResponseEvent(proxy, other);
}

CHBEvent *createCSPHBrowserRequestEvent(CHBInputStream &stream) __asm__("FUN_0913f88c");
CHBEvent *createCSPHBrowserRequestEvent(CHBInputStream &stream)
{
    return new CSPHBrowserRequestEvent(stream);
}

void sendCSPHBrowserSAMsgEvent(const CSPHBrowserSAMsgData &data) __asm__("FUN_0909b2b0");
void sendCSPHBrowserSAMsgEvent(const CSPHBrowserSAMsgData &data)
{
    createCSPHBrowserSAMsgEvent(data)->send();
}
