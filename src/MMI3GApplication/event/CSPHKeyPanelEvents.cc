/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN19CSPHKeyPanelRequestC1ER14CHBInputStream=0x08708e90 _ZTV24CSPHKeyPanelRequestEvent=0x095d785c _ZN24CSPHKeyPanelRequestEventD1Ev=0x08708f48 _ZN24CSPHKeyPanelRequestEventD0Ev=0x08708f68 _ZN24CSPHKeyPanelRequestEventC1Eii=0x08708eec _ZN24CSPHKeyPanelRequestEventC1ER14CHBInputStream=0x08708f10 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN20CSPHKeyPanelResponseC1Ev=0x08708a14 _ZN20CSPHKeyPanelResponseC1ERKS_=0x08708a3c _ZN20CSPHKeyPanelResponseC1ER14CHBInputStream=0x08708ae8 _ZN20CSPHKeyPanelResponseD1Ev=0x08708a8c _ZTV25CSPHKeyPanelResponseEvent=0x095d7810 _ZN25CSPHKeyPanelResponseEventD1Ev=0x08708bfc _ZN25CSPHKeyPanelResponseEventD0Ev=0x08708c2c _ZN25CSPHKeyPanelResponseEventC1Eiii=0x08708b58 _ZN25CSPHKeyPanelResponseEventC1EiRKS_=0x08708b88 _ZN25CSPHKeyPanelResponseEventC1ER14CHBInputStream=0x08708bc4 _ZN34CSPHKeyPanelNotificationAttributesC1Ev=0x087086c4 _ZN34CSPHKeyPanelNotificationAttributesD1Ev=0x087086de _ZTV12CHBDataEventI34CSPHKeyPanelNotificationAttributesE=0x095d7798 _ZN12CHBDataEventI34CSPHKeyPanelNotificationAttributesEC2Ev=0x087086f0 _ZN12CHBDataEventI34CSPHKeyPanelNotificationAttributesED2Ev=0x08708720 _ZN12CHBDataEventI34CSPHKeyPanelNotificationAttributesED1Ev=0x08708774 _ZN12CHBDataEventI34CSPHKeyPanelNotificationAttributesED0Ev=0x087087a4 _ZTV29CSPHKeyPanelNotificationEvent=0x095d77c8 _ZN29CSPHKeyPanelNotificationEventC1Ev=0x08708750 _ZN29CSPHKeyPanelNotificationEventD1Ev=0x087088b0 _ZN29CSPHKeyPanelNotificationEventD0Ev=0x087088d0 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV32CSPHKeyPanelNotificationListener=0x095d77b4 _ZN32CSPHKeyPanelNotificationListenerC2Ev=0x087087dc _ZN32CSPHKeyPanelNotificationListenerD2Ev=0x08708800 _ZN32CSPHKeyPanelNotificationListenerD1Ev=0x08708838 _ZN32CSPHKeyPanelNotificationListenerD0Ev=0x08708870 memcpy=0x08049910 _ZTV12CHBDataEventI21CSPHKeyPanelSAMsgDataE=0x099ad3d4 _ZN12CHBDataEventI21CSPHKeyPanelSAMsgDataEC2ERKS0_=0x090cc288 _ZN12CHBDataEventI21CSPHKeyPanelSAMsgDataED2Ev=0x090cc2c4 _ZN12CHBDataEventI21CSPHKeyPanelSAMsgDataED1Ev=0x090cc544 _ZN12CHBDataEventI21CSPHKeyPanelSAMsgDataED0Ev=0x090cc564 _ZTV22CSPHKeyPanelSAMsgEvent=0x099ad3b8 _ZN22CSPHKeyPanelSAMsgEventC1ERK21CSPHKeyPanelSAMsgData=0x090cc2e4 _ZN22CSPHKeyPanelSAMsgEventD1Ev=0x090cc928 _ZN22CSPHKeyPanelSAMsgEventD0Ev=0x090cc948 _ZTV30CSPHKeyPanelSAMsgEventListener=0x099ad3a4 _ZN30CSPHKeyPanelSAMsgEventListenerC2Ev=0x090cc15c _ZN30CSPHKeyPanelSAMsgEventListenerD2Ev=0x090cc13c _ZN30CSPHKeyPanelSAMsgEventListenerD1Ev=0x090cc23c _ZN30CSPHKeyPanelSAMsgEventListenerD0Ev=0x090cc25c */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPHKeyPanelRequest {
public:
    CSPHKeyPanelRequest() {}
    CSPHKeyPanelRequest(CHBInputStream &stream);

private:
    int m_data[3];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHKeyPanelRequest &request) __asm__("FUN_08708e50");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHKeyPanelRequest &request) __asm__("FUN_08708eac");

class CSPHKeyPanelRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09cf63bc");
    static const CHBEventCreator s_creator __asm__("d_09cf63b0");

    CSPHKeyPanelRequestEvent(int service, int request);
    CSPHKeyPanelRequestEvent(CHBInputStream &stream);
    virtual ~CSPHKeyPanelRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08708f94");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08708fbc");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08709004");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08708fd0");

private:
    CSPHKeyPanelRequest m_request;
};

CSPHKeyPanelRequestEvent::CSPHKeyPanelRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPHKeyPanelRequestEvent::CSPHKeyPanelRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPHKeyPanelRequestEvent::~CSPHKeyPanelRequestEvent()
{
}

void *CSPHKeyPanelRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPHKeyPanelRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHKeyPanelRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPHKeyPanelRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSPHKeyPanelResponse {
public:
    CSPHKeyPanelResponse();
    CSPHKeyPanelResponse(const CSPHKeyPanelResponse &other);
    CSPHKeyPanelResponse(CHBInputStream &stream);
    ~CSPHKeyPanelResponse();

private:
    int m_data[6];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHKeyPanelResponse &response) __asm__("FUN_08708ab4");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHKeyPanelResponse &response) __asm__("FUN_08708b24");

class CSPHKeyPanelResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09cf63ac");
    static const CHBEventCreator s_creator __asm__("d_09cf63a0");

    CSPHKeyPanelResponseEvent(int proxy, int type, int id);
    CSPHKeyPanelResponseEvent(int proxy, const CSPHKeyPanelResponseEvent &other);
    CSPHKeyPanelResponseEvent(CHBInputStream &stream);
    virtual ~CSPHKeyPanelResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08708c64");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08708c8c");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08708cd4");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08708ca0");

private:
    CSPHKeyPanelResponse m_response;
};

CSPHKeyPanelResponseEvent::CSPHKeyPanelResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPHKeyPanelResponseEvent::CSPHKeyPanelResponseEvent(int proxy, const CSPHKeyPanelResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPHKeyPanelResponseEvent::CSPHKeyPanelResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPHKeyPanelResponseEvent::~CSPHKeyPanelResponseEvent()
{
}

void *CSPHKeyPanelResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPHKeyPanelResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHKeyPanelResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPHKeyPanelResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSPHKeyPanelNotificationAttributes {
public:
    CSPHKeyPanelNotificationAttributes();
    ~CSPHKeyPanelNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPHKeyPanelNotificationAttributes>;
template CHBDataEvent<CSPHKeyPanelNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPHKeyPanelNotificationAttributes>::~CHBDataEvent();

class CSPHKeyPanelNotificationEvent;

class CSPHKeyPanelNotificationListener : public CHBEventReceiver {
public:
    CSPHKeyPanelNotificationListener();
    virtual ~CSPHKeyPanelNotificationListener();
    virtual void onEvent(CSPHKeyPanelNotificationEvent *event) = 0;
};

class CSPHKeyPanelNotificationEvent : public CHBDataEvent<CSPHKeyPanelNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09cf639c");

    CSPHKeyPanelNotificationEvent();
    virtual ~CSPHKeyPanelNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08708950");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_087088fc");

private:
    static void deliver(CSPHKeyPanelNotificationEvent *event, CSPHKeyPanelNotificationListener *listener) __asm__("FUN_08708934");
};

CSPHKeyPanelNotificationEvent::CSPHKeyPanelNotificationEvent()
{
}

CSPHKeyPanelNotificationEvent::~CSPHKeyPanelNotificationEvent()
{
}

void *CSPHKeyPanelNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPHKeyPanelNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPHKeyPanelNotificationEvent::deliver(CSPHKeyPanelNotificationEvent *event, CSPHKeyPanelNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPHKeyPanel[] __asm__("s_095d77e4");

CSPHKeyPanelNotificationListener::CSPHKeyPanelNotificationListener()
{
}

CSPHKeyPanelNotificationListener::~CSPHKeyPanelNotificationListener()
{
    leave(interfaceSPHKeyPanel, this);
}

struct CSPHKeyPanelSAMsgData {
    int m_data[5];
};

extern template class CHBDataEvent<CSPHKeyPanelSAMsgData>;
template CHBDataEvent<CSPHKeyPanelSAMsgData>::CHBDataEvent(const CSPHKeyPanelSAMsgData &);
template CHBDataEvent<CSPHKeyPanelSAMsgData>::~CHBDataEvent();

class CSPHKeyPanelSAMsgEvent;

class CSPHKeyPanelSAMsgEventListener : public CHBEventReceiver {
public:
    CSPHKeyPanelSAMsgEventListener();
    virtual ~CSPHKeyPanelSAMsgEventListener();
    virtual void onEvent(CSPHKeyPanelSAMsgEvent *event) = 0;
};

class CSPHKeyPanelSAMsgEvent : public CHBDataEvent<CSPHKeyPanelSAMsgData> {
public:
    static const CHBEventType s_type __asm__("d_09d7f1bc");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_090cb3fc");

    CSPHKeyPanelSAMsgEvent(const CSPHKeyPanelSAMsgData &data);
    virtual ~CSPHKeyPanelSAMsgEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_090cc974");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_090cc99c");

private:
    static void deliver(CSPHKeyPanelSAMsgEvent *event, CSPHKeyPanelSAMsgEventListener *listener) __asm__("FUN_090cc9d4");
};

CSPHKeyPanelSAMsgEvent::CSPHKeyPanelSAMsgEvent(const CSPHKeyPanelSAMsgData &data) : CHBDataEvent<CSPHKeyPanelSAMsgData>(data)
{
}

CSPHKeyPanelSAMsgEvent::~CSPHKeyPanelSAMsgEvent()
{
}

void *CSPHKeyPanelSAMsgEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CSPHKeyPanelSAMsgEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CSPHKeyPanelSAMsgEvent::deliver(CSPHKeyPanelSAMsgEvent *event, CSPHKeyPanelSAMsgEventListener *listener)
{
    listener->onEvent(event);
}

CSPHKeyPanelSAMsgEventListener::CSPHKeyPanelSAMsgEventListener()
{
}

CSPHKeyPanelSAMsgEventListener::~CSPHKeyPanelSAMsgEventListener()
{
}

void CSPHKeyPanelSAMsgEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

CHBEvent *createCSPHKeyPanelNotificationEvent() __asm__("FUN_087081a8");
CHBEvent *createCSPHKeyPanelNotificationEvent()
{
    return new CSPHKeyPanelNotificationEvent;
}

CHBEvent *createCSPHKeyPanelResponseEvent(CHBInputStream &stream) __asm__("FUN_08708d08");
CHBEvent *createCSPHKeyPanelResponseEvent(CHBInputStream &stream)
{
    return new CSPHKeyPanelResponseEvent(stream);
}

CHBEvent *createCSPHKeyPanelRequestEvent(CHBInputStream &stream) __asm__("FUN_08709038");
CHBEvent *createCSPHKeyPanelRequestEvent(CHBInputStream &stream)
{
    return new CSPHKeyPanelRequestEvent(stream);
}

CHBEvent *createCSPHKeyPanelResponseEvent(const CSPHKeyPanelResponseEvent &other, int proxy) __asm__("FUN_08708d40");
CHBEvent *createCSPHKeyPanelResponseEvent(const CSPHKeyPanelResponseEvent &other, int proxy)
{
    return new CSPHKeyPanelResponseEvent(proxy, other);
}

CHBEvent *createCSPHKeyPanelSAMsgEvent(const CSPHKeyPanelSAMsgData &data) __asm__("FUN_090cc308");
CHBEvent *createCSPHKeyPanelSAMsgEvent(const CSPHKeyPanelSAMsgData &data)
{
    return new CSPHKeyPanelSAMsgEvent(data);
}

void sendCSPHKeyPanelSAMsgEvent(const CSPHKeyPanelSAMsgData &data) __asm__("FUN_090cc340");
void sendCSPHKeyPanelSAMsgEvent(const CSPHKeyPanelSAMsgData &data)
{
    createCSPHKeyPanelSAMsgEvent(data)->send();
}
