/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN21CSPHSDARSTunerRequestC1ER14CHBInputStream=0x0871d514 _ZTV26CSPHSDARSTunerRequestEvent=0x095d86b4 _ZN26CSPHSDARSTunerRequestEventD1Ev=0x0871d5cc _ZN26CSPHSDARSTunerRequestEventD0Ev=0x0871d5ec _ZN26CSPHSDARSTunerRequestEventC1Eii=0x0871d570 _ZN26CSPHSDARSTunerRequestEventC1ER14CHBInputStream=0x0871d594 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN13CStatusValuesC1Ev=0x0871ca7c _ZN13CStatusValuesC1ERKS_=0x0871d1b8 _ZN13CStatusValuesC1ER14CHBInputStream=0x0871d0ac _ZN13CStatusValuesD1Ev=0x0871c9b0 _ZTV27CSPHSDARSTunerResponseEvent=0x095d864c _ZN27CSPHSDARSTunerResponseEventD1Ev=0x0871ca4c _ZN27CSPHSDARSTunerResponseEventD0Ev=0x0871ca14 _ZN27CSPHSDARSTunerResponseEventC1Eiii=0x0871cb04 _ZN27CSPHSDARSTunerResponseEventC1ER14CHBInputStream=0x0871d148 _ZN27CSPHSDARSTunerResponseEventC1EiRKS_=0x0871d310 _ZN36CSPHSDARSTunerNotificationAttributesC1Ev=0x0871c480 _ZN36CSPHSDARSTunerNotificationAttributesD1Ev=0x0871c49a _ZTV12CHBDataEventI36CSPHSDARSTunerNotificationAttributesE=0x095d85d0 _ZN12CHBDataEventI36CSPHSDARSTunerNotificationAttributesEC2Ev=0x0871c4ac _ZN12CHBDataEventI36CSPHSDARSTunerNotificationAttributesED2Ev=0x0871c4dc _ZN12CHBDataEventI36CSPHSDARSTunerNotificationAttributesED1Ev=0x0871c530 _ZN12CHBDataEventI36CSPHSDARSTunerNotificationAttributesED0Ev=0x0871c560 _ZTV31CSPHSDARSTunerNotificationEvent=0x095d8600 _ZN31CSPHSDARSTunerNotificationEventC1Ev=0x0871c50c _ZN31CSPHSDARSTunerNotificationEventD1Ev=0x0871c66c _ZN31CSPHSDARSTunerNotificationEventD0Ev=0x0871c68c _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV34CSPHSDARSTunerNotificationListener=0x095d85ec _ZN34CSPHSDARSTunerNotificationListenerC2Ev=0x0871c598 _ZN34CSPHSDARSTunerNotificationListenerD2Ev=0x0871c5bc _ZN34CSPHSDARSTunerNotificationListenerD1Ev=0x0871c5f4 _ZN34CSPHSDARSTunerNotificationListenerD0Ev=0x0871c62c memcpy=0x08049910 _ZTV12CHBDataEventI23CSPHSDARSTunerSAMsgDataE=0x099bd730 _ZN12CHBDataEventI23CSPHSDARSTunerSAMsgDataEC2ERKS0_=0x090f4188 _ZN12CHBDataEventI23CSPHSDARSTunerSAMsgDataED2Ev=0x090f41c4 _ZN12CHBDataEventI23CSPHSDARSTunerSAMsgDataED1Ev=0x090f4460 _ZN12CHBDataEventI23CSPHSDARSTunerSAMsgDataED0Ev=0x090f4480 _ZTV24CSPHSDARSTunerSAMsgEvent=0x099bd714 _ZN24CSPHSDARSTunerSAMsgEventC1ERK23CSPHSDARSTunerSAMsgData=0x090f41e4 _ZN24CSPHSDARSTunerSAMsgEventD1Ev=0x090f4844 _ZN24CSPHSDARSTunerSAMsgEventD0Ev=0x090f4864 _ZTV32CSPHSDARSTunerSAMsgEventListener=0x099bd700 _ZN32CSPHSDARSTunerSAMsgEventListenerC2Ev=0x090f3838 _ZN32CSPHSDARSTunerSAMsgEventListenerD2Ev=0x090f3818 _ZN32CSPHSDARSTunerSAMsgEventListenerD1Ev=0x090f3918 _ZN32CSPHSDARSTunerSAMsgEventListenerD0Ev=0x090f3938 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPHSDARSTunerRequest {
public:
    CSPHSDARSTunerRequest() {}
    CSPHSDARSTunerRequest(CHBInputStream &stream);

private:
    int m_data[3];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHSDARSTunerRequest &request) __asm__("FUN_0871d4d4");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHSDARSTunerRequest &request) __asm__("FUN_0871d530");

class CSPHSDARSTunerRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09cf64a4");
    static const CHBEventCreator s_creator __asm__("d_09cf6498");

    CSPHSDARSTunerRequestEvent(int service, int request);
    CSPHSDARSTunerRequestEvent(CHBInputStream &stream);
    virtual ~CSPHSDARSTunerRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0871d618");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0871d640");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0871d688");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0871d654");

private:
    CSPHSDARSTunerRequest m_request;
};

CSPHSDARSTunerRequestEvent::CSPHSDARSTunerRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPHSDARSTunerRequestEvent::CSPHSDARSTunerRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPHSDARSTunerRequestEvent::~CSPHSDARSTunerRequestEvent()
{
}

void *CSPHSDARSTunerRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPHSDARSTunerRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHSDARSTunerRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPHSDARSTunerRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CStatusValues {
public:
    CStatusValues();
    CStatusValues(const CStatusValues &other);
    CStatusValues(CHBInputStream &stream);
    ~CStatusValues();

private:
    int m_data[55];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CStatusValues &response) __asm__("FUN_0871cf9c");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CStatusValues &response) __asm__("FUN_0871cd48");

class CSPHSDARSTunerResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09cf6494");
    static const CHBEventCreator s_creator __asm__("d_09cf6488");

    CSPHSDARSTunerResponseEvent(int proxy, int type, int id);
    CSPHSDARSTunerResponseEvent(int proxy, const CSPHSDARSTunerResponseEvent &other);
    CSPHSDARSTunerResponseEvent(CHBInputStream &stream);
    virtual ~CSPHSDARSTunerResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0871c974");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0871c99c");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0871ce24");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0871d078");

private:
    CStatusValues m_response;
};

CSPHSDARSTunerResponseEvent::CSPHSDARSTunerResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPHSDARSTunerResponseEvent::CSPHSDARSTunerResponseEvent(int proxy, const CSPHSDARSTunerResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPHSDARSTunerResponseEvent::CSPHSDARSTunerResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPHSDARSTunerResponseEvent::~CSPHSDARSTunerResponseEvent()
{
}

void *CSPHSDARSTunerResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPHSDARSTunerResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHSDARSTunerResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPHSDARSTunerResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSPHSDARSTunerNotificationAttributes {
public:
    CSPHSDARSTunerNotificationAttributes();
    ~CSPHSDARSTunerNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPHSDARSTunerNotificationAttributes>;
template CHBDataEvent<CSPHSDARSTunerNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPHSDARSTunerNotificationAttributes>::~CHBDataEvent();

class CSPHSDARSTunerNotificationEvent;

class CSPHSDARSTunerNotificationListener : public CHBEventReceiver {
public:
    CSPHSDARSTunerNotificationListener();
    virtual ~CSPHSDARSTunerNotificationListener();
    virtual void onEvent(CSPHSDARSTunerNotificationEvent *event) = 0;
};

class CSPHSDARSTunerNotificationEvent : public CHBDataEvent<CSPHSDARSTunerNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09cf6484");

    CSPHSDARSTunerNotificationEvent();
    virtual ~CSPHSDARSTunerNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0871c70c");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_0871c6b8");

private:
    static void deliver(CSPHSDARSTunerNotificationEvent *event, CSPHSDARSTunerNotificationListener *listener) __asm__("FUN_0871c6f0");
};

CSPHSDARSTunerNotificationEvent::CSPHSDARSTunerNotificationEvent()
{
}

CSPHSDARSTunerNotificationEvent::~CSPHSDARSTunerNotificationEvent()
{
}

void *CSPHSDARSTunerNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPHSDARSTunerNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPHSDARSTunerNotificationEvent::deliver(CSPHSDARSTunerNotificationEvent *event, CSPHSDARSTunerNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPHSDARSTuner[] __asm__("s_095d861c");

CSPHSDARSTunerNotificationListener::CSPHSDARSTunerNotificationListener()
{
}

CSPHSDARSTunerNotificationListener::~CSPHSDARSTunerNotificationListener()
{
    leave(interfaceSPHSDARSTuner, this);
}

struct CSPHSDARSTunerSAMsgData {
    int m_data[5];
};

extern template class CHBDataEvent<CSPHSDARSTunerSAMsgData>;
template CHBDataEvent<CSPHSDARSTunerSAMsgData>::CHBDataEvent(const CSPHSDARSTunerSAMsgData &);
template CHBDataEvent<CSPHSDARSTunerSAMsgData>::~CHBDataEvent();

class CSPHSDARSTunerSAMsgEvent;

class CSPHSDARSTunerSAMsgEventListener : public CHBEventReceiver {
public:
    CSPHSDARSTunerSAMsgEventListener();
    virtual ~CSPHSDARSTunerSAMsgEventListener();
    virtual void onEvent(CSPHSDARSTunerSAMsgEvent *event) = 0;
};

class CSPHSDARSTunerSAMsgEvent : public CHBDataEvent<CSPHSDARSTunerSAMsgData> {
public:
    static const CHBEventType s_type __asm__("d_09d7f7fc");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_090f22fc");

    CSPHSDARSTunerSAMsgEvent(const CSPHSDARSTunerSAMsgData &data);
    virtual ~CSPHSDARSTunerSAMsgEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_090f4890");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_090f48b8");

private:
    static void deliver(CSPHSDARSTunerSAMsgEvent *event, CSPHSDARSTunerSAMsgEventListener *listener) __asm__("FUN_090f48f0");
};

CSPHSDARSTunerSAMsgEvent::CSPHSDARSTunerSAMsgEvent(const CSPHSDARSTunerSAMsgData &data) : CHBDataEvent<CSPHSDARSTunerSAMsgData>(data)
{
}

CSPHSDARSTunerSAMsgEvent::~CSPHSDARSTunerSAMsgEvent()
{
}

void *CSPHSDARSTunerSAMsgEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CSPHSDARSTunerSAMsgEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CSPHSDARSTunerSAMsgEvent::deliver(CSPHSDARSTunerSAMsgEvent *event, CSPHSDARSTunerSAMsgEventListener *listener)
{
    listener->onEvent(event);
}

CSPHSDARSTunerSAMsgEventListener::CSPHSDARSTunerSAMsgEventListener()
{
}

CSPHSDARSTunerSAMsgEventListener::~CSPHSDARSTunerSAMsgEventListener()
{
}

void CSPHSDARSTunerSAMsgEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

CHBEvent *createCSPHSDARSTunerNotificationEvent() __asm__("FUN_0871b838");
CHBEvent *createCSPHSDARSTunerNotificationEvent()
{
    return new CSPHSDARSTunerNotificationEvent;
}

CHBEvent *createCSPHSDARSTunerResponseEvent(CHBInputStream &stream) __asm__("FUN_0871d180");
CHBEvent *createCSPHSDARSTunerResponseEvent(CHBInputStream &stream)
{
    return new CSPHSDARSTunerResponseEvent(stream);
}

CHBEvent *createCSPHSDARSTunerResponseEvent(const CSPHSDARSTunerResponseEvent &other, int proxy) __asm__("FUN_0871d34c");
CHBEvent *createCSPHSDARSTunerResponseEvent(const CSPHSDARSTunerResponseEvent &other, int proxy)
{
    return new CSPHSDARSTunerResponseEvent(proxy, other);
}

CHBEvent *createCSPHSDARSTunerRequestEvent(CHBInputStream &stream) __asm__("FUN_0871d6bc");
CHBEvent *createCSPHSDARSTunerRequestEvent(CHBInputStream &stream)
{
    return new CSPHSDARSTunerRequestEvent(stream);
}

CHBEvent *createCSPHSDARSTunerSAMsgEvent(const CSPHSDARSTunerSAMsgData &data) __asm__("FUN_090f4208");
CHBEvent *createCSPHSDARSTunerSAMsgEvent(const CSPHSDARSTunerSAMsgData &data)
{
    return new CSPHSDARSTunerSAMsgEvent(data);
}

void sendCSPHSDARSTunerSAMsgEvent(const CSPHSDARSTunerSAMsgData &data) __asm__("FUN_090f4240");
void sendCSPHSDARSTunerSAMsgEvent(const CSPHSDARSTunerSAMsgData &data)
{
    createCSPHSDARSTunerSAMsgEvent(data)->send();
}
