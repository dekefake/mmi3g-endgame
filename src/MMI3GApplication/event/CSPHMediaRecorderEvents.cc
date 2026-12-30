/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN24CSPHMediaRecorderRequestC1Ev=0x09192c60 _ZN24CSPHMediaRecorderRequestC1ER14CHBInputStream=0x09192eb0 _ZN24CSPHMediaRecorderRequestD1Ev=0x09192bcc _ZTV29CSPHMediaRecorderRequestEvent=0x099d7bb4 _ZN29CSPHMediaRecorderRequestEventD1Ev=0x09192c30 _ZN29CSPHMediaRecorderRequestEventD0Ev=0x09192bf8 _ZN29CSPHMediaRecorderRequestEventC1Eii=0x09192c88 _ZN29CSPHMediaRecorderRequestEventC1ER14CHBInputStream=0x09192eec _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN25CSPHMediaRecorderResponseC1Ev=0x09192254 _ZN25CSPHMediaRecorderResponseC1ERKS_=0x091927f8 _ZN25CSPHMediaRecorderResponseC1ER14CHBInputStream=0x091926bc _ZN25CSPHMediaRecorderResponseD1Ev=0x09192124 _ZTV30CSPHMediaRecorderResponseEvent=0x099d7b44 _ZN30CSPHMediaRecorderResponseEventD1Ev=0x09192224 _ZN30CSPHMediaRecorderResponseEventD0Ev=0x091921ec _ZN30CSPHMediaRecorderResponseEventC1Eiii=0x0919230c _ZN30CSPHMediaRecorderResponseEventC1ER14CHBInputStream=0x09192788 _ZN30CSPHMediaRecorderResponseEventC1EiRKS_=0x091929cc _ZN26CSPHMediaRecorderSAMsgDataC1ERKS_=0x090d4f5c _ZN26CSPHMediaRecorderSAMsgDataD1Ev=0x090d4258 _ZTV12CHBDataEventI26CSPHMediaRecorderSAMsgDataE=0x099afe58 _ZN12CHBDataEventI26CSPHMediaRecorderSAMsgDataEC2ERKS0_=0x090d4ff4 _ZN12CHBDataEventI26CSPHMediaRecorderSAMsgDataED2Ev=0x090d4ef4 _ZN12CHBDataEventI26CSPHMediaRecorderSAMsgDataED1Ev=0x090d5738 _ZN12CHBDataEventI26CSPHMediaRecorderSAMsgDataED0Ev=0x090d5768 _ZTV27CSPHMediaRecorderSAMsgEvent=0x099afe3c _ZN27CSPHMediaRecorderSAMsgEventC1ERK26CSPHMediaRecorderSAMsgData=0x090d502c _ZN27CSPHMediaRecorderSAMsgEventD1Ev=0x090d5b38 _ZN27CSPHMediaRecorderSAMsgEventD0Ev=0x090d5b58 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV35CSPHMediaRecorderSAMsgEventListener=0x099afe28 _ZN35CSPHMediaRecorderSAMsgEventListenerC2Ev=0x090d40ec _ZN35CSPHMediaRecorderSAMsgEventListenerD2Ev=0x090d40cc _ZN35CSPHMediaRecorderSAMsgEventListenerD1Ev=0x090d41cc _ZN35CSPHMediaRecorderSAMsgEventListenerD0Ev=0x090d41ec _ZN39CSPHMediaRecorderNotificationAttributesC1Ev=0x09191d20 _ZN39CSPHMediaRecorderNotificationAttributesD1Ev=0x09191d3a _ZTV12CHBDataEventI39CSPHMediaRecorderNotificationAttributesE=0x099d7ac0 _ZN12CHBDataEventI39CSPHMediaRecorderNotificationAttributesEC2Ev=0x09191d4c _ZN12CHBDataEventI39CSPHMediaRecorderNotificationAttributesED2Ev=0x09191d7c _ZN12CHBDataEventI39CSPHMediaRecorderNotificationAttributesED1Ev=0x09191dd0 _ZN12CHBDataEventI39CSPHMediaRecorderNotificationAttributesED0Ev=0x09191e00 _ZTV34CSPHMediaRecorderNotificationEvent=0x099d7af0 _ZN34CSPHMediaRecorderNotificationEventC1Ev=0x09191dac _ZN34CSPHMediaRecorderNotificationEventD1Ev=0x09191f0c _ZN34CSPHMediaRecorderNotificationEventD0Ev=0x09191f2c _ZTV37CSPHMediaRecorderNotificationListener=0x099d7adc _ZN37CSPHMediaRecorderNotificationListenerC2Ev=0x09191e38 _ZN37CSPHMediaRecorderNotificationListenerD2Ev=0x09191e5c _ZN37CSPHMediaRecorderNotificationListenerD1Ev=0x09191e94 _ZN37CSPHMediaRecorderNotificationListenerD0Ev=0x09191ecc */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPHMediaRecorderRequest {
public:
    CSPHMediaRecorderRequest();
    CSPHMediaRecorderRequest(CHBInputStream &stream);
    ~CSPHMediaRecorderRequest();

private:
    int m_data[24];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHMediaRecorderRequest &request) __asm__("FUN_09192db4");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHMediaRecorderRequest &request) __asm__("FUN_09192cb8");

class CSPHMediaRecorderRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d80de0");
    static const CHBEventCreator s_creator __asm__("d_09d80dd4");

    CSPHMediaRecorderRequestEvent(int service, int request);
    CSPHMediaRecorderRequestEvent(CHBInputStream &stream);
    virtual ~CSPHMediaRecorderRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09192b90");
    virtual const CHBEventCreator &creator() const __asm__("FUN_09192bb8");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_09192d80");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_09192e7c");

private:
    CSPHMediaRecorderRequest m_request;
};

CSPHMediaRecorderRequestEvent::CSPHMediaRecorderRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPHMediaRecorderRequestEvent::CSPHMediaRecorderRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPHMediaRecorderRequestEvent::~CSPHMediaRecorderRequestEvent()
{
}

void *CSPHMediaRecorderRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPHMediaRecorderRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHMediaRecorderRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPHMediaRecorderRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSPHMediaRecorderResponse {
public:
    CSPHMediaRecorderResponse();
    CSPHMediaRecorderResponse(const CSPHMediaRecorderResponse &other);
    CSPHMediaRecorderResponse(CHBInputStream &stream);
    ~CSPHMediaRecorderResponse();

private:
    int m_data[87];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHMediaRecorderResponse &response) __asm__("FUN_091924fc");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHMediaRecorderResponse &response) __asm__("FUN_0919233c");

class CSPHMediaRecorderResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d80dd0");
    static const CHBEventCreator s_creator __asm__("d_09d80dc4");

    CSPHMediaRecorderResponseEvent(int proxy, int type, int id);
    CSPHMediaRecorderResponseEvent(int proxy, const CSPHMediaRecorderResponseEvent &other);
    CSPHMediaRecorderResponseEvent(CHBInputStream &stream);
    virtual ~CSPHMediaRecorderResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091920e8");
    virtual const CHBEventCreator &creator() const __asm__("FUN_09192110");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_091924c8");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_09192688");

private:
    CSPHMediaRecorderResponse m_response;
};

CSPHMediaRecorderResponseEvent::CSPHMediaRecorderResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPHMediaRecorderResponseEvent::CSPHMediaRecorderResponseEvent(int proxy, const CSPHMediaRecorderResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPHMediaRecorderResponseEvent::CSPHMediaRecorderResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPHMediaRecorderResponseEvent::~CSPHMediaRecorderResponseEvent()
{
}

void *CSPHMediaRecorderResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPHMediaRecorderResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHMediaRecorderResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPHMediaRecorderResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSPHMediaRecorderSAMsgData {
public:
    CSPHMediaRecorderSAMsgData(const CSPHMediaRecorderSAMsgData &other);
    ~CSPHMediaRecorderSAMsgData();

private:
    int m_data[39];
};

extern template class CHBDataEvent<CSPHMediaRecorderSAMsgData>;
template CHBDataEvent<CSPHMediaRecorderSAMsgData>::CHBDataEvent(const CSPHMediaRecorderSAMsgData &);
template CHBDataEvent<CSPHMediaRecorderSAMsgData>::~CHBDataEvent();

class CSPHMediaRecorderSAMsgEvent;

class CSPHMediaRecorderSAMsgEventListener : public CHBEventReceiver {
public:
    CSPHMediaRecorderSAMsgEventListener();
    virtual ~CSPHMediaRecorderSAMsgEventListener();
    virtual void onEvent(CSPHMediaRecorderSAMsgEvent *event) = 0;
};

class CSPHMediaRecorderSAMsgEvent : public CHBDataEvent<CSPHMediaRecorderSAMsgData> {
public:
    static const CHBEventType s_type __asm__("d_09d7f2fc");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_090d2044");

    CSPHMediaRecorderSAMsgEvent(const CSPHMediaRecorderSAMsgData &data);
    virtual ~CSPHMediaRecorderSAMsgEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_090d5b84");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_090d5bac");

private:
    static void deliver(CSPHMediaRecorderSAMsgEvent *event, CSPHMediaRecorderSAMsgEventListener *listener) __asm__("FUN_090d5be4");
};

CSPHMediaRecorderSAMsgEvent::CSPHMediaRecorderSAMsgEvent(const CSPHMediaRecorderSAMsgData &data) : CHBDataEvent<CSPHMediaRecorderSAMsgData>(data)
{
}

CSPHMediaRecorderSAMsgEvent::~CSPHMediaRecorderSAMsgEvent()
{
}

void *CSPHMediaRecorderSAMsgEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CSPHMediaRecorderSAMsgEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CSPHMediaRecorderSAMsgEvent::deliver(CSPHMediaRecorderSAMsgEvent *event, CSPHMediaRecorderSAMsgEventListener *listener)
{
    listener->onEvent(event);
}

CSPHMediaRecorderSAMsgEventListener::CSPHMediaRecorderSAMsgEventListener()
{
}

CSPHMediaRecorderSAMsgEventListener::~CSPHMediaRecorderSAMsgEventListener()
{
}

class CSPHMediaRecorderNotificationAttributes {
public:
    CSPHMediaRecorderNotificationAttributes();
    ~CSPHMediaRecorderNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPHMediaRecorderNotificationAttributes>;
template CHBDataEvent<CSPHMediaRecorderNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPHMediaRecorderNotificationAttributes>::~CHBDataEvent();

class CSPHMediaRecorderNotificationEvent;

class CSPHMediaRecorderNotificationListener : public CHBEventReceiver {
public:
    CSPHMediaRecorderNotificationListener();
    virtual ~CSPHMediaRecorderNotificationListener();
    virtual void onEvent(CSPHMediaRecorderNotificationEvent *event) = 0;
};

class CSPHMediaRecorderNotificationEvent : public CHBDataEvent<CSPHMediaRecorderNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d80dc0");

    CSPHMediaRecorderNotificationEvent();
    virtual ~CSPHMediaRecorderNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09191fac");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_09191f58");

private:
    static void deliver(CSPHMediaRecorderNotificationEvent *event, CSPHMediaRecorderNotificationListener *listener) __asm__("FUN_09191f90");
};

CSPHMediaRecorderNotificationEvent::CSPHMediaRecorderNotificationEvent()
{
}

CSPHMediaRecorderNotificationEvent::~CSPHMediaRecorderNotificationEvent()
{
}

void *CSPHMediaRecorderNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPHMediaRecorderNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPHMediaRecorderNotificationEvent::deliver(CSPHMediaRecorderNotificationEvent *event, CSPHMediaRecorderNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPHMediaRecorder[] __asm__("d_099d7b0c");

CSPHMediaRecorderNotificationListener::CSPHMediaRecorderNotificationListener()
{
}

CSPHMediaRecorderNotificationListener::~CSPHMediaRecorderNotificationListener()
{
    leave(interfaceSPHMediaRecorder, this);
}

void CSPHMediaRecorderSAMsgEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

CHBEvent *createCSPHMediaRecorderSAMsgEvent(const CSPHMediaRecorderSAMsgData &data) __asm__("FUN_090d5050");
CHBEvent *createCSPHMediaRecorderSAMsgEvent(const CSPHMediaRecorderSAMsgData &data)
{
    return new CSPHMediaRecorderSAMsgEvent(data);
}

CHBEvent *createCSPHMediaRecorderNotificationEvent() __asm__("FUN_09190fe4");
CHBEvent *createCSPHMediaRecorderNotificationEvent()
{
    return new CSPHMediaRecorderNotificationEvent;
}

CHBEvent *createCSPHMediaRecorderResponseEvent(CHBInputStream &stream) __asm__("FUN_091927c0");
CHBEvent *createCSPHMediaRecorderResponseEvent(CHBInputStream &stream)
{
    return new CSPHMediaRecorderResponseEvent(stream);
}

CHBEvent *createCSPHMediaRecorderResponseEvent(const CSPHMediaRecorderResponseEvent &other, int proxy) __asm__("FUN_09192a08");
CHBEvent *createCSPHMediaRecorderResponseEvent(const CSPHMediaRecorderResponseEvent &other, int proxy)
{
    return new CSPHMediaRecorderResponseEvent(proxy, other);
}

CHBEvent *createCSPHMediaRecorderRequestEvent(CHBInputStream &stream) __asm__("FUN_09192f24");
CHBEvent *createCSPHMediaRecorderRequestEvent(CHBInputStream &stream)
{
    return new CSPHMediaRecorderRequestEvent(stream);
}

void sendCSPHMediaRecorderSAMsgEvent(const CSPHMediaRecorderSAMsgData &data) __asm__("FUN_090d5088");
void sendCSPHMediaRecorderSAMsgEvent(const CSPHMediaRecorderSAMsgData &data)
{
    createCSPHMediaRecorderSAMsgEvent(data)->send();
}
