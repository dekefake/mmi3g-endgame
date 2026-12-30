/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN21CSPHCarComfortRequestC1Ev=0x09150a84 _ZN21CSPHCarComfortRequestC1ER14CHBInputStream=0x09150b88 _ZN21CSPHCarComfortRequestD1Ev=0x09150ab0 _ZTV26CSPHCarComfortRequestEvent=0x099d3ff0 _ZN26CSPHCarComfortRequestEventD1Ev=0x09150cd8 _ZN26CSPHCarComfortRequestEventD0Ev=0x09150d08 _ZN26CSPHCarComfortRequestEventC1Eii=0x09150c70 _ZN26CSPHCarComfortRequestEventC1ER14CHBInputStream=0x09150ca0 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN22CSPHCarComfortResponseC1Ev=0x0914fecc _ZN22CSPHCarComfortResponseC1ERKS_=0x0914ffa4 _ZN22CSPHCarComfortResponseC1ER14CHBInputStream=0x091504a4 _ZN22CSPHCarComfortResponseD1Ev=0x091501d0 _ZTV27CSPHCarComfortResponseEvent=0x099d3fa4 _ZN27CSPHCarComfortResponseEventD1Ev=0x09150830 _ZN27CSPHCarComfortResponseEventD0Ev=0x09150860 _ZN27CSPHCarComfortResponseEventC1Eiii=0x0915078c _ZN27CSPHCarComfortResponseEventC1EiRKS_=0x091507bc _ZN27CSPHCarComfortResponseEventC1ER14CHBInputStream=0x091507f8 _ZN23CSPHCarComfortSAMsgDataC1ERKS_=0x090a923c _ZN23CSPHCarComfortSAMsgDataD1Ev=0x090a5284 _ZTV12CHBDataEventI23CSPHCarComfortSAMsgDataE=0x0999aed4 _ZN12CHBDataEventI23CSPHCarComfortSAMsgDataEC2ERKS0_=0x090a92e0 _ZN12CHBDataEventI23CSPHCarComfortSAMsgDataED2Ev=0x090a91e4 _ZN12CHBDataEventI23CSPHCarComfortSAMsgDataED1Ev=0x090a99f4 _ZN12CHBDataEventI23CSPHCarComfortSAMsgDataED0Ev=0x090a9a24 _ZTV24CSPHCarComfortSAMsgEvent=0x0999aeb8 _ZN24CSPHCarComfortSAMsgEventC1ERK23CSPHCarComfortSAMsgData=0x090a9318 _ZN24CSPHCarComfortSAMsgEventD1Ev=0x090a9df4 _ZN24CSPHCarComfortSAMsgEventD0Ev=0x090a9e14 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV32CSPHCarComfortSAMsgEventListener=0x0999aea4 _ZN32CSPHCarComfortSAMsgEventListenerC2Ev=0x090a90b8 _ZN32CSPHCarComfortSAMsgEventListenerD2Ev=0x090a9098 _ZN32CSPHCarComfortSAMsgEventListenerD1Ev=0x090a9198 _ZN32CSPHCarComfortSAMsgEventListenerD0Ev=0x090a91b8 _ZN36CSPHCarComfortNotificationAttributesC1Ev=0x0914fa8c _ZN36CSPHCarComfortNotificationAttributesD1Ev=0x0914faa6 _ZTV12CHBDataEventI36CSPHCarComfortNotificationAttributesE=0x099d3f28 _ZN12CHBDataEventI36CSPHCarComfortNotificationAttributesEC2Ev=0x0914fab8 _ZN12CHBDataEventI36CSPHCarComfortNotificationAttributesED2Ev=0x0914fae8 _ZN12CHBDataEventI36CSPHCarComfortNotificationAttributesED1Ev=0x0914fb3c _ZN12CHBDataEventI36CSPHCarComfortNotificationAttributesED0Ev=0x0914fb6c _ZTV31CSPHCarComfortNotificationEvent=0x099d3f58 _ZN31CSPHCarComfortNotificationEventC1Ev=0x0914fb18 _ZN31CSPHCarComfortNotificationEventD1Ev=0x0914fc78 _ZN31CSPHCarComfortNotificationEventD0Ev=0x0914fc98 _ZTV34CSPHCarComfortNotificationListener=0x099d3f44 _ZN34CSPHCarComfortNotificationListenerC2Ev=0x0914fba4 _ZN34CSPHCarComfortNotificationListenerD2Ev=0x0914fbc8 _ZN34CSPHCarComfortNotificationListenerD1Ev=0x0914fc00 _ZN34CSPHCarComfortNotificationListenerD0Ev=0x0914fc38 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPHCarComfortRequest {
public:
    CSPHCarComfortRequest();
    CSPHCarComfortRequest(CHBInputStream &stream);
    ~CSPHCarComfortRequest();

private:
    int m_data[17];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHCarComfortRequest &request) __asm__("FUN_09150adc");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHCarComfortRequest &request) __asm__("FUN_09150bc4");

class CSPHCarComfortRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d80638");
    static const CHBEventCreator s_creator __asm__("d_09d8062c");

    CSPHCarComfortRequestEvent(int service, int request);
    CSPHCarComfortRequestEvent(CHBInputStream &stream);
    virtual ~CSPHCarComfortRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09150d40");
    virtual const CHBEventCreator &creator() const __asm__("FUN_09150d68");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_09150db0");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_09150d7c");

private:
    CSPHCarComfortRequest m_request;
};

CSPHCarComfortRequestEvent::CSPHCarComfortRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPHCarComfortRequestEvent::CSPHCarComfortRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPHCarComfortRequestEvent::~CSPHCarComfortRequestEvent()
{
}

void *CSPHCarComfortRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPHCarComfortRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHCarComfortRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPHCarComfortRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSPHCarComfortResponse {
public:
    CSPHCarComfortResponse();
    CSPHCarComfortResponse(const CSPHCarComfortResponse &other);
    CSPHCarComfortResponse(CHBInputStream &stream);
    ~CSPHCarComfortResponse();

private:
    int m_data[105];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHCarComfortResponse &response) __asm__("FUN_091502a4");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHCarComfortResponse &response) __asm__("FUN_0915058c");

class CSPHCarComfortResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d80628");
    static const CHBEventCreator s_creator __asm__("d_09d8061c");

    CSPHCarComfortResponseEvent(int proxy, int type, int id);
    CSPHCarComfortResponseEvent(int proxy, const CSPHCarComfortResponseEvent &other);
    CSPHCarComfortResponseEvent(CHBInputStream &stream);
    virtual ~CSPHCarComfortResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09150898");
    virtual const CHBEventCreator &creator() const __asm__("FUN_091508c0");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_09150908");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_091508d4");

private:
    CSPHCarComfortResponse m_response;
};

CSPHCarComfortResponseEvent::CSPHCarComfortResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPHCarComfortResponseEvent::CSPHCarComfortResponseEvent(int proxy, const CSPHCarComfortResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPHCarComfortResponseEvent::CSPHCarComfortResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPHCarComfortResponseEvent::~CSPHCarComfortResponseEvent()
{
}

void *CSPHCarComfortResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPHCarComfortResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHCarComfortResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPHCarComfortResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSPHCarComfortSAMsgData {
public:
    CSPHCarComfortSAMsgData(const CSPHCarComfortSAMsgData &other);
    ~CSPHCarComfortSAMsgData();

private:
    int m_data[30];
};

extern template class CHBDataEvent<CSPHCarComfortSAMsgData>;
template CHBDataEvent<CSPHCarComfortSAMsgData>::CHBDataEvent(const CSPHCarComfortSAMsgData &);
template CHBDataEvent<CSPHCarComfortSAMsgData>::~CHBDataEvent();

class CSPHCarComfortSAMsgEvent;

class CSPHCarComfortSAMsgEventListener : public CHBEventReceiver {
public:
    CSPHCarComfortSAMsgEventListener();
    virtual ~CSPHCarComfortSAMsgEventListener();
    virtual void onEvent(CSPHCarComfortSAMsgEvent *event) = 0;
};

class CSPHCarComfortSAMsgEvent : public CHBDataEvent<CSPHCarComfortSAMsgData> {
public:
    static const CHBEventType s_type __asm__("d_09d7ea3c");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_090a4b74");

    CSPHCarComfortSAMsgEvent(const CSPHCarComfortSAMsgData &data);
    virtual ~CSPHCarComfortSAMsgEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_090a9e40");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_090a9e68");

private:
    static void deliver(CSPHCarComfortSAMsgEvent *event, CSPHCarComfortSAMsgEventListener *listener) __asm__("FUN_090a9ea0");
};

CSPHCarComfortSAMsgEvent::CSPHCarComfortSAMsgEvent(const CSPHCarComfortSAMsgData &data) : CHBDataEvent<CSPHCarComfortSAMsgData>(data)
{
}

CSPHCarComfortSAMsgEvent::~CSPHCarComfortSAMsgEvent()
{
}

void *CSPHCarComfortSAMsgEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CSPHCarComfortSAMsgEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CSPHCarComfortSAMsgEvent::deliver(CSPHCarComfortSAMsgEvent *event, CSPHCarComfortSAMsgEventListener *listener)
{
    listener->onEvent(event);
}

CSPHCarComfortSAMsgEventListener::CSPHCarComfortSAMsgEventListener()
{
}

CSPHCarComfortSAMsgEventListener::~CSPHCarComfortSAMsgEventListener()
{
}

class CSPHCarComfortNotificationAttributes {
public:
    CSPHCarComfortNotificationAttributes();
    ~CSPHCarComfortNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPHCarComfortNotificationAttributes>;
template CHBDataEvent<CSPHCarComfortNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPHCarComfortNotificationAttributes>::~CHBDataEvent();

class CSPHCarComfortNotificationEvent;

class CSPHCarComfortNotificationListener : public CHBEventReceiver {
public:
    CSPHCarComfortNotificationListener();
    virtual ~CSPHCarComfortNotificationListener();
    virtual void onEvent(CSPHCarComfortNotificationEvent *event) = 0;
};

class CSPHCarComfortNotificationEvent : public CHBDataEvent<CSPHCarComfortNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d80618");

    CSPHCarComfortNotificationEvent();
    virtual ~CSPHCarComfortNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0914fd18");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_0914fcc4");

private:
    static void deliver(CSPHCarComfortNotificationEvent *event, CSPHCarComfortNotificationListener *listener) __asm__("FUN_0914fcfc");
};

CSPHCarComfortNotificationEvent::CSPHCarComfortNotificationEvent()
{
}

CSPHCarComfortNotificationEvent::~CSPHCarComfortNotificationEvent()
{
}

void *CSPHCarComfortNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPHCarComfortNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPHCarComfortNotificationEvent::deliver(CSPHCarComfortNotificationEvent *event, CSPHCarComfortNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPHCarComfort[] __asm__("d_099d3f74");

CSPHCarComfortNotificationListener::CSPHCarComfortNotificationListener()
{
}

CSPHCarComfortNotificationListener::~CSPHCarComfortNotificationListener()
{
    leave(interfaceSPHCarComfort, this);
}

void CSPHCarComfortSAMsgEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

CHBEvent *createCSPHCarComfortSAMsgEvent(const CSPHCarComfortSAMsgData &data) __asm__("FUN_090a933c");
CHBEvent *createCSPHCarComfortSAMsgEvent(const CSPHCarComfortSAMsgData &data)
{
    return new CSPHCarComfortSAMsgEvent(data);
}

CHBEvent *createCSPHCarComfortNotificationEvent() __asm__("FUN_0914ea78");
CHBEvent *createCSPHCarComfortNotificationEvent()
{
    return new CSPHCarComfortNotificationEvent;
}

CHBEvent *createCSPHCarComfortResponseEvent(CHBInputStream &stream) __asm__("FUN_0915093c");
CHBEvent *createCSPHCarComfortResponseEvent(CHBInputStream &stream)
{
    return new CSPHCarComfortResponseEvent(stream);
}

CHBEvent *createCSPHCarComfortResponseEvent(const CSPHCarComfortResponseEvent &other, int proxy) __asm__("FUN_09150974");
CHBEvent *createCSPHCarComfortResponseEvent(const CSPHCarComfortResponseEvent &other, int proxy)
{
    return new CSPHCarComfortResponseEvent(proxy, other);
}

CHBEvent *createCSPHCarComfortRequestEvent(CHBInputStream &stream) __asm__("FUN_09150de4");
CHBEvent *createCSPHCarComfortRequestEvent(CHBInputStream &stream)
{
    return new CSPHCarComfortRequestEvent(stream);
}

void sendCSPHCarComfortSAMsgEvent(const CSPHCarComfortSAMsgData &data) __asm__("FUN_090a9374");
void sendCSPHCarComfortSAMsgEvent(const CSPHCarComfortSAMsgData &data)
{
    createCSPHCarComfortSAMsgEvent(data)->send();
}
