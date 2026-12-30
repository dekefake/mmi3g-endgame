/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN26CSPHAudioManagementRequestC1ER14CHBInputStream=0x09132b9c _ZTV31CSPHAudioManagementRequestEvent=0x099d27f0 _ZN31CSPHAudioManagementRequestEventD1Ev=0x09132c48 _ZN31CSPHAudioManagementRequestEventD0Ev=0x09132c68 _ZN31CSPHAudioManagementRequestEventC1Eii=0x09132bec _ZN31CSPHAudioManagementRequestEventC1ER14CHBInputStream=0x09132c10 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN27CSPHAudioManagementResponseC1ERKS_=0x09132828 _ZN27CSPHAudioManagementResponseC1ER14CHBInputStream=0x0913280c _ZTV32CSPHAudioManagementResponseEvent=0x099d279c _ZN32CSPHAudioManagementResponseEventD1Ev=0x09132930 _ZN32CSPHAudioManagementResponseEventD0Ev=0x09132950 _ZN32CSPHAudioManagementResponseEventC1Eiii=0x09132898 _ZN32CSPHAudioManagementResponseEventC1EiRKS_=0x091328bc _ZN32CSPHAudioManagementResponseEventC1ER14CHBInputStream=0x091328f8 memcpy=0x08049910 _ZTV12CHBDataEventI28CSPHAudioManagementSAMsgDataE=0x09992cdc _ZN12CHBDataEventI28CSPHAudioManagementSAMsgDataEC2ERKS0_=0x09094640 _ZN12CHBDataEventI28CSPHAudioManagementSAMsgDataED2Ev=0x0909467c _ZN12CHBDataEventI28CSPHAudioManagementSAMsgDataED1Ev=0x090949a0 _ZN12CHBDataEventI28CSPHAudioManagementSAMsgDataED0Ev=0x090949c0 _ZTV29CSPHAudioManagementSAMsgEvent=0x09992cc0 _ZN29CSPHAudioManagementSAMsgEventC1ERK28CSPHAudioManagementSAMsgData=0x0909469c _ZN29CSPHAudioManagementSAMsgEventD1Ev=0x09094d84 _ZN29CSPHAudioManagementSAMsgEventD0Ev=0x09094da4 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV37CSPHAudioManagementSAMsgEventListener=0x09992cac _ZN37CSPHAudioManagementSAMsgEventListenerC2Ev=0x09094514 _ZN37CSPHAudioManagementSAMsgEventListenerD2Ev=0x090944f4 _ZN37CSPHAudioManagementSAMsgEventListenerD1Ev=0x090945f4 _ZN37CSPHAudioManagementSAMsgEventListenerD0Ev=0x09094614 _ZN41CSPHAudioManagementNotificationAttributesC1Ev=0x091323b8 _ZN41CSPHAudioManagementNotificationAttributesD1Ev=0x091323d2 _ZTV12CHBDataEventI41CSPHAudioManagementNotificationAttributesE=0x099d2714 _ZN12CHBDataEventI41CSPHAudioManagementNotificationAttributesEC2Ev=0x091323e4 _ZN12CHBDataEventI41CSPHAudioManagementNotificationAttributesED2Ev=0x09132414 _ZN12CHBDataEventI41CSPHAudioManagementNotificationAttributesED1Ev=0x09132468 _ZN12CHBDataEventI41CSPHAudioManagementNotificationAttributesED0Ev=0x09132498 _ZTV36CSPHAudioManagementNotificationEvent=0x099d2744 _ZN36CSPHAudioManagementNotificationEventC1Ev=0x09132444 _ZN36CSPHAudioManagementNotificationEventD1Ev=0x091325a4 _ZN36CSPHAudioManagementNotificationEventD0Ev=0x091325c4 _ZTV39CSPHAudioManagementNotificationListener=0x099d2730 _ZN39CSPHAudioManagementNotificationListenerC2Ev=0x091324d0 _ZN39CSPHAudioManagementNotificationListenerD2Ev=0x091324f4 _ZN39CSPHAudioManagementNotificationListenerD1Ev=0x0913252c _ZN39CSPHAudioManagementNotificationListenerD0Ev=0x09132564 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPHAudioManagementRequest {
public:
    CSPHAudioManagementRequest() {}
    CSPHAudioManagementRequest(CHBInputStream &stream);

private:
    int m_data[2];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHAudioManagementRequest &request) __asm__("FUN_09132b68");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHAudioManagementRequest &request) __asm__("FUN_09132bb8");

class CSPHAudioManagementRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d803b8");
    static const CHBEventCreator s_creator __asm__("d_09d803ac");

    CSPHAudioManagementRequestEvent(int service, int request);
    CSPHAudioManagementRequestEvent(CHBInputStream &stream);
    virtual ~CSPHAudioManagementRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09132c94");
    virtual const CHBEventCreator &creator() const __asm__("FUN_09132cbc");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_09132d04");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_09132cd0");

private:
    CSPHAudioManagementRequest m_request;
};

CSPHAudioManagementRequestEvent::CSPHAudioManagementRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPHAudioManagementRequestEvent::CSPHAudioManagementRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPHAudioManagementRequestEvent::~CSPHAudioManagementRequestEvent()
{
}

void *CSPHAudioManagementRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPHAudioManagementRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHAudioManagementRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPHAudioManagementRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSPHAudioManagementResponse {
public:
    CSPHAudioManagementResponse() {}
    CSPHAudioManagementResponse(const CSPHAudioManagementResponse &other);
    CSPHAudioManagementResponse(CHBInputStream &stream);

private:
    int m_data[4];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHAudioManagementResponse &response) __asm__("FUN_091327bc");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHAudioManagementResponse &response) __asm__("FUN_09132848");

class CSPHAudioManagementResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d803a8");
    static const CHBEventCreator s_creator __asm__("d_09d8039c");

    CSPHAudioManagementResponseEvent(int proxy, int type, int id);
    CSPHAudioManagementResponseEvent(int proxy, const CSPHAudioManagementResponseEvent &other);
    CSPHAudioManagementResponseEvent(CHBInputStream &stream);
    virtual ~CSPHAudioManagementResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0913297c");
    virtual const CHBEventCreator &creator() const __asm__("FUN_091329a4");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_091329ec");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_091329b8");

private:
    CSPHAudioManagementResponse m_response;
};

CSPHAudioManagementResponseEvent::CSPHAudioManagementResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPHAudioManagementResponseEvent::CSPHAudioManagementResponseEvent(int proxy, const CSPHAudioManagementResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPHAudioManagementResponseEvent::CSPHAudioManagementResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPHAudioManagementResponseEvent::~CSPHAudioManagementResponseEvent()
{
}

void *CSPHAudioManagementResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPHAudioManagementResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHAudioManagementResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPHAudioManagementResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

struct CSPHAudioManagementSAMsgData {
    int m_data[8];
};

extern template class CHBDataEvent<CSPHAudioManagementSAMsgData>;
template CHBDataEvent<CSPHAudioManagementSAMsgData>::CHBDataEvent(const CSPHAudioManagementSAMsgData &);
template CHBDataEvent<CSPHAudioManagementSAMsgData>::~CHBDataEvent();

class CSPHAudioManagementSAMsgEvent;

class CSPHAudioManagementSAMsgEventListener : public CHBEventReceiver {
public:
    CSPHAudioManagementSAMsgEventListener();
    virtual ~CSPHAudioManagementSAMsgEventListener();
    virtual void onEvent(CSPHAudioManagementSAMsgEvent *event) = 0;
};

class CSPHAudioManagementSAMsgEvent : public CHBDataEvent<CSPHAudioManagementSAMsgData> {
public:
    static const CHBEventType s_type __asm__("d_09d7e71c");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_09093268");

    CSPHAudioManagementSAMsgEvent(const CSPHAudioManagementSAMsgData &data);
    virtual ~CSPHAudioManagementSAMsgEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09094dd0");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_09094df8");

private:
    static void deliver(CSPHAudioManagementSAMsgEvent *event, CSPHAudioManagementSAMsgEventListener *listener) __asm__("FUN_09094e30");
};

CSPHAudioManagementSAMsgEvent::CSPHAudioManagementSAMsgEvent(const CSPHAudioManagementSAMsgData &data) : CHBDataEvent<CSPHAudioManagementSAMsgData>(data)
{
}

CSPHAudioManagementSAMsgEvent::~CSPHAudioManagementSAMsgEvent()
{
}

void *CSPHAudioManagementSAMsgEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CSPHAudioManagementSAMsgEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CSPHAudioManagementSAMsgEvent::deliver(CSPHAudioManagementSAMsgEvent *event, CSPHAudioManagementSAMsgEventListener *listener)
{
    listener->onEvent(event);
}

CSPHAudioManagementSAMsgEventListener::CSPHAudioManagementSAMsgEventListener()
{
}

CSPHAudioManagementSAMsgEventListener::~CSPHAudioManagementSAMsgEventListener()
{
}

class CSPHAudioManagementNotificationAttributes {
public:
    CSPHAudioManagementNotificationAttributes();
    ~CSPHAudioManagementNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPHAudioManagementNotificationAttributes>;
template CHBDataEvent<CSPHAudioManagementNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPHAudioManagementNotificationAttributes>::~CHBDataEvent();

class CSPHAudioManagementNotificationEvent;

class CSPHAudioManagementNotificationListener : public CHBEventReceiver {
public:
    CSPHAudioManagementNotificationListener();
    virtual ~CSPHAudioManagementNotificationListener();
    virtual void onEvent(CSPHAudioManagementNotificationEvent *event) = 0;
};

class CSPHAudioManagementNotificationEvent : public CHBDataEvent<CSPHAudioManagementNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d80398");

    CSPHAudioManagementNotificationEvent();
    virtual ~CSPHAudioManagementNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09132644");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_091325f0");

private:
    static void deliver(CSPHAudioManagementNotificationEvent *event, CSPHAudioManagementNotificationListener *listener) __asm__("FUN_09132628");
};

CSPHAudioManagementNotificationEvent::CSPHAudioManagementNotificationEvent()
{
}

CSPHAudioManagementNotificationEvent::~CSPHAudioManagementNotificationEvent()
{
}

void *CSPHAudioManagementNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPHAudioManagementNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPHAudioManagementNotificationEvent::deliver(CSPHAudioManagementNotificationEvent *event, CSPHAudioManagementNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPHAudioManagement[] __asm__("d_099d2760");

CSPHAudioManagementNotificationListener::CSPHAudioManagementNotificationListener()
{
}

CSPHAudioManagementNotificationListener::~CSPHAudioManagementNotificationListener()
{
    leave(interfaceSPHAudioManagement, this);
}

void CSPHAudioManagementSAMsgEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

CHBEvent *createCSPHAudioManagementSAMsgEvent(const CSPHAudioManagementSAMsgData &data) __asm__("FUN_090946c0");
CHBEvent *createCSPHAudioManagementSAMsgEvent(const CSPHAudioManagementSAMsgData &data)
{
    return new CSPHAudioManagementSAMsgEvent(data);
}

CHBEvent *createCSPHAudioManagementNotificationEvent() __asm__("FUN_09131d98");
CHBEvent *createCSPHAudioManagementNotificationEvent()
{
    return new CSPHAudioManagementNotificationEvent;
}

CHBEvent *createCSPHAudioManagementResponseEvent(CHBInputStream &stream) __asm__("FUN_09132a20");
CHBEvent *createCSPHAudioManagementResponseEvent(CHBInputStream &stream)
{
    return new CSPHAudioManagementResponseEvent(stream);
}

CHBEvent *createCSPHAudioManagementResponseEvent(const CSPHAudioManagementResponseEvent &other, int proxy) __asm__("FUN_09132a58");
CHBEvent *createCSPHAudioManagementResponseEvent(const CSPHAudioManagementResponseEvent &other, int proxy)
{
    return new CSPHAudioManagementResponseEvent(proxy, other);
}

CHBEvent *createCSPHAudioManagementRequestEvent(CHBInputStream &stream) __asm__("FUN_09132d38");
CHBEvent *createCSPHAudioManagementRequestEvent(CHBInputStream &stream)
{
    return new CSPHAudioManagementRequestEvent(stream);
}

void sendCSPHAudioManagementSAMsgEvent(const CSPHAudioManagementSAMsgData &data) __asm__("FUN_090946f8");
void sendCSPHAudioManagementSAMsgEvent(const CSPHAudioManagementSAMsgData &data)
{
    createCSPHAudioManagementSAMsgEvent(data)->send();
}
