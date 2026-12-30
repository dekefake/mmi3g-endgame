/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN19CSPHCarLightRequestC1ER14CHBInputStream=0x0915c520 _ZTV24CSPHCarLightRequestEvent=0x099d475c _ZN24CSPHCarLightRequestEventD1Ev=0x0915c5f4 _ZN24CSPHCarLightRequestEventD0Ev=0x0915c614 _ZN24CSPHCarLightRequestEventC1Eii=0x0915c598 _ZN24CSPHCarLightRequestEventC1ER14CHBInputStream=0x0915c5bc _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN20CSPHCarLightResponseC1Ev=0x0915bf38 _ZN20CSPHCarLightResponseC1ERKS_=0x0915bf60 _ZN20CSPHCarLightResponseC1ER14CHBInputStream=0x0915c0d0 _ZN20CSPHCarLightResponseD1Ev=0x0915bfe8 _ZTV25CSPHCarLightResponseEvent=0x099d4710 _ZN25CSPHCarLightResponseEventD1Ev=0x0915c270 _ZN25CSPHCarLightResponseEventD0Ev=0x0915c2a0 _ZN25CSPHCarLightResponseEventC1Eiii=0x0915c1cc _ZN25CSPHCarLightResponseEventC1EiRKS_=0x0915c1fc _ZN25CSPHCarLightResponseEventC1ER14CHBInputStream=0x0915c238 memcpy=0x08049910 _ZTV12CHBDataEventI21CSPHCarLightSAMsgDataE=0x099a0f6c _ZN12CHBDataEventI21CSPHCarLightSAMsgDataEC2ERKS0_=0x090b3948 _ZN12CHBDataEventI21CSPHCarLightSAMsgDataED2Ev=0x090b3984 _ZN12CHBDataEventI21CSPHCarLightSAMsgDataED1Ev=0x090b3dec _ZN12CHBDataEventI21CSPHCarLightSAMsgDataED0Ev=0x090b3e0c _ZTV22CSPHCarLightSAMsgEvent=0x099a0f50 _ZN22CSPHCarLightSAMsgEventC1ERK21CSPHCarLightSAMsgData=0x090b39a4 _ZN22CSPHCarLightSAMsgEventD1Ev=0x090b41d0 _ZN22CSPHCarLightSAMsgEventD0Ev=0x090b41f0 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV30CSPHCarLightSAMsgEventListener=0x099a0f3c _ZN30CSPHCarLightSAMsgEventListenerC2Ev=0x090b381c _ZN30CSPHCarLightSAMsgEventListenerD2Ev=0x090b37fc _ZN30CSPHCarLightSAMsgEventListenerD1Ev=0x090b38fc _ZN30CSPHCarLightSAMsgEventListenerD0Ev=0x090b391c _ZN34CSPHCarLightNotificationAttributesC1Ev=0x0915bb70 _ZN34CSPHCarLightNotificationAttributesD1Ev=0x0915bb8a _ZTV12CHBDataEventI34CSPHCarLightNotificationAttributesE=0x099d4698 _ZN12CHBDataEventI34CSPHCarLightNotificationAttributesEC2Ev=0x0915bb9c _ZN12CHBDataEventI34CSPHCarLightNotificationAttributesED2Ev=0x0915bbcc _ZN12CHBDataEventI34CSPHCarLightNotificationAttributesED1Ev=0x0915bc20 _ZN12CHBDataEventI34CSPHCarLightNotificationAttributesED0Ev=0x0915bc50 _ZTV29CSPHCarLightNotificationEvent=0x099d46c8 _ZN29CSPHCarLightNotificationEventC1Ev=0x0915bbfc _ZN29CSPHCarLightNotificationEventD1Ev=0x0915bd5c _ZN29CSPHCarLightNotificationEventD0Ev=0x0915bd7c _ZTV32CSPHCarLightNotificationListener=0x099d46b4 _ZN32CSPHCarLightNotificationListenerC2Ev=0x0915bc88 _ZN32CSPHCarLightNotificationListenerD2Ev=0x0915bcac _ZN32CSPHCarLightNotificationListenerD1Ev=0x0915bce4 _ZN32CSPHCarLightNotificationListenerD0Ev=0x0915bd1c */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPHCarLightRequest {
public:
    CSPHCarLightRequest() {}
    CSPHCarLightRequest(CHBInputStream &stream);

private:
    int m_data[5];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHCarLightRequest &request) __asm__("FUN_0915c4c4");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHCarLightRequest &request) __asm__("FUN_0915c53c");

class CSPHCarLightRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d80728");
    static const CHBEventCreator s_creator __asm__("d_09d8071c");

    CSPHCarLightRequestEvent(int service, int request);
    CSPHCarLightRequestEvent(CHBInputStream &stream);
    virtual ~CSPHCarLightRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0915c640");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0915c668");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0915c6b0");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0915c67c");

private:
    CSPHCarLightRequest m_request;
};

CSPHCarLightRequestEvent::CSPHCarLightRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPHCarLightRequestEvent::CSPHCarLightRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPHCarLightRequestEvent::~CSPHCarLightRequestEvent()
{
}

void *CSPHCarLightRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPHCarLightRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHCarLightRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPHCarLightRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSPHCarLightResponse {
public:
    CSPHCarLightResponse();
    CSPHCarLightResponse(const CSPHCarLightResponse &other);
    CSPHCarLightResponse(CHBInputStream &stream);
    ~CSPHCarLightResponse();

private:
    int m_data[28];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHCarLightResponse &response) __asm__("FUN_0915c010");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHCarLightResponse &response) __asm__("FUN_0915c10c");

class CSPHCarLightResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d80718");
    static const CHBEventCreator s_creator __asm__("d_09d8070c");

    CSPHCarLightResponseEvent(int proxy, int type, int id);
    CSPHCarLightResponseEvent(int proxy, const CSPHCarLightResponseEvent &other);
    CSPHCarLightResponseEvent(CHBInputStream &stream);
    virtual ~CSPHCarLightResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0915c2d8");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0915c300");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0915c348");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0915c314");

private:
    CSPHCarLightResponse m_response;
};

CSPHCarLightResponseEvent::CSPHCarLightResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPHCarLightResponseEvent::CSPHCarLightResponseEvent(int proxy, const CSPHCarLightResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPHCarLightResponseEvent::CSPHCarLightResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPHCarLightResponseEvent::~CSPHCarLightResponseEvent()
{
}

void *CSPHCarLightResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPHCarLightResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHCarLightResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPHCarLightResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

struct CSPHCarLightSAMsgData {
    int m_data[16];
};

extern template class CHBDataEvent<CSPHCarLightSAMsgData>;
template CHBDataEvent<CSPHCarLightSAMsgData>::CHBDataEvent(const CSPHCarLightSAMsgData &);
template CHBDataEvent<CSPHCarLightSAMsgData>::~CHBDataEvent();

class CSPHCarLightSAMsgEvent;

class CSPHCarLightSAMsgEventListener : public CHBEventReceiver {
public:
    CSPHCarLightSAMsgEventListener();
    virtual ~CSPHCarLightSAMsgEventListener();
    virtual void onEvent(CSPHCarLightSAMsgEvent *event) = 0;
};

class CSPHCarLightSAMsgEvent : public CHBDataEvent<CSPHCarLightSAMsgData> {
public:
    static const CHBEventType s_type __asm__("d_09d7ec1c");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_090b16fc");

    CSPHCarLightSAMsgEvent(const CSPHCarLightSAMsgData &data);
    virtual ~CSPHCarLightSAMsgEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_090b421c");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_090b4244");

private:
    static void deliver(CSPHCarLightSAMsgEvent *event, CSPHCarLightSAMsgEventListener *listener) __asm__("FUN_090b427c");
};

CSPHCarLightSAMsgEvent::CSPHCarLightSAMsgEvent(const CSPHCarLightSAMsgData &data) : CHBDataEvent<CSPHCarLightSAMsgData>(data)
{
}

CSPHCarLightSAMsgEvent::~CSPHCarLightSAMsgEvent()
{
}

void *CSPHCarLightSAMsgEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CSPHCarLightSAMsgEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CSPHCarLightSAMsgEvent::deliver(CSPHCarLightSAMsgEvent *event, CSPHCarLightSAMsgEventListener *listener)
{
    listener->onEvent(event);
}

CSPHCarLightSAMsgEventListener::CSPHCarLightSAMsgEventListener()
{
}

CSPHCarLightSAMsgEventListener::~CSPHCarLightSAMsgEventListener()
{
}

class CSPHCarLightNotificationAttributes {
public:
    CSPHCarLightNotificationAttributes();
    ~CSPHCarLightNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPHCarLightNotificationAttributes>;
template CHBDataEvent<CSPHCarLightNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPHCarLightNotificationAttributes>::~CHBDataEvent();

class CSPHCarLightNotificationEvent;

class CSPHCarLightNotificationListener : public CHBEventReceiver {
public:
    CSPHCarLightNotificationListener();
    virtual ~CSPHCarLightNotificationListener();
    virtual void onEvent(CSPHCarLightNotificationEvent *event) = 0;
};

class CSPHCarLightNotificationEvent : public CHBDataEvent<CSPHCarLightNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d80708");

    CSPHCarLightNotificationEvent();
    virtual ~CSPHCarLightNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0915bdfc");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_0915bda8");

private:
    static void deliver(CSPHCarLightNotificationEvent *event, CSPHCarLightNotificationListener *listener) __asm__("FUN_0915bde0");
};

CSPHCarLightNotificationEvent::CSPHCarLightNotificationEvent()
{
}

CSPHCarLightNotificationEvent::~CSPHCarLightNotificationEvent()
{
}

void *CSPHCarLightNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPHCarLightNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPHCarLightNotificationEvent::deliver(CSPHCarLightNotificationEvent *event, CSPHCarLightNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPHCarLight[] __asm__("d_099d46e4");

CSPHCarLightNotificationListener::CSPHCarLightNotificationListener()
{
}

CSPHCarLightNotificationListener::~CSPHCarLightNotificationListener()
{
    leave(interfaceSPHCarLight, this);
}

void CSPHCarLightSAMsgEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

CHBEvent *createCSPHCarLightSAMsgEvent(const CSPHCarLightSAMsgData &data) __asm__("FUN_090b39c8");
CHBEvent *createCSPHCarLightSAMsgEvent(const CSPHCarLightSAMsgData &data)
{
    return new CSPHCarLightSAMsgEvent(data);
}

CHBEvent *createCSPHCarLightNotificationEvent() __asm__("FUN_0915b278");
CHBEvent *createCSPHCarLightNotificationEvent()
{
    return new CSPHCarLightNotificationEvent;
}

CHBEvent *createCSPHCarLightResponseEvent(CHBInputStream &stream) __asm__("FUN_0915c37c");
CHBEvent *createCSPHCarLightResponseEvent(CHBInputStream &stream)
{
    return new CSPHCarLightResponseEvent(stream);
}

CHBEvent *createCSPHCarLightResponseEvent(const CSPHCarLightResponseEvent &other, int proxy) __asm__("FUN_0915c3b4");
CHBEvent *createCSPHCarLightResponseEvent(const CSPHCarLightResponseEvent &other, int proxy)
{
    return new CSPHCarLightResponseEvent(proxy, other);
}

CHBEvent *createCSPHCarLightRequestEvent(CHBInputStream &stream) __asm__("FUN_0915c6e4");
CHBEvent *createCSPHCarLightRequestEvent(CHBInputStream &stream)
{
    return new CSPHCarLightRequestEvent(stream);
}

void sendCSPHCarLightSAMsgEvent(const CSPHCarLightSAMsgData &data) __asm__("FUN_090b3a00");
void sendCSPHCarLightSAMsgEvent(const CSPHCarLightSAMsgData &data)
{
    createCSPHCarLightSAMsgEvent(data)->send();
}
