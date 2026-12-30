/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN20CSPHAMFMTunerRequestC1ER14CHBInputStream=0x0912d71c _ZTV25CSPHAMFMTunerRequestEvent=0x099d22e8 _ZN25CSPHAMFMTunerRequestEventD1Ev=0x0912d854 _ZN25CSPHAMFMTunerRequestEventD0Ev=0x0912d874 _ZN25CSPHAMFMTunerRequestEventC1Eii=0x0912d7f8 _ZN25CSPHAMFMTunerRequestEventC1ER14CHBInputStream=0x0912d81c _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN21CSPHAMFMTunerResponseC1Ev=0x0912cd48 _ZN21CSPHAMFMTunerResponseC1ERKS_=0x0912d29c _ZN21CSPHAMFMTunerResponseC1ER14CHBInputStream=0x0912d1a0 _ZN21CSPHAMFMTunerResponseD1Ev=0x0912cc68 _ZTV26CSPHAMFMTunerResponseEvent=0x099d2280 _ZN26CSPHAMFMTunerResponseEventD1Ev=0x0912cd18 _ZN26CSPHAMFMTunerResponseEventD0Ev=0x0912cce0 _ZN26CSPHAMFMTunerResponseEventC1Eiii=0x0912cdc4 _ZN26CSPHAMFMTunerResponseEventC1ER14CHBInputStream=0x0912d22c _ZN26CSPHAMFMTunerResponseEventC1EiRKS_=0x0912d3e4 memcpy=0x08049910 _ZTV12CHBDataEventI22CSPHAMFMTunerSAMsgDataE=0x09991814 _ZN12CHBDataEventI22CSPHAMFMTunerSAMsgDataEC2ERKS0_=0x09092894 _ZN12CHBDataEventI22CSPHAMFMTunerSAMsgDataED2Ev=0x090928d0 _ZN12CHBDataEventI22CSPHAMFMTunerSAMsgDataED1Ev=0x09092d84 _ZN12CHBDataEventI22CSPHAMFMTunerSAMsgDataED0Ev=0x09092da4 _ZTV23CSPHAMFMTunerSAMsgEvent=0x099917f8 _ZN23CSPHAMFMTunerSAMsgEventC1ERK22CSPHAMFMTunerSAMsgData=0x090928f0 _ZN23CSPHAMFMTunerSAMsgEventD1Ev=0x09093168 _ZN23CSPHAMFMTunerSAMsgEventD0Ev=0x09093188 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV31CSPHAMFMTunerSAMsgEventListener=0x099917e4 _ZN31CSPHAMFMTunerSAMsgEventListenerC2Ev=0x09091aec _ZN31CSPHAMFMTunerSAMsgEventListenerD2Ev=0x09091acc _ZN31CSPHAMFMTunerSAMsgEventListenerD1Ev=0x09091bcc _ZN31CSPHAMFMTunerSAMsgEventListenerD0Ev=0x09091bec _ZN35CSPHAMFMTunerNotificationAttributesC1Ev=0x0912c6c0 _ZN35CSPHAMFMTunerNotificationAttributesD1Ev=0x0912c6da _ZTV12CHBDataEventI35CSPHAMFMTunerNotificationAttributesE=0x099d2204 _ZN12CHBDataEventI35CSPHAMFMTunerNotificationAttributesEC2Ev=0x0912c6ec _ZN12CHBDataEventI35CSPHAMFMTunerNotificationAttributesED2Ev=0x0912c71c _ZN12CHBDataEventI35CSPHAMFMTunerNotificationAttributesED1Ev=0x0912c770 _ZN12CHBDataEventI35CSPHAMFMTunerNotificationAttributesED0Ev=0x0912c7a0 _ZTV30CSPHAMFMTunerNotificationEvent=0x099d2234 _ZN30CSPHAMFMTunerNotificationEventC1Ev=0x0912c74c _ZN30CSPHAMFMTunerNotificationEventD1Ev=0x0912c8ac _ZN30CSPHAMFMTunerNotificationEventD0Ev=0x0912c8cc _ZTV33CSPHAMFMTunerNotificationListener=0x099d2220 _ZN33CSPHAMFMTunerNotificationListenerC2Ev=0x0912c7d8 _ZN33CSPHAMFMTunerNotificationListenerD2Ev=0x0912c7fc _ZN33CSPHAMFMTunerNotificationListenerD1Ev=0x0912c834 _ZN33CSPHAMFMTunerNotificationListenerD0Ev=0x0912c86c */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPHAMFMTunerRequest {
public:
    CSPHAMFMTunerRequest() {}
    CSPHAMFMTunerRequest(CHBInputStream &stream);

private:
    int m_data[12];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHAMFMTunerRequest &request) __asm__("FUN_0912d65c");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHAMFMTunerRequest &request) __asm__("FUN_0912d738");

class CSPHAMFMTunerRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d80318");
    static const CHBEventCreator s_creator __asm__("d_09d8030c");

    CSPHAMFMTunerRequestEvent(int service, int request);
    CSPHAMFMTunerRequestEvent(CHBInputStream &stream);
    virtual ~CSPHAMFMTunerRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0912d8a0");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0912d8c8");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0912d910");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0912d8dc");

private:
    CSPHAMFMTunerRequest m_request;
};

CSPHAMFMTunerRequestEvent::CSPHAMFMTunerRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPHAMFMTunerRequestEvent::CSPHAMFMTunerRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPHAMFMTunerRequestEvent::~CSPHAMFMTunerRequestEvent()
{
}

void *CSPHAMFMTunerRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPHAMFMTunerRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHAMFMTunerRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPHAMFMTunerRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSPHAMFMTunerResponse {
public:
    CSPHAMFMTunerResponse();
    CSPHAMFMTunerResponse(const CSPHAMFMTunerResponse &other);
    CSPHAMFMTunerResponse(CHBInputStream &stream);
    ~CSPHAMFMTunerResponse();

private:
    int m_data[61];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHAMFMTunerResponse &response) __asm__("FUN_0912d038");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHAMFMTunerResponse &response) __asm__("FUN_0912ce5c");

class CSPHAMFMTunerResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d80308");
    static const CHBEventCreator s_creator __asm__("d_09d802fc");

    CSPHAMFMTunerResponseEvent(int proxy, int type, int id);
    CSPHAMFMTunerResponseEvent(int proxy, const CSPHAMFMTunerResponseEvent &other);
    CSPHAMFMTunerResponseEvent(CHBInputStream &stream);
    virtual ~CSPHAMFMTunerResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0912cc2c");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0912cc54");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0912cf90");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0912d16c");

private:
    CSPHAMFMTunerResponse m_response;
};

CSPHAMFMTunerResponseEvent::CSPHAMFMTunerResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPHAMFMTunerResponseEvent::CSPHAMFMTunerResponseEvent(int proxy, const CSPHAMFMTunerResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPHAMFMTunerResponseEvent::CSPHAMFMTunerResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPHAMFMTunerResponseEvent::~CSPHAMFMTunerResponseEvent()
{
}

void *CSPHAMFMTunerResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPHAMFMTunerResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHAMFMTunerResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPHAMFMTunerResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

struct CSPHAMFMTunerSAMsgData {
    int m_data[16];
};

extern template class CHBDataEvent<CSPHAMFMTunerSAMsgData>;
template CHBDataEvent<CSPHAMFMTunerSAMsgData>::CHBDataEvent(const CSPHAMFMTunerSAMsgData &);
template CHBDataEvent<CSPHAMFMTunerSAMsgData>::~CHBDataEvent();

class CSPHAMFMTunerSAMsgEvent;

class CSPHAMFMTunerSAMsgEventListener : public CHBEventReceiver {
public:
    CSPHAMFMTunerSAMsgEventListener();
    virtual ~CSPHAMFMTunerSAMsgEventListener();
    virtual void onEvent(CSPHAMFMTunerSAMsgEvent *event) = 0;
};

class CSPHAMFMTunerSAMsgEvent : public CHBDataEvent<CSPHAMFMTunerSAMsgData> {
public:
    static const CHBEventType s_type __asm__("d_09d7e67c");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_090900b4");

    CSPHAMFMTunerSAMsgEvent(const CSPHAMFMTunerSAMsgData &data);
    virtual ~CSPHAMFMTunerSAMsgEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_090931b4");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_090931dc");

private:
    static void deliver(CSPHAMFMTunerSAMsgEvent *event, CSPHAMFMTunerSAMsgEventListener *listener) __asm__("FUN_09093214");
};

CSPHAMFMTunerSAMsgEvent::CSPHAMFMTunerSAMsgEvent(const CSPHAMFMTunerSAMsgData &data) : CHBDataEvent<CSPHAMFMTunerSAMsgData>(data)
{
}

CSPHAMFMTunerSAMsgEvent::~CSPHAMFMTunerSAMsgEvent()
{
}

void *CSPHAMFMTunerSAMsgEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CSPHAMFMTunerSAMsgEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CSPHAMFMTunerSAMsgEvent::deliver(CSPHAMFMTunerSAMsgEvent *event, CSPHAMFMTunerSAMsgEventListener *listener)
{
    listener->onEvent(event);
}

CSPHAMFMTunerSAMsgEventListener::CSPHAMFMTunerSAMsgEventListener()
{
}

CSPHAMFMTunerSAMsgEventListener::~CSPHAMFMTunerSAMsgEventListener()
{
}

class CSPHAMFMTunerNotificationAttributes {
public:
    CSPHAMFMTunerNotificationAttributes();
    ~CSPHAMFMTunerNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPHAMFMTunerNotificationAttributes>;
template CHBDataEvent<CSPHAMFMTunerNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPHAMFMTunerNotificationAttributes>::~CHBDataEvent();

class CSPHAMFMTunerNotificationEvent;

class CSPHAMFMTunerNotificationListener : public CHBEventReceiver {
public:
    CSPHAMFMTunerNotificationListener();
    virtual ~CSPHAMFMTunerNotificationListener();
    virtual void onEvent(CSPHAMFMTunerNotificationEvent *event) = 0;
};

class CSPHAMFMTunerNotificationEvent : public CHBDataEvent<CSPHAMFMTunerNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d802f8");

    CSPHAMFMTunerNotificationEvent();
    virtual ~CSPHAMFMTunerNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0912c94c");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_0912c8f8");

private:
    static void deliver(CSPHAMFMTunerNotificationEvent *event, CSPHAMFMTunerNotificationListener *listener) __asm__("FUN_0912c930");
};

CSPHAMFMTunerNotificationEvent::CSPHAMFMTunerNotificationEvent()
{
}

CSPHAMFMTunerNotificationEvent::~CSPHAMFMTunerNotificationEvent()
{
}

void *CSPHAMFMTunerNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPHAMFMTunerNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPHAMFMTunerNotificationEvent::deliver(CSPHAMFMTunerNotificationEvent *event, CSPHAMFMTunerNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPHAMFMTuner[] __asm__("d_099d2250");

CSPHAMFMTunerNotificationListener::CSPHAMFMTunerNotificationListener()
{
}

CSPHAMFMTunerNotificationListener::~CSPHAMFMTunerNotificationListener()
{
    leave(interfaceSPHAMFMTuner, this);
}

void CSPHAMFMTunerSAMsgEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

CHBEvent *createCSPHAMFMTunerSAMsgEvent(const CSPHAMFMTunerSAMsgData &data) __asm__("FUN_09092914");
CHBEvent *createCSPHAMFMTunerSAMsgEvent(const CSPHAMFMTunerSAMsgData &data)
{
    return new CSPHAMFMTunerSAMsgEvent(data);
}

CHBEvent *createCSPHAMFMTunerNotificationEvent() __asm__("FUN_0912bc98");
CHBEvent *createCSPHAMFMTunerNotificationEvent()
{
    return new CSPHAMFMTunerNotificationEvent;
}

CHBEvent *createCSPHAMFMTunerResponseEvent(CHBInputStream &stream) __asm__("FUN_0912d264");
CHBEvent *createCSPHAMFMTunerResponseEvent(CHBInputStream &stream)
{
    return new CSPHAMFMTunerResponseEvent(stream);
}

CHBEvent *createCSPHAMFMTunerResponseEvent(const CSPHAMFMTunerResponseEvent &other, int proxy) __asm__("FUN_0912d420");
CHBEvent *createCSPHAMFMTunerResponseEvent(const CSPHAMFMTunerResponseEvent &other, int proxy)
{
    return new CSPHAMFMTunerResponseEvent(proxy, other);
}

CHBEvent *createCSPHAMFMTunerRequestEvent(CHBInputStream &stream) __asm__("FUN_0912d944");
CHBEvent *createCSPHAMFMTunerRequestEvent(CHBInputStream &stream)
{
    return new CSPHAMFMTunerRequestEvent(stream);
}
