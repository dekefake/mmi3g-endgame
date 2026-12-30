/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN31CSPHInfotainmentRecorderRequestC1Ev=0x0917f46c _ZN31CSPHInfotainmentRecorderRequestC1ER14CHBInputStream=0x0917f5ac _ZN31CSPHInfotainmentRecorderRequestD1Ev=0x0917f484 _ZTV36CSPHInfotainmentRecorderRequestEvent=0x099d6964 _ZN36CSPHInfotainmentRecorderRequestEventD1Ev=0x0917f73c _ZN36CSPHInfotainmentRecorderRequestEventD0Ev=0x0917f76c _ZN36CSPHInfotainmentRecorderRequestEventC1Eii=0x0917f6d4 _ZN36CSPHInfotainmentRecorderRequestEventC1ER14CHBInputStream=0x0917f704 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN32CSPHInfotainmentRecorderResponseC1Ev=0x0917f0b8 _ZN32CSPHInfotainmentRecorderResponseC1ERKS_=0x0917f17c _ZN32CSPHInfotainmentRecorderResponseC1ER14CHBInputStream=0x0917f2b4 _ZN32CSPHInfotainmentRecorderResponseD1Ev=0x0917f028 _ZTV37CSPHInfotainmentRecorderResponseEvent=0x099d68e4 _ZN37CSPHInfotainmentRecorderResponseEventD1Ev=0x0917f088 _ZN37CSPHInfotainmentRecorderResponseEventD0Ev=0x0917f050 _ZN37CSPHInfotainmentRecorderResponseEventC1Eiii=0x0917f0e0 _ZN37CSPHInfotainmentRecorderResponseEventC1EiRKS_=0x0917f1cc _ZN37CSPHInfotainmentRecorderResponseEventC1ER14CHBInputStream=0x0917f2f0 _ZN33CSPHInfotainmentRecorderSAMsgDataC1ERKS_=0x090ca488 _ZN33CSPHInfotainmentRecorderSAMsgDataD1Ev=0x090c9020 _ZTV12CHBDataEventI33CSPHInfotainmentRecorderSAMsgDataE=0x099ac0a4 _ZN12CHBDataEventI33CSPHInfotainmentRecorderSAMsgDataEC2ERKS0_=0x090ca560 _ZN12CHBDataEventI33CSPHInfotainmentRecorderSAMsgDataED2Ev=0x090ca414 _ZN12CHBDataEventI33CSPHInfotainmentRecorderSAMsgDataED1Ev=0x090caefc _ZN12CHBDataEventI33CSPHInfotainmentRecorderSAMsgDataED0Ev=0x090caf2c _ZTV34CSPHInfotainmentRecorderSAMsgEvent=0x099ac088 _ZN34CSPHInfotainmentRecorderSAMsgEventC1ERK33CSPHInfotainmentRecorderSAMsgData=0x090ca598 _ZN34CSPHInfotainmentRecorderSAMsgEventD1Ev=0x090cb2fc _ZN34CSPHInfotainmentRecorderSAMsgEventD0Ev=0x090cb31c _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV42CSPHInfotainmentRecorderSAMsgEventListener=0x099ac074 _ZN42CSPHInfotainmentRecorderSAMsgEventListenerC2Ev=0x090ca024 _ZN42CSPHInfotainmentRecorderSAMsgEventListenerD2Ev=0x090ca004 _ZN42CSPHInfotainmentRecorderSAMsgEventListenerD1Ev=0x090ca104 _ZN42CSPHInfotainmentRecorderSAMsgEventListenerD0Ev=0x090ca124 _ZN46CSPHInfotainmentRecorderNotificationAttributesC1Ev=0x0917ec9c _ZN46CSPHInfotainmentRecorderNotificationAttributesD1Ev=0x0917ecb6 _ZTV12CHBDataEventI46CSPHInfotainmentRecorderNotificationAttributesE=0x099d6854 _ZN12CHBDataEventI46CSPHInfotainmentRecorderNotificationAttributesEC2Ev=0x0917ecc8 _ZN12CHBDataEventI46CSPHInfotainmentRecorderNotificationAttributesED2Ev=0x0917ecf8 _ZN12CHBDataEventI46CSPHInfotainmentRecorderNotificationAttributesED1Ev=0x0917ed4c _ZN12CHBDataEventI46CSPHInfotainmentRecorderNotificationAttributesED0Ev=0x0917ed7c _ZTV41CSPHInfotainmentRecorderNotificationEvent=0x099d6884 _ZN41CSPHInfotainmentRecorderNotificationEventC1Ev=0x0917ed28 _ZN41CSPHInfotainmentRecorderNotificationEventD1Ev=0x0917ee88 _ZN41CSPHInfotainmentRecorderNotificationEventD0Ev=0x0917eea8 _ZTV44CSPHInfotainmentRecorderNotificationListener=0x099d6870 _ZN44CSPHInfotainmentRecorderNotificationListenerC2Ev=0x0917edb4 _ZN44CSPHInfotainmentRecorderNotificationListenerD2Ev=0x0917edd8 _ZN44CSPHInfotainmentRecorderNotificationListenerD1Ev=0x0917ee10 _ZN44CSPHInfotainmentRecorderNotificationListenerD0Ev=0x0917ee48 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPHInfotainmentRecorderRequest {
public:
    CSPHInfotainmentRecorderRequest();
    CSPHInfotainmentRecorderRequest(CHBInputStream &stream);
    ~CSPHInfotainmentRecorderRequest();

private:
    int m_data[19];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHInfotainmentRecorderRequest &request) __asm__("FUN_0917f4ac");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHInfotainmentRecorderRequest &request) __asm__("FUN_0917f5d4");

class CSPHInfotainmentRecorderRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d80b60");
    static const CHBEventCreator s_creator __asm__("d_09d80b54");

    CSPHInfotainmentRecorderRequestEvent(int service, int request);
    CSPHInfotainmentRecorderRequestEvent(CHBInputStream &stream);
    virtual ~CSPHInfotainmentRecorderRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0917f7a4");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0917f7cc");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0917f814");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0917f7e0");

private:
    CSPHInfotainmentRecorderRequest m_request;
};

CSPHInfotainmentRecorderRequestEvent::CSPHInfotainmentRecorderRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPHInfotainmentRecorderRequestEvent::CSPHInfotainmentRecorderRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPHInfotainmentRecorderRequestEvent::~CSPHInfotainmentRecorderRequestEvent()
{
}

void *CSPHInfotainmentRecorderRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPHInfotainmentRecorderRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHInfotainmentRecorderRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPHInfotainmentRecorderRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSPHInfotainmentRecorderResponse {
public:
    CSPHInfotainmentRecorderResponse();
    CSPHInfotainmentRecorderResponse(const CSPHInfotainmentRecorderResponse &other);
    CSPHInfotainmentRecorderResponse(CHBInputStream &stream);
    ~CSPHInfotainmentRecorderResponse();

private:
    int m_data[8];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHInfotainmentRecorderResponse &response) __asm__("FUN_0917f248");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHInfotainmentRecorderResponse &response) __asm__("FUN_0917f110");

class CSPHInfotainmentRecorderResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d80b50");
    static const CHBEventCreator s_creator __asm__("d_09d80b44");

    CSPHInfotainmentRecorderResponseEvent(int proxy, int type, int id);
    CSPHInfotainmentRecorderResponseEvent(int proxy, const CSPHInfotainmentRecorderResponseEvent &other);
    CSPHInfotainmentRecorderResponseEvent(CHBInputStream &stream);
    virtual ~CSPHInfotainmentRecorderResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0917efec");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0917f014");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0917f148");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0917f280");

private:
    CSPHInfotainmentRecorderResponse m_response;
};

CSPHInfotainmentRecorderResponseEvent::CSPHInfotainmentRecorderResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPHInfotainmentRecorderResponseEvent::CSPHInfotainmentRecorderResponseEvent(int proxy, const CSPHInfotainmentRecorderResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPHInfotainmentRecorderResponseEvent::CSPHInfotainmentRecorderResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPHInfotainmentRecorderResponseEvent::~CSPHInfotainmentRecorderResponseEvent()
{
}

void *CSPHInfotainmentRecorderResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPHInfotainmentRecorderResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHInfotainmentRecorderResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPHInfotainmentRecorderResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSPHInfotainmentRecorderSAMsgData {
public:
    CSPHInfotainmentRecorderSAMsgData(const CSPHInfotainmentRecorderSAMsgData &other);
    ~CSPHInfotainmentRecorderSAMsgData();

private:
    int m_data[23];
};

extern template class CHBDataEvent<CSPHInfotainmentRecorderSAMsgData>;
template CHBDataEvent<CSPHInfotainmentRecorderSAMsgData>::CHBDataEvent(const CSPHInfotainmentRecorderSAMsgData &);
template CHBDataEvent<CSPHInfotainmentRecorderSAMsgData>::~CHBDataEvent();

class CSPHInfotainmentRecorderSAMsgEvent;

class CSPHInfotainmentRecorderSAMsgEventListener : public CHBEventReceiver {
public:
    CSPHInfotainmentRecorderSAMsgEventListener();
    virtual ~CSPHInfotainmentRecorderSAMsgEventListener();
    virtual void onEvent(CSPHInfotainmentRecorderSAMsgEvent *event) = 0;
};

class CSPHInfotainmentRecorderSAMsgEvent : public CHBDataEvent<CSPHInfotainmentRecorderSAMsgData> {
public:
    static const CHBEventType s_type __asm__("d_09d7f11c");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_090c8cf4");

    CSPHInfotainmentRecorderSAMsgEvent(const CSPHInfotainmentRecorderSAMsgData &data);
    virtual ~CSPHInfotainmentRecorderSAMsgEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_090cb348");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_090cb370");

private:
    static void deliver(CSPHInfotainmentRecorderSAMsgEvent *event, CSPHInfotainmentRecorderSAMsgEventListener *listener) __asm__("FUN_090cb3a8");
};

CSPHInfotainmentRecorderSAMsgEvent::CSPHInfotainmentRecorderSAMsgEvent(const CSPHInfotainmentRecorderSAMsgData &data) : CHBDataEvent<CSPHInfotainmentRecorderSAMsgData>(data)
{
}

CSPHInfotainmentRecorderSAMsgEvent::~CSPHInfotainmentRecorderSAMsgEvent()
{
}

void *CSPHInfotainmentRecorderSAMsgEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CSPHInfotainmentRecorderSAMsgEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CSPHInfotainmentRecorderSAMsgEvent::deliver(CSPHInfotainmentRecorderSAMsgEvent *event, CSPHInfotainmentRecorderSAMsgEventListener *listener)
{
    listener->onEvent(event);
}

CSPHInfotainmentRecorderSAMsgEventListener::CSPHInfotainmentRecorderSAMsgEventListener()
{
}

CSPHInfotainmentRecorderSAMsgEventListener::~CSPHInfotainmentRecorderSAMsgEventListener()
{
}

class CSPHInfotainmentRecorderNotificationAttributes {
public:
    CSPHInfotainmentRecorderNotificationAttributes();
    ~CSPHInfotainmentRecorderNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPHInfotainmentRecorderNotificationAttributes>;
template CHBDataEvent<CSPHInfotainmentRecorderNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPHInfotainmentRecorderNotificationAttributes>::~CHBDataEvent();

class CSPHInfotainmentRecorderNotificationEvent;

class CSPHInfotainmentRecorderNotificationListener : public CHBEventReceiver {
public:
    CSPHInfotainmentRecorderNotificationListener();
    virtual ~CSPHInfotainmentRecorderNotificationListener();
    virtual void onEvent(CSPHInfotainmentRecorderNotificationEvent *event) = 0;
};

class CSPHInfotainmentRecorderNotificationEvent : public CHBDataEvent<CSPHInfotainmentRecorderNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d80b40");

    CSPHInfotainmentRecorderNotificationEvent();
    virtual ~CSPHInfotainmentRecorderNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0917ef28");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_0917eed4");

private:
    static void deliver(CSPHInfotainmentRecorderNotificationEvent *event, CSPHInfotainmentRecorderNotificationListener *listener) __asm__("FUN_0917ef0c");
};

CSPHInfotainmentRecorderNotificationEvent::CSPHInfotainmentRecorderNotificationEvent()
{
}

CSPHInfotainmentRecorderNotificationEvent::~CSPHInfotainmentRecorderNotificationEvent()
{
}

void *CSPHInfotainmentRecorderNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPHInfotainmentRecorderNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPHInfotainmentRecorderNotificationEvent::deliver(CSPHInfotainmentRecorderNotificationEvent *event, CSPHInfotainmentRecorderNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPHInfotainmentRecorder[] __asm__("d_099d68a0");

CSPHInfotainmentRecorderNotificationListener::CSPHInfotainmentRecorderNotificationListener()
{
}

CSPHInfotainmentRecorderNotificationListener::~CSPHInfotainmentRecorderNotificationListener()
{
    leave(interfaceSPHInfotainmentRecorder, this);
}

void CSPHInfotainmentRecorderSAMsgEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

CHBEvent *createCSPHInfotainmentRecorderSAMsgEvent(const CSPHInfotainmentRecorderSAMsgData &data) __asm__("FUN_090ca5bc");
CHBEvent *createCSPHInfotainmentRecorderSAMsgEvent(const CSPHInfotainmentRecorderSAMsgData &data)
{
    return new CSPHInfotainmentRecorderSAMsgEvent(data);
}

CHBEvent *createCSPHInfotainmentRecorderNotificationEvent() __asm__("FUN_0917e374");
CHBEvent *createCSPHInfotainmentRecorderNotificationEvent()
{
    return new CSPHInfotainmentRecorderNotificationEvent;
}

CHBEvent *createCSPHInfotainmentRecorderResponseEvent(const CSPHInfotainmentRecorderResponseEvent &other, int proxy) __asm__("FUN_0917f208");
CHBEvent *createCSPHInfotainmentRecorderResponseEvent(const CSPHInfotainmentRecorderResponseEvent &other, int proxy)
{
    return new CSPHInfotainmentRecorderResponseEvent(proxy, other);
}

CHBEvent *createCSPHInfotainmentRecorderResponseEvent(CHBInputStream &stream) __asm__("FUN_0917f328");
CHBEvent *createCSPHInfotainmentRecorderResponseEvent(CHBInputStream &stream)
{
    return new CSPHInfotainmentRecorderResponseEvent(stream);
}

CHBEvent *createCSPHInfotainmentRecorderRequestEvent(CHBInputStream &stream) __asm__("FUN_0917f848");
CHBEvent *createCSPHInfotainmentRecorderRequestEvent(CHBInputStream &stream)
{
    return new CSPHInfotainmentRecorderRequestEvent(stream);
}

void sendCSPHInfotainmentRecorderSAMsgEvent(const CSPHInfotainmentRecorderSAMsgData &data) __asm__("FUN_090ca5f4");
void sendCSPHInfotainmentRecorderSAMsgEvent(const CSPHInfotainmentRecorderSAMsgData &data)
{
    createCSPHInfotainmentRecorderSAMsgEvent(data)->send();
}
