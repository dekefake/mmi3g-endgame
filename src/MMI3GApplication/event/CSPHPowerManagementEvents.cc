/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZTV31CSPHPowerManagementRequestEvent=0x099d8a9c _ZN31CSPHPowerManagementRequestEventD1Ev=0x0919dec0 _ZN31CSPHPowerManagementRequestEventD0Ev=0x0919dee0 _ZN31CSPHPowerManagementRequestEventC1Eii=0x0919de78 _ZN31CSPHPowerManagementRequestEventC1ER14CHBInputStream=0x0919de9c _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN27CSPHPowerManagementResponseC1ERKS_=0x0919db74 _ZN27CSPHPowerManagementResponseC1ER14CHBInputStream=0x0919db58 _ZTV32CSPHPowerManagementResponseEvent=0x099d8a48 _ZN32CSPHPowerManagementResponseEventD1Ev=0x0919dc40 _ZN32CSPHPowerManagementResponseEventD0Ev=0x0919dc60 _ZN32CSPHPowerManagementResponseEventC1Eiii=0x0919dba8 _ZN32CSPHPowerManagementResponseEventC1EiRKS_=0x0919dbcc _ZN32CSPHPowerManagementResponseEventC1ER14CHBInputStream=0x0919dc08 memcpy=0x08049910 _ZTV12CHBDataEventI28CSPHPowerManagementSAMsgDataE=0x099bb414 _ZN12CHBDataEventI28CSPHPowerManagementSAMsgDataEC2ERKS0_=0x090eea60 _ZN12CHBDataEventI28CSPHPowerManagementSAMsgDataED2Ev=0x090eea9c _ZN12CHBDataEventI28CSPHPowerManagementSAMsgDataED1Ev=0x090eecb4 _ZN12CHBDataEventI28CSPHPowerManagementSAMsgDataED0Ev=0x090eecd4 _ZTV29CSPHPowerManagementSAMsgEvent=0x099bb3f8 _ZN29CSPHPowerManagementSAMsgEventC1ERK28CSPHPowerManagementSAMsgData=0x090eeabc _ZN29CSPHPowerManagementSAMsgEventD1Ev=0x090ef098 _ZN29CSPHPowerManagementSAMsgEventD0Ev=0x090ef0b8 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV37CSPHPowerManagementSAMsgEventListener=0x099bb3e4 _ZN37CSPHPowerManagementSAMsgEventListenerC2Ev=0x090ee934 _ZN37CSPHPowerManagementSAMsgEventListenerD2Ev=0x090ee914 _ZN37CSPHPowerManagementSAMsgEventListenerD1Ev=0x090eea14 _ZN37CSPHPowerManagementSAMsgEventListenerD0Ev=0x090eea34 _ZN41CSPHPowerManagementNotificationAttributesC1Ev=0x0919d7e8 _ZN41CSPHPowerManagementNotificationAttributesD1Ev=0x0919d802 _ZTV12CHBDataEventI41CSPHPowerManagementNotificationAttributesE=0x099d89c0 _ZN12CHBDataEventI41CSPHPowerManagementNotificationAttributesEC2Ev=0x0919d814 _ZN12CHBDataEventI41CSPHPowerManagementNotificationAttributesED2Ev=0x0919d844 _ZN12CHBDataEventI41CSPHPowerManagementNotificationAttributesED1Ev=0x0919d898 _ZN12CHBDataEventI41CSPHPowerManagementNotificationAttributesED0Ev=0x0919d8c8 _ZTV36CSPHPowerManagementNotificationEvent=0x099d89f0 _ZN36CSPHPowerManagementNotificationEventC1Ev=0x0919d874 _ZN36CSPHPowerManagementNotificationEventD1Ev=0x0919d9d4 _ZN36CSPHPowerManagementNotificationEventD0Ev=0x0919d9f4 _ZTV39CSPHPowerManagementNotificationListener=0x099d89dc _ZN39CSPHPowerManagementNotificationListenerC2Ev=0x0919d900 _ZN39CSPHPowerManagementNotificationListenerD2Ev=0x0919d924 _ZN39CSPHPowerManagementNotificationListenerD1Ev=0x0919d95c _ZN39CSPHPowerManagementNotificationListenerD0Ev=0x0919d994 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPHPowerManagementRequest {
};

class CSPHPowerManagementRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d80ff0");
    static const CHBEventCreator s_creator __asm__("d_09d80fe4");

    CSPHPowerManagementRequestEvent(int service, int request);
    CSPHPowerManagementRequestEvent(CHBInputStream &stream);
    virtual ~CSPHPowerManagementRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0919df0c");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0919df34");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0919df68");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0919df48");

private:
    CSPHPowerManagementRequest m_request;
};

CSPHPowerManagementRequestEvent::CSPHPowerManagementRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPHPowerManagementRequestEvent::CSPHPowerManagementRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream)
{
}

CSPHPowerManagementRequestEvent::~CSPHPowerManagementRequestEvent()
{
}

void *CSPHPowerManagementRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPHPowerManagementRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHPowerManagementRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    return stream;
}

CHBOutputStream &CSPHPowerManagementRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    return stream;
}

class CSPHPowerManagementResponse {
public:
    CSPHPowerManagementResponse() {}
    CSPHPowerManagementResponse(const CSPHPowerManagementResponse &other);
    CSPHPowerManagementResponse(CHBInputStream &stream);

private:
    int m_data;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHPowerManagementResponse &response) __asm__("FUN_0919db38");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHPowerManagementResponse &response) __asm__("FUN_0919db88");

class CSPHPowerManagementResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d80fe0");
    static const CHBEventCreator s_creator __asm__("d_09d80fd4");

    CSPHPowerManagementResponseEvent(int proxy, int type, int id);
    CSPHPowerManagementResponseEvent(int proxy, const CSPHPowerManagementResponseEvent &other);
    CSPHPowerManagementResponseEvent(CHBInputStream &stream);
    virtual ~CSPHPowerManagementResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0919dc8c");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0919dcb4");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0919dcfc");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0919dcc8");

private:
    CSPHPowerManagementResponse m_response;
};

CSPHPowerManagementResponseEvent::CSPHPowerManagementResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPHPowerManagementResponseEvent::CSPHPowerManagementResponseEvent(int proxy, const CSPHPowerManagementResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPHPowerManagementResponseEvent::CSPHPowerManagementResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPHPowerManagementResponseEvent::~CSPHPowerManagementResponseEvent()
{
}

void *CSPHPowerManagementResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPHPowerManagementResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHPowerManagementResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPHPowerManagementResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

struct CSPHPowerManagementSAMsgData {
    char m_data[11];
};

extern template class CHBDataEvent<CSPHPowerManagementSAMsgData>;
template CHBDataEvent<CSPHPowerManagementSAMsgData>::CHBDataEvent(const CSPHPowerManagementSAMsgData &);
template CHBDataEvent<CSPHPowerManagementSAMsgData>::~CHBDataEvent();

class CSPHPowerManagementSAMsgEvent;

class CSPHPowerManagementSAMsgEventListener : public CHBEventReceiver {
public:
    CSPHPowerManagementSAMsgEventListener();
    virtual ~CSPHPowerManagementSAMsgEventListener();
    virtual void onEvent(CSPHPowerManagementSAMsgEvent *event) = 0;
};

class CSPHPowerManagementSAMsgEvent : public CHBDataEvent<CSPHPowerManagementSAMsgData> {
public:
    static const CHBEventType s_type __asm__("d_09d7f6bc");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_090edcf8");

    CSPHPowerManagementSAMsgEvent(const CSPHPowerManagementSAMsgData &data);
    virtual ~CSPHPowerManagementSAMsgEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_090ef0e4");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_090ef10c");

private:
    static void deliver(CSPHPowerManagementSAMsgEvent *event, CSPHPowerManagementSAMsgEventListener *listener) __asm__("FUN_090ef144");
};

CSPHPowerManagementSAMsgEvent::CSPHPowerManagementSAMsgEvent(const CSPHPowerManagementSAMsgData &data) : CHBDataEvent<CSPHPowerManagementSAMsgData>(data)
{
}

CSPHPowerManagementSAMsgEvent::~CSPHPowerManagementSAMsgEvent()
{
}

void *CSPHPowerManagementSAMsgEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CSPHPowerManagementSAMsgEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CSPHPowerManagementSAMsgEvent::deliver(CSPHPowerManagementSAMsgEvent *event, CSPHPowerManagementSAMsgEventListener *listener)
{
    listener->onEvent(event);
}

CSPHPowerManagementSAMsgEventListener::CSPHPowerManagementSAMsgEventListener()
{
}

CSPHPowerManagementSAMsgEventListener::~CSPHPowerManagementSAMsgEventListener()
{
}

class CSPHPowerManagementNotificationAttributes {
public:
    CSPHPowerManagementNotificationAttributes();
    ~CSPHPowerManagementNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPHPowerManagementNotificationAttributes>;
template CHBDataEvent<CSPHPowerManagementNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPHPowerManagementNotificationAttributes>::~CHBDataEvent();

class CSPHPowerManagementNotificationEvent;

class CSPHPowerManagementNotificationListener : public CHBEventReceiver {
public:
    CSPHPowerManagementNotificationListener();
    virtual ~CSPHPowerManagementNotificationListener();
    virtual void onEvent(CSPHPowerManagementNotificationEvent *event) = 0;
};

class CSPHPowerManagementNotificationEvent : public CHBDataEvent<CSPHPowerManagementNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d80fd0");

    CSPHPowerManagementNotificationEvent();
    virtual ~CSPHPowerManagementNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0919da74");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_0919da20");

private:
    static void deliver(CSPHPowerManagementNotificationEvent *event, CSPHPowerManagementNotificationListener *listener) __asm__("FUN_0919da58");
};

CSPHPowerManagementNotificationEvent::CSPHPowerManagementNotificationEvent()
{
}

CSPHPowerManagementNotificationEvent::~CSPHPowerManagementNotificationEvent()
{
}

void *CSPHPowerManagementNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPHPowerManagementNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPHPowerManagementNotificationEvent::deliver(CSPHPowerManagementNotificationEvent *event, CSPHPowerManagementNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPHPowerManagement[] __asm__("d_099d8a0c");

CSPHPowerManagementNotificationListener::CSPHPowerManagementNotificationListener()
{
}

CSPHPowerManagementNotificationListener::~CSPHPowerManagementNotificationListener()
{
    leave(interfaceSPHPowerManagement, this);
}

void CSPHPowerManagementSAMsgEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

CHBEvent *createCSPHPowerManagementSAMsgEvent(const CSPHPowerManagementSAMsgData &data) __asm__("FUN_090eeae0");
CHBEvent *createCSPHPowerManagementSAMsgEvent(const CSPHPowerManagementSAMsgData &data)
{
    return new CSPHPowerManagementSAMsgEvent(data);
}

CHBEvent *createCSPHPowerManagementNotificationEvent() __asm__("FUN_0919d314");
CHBEvent *createCSPHPowerManagementNotificationEvent()
{
    return new CSPHPowerManagementNotificationEvent;
}

CHBEvent *createCSPHPowerManagementResponseEvent(CHBInputStream &stream) __asm__("FUN_0919dd30");
CHBEvent *createCSPHPowerManagementResponseEvent(CHBInputStream &stream)
{
    return new CSPHPowerManagementResponseEvent(stream);
}

CHBEvent *createCSPHPowerManagementResponseEvent(const CSPHPowerManagementResponseEvent &other, int proxy) __asm__("FUN_0919dd68");
CHBEvent *createCSPHPowerManagementResponseEvent(const CSPHPowerManagementResponseEvent &other, int proxy)
{
    return new CSPHPowerManagementResponseEvent(proxy, other);
}

CHBEvent *createCSPHPowerManagementRequestEvent(CHBInputStream &stream) __asm__("FUN_0919df88");
CHBEvent *createCSPHPowerManagementRequestEvent(CHBInputStream &stream)
{
    return new CSPHPowerManagementRequestEvent(stream);
}

void sendCSPHPowerManagementSAMsgEvent(const CSPHPowerManagementSAMsgData &data) __asm__("FUN_090eeb18");
void sendCSPHPowerManagementSAMsgEvent(const CSPHPowerManagementSAMsgData &data)
{
    createCSPHPowerManagementSAMsgEvent(data)->send();
}
