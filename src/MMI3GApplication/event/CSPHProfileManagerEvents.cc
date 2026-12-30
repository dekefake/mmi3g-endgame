/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN25CSPHProfileManagerRequestC1Ev=0x091a1798 _ZN25CSPHProfileManagerRequestC1ER14CHBInputStream=0x091a1974 _ZN25CSPHProfileManagerRequestD1Ev=0x091a16fc _ZTV30CSPHProfileManagerRequestEvent=0x099d8e90 _ZN30CSPHProfileManagerRequestEventD1Ev=0x091a1768 _ZN30CSPHProfileManagerRequestEventD0Ev=0x091a1730 _ZN30CSPHProfileManagerRequestEventC1Eii=0x091a17bc _ZN30CSPHProfileManagerRequestEventC1ER14CHBInputStream=0x091a19b0 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN13CValueMessageC1Ev=0x091a10bc _ZN13CValueMessageC1ERKS_=0x091a14cc _ZN13CValueMessageC1ER14CHBInputStream=0x091a1420 _ZN13CValueMessageD1Ev=0x091a1028 _ZTV31CSPHProfileManagerResponseEvent=0x099d8e20 _ZN31CSPHProfileManagerResponseEventD1Ev=0x091a108c _ZN31CSPHProfileManagerResponseEventD0Ev=0x091a1054 _ZN31CSPHProfileManagerResponseEventC1Eiii=0x091a10e4 _ZN31CSPHProfileManagerResponseEventC1ER14CHBInputStream=0x091a145c _ZN31CSPHProfileManagerResponseEventC1EiRKS_=0x091a1574 _ZN27CSPHProfileManagerSAMsgDataC1ERKS_=0x090f180c _ZN27CSPHProfileManagerSAMsgDataD1Ev=0x090f0b1c _ZTV12CHBDataEventI27CSPHProfileManagerSAMsgDataE=0x099bbe18 _ZN12CHBDataEventI27CSPHProfileManagerSAMsgDataEC2ERKS0_=0x090f187c _ZN12CHBDataEventI27CSPHProfileManagerSAMsgDataED2Ev=0x090f17a0 _ZN12CHBDataEventI27CSPHProfileManagerSAMsgDataED1Ev=0x090f1dfc _ZN12CHBDataEventI27CSPHProfileManagerSAMsgDataED0Ev=0x090f1e2c _ZTV28CSPHProfileManagerSAMsgEvent=0x099bbdfc _ZN28CSPHProfileManagerSAMsgEventC1ERK27CSPHProfileManagerSAMsgData=0x090f18b4 _ZN28CSPHProfileManagerSAMsgEventD1Ev=0x090f21fc _ZN28CSPHProfileManagerSAMsgEventD0Ev=0x090f221c _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV36CSPHProfileManagerSAMsgEventListener=0x099bbde8 _ZN36CSPHProfileManagerSAMsgEventListenerC2Ev=0x090f09a4 _ZN36CSPHProfileManagerSAMsgEventListenerD2Ev=0x090f0984 _ZN36CSPHProfileManagerSAMsgEventListenerD1Ev=0x090f0a84 _ZN36CSPHProfileManagerSAMsgEventListenerD0Ev=0x090f0aa4 _ZN40CSPHProfileManagerNotificationAttributesC1Ev=0x091a0c9c _ZN40CSPHProfileManagerNotificationAttributesD1Ev=0x091a0cb6 _ZTV12CHBDataEventI40CSPHProfileManagerNotificationAttributesE=0x099d8d9c _ZN12CHBDataEventI40CSPHProfileManagerNotificationAttributesEC2Ev=0x091a0cc8 _ZN12CHBDataEventI40CSPHProfileManagerNotificationAttributesED2Ev=0x091a0cf8 _ZN12CHBDataEventI40CSPHProfileManagerNotificationAttributesED1Ev=0x091a0d4c _ZN12CHBDataEventI40CSPHProfileManagerNotificationAttributesED0Ev=0x091a0d7c _ZTV35CSPHProfileManagerNotificationEvent=0x099d8dcc _ZN35CSPHProfileManagerNotificationEventC1Ev=0x091a0d28 _ZN35CSPHProfileManagerNotificationEventD1Ev=0x091a0e88 _ZN35CSPHProfileManagerNotificationEventD0Ev=0x091a0ea8 _ZTV38CSPHProfileManagerNotificationListener=0x099d8db8 _ZN38CSPHProfileManagerNotificationListenerC2Ev=0x091a0db4 _ZN38CSPHProfileManagerNotificationListenerD2Ev=0x091a0dd8 _ZN38CSPHProfileManagerNotificationListenerD1Ev=0x091a0e10 _ZN38CSPHProfileManagerNotificationListenerD0Ev=0x091a0e48 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPHProfileManagerRequest {
public:
    CSPHProfileManagerRequest();
    CSPHProfileManagerRequest(CHBInputStream &stream);
    ~CSPHProfileManagerRequest();

private:
    int m_data[14];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHProfileManagerRequest &request) __asm__("FUN_091a18b0");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHProfileManagerRequest &request) __asm__("FUN_091a17ec");

class CSPHProfileManagerRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d81040");
    static const CHBEventCreator s_creator __asm__("d_09d81034");

    CSPHProfileManagerRequestEvent(int service, int request);
    CSPHProfileManagerRequestEvent(CHBInputStream &stream);
    virtual ~CSPHProfileManagerRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091a16c0");
    virtual const CHBEventCreator &creator() const __asm__("FUN_091a16e8");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_091a187c");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_091a1940");

private:
    CSPHProfileManagerRequest m_request;
};

CSPHProfileManagerRequestEvent::CSPHProfileManagerRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPHProfileManagerRequestEvent::CSPHProfileManagerRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPHProfileManagerRequestEvent::~CSPHProfileManagerRequestEvent()
{
}

void *CSPHProfileManagerRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPHProfileManagerRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHProfileManagerRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPHProfileManagerRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CValueMessage {
public:
    CValueMessage();
    CValueMessage(const CValueMessage &other);
    CValueMessage(CHBInputStream &stream);
    ~CValueMessage();

private:
    int m_data[29];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CValueMessage &response) __asm__("FUN_091a1308");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CValueMessage &response) __asm__("FUN_091a117c");

class CSPHProfileManagerResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d81030");
    static const CHBEventCreator s_creator __asm__("d_09d81024");

    CSPHProfileManagerResponseEvent(int proxy, int type, int id);
    CSPHProfileManagerResponseEvent(int proxy, const CSPHProfileManagerResponseEvent &other);
    CSPHProfileManagerResponseEvent(CHBInputStream &stream);
    virtual ~CSPHProfileManagerResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091a0fec");
    virtual const CHBEventCreator &creator() const __asm__("FUN_091a1014");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_091a1260");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_091a13ec");

private:
    CValueMessage m_response;
};

CSPHProfileManagerResponseEvent::CSPHProfileManagerResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPHProfileManagerResponseEvent::CSPHProfileManagerResponseEvent(int proxy, const CSPHProfileManagerResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPHProfileManagerResponseEvent::CSPHProfileManagerResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPHProfileManagerResponseEvent::~CSPHProfileManagerResponseEvent()
{
}

void *CSPHProfileManagerResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPHProfileManagerResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHProfileManagerResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPHProfileManagerResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSPHProfileManagerSAMsgData {
public:
    CSPHProfileManagerSAMsgData(const CSPHProfileManagerSAMsgData &other);
    ~CSPHProfileManagerSAMsgData();

private:
    int m_data[20];
};

extern template class CHBDataEvent<CSPHProfileManagerSAMsgData>;
template CHBDataEvent<CSPHProfileManagerSAMsgData>::CHBDataEvent(const CSPHProfileManagerSAMsgData &);
template CHBDataEvent<CSPHProfileManagerSAMsgData>::~CHBDataEvent();

class CSPHProfileManagerSAMsgEvent;

class CSPHProfileManagerSAMsgEventListener : public CHBEventReceiver {
public:
    CSPHProfileManagerSAMsgEventListener();
    virtual ~CSPHProfileManagerSAMsgEventListener();
    virtual void onEvent(CSPHProfileManagerSAMsgEvent *event) = 0;
};

class CSPHProfileManagerSAMsgEvent : public CHBDataEvent<CSPHProfileManagerSAMsgData> {
public:
    static const CHBEventType s_type __asm__("d_09d7f75c");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_090ef198");

    CSPHProfileManagerSAMsgEvent(const CSPHProfileManagerSAMsgData &data);
    virtual ~CSPHProfileManagerSAMsgEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_090f2248");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_090f2270");

private:
    static void deliver(CSPHProfileManagerSAMsgEvent *event, CSPHProfileManagerSAMsgEventListener *listener) __asm__("FUN_090f22a8");
};

CSPHProfileManagerSAMsgEvent::CSPHProfileManagerSAMsgEvent(const CSPHProfileManagerSAMsgData &data) : CHBDataEvent<CSPHProfileManagerSAMsgData>(data)
{
}

CSPHProfileManagerSAMsgEvent::~CSPHProfileManagerSAMsgEvent()
{
}

void *CSPHProfileManagerSAMsgEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CSPHProfileManagerSAMsgEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CSPHProfileManagerSAMsgEvent::deliver(CSPHProfileManagerSAMsgEvent *event, CSPHProfileManagerSAMsgEventListener *listener)
{
    listener->onEvent(event);
}

CSPHProfileManagerSAMsgEventListener::CSPHProfileManagerSAMsgEventListener()
{
}

CSPHProfileManagerSAMsgEventListener::~CSPHProfileManagerSAMsgEventListener()
{
}

class CSPHProfileManagerNotificationAttributes {
public:
    CSPHProfileManagerNotificationAttributes();
    ~CSPHProfileManagerNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPHProfileManagerNotificationAttributes>;
template CHBDataEvent<CSPHProfileManagerNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPHProfileManagerNotificationAttributes>::~CHBDataEvent();

class CSPHProfileManagerNotificationEvent;

class CSPHProfileManagerNotificationListener : public CHBEventReceiver {
public:
    CSPHProfileManagerNotificationListener();
    virtual ~CSPHProfileManagerNotificationListener();
    virtual void onEvent(CSPHProfileManagerNotificationEvent *event) = 0;
};

class CSPHProfileManagerNotificationEvent : public CHBDataEvent<CSPHProfileManagerNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d81020");

    CSPHProfileManagerNotificationEvent();
    virtual ~CSPHProfileManagerNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091a0f28");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_091a0ed4");

private:
    static void deliver(CSPHProfileManagerNotificationEvent *event, CSPHProfileManagerNotificationListener *listener) __asm__("FUN_091a0f0c");
};

CSPHProfileManagerNotificationEvent::CSPHProfileManagerNotificationEvent()
{
}

CSPHProfileManagerNotificationEvent::~CSPHProfileManagerNotificationEvent()
{
}

void *CSPHProfileManagerNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPHProfileManagerNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPHProfileManagerNotificationEvent::deliver(CSPHProfileManagerNotificationEvent *event, CSPHProfileManagerNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPHProfileManager[] __asm__("d_099d8de8");

CSPHProfileManagerNotificationListener::CSPHProfileManagerNotificationListener()
{
}

CSPHProfileManagerNotificationListener::~CSPHProfileManagerNotificationListener()
{
    leave(interfaceSPHProfileManager, this);
}

void CSPHProfileManagerSAMsgEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

CHBEvent *createCSPHProfileManagerSAMsgEvent(const CSPHProfileManagerSAMsgData &data) __asm__("FUN_090f18d8");
CHBEvent *createCSPHProfileManagerSAMsgEvent(const CSPHProfileManagerSAMsgData &data)
{
    return new CSPHProfileManagerSAMsgEvent(data);
}

CHBEvent *createCSPHProfileManagerNotificationEvent() __asm__("FUN_091a0208");
CHBEvent *createCSPHProfileManagerNotificationEvent()
{
    return new CSPHProfileManagerNotificationEvent;
}

CHBEvent *createCSPHProfileManagerResponseEvent(CHBInputStream &stream) __asm__("FUN_091a1494");
CHBEvent *createCSPHProfileManagerResponseEvent(CHBInputStream &stream)
{
    return new CSPHProfileManagerResponseEvent(stream);
}

CHBEvent *createCSPHProfileManagerResponseEvent(const CSPHProfileManagerResponseEvent &other, int proxy) __asm__("FUN_091a15b0");
CHBEvent *createCSPHProfileManagerResponseEvent(const CSPHProfileManagerResponseEvent &other, int proxy)
{
    return new CSPHProfileManagerResponseEvent(proxy, other);
}

CHBEvent *createCSPHProfileManagerRequestEvent(CHBInputStream &stream) __asm__("FUN_091a19e8");
CHBEvent *createCSPHProfileManagerRequestEvent(CHBInputStream &stream)
{
    return new CSPHProfileManagerRequestEvent(stream);
}

void sendCSPHProfileManagerSAMsgEvent(const CSPHProfileManagerSAMsgData &data) __asm__("FUN_090f1910");
void sendCSPHProfileManagerSAMsgEvent(const CSPHProfileManagerSAMsgData &data)
{
    createCSPHProfileManagerSAMsgEvent(data)->send();
}
