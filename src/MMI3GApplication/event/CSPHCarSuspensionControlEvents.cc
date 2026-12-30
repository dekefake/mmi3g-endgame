/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN31CSPHCarSuspensionControlRequestC1ER14CHBInputStream=0x09166480 _ZTV36CSPHCarSuspensionControlRequestEvent=0x099d4f90 _ZN36CSPHCarSuspensionControlRequestEventD1Ev=0x09166538 _ZN36CSPHCarSuspensionControlRequestEventD0Ev=0x09166558 _ZN36CSPHCarSuspensionControlRequestEventC1Eii=0x091664dc _ZN36CSPHCarSuspensionControlRequestEventC1ER14CHBInputStream=0x09166500 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN32CSPHCarSuspensionControlResponseC1Ev=0x09165e04 _ZN32CSPHCarSuspensionControlResponseC1ERKS_=0x09165e2c _ZN32CSPHCarSuspensionControlResponseC1ER14CHBInputStream=0x09166004 _ZN32CSPHCarSuspensionControlResponseD1Ev=0x09165ed4 _ZTV37CSPHCarSuspensionControlResponseEvent=0x099d4f38 _ZN37CSPHCarSuspensionControlResponseEventD1Ev=0x091661ec _ZN37CSPHCarSuspensionControlResponseEventD0Ev=0x0916621c _ZN37CSPHCarSuspensionControlResponseEventC1Eiii=0x09166148 _ZN37CSPHCarSuspensionControlResponseEventC1EiRKS_=0x09166178 _ZN37CSPHCarSuspensionControlResponseEventC1ER14CHBInputStream=0x091661b4 memcpy=0x08049910 _ZTV12CHBDataEventI33CSPHCarSuspensionControlSAMsgDataE=0x099a5558 _ZN12CHBDataEventI33CSPHCarSuspensionControlSAMsgDataEC2ERKS0_=0x090bc8d4 _ZN12CHBDataEventI33CSPHCarSuspensionControlSAMsgDataED2Ev=0x090bc910 _ZN12CHBDataEventI33CSPHCarSuspensionControlSAMsgDataED1Ev=0x090bce00 _ZN12CHBDataEventI33CSPHCarSuspensionControlSAMsgDataED0Ev=0x090bce20 _ZTV34CSPHCarSuspensionControlSAMsgEvent=0x099a553c _ZN34CSPHCarSuspensionControlSAMsgEventC1ERK33CSPHCarSuspensionControlSAMsgData=0x090bc930 _ZN34CSPHCarSuspensionControlSAMsgEventD1Ev=0x090bd1e4 _ZN34CSPHCarSuspensionControlSAMsgEventD0Ev=0x090bd204 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV42CSPHCarSuspensionControlSAMsgEventListener=0x099a5528 _ZN42CSPHCarSuspensionControlSAMsgEventListenerC2Ev=0x090bc7a8 _ZN42CSPHCarSuspensionControlSAMsgEventListenerD2Ev=0x090bc788 _ZN42CSPHCarSuspensionControlSAMsgEventListenerD1Ev=0x090bc888 _ZN42CSPHCarSuspensionControlSAMsgEventListenerD0Ev=0x090bc8a8 _ZN46CSPHCarSuspensionControlNotificationAttributesC1Ev=0x09165a00 _ZN46CSPHCarSuspensionControlNotificationAttributesD1Ev=0x09165a1a _ZTV12CHBDataEventI46CSPHCarSuspensionControlNotificationAttributesE=0x099d4ea8 _ZN12CHBDataEventI46CSPHCarSuspensionControlNotificationAttributesEC2Ev=0x09165a2c _ZN12CHBDataEventI46CSPHCarSuspensionControlNotificationAttributesED2Ev=0x09165a5c _ZN12CHBDataEventI46CSPHCarSuspensionControlNotificationAttributesED1Ev=0x09165ab0 _ZN12CHBDataEventI46CSPHCarSuspensionControlNotificationAttributesED0Ev=0x09165ae0 _ZTV41CSPHCarSuspensionControlNotificationEvent=0x099d4ed8 _ZN41CSPHCarSuspensionControlNotificationEventC1Ev=0x09165a8c _ZN41CSPHCarSuspensionControlNotificationEventD1Ev=0x09165bec _ZN41CSPHCarSuspensionControlNotificationEventD0Ev=0x09165c0c _ZTV44CSPHCarSuspensionControlNotificationListener=0x099d4ec4 _ZN44CSPHCarSuspensionControlNotificationListenerC2Ev=0x09165b18 _ZN44CSPHCarSuspensionControlNotificationListenerD2Ev=0x09165b3c _ZN44CSPHCarSuspensionControlNotificationListenerD1Ev=0x09165b74 _ZN44CSPHCarSuspensionControlNotificationListenerD0Ev=0x09165bac */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPHCarSuspensionControlRequest {
public:
    CSPHCarSuspensionControlRequest() {}
    CSPHCarSuspensionControlRequest(CHBInputStream &stream);

private:
    int m_data[3];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHCarSuspensionControlRequest &request) __asm__("FUN_09166440");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHCarSuspensionControlRequest &request) __asm__("FUN_0916649c");

class CSPHCarSuspensionControlRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d80818");
    static const CHBEventCreator s_creator __asm__("d_09d8080c");

    CSPHCarSuspensionControlRequestEvent(int service, int request);
    CSPHCarSuspensionControlRequestEvent(CHBInputStream &stream);
    virtual ~CSPHCarSuspensionControlRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09166584");
    virtual const CHBEventCreator &creator() const __asm__("FUN_091665ac");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_091665f4");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_091665c0");

private:
    CSPHCarSuspensionControlRequest m_request;
};

CSPHCarSuspensionControlRequestEvent::CSPHCarSuspensionControlRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPHCarSuspensionControlRequestEvent::CSPHCarSuspensionControlRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPHCarSuspensionControlRequestEvent::~CSPHCarSuspensionControlRequestEvent()
{
}

void *CSPHCarSuspensionControlRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPHCarSuspensionControlRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHCarSuspensionControlRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPHCarSuspensionControlRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSPHCarSuspensionControlResponse {
public:
    CSPHCarSuspensionControlResponse();
    CSPHCarSuspensionControlResponse(const CSPHCarSuspensionControlResponse &other);
    CSPHCarSuspensionControlResponse(CHBInputStream &stream);
    ~CSPHCarSuspensionControlResponse();

private:
    int m_data[46];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHCarSuspensionControlResponse &response) __asm__("FUN_09165efc");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHCarSuspensionControlResponse &response) __asm__("FUN_09166040");

class CSPHCarSuspensionControlResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d80808");
    static const CHBEventCreator s_creator __asm__("d_09d807fc");

    CSPHCarSuspensionControlResponseEvent(int proxy, int type, int id);
    CSPHCarSuspensionControlResponseEvent(int proxy, const CSPHCarSuspensionControlResponseEvent &other);
    CSPHCarSuspensionControlResponseEvent(CHBInputStream &stream);
    virtual ~CSPHCarSuspensionControlResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09166254");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0916627c");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_091662c4");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_09166290");

private:
    CSPHCarSuspensionControlResponse m_response;
};

CSPHCarSuspensionControlResponseEvent::CSPHCarSuspensionControlResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPHCarSuspensionControlResponseEvent::CSPHCarSuspensionControlResponseEvent(int proxy, const CSPHCarSuspensionControlResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPHCarSuspensionControlResponseEvent::CSPHCarSuspensionControlResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPHCarSuspensionControlResponseEvent::~CSPHCarSuspensionControlResponseEvent()
{
}

void *CSPHCarSuspensionControlResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPHCarSuspensionControlResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHCarSuspensionControlResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPHCarSuspensionControlResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

struct CSPHCarSuspensionControlSAMsgData {
    int m_data[17];
};

extern template class CHBDataEvent<CSPHCarSuspensionControlSAMsgData>;
template CHBDataEvent<CSPHCarSuspensionControlSAMsgData>::CHBDataEvent(const CSPHCarSuspensionControlSAMsgData &);
template CHBDataEvent<CSPHCarSuspensionControlSAMsgData>::~CHBDataEvent();

class CSPHCarSuspensionControlSAMsgEvent;

class CSPHCarSuspensionControlSAMsgEventListener : public CHBEventReceiver {
public:
    CSPHCarSuspensionControlSAMsgEventListener();
    virtual ~CSPHCarSuspensionControlSAMsgEventListener();
    virtual void onEvent(CSPHCarSuspensionControlSAMsgEvent *event) = 0;
};

class CSPHCarSuspensionControlSAMsgEvent : public CHBDataEvent<CSPHCarSuspensionControlSAMsgData> {
public:
    static const CHBEventType s_type __asm__("d_09d7edfc");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_090ba098");

    CSPHCarSuspensionControlSAMsgEvent(const CSPHCarSuspensionControlSAMsgData &data);
    virtual ~CSPHCarSuspensionControlSAMsgEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_090bd230");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_090bd258");

private:
    static void deliver(CSPHCarSuspensionControlSAMsgEvent *event, CSPHCarSuspensionControlSAMsgEventListener *listener) __asm__("FUN_090bd290");
};

CSPHCarSuspensionControlSAMsgEvent::CSPHCarSuspensionControlSAMsgEvent(const CSPHCarSuspensionControlSAMsgData &data) : CHBDataEvent<CSPHCarSuspensionControlSAMsgData>(data)
{
}

CSPHCarSuspensionControlSAMsgEvent::~CSPHCarSuspensionControlSAMsgEvent()
{
}

void *CSPHCarSuspensionControlSAMsgEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CSPHCarSuspensionControlSAMsgEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CSPHCarSuspensionControlSAMsgEvent::deliver(CSPHCarSuspensionControlSAMsgEvent *event, CSPHCarSuspensionControlSAMsgEventListener *listener)
{
    listener->onEvent(event);
}

CSPHCarSuspensionControlSAMsgEventListener::CSPHCarSuspensionControlSAMsgEventListener()
{
}

CSPHCarSuspensionControlSAMsgEventListener::~CSPHCarSuspensionControlSAMsgEventListener()
{
}

class CSPHCarSuspensionControlNotificationAttributes {
public:
    CSPHCarSuspensionControlNotificationAttributes();
    ~CSPHCarSuspensionControlNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPHCarSuspensionControlNotificationAttributes>;
template CHBDataEvent<CSPHCarSuspensionControlNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPHCarSuspensionControlNotificationAttributes>::~CHBDataEvent();

class CSPHCarSuspensionControlNotificationEvent;

class CSPHCarSuspensionControlNotificationListener : public CHBEventReceiver {
public:
    CSPHCarSuspensionControlNotificationListener();
    virtual ~CSPHCarSuspensionControlNotificationListener();
    virtual void onEvent(CSPHCarSuspensionControlNotificationEvent *event) = 0;
};

class CSPHCarSuspensionControlNotificationEvent : public CHBDataEvent<CSPHCarSuspensionControlNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d807f8");

    CSPHCarSuspensionControlNotificationEvent();
    virtual ~CSPHCarSuspensionControlNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09165c8c");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_09165c38");

private:
    static void deliver(CSPHCarSuspensionControlNotificationEvent *event, CSPHCarSuspensionControlNotificationListener *listener) __asm__("FUN_09165c70");
};

CSPHCarSuspensionControlNotificationEvent::CSPHCarSuspensionControlNotificationEvent()
{
}

CSPHCarSuspensionControlNotificationEvent::~CSPHCarSuspensionControlNotificationEvent()
{
}

void *CSPHCarSuspensionControlNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPHCarSuspensionControlNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPHCarSuspensionControlNotificationEvent::deliver(CSPHCarSuspensionControlNotificationEvent *event, CSPHCarSuspensionControlNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPHCarSuspensionControl[] __asm__("d_099d4ef4");

CSPHCarSuspensionControlNotificationListener::CSPHCarSuspensionControlNotificationListener()
{
}

CSPHCarSuspensionControlNotificationListener::~CSPHCarSuspensionControlNotificationListener()
{
    leave(interfaceSPHCarSuspensionControl, this);
}

void CSPHCarSuspensionControlSAMsgEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

CHBEvent *createCSPHCarSuspensionControlSAMsgEvent(const CSPHCarSuspensionControlSAMsgData &data) __asm__("FUN_090bc954");
CHBEvent *createCSPHCarSuspensionControlSAMsgEvent(const CSPHCarSuspensionControlSAMsgData &data)
{
    return new CSPHCarSuspensionControlSAMsgEvent(data);
}

CHBEvent *createCSPHCarSuspensionControlNotificationEvent() __asm__("FUN_0916502c");
CHBEvent *createCSPHCarSuspensionControlNotificationEvent()
{
    return new CSPHCarSuspensionControlNotificationEvent;
}

CHBEvent *createCSPHCarSuspensionControlResponseEvent(CHBInputStream &stream) __asm__("FUN_091662f8");
CHBEvent *createCSPHCarSuspensionControlResponseEvent(CHBInputStream &stream)
{
    return new CSPHCarSuspensionControlResponseEvent(stream);
}

CHBEvent *createCSPHCarSuspensionControlResponseEvent(const CSPHCarSuspensionControlResponseEvent &other, int proxy) __asm__("FUN_09166330");
CHBEvent *createCSPHCarSuspensionControlResponseEvent(const CSPHCarSuspensionControlResponseEvent &other, int proxy)
{
    return new CSPHCarSuspensionControlResponseEvent(proxy, other);
}

CHBEvent *createCSPHCarSuspensionControlRequestEvent(CHBInputStream &stream) __asm__("FUN_09166628");
CHBEvent *createCSPHCarSuspensionControlRequestEvent(CHBInputStream &stream)
{
    return new CSPHCarSuspensionControlRequestEvent(stream);
}

void sendCSPHCarSuspensionControlSAMsgEvent(const CSPHCarSuspensionControlSAMsgData &data) __asm__("FUN_090bc98c");
void sendCSPHCarSuspensionControlSAMsgEvent(const CSPHCarSuspensionControlSAMsgData &data)
{
    createCSPHCarSuspensionControlSAMsgEvent(data)->send();
}
