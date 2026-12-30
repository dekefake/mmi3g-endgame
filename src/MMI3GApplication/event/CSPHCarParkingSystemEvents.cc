/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN27CSPHCarParkingSystemRequestC1ER14CHBInputStream=0x0915f85c _ZTV32CSPHCarParkingSystemRequestEvent=0x099d49f4 _ZN32CSPHCarParkingSystemRequestEventD1Ev=0x0915f960 _ZN32CSPHCarParkingSystemRequestEventD0Ev=0x0915f980 _ZN32CSPHCarParkingSystemRequestEventC1Eii=0x0915f904 _ZN32CSPHCarParkingSystemRequestEventC1ER14CHBInputStream=0x0915f928 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN28CSPHCarParkingSystemResponseC1Ev=0x0915f148 _ZN28CSPHCarParkingSystemResponseC1ERKS_=0x0915f188 _ZN28CSPHCarParkingSystemResponseC1ER14CHBInputStream=0x0915f38c _ZN28CSPHCarParkingSystemResponseD1Ev=0x0915f254 _ZTV33CSPHCarParkingSystemResponseEvent=0x099d49a0 _ZN33CSPHCarParkingSystemResponseEventD1Ev=0x0915f57c _ZN33CSPHCarParkingSystemResponseEventD0Ev=0x0915f5ac _ZN33CSPHCarParkingSystemResponseEventC1Eiii=0x0915f4d8 _ZN33CSPHCarParkingSystemResponseEventC1EiRKS_=0x0915f508 _ZN33CSPHCarParkingSystemResponseEventC1ER14CHBInputStream=0x0915f544 memcpy=0x08049910 _ZTV12CHBDataEventI29CSPHCarParkingSystemSAMsgDataE=0x099a2744 _ZN12CHBDataEventI29CSPHCarParkingSystemSAMsgDataEC2ERKS0_=0x090b68e8 _ZN12CHBDataEventI29CSPHCarParkingSystemSAMsgDataED2Ev=0x090b6924 _ZN12CHBDataEventI29CSPHCarParkingSystemSAMsgDataED1Ev=0x090b6e10 _ZN12CHBDataEventI29CSPHCarParkingSystemSAMsgDataED0Ev=0x090b6e30 _ZTV30CSPHCarParkingSystemSAMsgEvent=0x099a2728 _ZN30CSPHCarParkingSystemSAMsgEventC1ERK29CSPHCarParkingSystemSAMsgData=0x090b6944 _ZN30CSPHCarParkingSystemSAMsgEventD1Ev=0x090b71f4 _ZN30CSPHCarParkingSystemSAMsgEventD0Ev=0x090b7214 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV38CSPHCarParkingSystemSAMsgEventListener=0x099a2714 _ZN38CSPHCarParkingSystemSAMsgEventListenerC2Ev=0x090b67bc _ZN38CSPHCarParkingSystemSAMsgEventListenerD2Ev=0x090b679c _ZN38CSPHCarParkingSystemSAMsgEventListenerD1Ev=0x090b689c _ZN38CSPHCarParkingSystemSAMsgEventListenerD0Ev=0x090b68bc _ZN42CSPHCarParkingSystemNotificationAttributesC1Ev=0x0915ec90 _ZN42CSPHCarParkingSystemNotificationAttributesD1Ev=0x0915ecaa _ZTV12CHBDataEventI42CSPHCarParkingSystemNotificationAttributesE=0x099d4918 _ZN12CHBDataEventI42CSPHCarParkingSystemNotificationAttributesEC2Ev=0x0915ecbc _ZN12CHBDataEventI42CSPHCarParkingSystemNotificationAttributesED2Ev=0x0915ecec _ZN12CHBDataEventI42CSPHCarParkingSystemNotificationAttributesED1Ev=0x0915ed40 _ZN12CHBDataEventI42CSPHCarParkingSystemNotificationAttributesED0Ev=0x0915ed70 _ZTV37CSPHCarParkingSystemNotificationEvent=0x099d4948 _ZN37CSPHCarParkingSystemNotificationEventC1Ev=0x0915ed1c _ZN37CSPHCarParkingSystemNotificationEventD1Ev=0x0915ee7c _ZN37CSPHCarParkingSystemNotificationEventD0Ev=0x0915ee9c _ZTV40CSPHCarParkingSystemNotificationListener=0x099d4934 _ZN40CSPHCarParkingSystemNotificationListenerC2Ev=0x0915eda8 _ZN40CSPHCarParkingSystemNotificationListenerD2Ev=0x0915edcc _ZN40CSPHCarParkingSystemNotificationListenerD1Ev=0x0915ee04 _ZN40CSPHCarParkingSystemNotificationListenerD0Ev=0x0915ee3c */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPHCarParkingSystemRequest {
public:
    CSPHCarParkingSystemRequest() {}
    CSPHCarParkingSystemRequest(CHBInputStream &stream);

private:
    int m_data[9];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHCarParkingSystemRequest &request) __asm__("FUN_0915f7d0");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHCarParkingSystemRequest &request) __asm__("FUN_0915f878");

class CSPHCarParkingSystemRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d80778");
    static const CHBEventCreator s_creator __asm__("d_09d8076c");

    CSPHCarParkingSystemRequestEvent(int service, int request);
    CSPHCarParkingSystemRequestEvent(CHBInputStream &stream);
    virtual ~CSPHCarParkingSystemRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0915f9ac");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0915f9d4");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0915fa1c");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0915f9e8");

private:
    CSPHCarParkingSystemRequest m_request;
};

CSPHCarParkingSystemRequestEvent::CSPHCarParkingSystemRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPHCarParkingSystemRequestEvent::CSPHCarParkingSystemRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPHCarParkingSystemRequestEvent::~CSPHCarParkingSystemRequestEvent()
{
}

void *CSPHCarParkingSystemRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPHCarParkingSystemRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHCarParkingSystemRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPHCarParkingSystemRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSPHCarParkingSystemResponse {
public:
    CSPHCarParkingSystemResponse();
    CSPHCarParkingSystemResponse(const CSPHCarParkingSystemResponse &other);
    CSPHCarParkingSystemResponse(CHBInputStream &stream);
    ~CSPHCarParkingSystemResponse();

private:
    int m_data[32];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHCarParkingSystemResponse &response) __asm__("FUN_0915f294");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHCarParkingSystemResponse &response) __asm__("FUN_0915f3e0");

class CSPHCarParkingSystemResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d80768");
    static const CHBEventCreator s_creator __asm__("d_09d8075c");

    CSPHCarParkingSystemResponseEvent(int proxy, int type, int id);
    CSPHCarParkingSystemResponseEvent(int proxy, const CSPHCarParkingSystemResponseEvent &other);
    CSPHCarParkingSystemResponseEvent(CHBInputStream &stream);
    virtual ~CSPHCarParkingSystemResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0915f5e4");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0915f60c");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0915f654");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0915f620");

private:
    CSPHCarParkingSystemResponse m_response;
};

CSPHCarParkingSystemResponseEvent::CSPHCarParkingSystemResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPHCarParkingSystemResponseEvent::CSPHCarParkingSystemResponseEvent(int proxy, const CSPHCarParkingSystemResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPHCarParkingSystemResponseEvent::CSPHCarParkingSystemResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPHCarParkingSystemResponseEvent::~CSPHCarParkingSystemResponseEvent()
{
}

void *CSPHCarParkingSystemResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPHCarParkingSystemResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHCarParkingSystemResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPHCarParkingSystemResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

struct CSPHCarParkingSystemSAMsgData {
    int m_data[18];
};

extern template class CHBDataEvent<CSPHCarParkingSystemSAMsgData>;
template CHBDataEvent<CSPHCarParkingSystemSAMsgData>::CHBDataEvent(const CSPHCarParkingSystemSAMsgData &);
template CHBDataEvent<CSPHCarParkingSystemSAMsgData>::~CHBDataEvent();

class CSPHCarParkingSystemSAMsgEvent;

class CSPHCarParkingSystemSAMsgEventListener : public CHBEventReceiver {
public:
    CSPHCarParkingSystemSAMsgEventListener();
    virtual ~CSPHCarParkingSystemSAMsgEventListener();
    virtual void onEvent(CSPHCarParkingSystemSAMsgEvent *event) = 0;
};

class CSPHCarParkingSystemSAMsgEvent : public CHBDataEvent<CSPHCarParkingSystemSAMsgData> {
public:
    static const CHBEventType s_type __asm__("d_09d7ecbc");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_090b42d0");

    CSPHCarParkingSystemSAMsgEvent(const CSPHCarParkingSystemSAMsgData &data);
    virtual ~CSPHCarParkingSystemSAMsgEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_090b7240");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_090b7268");

private:
    static void deliver(CSPHCarParkingSystemSAMsgEvent *event, CSPHCarParkingSystemSAMsgEventListener *listener) __asm__("FUN_090b72a0");
};

CSPHCarParkingSystemSAMsgEvent::CSPHCarParkingSystemSAMsgEvent(const CSPHCarParkingSystemSAMsgData &data) : CHBDataEvent<CSPHCarParkingSystemSAMsgData>(data)
{
}

CSPHCarParkingSystemSAMsgEvent::~CSPHCarParkingSystemSAMsgEvent()
{
}

void *CSPHCarParkingSystemSAMsgEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CSPHCarParkingSystemSAMsgEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CSPHCarParkingSystemSAMsgEvent::deliver(CSPHCarParkingSystemSAMsgEvent *event, CSPHCarParkingSystemSAMsgEventListener *listener)
{
    listener->onEvent(event);
}

CSPHCarParkingSystemSAMsgEventListener::CSPHCarParkingSystemSAMsgEventListener()
{
}

CSPHCarParkingSystemSAMsgEventListener::~CSPHCarParkingSystemSAMsgEventListener()
{
}

class CSPHCarParkingSystemNotificationAttributes {
public:
    CSPHCarParkingSystemNotificationAttributes();
    ~CSPHCarParkingSystemNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPHCarParkingSystemNotificationAttributes>;
template CHBDataEvent<CSPHCarParkingSystemNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPHCarParkingSystemNotificationAttributes>::~CHBDataEvent();

class CSPHCarParkingSystemNotificationEvent;

class CSPHCarParkingSystemNotificationListener : public CHBEventReceiver {
public:
    CSPHCarParkingSystemNotificationListener();
    virtual ~CSPHCarParkingSystemNotificationListener();
    virtual void onEvent(CSPHCarParkingSystemNotificationEvent *event) = 0;
};

class CSPHCarParkingSystemNotificationEvent : public CHBDataEvent<CSPHCarParkingSystemNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d80758");

    CSPHCarParkingSystemNotificationEvent();
    virtual ~CSPHCarParkingSystemNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0915ef1c");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_0915eec8");

private:
    static void deliver(CSPHCarParkingSystemNotificationEvent *event, CSPHCarParkingSystemNotificationListener *listener) __asm__("FUN_0915ef00");
};

CSPHCarParkingSystemNotificationEvent::CSPHCarParkingSystemNotificationEvent()
{
}

CSPHCarParkingSystemNotificationEvent::~CSPHCarParkingSystemNotificationEvent()
{
}

void *CSPHCarParkingSystemNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPHCarParkingSystemNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPHCarParkingSystemNotificationEvent::deliver(CSPHCarParkingSystemNotificationEvent *event, CSPHCarParkingSystemNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPHCarParkingSystem[] __asm__("d_099d4964");

CSPHCarParkingSystemNotificationListener::CSPHCarParkingSystemNotificationListener()
{
}

CSPHCarParkingSystemNotificationListener::~CSPHCarParkingSystemNotificationListener()
{
    leave(interfaceSPHCarParkingSystem, this);
}

void CSPHCarParkingSystemSAMsgEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

CHBEvent *createCSPHCarParkingSystemSAMsgEvent(const CSPHCarParkingSystemSAMsgData &data) __asm__("FUN_090b6968");
CHBEvent *createCSPHCarParkingSystemSAMsgEvent(const CSPHCarParkingSystemSAMsgData &data)
{
    return new CSPHCarParkingSystemSAMsgEvent(data);
}

CHBEvent *createCSPHCarParkingSystemNotificationEvent() __asm__("FUN_0915e280");
CHBEvent *createCSPHCarParkingSystemNotificationEvent()
{
    return new CSPHCarParkingSystemNotificationEvent;
}

CHBEvent *createCSPHCarParkingSystemResponseEvent(CHBInputStream &stream) __asm__("FUN_0915f688");
CHBEvent *createCSPHCarParkingSystemResponseEvent(CHBInputStream &stream)
{
    return new CSPHCarParkingSystemResponseEvent(stream);
}

CHBEvent *createCSPHCarParkingSystemResponseEvent(const CSPHCarParkingSystemResponseEvent &other, int proxy) __asm__("FUN_0915f6c0");
CHBEvent *createCSPHCarParkingSystemResponseEvent(const CSPHCarParkingSystemResponseEvent &other, int proxy)
{
    return new CSPHCarParkingSystemResponseEvent(proxy, other);
}

CHBEvent *createCSPHCarParkingSystemRequestEvent(CHBInputStream &stream) __asm__("FUN_0915fa50");
CHBEvent *createCSPHCarParkingSystemRequestEvent(CHBInputStream &stream)
{
    return new CSPHCarParkingSystemRequestEvent(stream);
}
