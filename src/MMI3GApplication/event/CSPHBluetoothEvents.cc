/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN20CSPHBluetoothRequestC1Ev=0x09137dec _ZN20CSPHBluetoothRequestC1ER14CHBInputStream=0x09137efc _ZN20CSPHBluetoothRequestD1Ev=0x09137e08 _ZTV25CSPHBluetoothRequestEvent=0x099d2c34 _ZN25CSPHBluetoothRequestEventD1Ev=0x09138050 _ZN25CSPHBluetoothRequestEventD0Ev=0x09138080 _ZN25CSPHBluetoothRequestEventC1Eii=0x09137fe8 _ZN25CSPHBluetoothRequestEventC1ER14CHBInputStream=0x09138018 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN21CSPHBluetoothResponseC1Ev=0x091372c8 _ZN21CSPHBluetoothResponseC1ERKS_=0x09137a20 _ZN21CSPHBluetoothResponseC1ER14CHBInputStream=0x09137904 _ZN21CSPHBluetoothResponseD1Ev=0x091371b4 _ZTV26CSPHBluetoothResponseEvent=0x099d2bcc _ZN26CSPHBluetoothResponseEventD1Ev=0x09137298 _ZN26CSPHBluetoothResponseEventD0Ev=0x09137260 _ZN26CSPHBluetoothResponseEventC1Eiii=0x09137364 _ZN26CSPHBluetoothResponseEventC1ER14CHBInputStream=0x091379b0 _ZN26CSPHBluetoothResponseEventC1EiRKS_=0x09137bb0 _ZN22CSPHBluetoothSAMsgDataC1ERKS_=0x090984c4 _ZN22CSPHBluetoothSAMsgDataD1Ev=0x090953fc _ZTV12CHBDataEventI22CSPHBluetoothSAMsgDataE=0x09993c8c _ZN12CHBDataEventI22CSPHBluetoothSAMsgDataEC2ERKS0_=0x0909858c _ZN12CHBDataEventI22CSPHBluetoothSAMsgDataED2Ev=0x09098390 _ZN12CHBDataEventI22CSPHBluetoothSAMsgDataED1Ev=0x09098c24 _ZN12CHBDataEventI22CSPHBluetoothSAMsgDataED0Ev=0x09098c54 _ZTV23CSPHBluetoothSAMsgEvent=0x09993c70 _ZN23CSPHBluetoothSAMsgEventC1ERK22CSPHBluetoothSAMsgData=0x090985c4 _ZN23CSPHBluetoothSAMsgEventD1Ev=0x09099024 _ZN23CSPHBluetoothSAMsgEventD0Ev=0x09099044 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV31CSPHBluetoothSAMsgEventListener=0x09993c5c _ZN31CSPHBluetoothSAMsgEventListenerC2Ev=0x090972d4 _ZN31CSPHBluetoothSAMsgEventListenerD2Ev=0x090972b4 _ZN31CSPHBluetoothSAMsgEventListenerD1Ev=0x090973b4 _ZN31CSPHBluetoothSAMsgEventListenerD0Ev=0x090973d4 _ZN35CSPHBluetoothNotificationAttributesC1Ev=0x09136d74 _ZN35CSPHBluetoothNotificationAttributesD1Ev=0x09136d8e _ZTV12CHBDataEventI35CSPHBluetoothNotificationAttributesE=0x099d2b50 _ZN12CHBDataEventI35CSPHBluetoothNotificationAttributesEC2Ev=0x09136da0 _ZN12CHBDataEventI35CSPHBluetoothNotificationAttributesED2Ev=0x09136dd0 _ZN12CHBDataEventI35CSPHBluetoothNotificationAttributesED1Ev=0x09136e24 _ZN12CHBDataEventI35CSPHBluetoothNotificationAttributesED0Ev=0x09136e54 _ZTV30CSPHBluetoothNotificationEvent=0x099d2b80 _ZN30CSPHBluetoothNotificationEventC1Ev=0x09136e00 _ZN30CSPHBluetoothNotificationEventD1Ev=0x09136f60 _ZN30CSPHBluetoothNotificationEventD0Ev=0x09136f80 _ZTV33CSPHBluetoothNotificationListener=0x099d2b6c _ZN33CSPHBluetoothNotificationListenerC2Ev=0x09136e8c _ZN33CSPHBluetoothNotificationListenerD2Ev=0x09136eb0 _ZN33CSPHBluetoothNotificationListenerD1Ev=0x09136ee8 _ZN33CSPHBluetoothNotificationListenerD0Ev=0x09136f20 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPHBluetoothRequest {
public:
    CSPHBluetoothRequest();
    CSPHBluetoothRequest(CHBInputStream &stream);
    ~CSPHBluetoothRequest();

private:
    int m_data[13];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHBluetoothRequest &request) __asm__("FUN_09137e38");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHBluetoothRequest &request) __asm__("FUN_09137f24");

class CSPHBluetoothRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d80408");
    static const CHBEventCreator s_creator __asm__("d_09d803fc");

    CSPHBluetoothRequestEvent(int service, int request);
    CSPHBluetoothRequestEvent(CHBInputStream &stream);
    virtual ~CSPHBluetoothRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091380b8");
    virtual const CHBEventCreator &creator() const __asm__("FUN_091380e0");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_09138128");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_091380f4");

private:
    CSPHBluetoothRequest m_request;
};

CSPHBluetoothRequestEvent::CSPHBluetoothRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPHBluetoothRequestEvent::CSPHBluetoothRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPHBluetoothRequestEvent::~CSPHBluetoothRequestEvent()
{
}

void *CSPHBluetoothRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPHBluetoothRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHBluetoothRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPHBluetoothRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSPHBluetoothResponse {
public:
    CSPHBluetoothResponse();
    CSPHBluetoothResponse(const CSPHBluetoothResponse &other);
    CSPHBluetoothResponse(CHBInputStream &stream);
    ~CSPHBluetoothResponse();

private:
    int m_data[52];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHBluetoothResponse &response) __asm__("FUN_09137790");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHBluetoothResponse &response) __asm__("FUN_09137464");

class CSPHBluetoothResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d803f8");
    static const CHBEventCreator s_creator __asm__("d_09d803ec");

    CSPHBluetoothResponseEvent(int proxy, int type, int id);
    CSPHBluetoothResponseEvent(int proxy, const CSPHBluetoothResponseEvent &other);
    CSPHBluetoothResponseEvent(CHBInputStream &stream);
    virtual ~CSPHBluetoothResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09137178");
    virtual const CHBEventCreator &creator() const __asm__("FUN_091371a0");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_091375a4");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_091378d0");

private:
    CSPHBluetoothResponse m_response;
};

CSPHBluetoothResponseEvent::CSPHBluetoothResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPHBluetoothResponseEvent::CSPHBluetoothResponseEvent(int proxy, const CSPHBluetoothResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPHBluetoothResponseEvent::CSPHBluetoothResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPHBluetoothResponseEvent::~CSPHBluetoothResponseEvent()
{
}

void *CSPHBluetoothResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPHBluetoothResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHBluetoothResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPHBluetoothResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSPHBluetoothSAMsgData {
public:
    CSPHBluetoothSAMsgData(const CSPHBluetoothSAMsgData &other);
    ~CSPHBluetoothSAMsgData();

private:
    int m_data[25];
};

extern template class CHBDataEvent<CSPHBluetoothSAMsgData>;
template CHBDataEvent<CSPHBluetoothSAMsgData>::CHBDataEvent(const CSPHBluetoothSAMsgData &);
template CHBDataEvent<CSPHBluetoothSAMsgData>::~CHBDataEvent();

class CSPHBluetoothSAMsgEvent;

class CSPHBluetoothSAMsgEventListener : public CHBEventReceiver {
public:
    CSPHBluetoothSAMsgEventListener();
    virtual ~CSPHBluetoothSAMsgEventListener();
    virtual void onEvent(CSPHBluetoothSAMsgEvent *event) = 0;
};

class CSPHBluetoothSAMsgEvent : public CHBDataEvent<CSPHBluetoothSAMsgData> {
public:
    static const CHBEventType s_type __asm__("d_09d7e7bc");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_09094e84");

    CSPHBluetoothSAMsgEvent(const CSPHBluetoothSAMsgData &data);
    virtual ~CSPHBluetoothSAMsgEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09099070");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_09099098");

private:
    static void deliver(CSPHBluetoothSAMsgEvent *event, CSPHBluetoothSAMsgEventListener *listener) __asm__("FUN_090990d0");
};

CSPHBluetoothSAMsgEvent::CSPHBluetoothSAMsgEvent(const CSPHBluetoothSAMsgData &data) : CHBDataEvent<CSPHBluetoothSAMsgData>(data)
{
}

CSPHBluetoothSAMsgEvent::~CSPHBluetoothSAMsgEvent()
{
}

void *CSPHBluetoothSAMsgEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CSPHBluetoothSAMsgEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CSPHBluetoothSAMsgEvent::deliver(CSPHBluetoothSAMsgEvent *event, CSPHBluetoothSAMsgEventListener *listener)
{
    listener->onEvent(event);
}

CSPHBluetoothSAMsgEventListener::CSPHBluetoothSAMsgEventListener()
{
}

CSPHBluetoothSAMsgEventListener::~CSPHBluetoothSAMsgEventListener()
{
}

class CSPHBluetoothNotificationAttributes {
public:
    CSPHBluetoothNotificationAttributes();
    ~CSPHBluetoothNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPHBluetoothNotificationAttributes>;
template CHBDataEvent<CSPHBluetoothNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPHBluetoothNotificationAttributes>::~CHBDataEvent();

class CSPHBluetoothNotificationEvent;

class CSPHBluetoothNotificationListener : public CHBEventReceiver {
public:
    CSPHBluetoothNotificationListener();
    virtual ~CSPHBluetoothNotificationListener();
    virtual void onEvent(CSPHBluetoothNotificationEvent *event) = 0;
};

class CSPHBluetoothNotificationEvent : public CHBDataEvent<CSPHBluetoothNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d803e8");

    CSPHBluetoothNotificationEvent();
    virtual ~CSPHBluetoothNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09137000");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_09136fac");

private:
    static void deliver(CSPHBluetoothNotificationEvent *event, CSPHBluetoothNotificationListener *listener) __asm__("FUN_09136fe4");
};

CSPHBluetoothNotificationEvent::CSPHBluetoothNotificationEvent()
{
}

CSPHBluetoothNotificationEvent::~CSPHBluetoothNotificationEvent()
{
}

void *CSPHBluetoothNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPHBluetoothNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPHBluetoothNotificationEvent::deliver(CSPHBluetoothNotificationEvent *event, CSPHBluetoothNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPHBluetooth[] __asm__("d_099d2b9c");

CSPHBluetoothNotificationListener::CSPHBluetoothNotificationListener()
{
}

CSPHBluetoothNotificationListener::~CSPHBluetoothNotificationListener()
{
    leave(interfaceSPHBluetooth, this);
}

void CSPHBluetoothSAMsgEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

CHBEvent *createCSPHBluetoothSAMsgEvent(const CSPHBluetoothSAMsgData &data) __asm__("FUN_090985e8");
CHBEvent *createCSPHBluetoothSAMsgEvent(const CSPHBluetoothSAMsgData &data)
{
    return new CSPHBluetoothSAMsgEvent(data);
}

CHBEvent *createCSPHBluetoothNotificationEvent() __asm__("FUN_09135e04");
CHBEvent *createCSPHBluetoothNotificationEvent()
{
    return new CSPHBluetoothNotificationEvent;
}

CHBEvent *createCSPHBluetoothResponseEvent(CHBInputStream &stream) __asm__("FUN_091379e8");
CHBEvent *createCSPHBluetoothResponseEvent(CHBInputStream &stream)
{
    return new CSPHBluetoothResponseEvent(stream);
}

CHBEvent *createCSPHBluetoothResponseEvent(const CSPHBluetoothResponseEvent &other, int proxy) __asm__("FUN_09137bec");
CHBEvent *createCSPHBluetoothResponseEvent(const CSPHBluetoothResponseEvent &other, int proxy)
{
    return new CSPHBluetoothResponseEvent(proxy, other);
}

CHBEvent *createCSPHBluetoothRequestEvent(CHBInputStream &stream) __asm__("FUN_0913815c");
CHBEvent *createCSPHBluetoothRequestEvent(CHBInputStream &stream)
{
    return new CSPHBluetoothRequestEvent(stream);
}

void sendCSPHBluetoothSAMsgEvent(const CSPHBluetoothSAMsgData &data) __asm__("FUN_09098620");
void sendCSPHBluetoothSAMsgEvent(const CSPHBluetoothSAMsgData &data)
{
    createCSPHBluetoothSAMsgEvent(data)->send();
}
