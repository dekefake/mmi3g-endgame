/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN16CSPHMediaRequestC1Ev=0x091880b4 _ZN16CSPHMediaRequestC1ER14CHBInputStream=0x09188414 _ZN16CSPHMediaRequestD1Ev=0x09188020 _ZTV21CSPHMediaRequestEvent=0x099d7170 _ZN21CSPHMediaRequestEventD1Ev=0x09188084 _ZN21CSPHMediaRequestEventD0Ev=0x0918804c _ZN21CSPHMediaRequestEventC1Eii=0x091880d4 _ZN21CSPHMediaRequestEventC1ER14CHBInputStream=0x0918844c _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN19CSPHMediaAttributesC1Ev=0x09187060 _ZN19CSPHMediaAttributesC1ERKS_=0x09187b1c _ZN19CSPHMediaAttributesC1ER14CHBInputStream=0x091879cc _ZN19CSPHMediaAttributesD1Ev=0x09186f24 _ZTV22CSPHMediaResponseEvent=0x099d7110 _ZN22CSPHMediaResponseEventD1Ev=0x09187030 _ZN22CSPHMediaResponseEventD0Ev=0x09186ff8 _ZN22CSPHMediaResponseEventC1Eiii=0x0918712c _ZN22CSPHMediaResponseEventC1ER14CHBInputStream=0x09187aac _ZN22CSPHMediaResponseEventC1EiRKS_=0x09187d6c _ZN18CSPHMediaSARequestC1ERKS_=0x090d0f20 _ZN18CSPHMediaSARequestD1Ev=0x090cfb1c _ZTV12CHBDataEventI18CSPHMediaSARequestE=0x099adcc4 _ZN12CHBDataEventI18CSPHMediaSARequestEC2ERKS0_=0x090d1014 _ZN12CHBDataEventI18CSPHMediaSARequestED2Ev=0x090d0ec8 _ZN12CHBDataEventI18CSPHMediaSARequestED1Ev=0x090d1b44 _ZN12CHBDataEventI18CSPHMediaSARequestED0Ev=0x090d1b74 _ZTV19CSPHMediaSAMsgEvent=0x099adca8 _ZN19CSPHMediaSAMsgEventC1ERK18CSPHMediaSARequest=0x090d104c _ZN19CSPHMediaSAMsgEventD1Ev=0x090d1f44 _ZN19CSPHMediaSAMsgEventD0Ev=0x090d1f64 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV27CSPHMediaSAMsgEventListener=0x099adc94 _ZN27CSPHMediaSAMsgEventListenerC2Ev=0x090cf9b0 _ZN27CSPHMediaSAMsgEventListenerD2Ev=0x090cf990 _ZN27CSPHMediaSAMsgEventListenerD1Ev=0x090cfa90 _ZN27CSPHMediaSAMsgEventListenerD0Ev=0x090cfab0 _ZN31CSPHMediaNotificationAttributesC1Ev=0x0918680c _ZN31CSPHMediaNotificationAttributesD1Ev=0x09186826 _ZTV12CHBDataEventI31CSPHMediaNotificationAttributesE=0x099d709c _ZN12CHBDataEventI31CSPHMediaNotificationAttributesEC2Ev=0x09186838 _ZN12CHBDataEventI31CSPHMediaNotificationAttributesED2Ev=0x09186868 _ZN12CHBDataEventI31CSPHMediaNotificationAttributesED1Ev=0x091868bc _ZN12CHBDataEventI31CSPHMediaNotificationAttributesED0Ev=0x091868ec _ZTV26CSPHMediaNotificationEvent=0x099d70cc _ZN26CSPHMediaNotificationEventC1Ev=0x09186898 _ZN26CSPHMediaNotificationEventD1Ev=0x091869f8 _ZN26CSPHMediaNotificationEventD0Ev=0x09186a18 _ZTV29CSPHMediaNotificationListener=0x099d70b8 _ZN29CSPHMediaNotificationListenerC2Ev=0x09186924 _ZN29CSPHMediaNotificationListenerD2Ev=0x09186948 _ZN29CSPHMediaNotificationListenerD1Ev=0x09186980 _ZN29CSPHMediaNotificationListenerD0Ev=0x091869b8 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPHMediaRequest {
public:
    CSPHMediaRequest();
    CSPHMediaRequest(CHBInputStream &stream);
    ~CSPHMediaRequest();

private:
    int m_data[36];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHMediaRequest &request) __asm__("FUN_0918828c");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHMediaRequest &request) __asm__("FUN_09188104");

class CSPHMediaRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d80c50");
    static const CHBEventCreator s_creator __asm__("d_09d80c44");

    CSPHMediaRequestEvent(int service, int request);
    CSPHMediaRequestEvent(CHBInputStream &stream);
    virtual ~CSPHMediaRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09187fe4");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0918800c");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_09188258");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_091883e0");

private:
    CSPHMediaRequest m_request;
};

CSPHMediaRequestEvent::CSPHMediaRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPHMediaRequestEvent::CSPHMediaRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPHMediaRequestEvent::~CSPHMediaRequestEvent()
{
}

void *CSPHMediaRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPHMediaRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHMediaRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPHMediaRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSPHMediaAttributes {
public:
    CSPHMediaAttributes();
    CSPHMediaAttributes(const CSPHMediaAttributes &other);
    CSPHMediaAttributes(CHBInputStream &stream);
    ~CSPHMediaAttributes();

private:
    int m_data[142];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHMediaAttributes &response) __asm__("FUN_0918774c");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHMediaAttributes &response) __asm__("FUN_09187458");

class CSPHMediaResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d80c40");
    static const CHBEventCreator s_creator __asm__("d_09d80c34");

    CSPHMediaResponseEvent(int proxy, int type, int id);
    CSPHMediaResponseEvent(int proxy, const CSPHMediaResponseEvent &other);
    CSPHMediaResponseEvent(CHBInputStream &stream);
    virtual ~CSPHMediaResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09186ee8");
    virtual const CHBEventCreator &creator() const __asm__("FUN_09186f10");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_091876a4");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_09187998");

private:
    CSPHMediaAttributes m_response;
};

CSPHMediaResponseEvent::CSPHMediaResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPHMediaResponseEvent::CSPHMediaResponseEvent(int proxy, const CSPHMediaResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPHMediaResponseEvent::CSPHMediaResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPHMediaResponseEvent::~CSPHMediaResponseEvent()
{
}

void *CSPHMediaResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPHMediaResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHMediaResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPHMediaResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSPHMediaSARequest {
public:
    CSPHMediaSARequest(const CSPHMediaSARequest &other);
    ~CSPHMediaSARequest();

private:
    int m_data[54];
};

extern template class CHBDataEvent<CSPHMediaSARequest>;
template CHBDataEvent<CSPHMediaSARequest>::CHBDataEvent(const CSPHMediaSARequest &);
template CHBDataEvent<CSPHMediaSARequest>::~CHBDataEvent();

class CSPHMediaSAMsgEvent;

class CSPHMediaSAMsgEventListener : public CHBEventReceiver {
public:
    CSPHMediaSAMsgEventListener();
    virtual ~CSPHMediaSAMsgEventListener();
    virtual void onEvent(CSPHMediaSAMsgEvent *event) = 0;
};

class CSPHMediaSAMsgEvent : public CHBDataEvent<CSPHMediaSARequest> {
public:
    static const CHBEventType s_type __asm__("d_09d7f25c");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_090cca28");

    CSPHMediaSAMsgEvent(const CSPHMediaSARequest &data);
    virtual ~CSPHMediaSAMsgEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_090d1f90");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_090d1fb8");

private:
    static void deliver(CSPHMediaSAMsgEvent *event, CSPHMediaSAMsgEventListener *listener) __asm__("FUN_090d1ff0");
};

CSPHMediaSAMsgEvent::CSPHMediaSAMsgEvent(const CSPHMediaSARequest &data) : CHBDataEvent<CSPHMediaSARequest>(data)
{
}

CSPHMediaSAMsgEvent::~CSPHMediaSAMsgEvent()
{
}

void *CSPHMediaSAMsgEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CSPHMediaSAMsgEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CSPHMediaSAMsgEvent::deliver(CSPHMediaSAMsgEvent *event, CSPHMediaSAMsgEventListener *listener)
{
    listener->onEvent(event);
}

CSPHMediaSAMsgEventListener::CSPHMediaSAMsgEventListener()
{
}

CSPHMediaSAMsgEventListener::~CSPHMediaSAMsgEventListener()
{
}

class CSPHMediaNotificationAttributes {
public:
    CSPHMediaNotificationAttributes();
    ~CSPHMediaNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPHMediaNotificationAttributes>;
template CHBDataEvent<CSPHMediaNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPHMediaNotificationAttributes>::~CHBDataEvent();

class CSPHMediaNotificationEvent;

class CSPHMediaNotificationListener : public CHBEventReceiver {
public:
    CSPHMediaNotificationListener();
    virtual ~CSPHMediaNotificationListener();
    virtual void onEvent(CSPHMediaNotificationEvent *event) = 0;
};

class CSPHMediaNotificationEvent : public CHBDataEvent<CSPHMediaNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d80c30");

    CSPHMediaNotificationEvent();
    virtual ~CSPHMediaNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09186a98");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_09186a44");

private:
    static void deliver(CSPHMediaNotificationEvent *event, CSPHMediaNotificationListener *listener) __asm__("FUN_09186a7c");
};

CSPHMediaNotificationEvent::CSPHMediaNotificationEvent()
{
}

CSPHMediaNotificationEvent::~CSPHMediaNotificationEvent()
{
}

void *CSPHMediaNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPHMediaNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPHMediaNotificationEvent::deliver(CSPHMediaNotificationEvent *event, CSPHMediaNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPHMedia[] __asm__("d_099d70e8");

CSPHMediaNotificationListener::CSPHMediaNotificationListener()
{
}

CSPHMediaNotificationListener::~CSPHMediaNotificationListener()
{
    leave(interfaceSPHMedia, this);
}

void CSPHMediaSAMsgEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

CHBEvent *createCSPHMediaSAMsgEvent(const CSPHMediaSARequest &data) __asm__("FUN_090d1070");
CHBEvent *createCSPHMediaSAMsgEvent(const CSPHMediaSARequest &data)
{
    return new CSPHMediaSAMsgEvent(data);
}

CHBEvent *createCSPHMediaNotificationEvent() __asm__("FUN_091854d8");
CHBEvent *createCSPHMediaNotificationEvent()
{
    return new CSPHMediaNotificationEvent;
}

CHBEvent *createCSPHMediaResponseEvent(CHBInputStream &stream) __asm__("FUN_09187ae4");
CHBEvent *createCSPHMediaResponseEvent(CHBInputStream &stream)
{
    return new CSPHMediaResponseEvent(stream);
}

CHBEvent *createCSPHMediaResponseEvent(const CSPHMediaResponseEvent &other, int proxy) __asm__("FUN_09187da8");
CHBEvent *createCSPHMediaResponseEvent(const CSPHMediaResponseEvent &other, int proxy)
{
    return new CSPHMediaResponseEvent(proxy, other);
}

CHBEvent *createCSPHMediaRequestEvent(CHBInputStream &stream) __asm__("FUN_09188484");
CHBEvent *createCSPHMediaRequestEvent(CHBInputStream &stream)
{
    return new CSPHMediaRequestEvent(stream);
}
