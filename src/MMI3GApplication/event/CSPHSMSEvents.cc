/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN14CSPHSMSRequestC1Ev=0x091a9a34 _ZN14CSPHSMSRequestC1ER14CHBInputStream=0x091a9b28 _ZN14CSPHSMSRequestD1Ev=0x091a9a50 _ZTV19CSPHSMSRequestEvent=0x099d96b8 _ZN19CSPHSMSRequestEventD1Ev=0x091a9c60 _ZN19CSPHSMSRequestEventD0Ev=0x091a9c90 _ZN19CSPHSMSRequestEventC1Eii=0x091a9bf8 _ZN19CSPHSMSRequestEventC1ER14CHBInputStream=0x091a9c28 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN15CSPHSMSResponseC1Ev=0x091a9168 _ZN15CSPHSMSResponseC1ERKS_=0x091a97b8 _ZN15CSPHSMSResponseC1ER14CHBInputStream=0x091a96d4 _ZN15CSPHSMSResponseD1Ev=0x091a90a0 _ZTV20CSPHSMSResponseEvent=0x099d965c _ZN20CSPHSMSResponseEventD1Ev=0x091a9138 _ZN20CSPHSMSResponseEventD0Ev=0x091a9100 _ZN20CSPHSMSResponseEventC1Eiii=0x091a91c8 _ZN20CSPHSMSResponseEventC1ER14CHBInputStream=0x091a9748 _ZN20CSPHSMSResponseEventC1EiRKS_=0x091a98ac _ZN16CSPHSMSSAMsgDataC1ERKS_=0x090f7084 _ZN16CSPHSMSSAMsgDataD1Ev=0x090f4d80 _ZTV12CHBDataEventI16CSPHSMSSAMsgDataE=0x099be614 _ZN12CHBDataEventI16CSPHSMSSAMsgDataEC2ERKS0_=0x090f7104 _ZN12CHBDataEventI16CSPHSMSSAMsgDataED2Ev=0x090f6fd8 _ZN12CHBDataEventI16CSPHSMSSAMsgDataED1Ev=0x090f76bc _ZN12CHBDataEventI16CSPHSMSSAMsgDataED0Ev=0x090f76ec _ZTV17CSPHSMSSAMsgEvent=0x099be5f8 _ZN17CSPHSMSSAMsgEventC1ERK16CSPHSMSSAMsgData=0x090f713c _ZN17CSPHSMSSAMsgEventD1Ev=0x090f7abc _ZN17CSPHSMSSAMsgEventD0Ev=0x090f7adc _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV25CSPHSMSSAMsgEventListener=0x099be5e4 _ZN25CSPHSMSSAMsgEventListenerC2Ev=0x090f65c8 _ZN25CSPHSMSSAMsgEventListenerD2Ev=0x090f65a8 _ZN25CSPHSMSSAMsgEventListenerD1Ev=0x090f66a8 _ZN25CSPHSMSSAMsgEventListenerD0Ev=0x090f66c8 _ZN29CSPHSMSNotificationAttributesC1Ev=0x091a8c9c _ZN29CSPHSMSNotificationAttributesD1Ev=0x091a8cb6 _ZTV12CHBDataEventI29CSPHSMSNotificationAttributesE=0x099d95ec _ZN12CHBDataEventI29CSPHSMSNotificationAttributesEC2Ev=0x091a8cc8 _ZN12CHBDataEventI29CSPHSMSNotificationAttributesED2Ev=0x091a8cf8 _ZN12CHBDataEventI29CSPHSMSNotificationAttributesED1Ev=0x091a8d4c _ZN12CHBDataEventI29CSPHSMSNotificationAttributesED0Ev=0x091a8d7c _ZTV24CSPHSMSNotificationEvent=0x099d961c _ZN24CSPHSMSNotificationEventC1Ev=0x091a8d28 _ZN24CSPHSMSNotificationEventD1Ev=0x091a8e88 _ZN24CSPHSMSNotificationEventD0Ev=0x091a8ea8 _ZTV27CSPHSMSNotificationListener=0x099d9608 _ZN27CSPHSMSNotificationListenerC2Ev=0x091a8db4 _ZN27CSPHSMSNotificationListenerD2Ev=0x091a8dd8 _ZN27CSPHSMSNotificationListenerD1Ev=0x091a8e10 _ZN27CSPHSMSNotificationListenerD0Ev=0x091a8e48 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPHSMSRequest {
public:
    CSPHSMSRequest();
    CSPHSMSRequest(CHBInputStream &stream);
    ~CSPHSMSRequest();

private:
    int m_data[11];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHSMSRequest &request) __asm__("FUN_091a9a80");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHSMSRequest &request) __asm__("FUN_091a9b50");

class CSPHSMSRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d81138");
    static const CHBEventCreator s_creator __asm__("d_09d8112c");

    CSPHSMSRequestEvent(int service, int request);
    CSPHSMSRequestEvent(CHBInputStream &stream);
    virtual ~CSPHSMSRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091a9cc8");
    virtual const CHBEventCreator &creator() const __asm__("FUN_091a9cf0");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_091a9d38");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_091a9d04");

private:
    CSPHSMSRequest m_request;
};

CSPHSMSRequestEvent::CSPHSMSRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPHSMSRequestEvent::CSPHSMSRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPHSMSRequestEvent::~CSPHSMSRequestEvent()
{
}

void *CSPHSMSRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPHSMSRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHSMSRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPHSMSRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSPHSMSResponse {
public:
    CSPHSMSResponse();
    CSPHSMSResponse(const CSPHSMSResponse &other);
    CSPHSMSResponse(CHBInputStream &stream);
    ~CSPHSMSResponse();

private:
    int m_data[43];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHSMSResponse &response) __asm__("FUN_091a95fc");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHSMSResponse &response) __asm__("FUN_091a93e0");

class CSPHSMSResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d81128");
    static const CHBEventCreator s_creator __asm__("d_09d8111c");

    CSPHSMSResponseEvent(int proxy, int type, int id);
    CSPHSMSResponseEvent(int proxy, const CSPHSMSResponseEvent &other);
    CSPHSMSResponseEvent(CHBInputStream &stream);
    virtual ~CSPHSMSResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091a9064");
    virtual const CHBEventCreator &creator() const __asm__("FUN_091a908c");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_091a9484");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_091a96a0");

private:
    CSPHSMSResponse m_response;
};

CSPHSMSResponseEvent::CSPHSMSResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPHSMSResponseEvent::CSPHSMSResponseEvent(int proxy, const CSPHSMSResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPHSMSResponseEvent::CSPHSMSResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPHSMSResponseEvent::~CSPHSMSResponseEvent()
{
}

void *CSPHSMSResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPHSMSResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHSMSResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPHSMSResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSPHSMSSAMsgData {
public:
    CSPHSMSSAMsgData(const CSPHSMSSAMsgData &other);
    ~CSPHSMSSAMsgData();

private:
    int m_data[18];
};

extern template class CHBDataEvent<CSPHSMSSAMsgData>;
template CHBDataEvent<CSPHSMSSAMsgData>::CHBDataEvent(const CSPHSMSSAMsgData &);
template CHBDataEvent<CSPHSMSSAMsgData>::~CHBDataEvent();

class CSPHSMSSAMsgEvent;

class CSPHSMSSAMsgEventListener : public CHBEventReceiver {
public:
    CSPHSMSSAMsgEventListener();
    virtual ~CSPHSMSSAMsgEventListener();
    virtual void onEvent(CSPHSMSSAMsgEvent *event) = 0;
};

class CSPHSMSSAMsgEvent : public CHBDataEvent<CSPHSMSSAMsgData> {
public:
    static const CHBEventType s_type __asm__("d_09d7f89c");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_090f4944");

    CSPHSMSSAMsgEvent(const CSPHSMSSAMsgData &data);
    virtual ~CSPHSMSSAMsgEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_090f7b08");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_090f7b30");

private:
    static void deliver(CSPHSMSSAMsgEvent *event, CSPHSMSSAMsgEventListener *listener) __asm__("FUN_090f7b68");
};

CSPHSMSSAMsgEvent::CSPHSMSSAMsgEvent(const CSPHSMSSAMsgData &data) : CHBDataEvent<CSPHSMSSAMsgData>(data)
{
}

CSPHSMSSAMsgEvent::~CSPHSMSSAMsgEvent()
{
}

void *CSPHSMSSAMsgEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CSPHSMSSAMsgEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CSPHSMSSAMsgEvent::deliver(CSPHSMSSAMsgEvent *event, CSPHSMSSAMsgEventListener *listener)
{
    listener->onEvent(event);
}

CSPHSMSSAMsgEventListener::CSPHSMSSAMsgEventListener()
{
}

CSPHSMSSAMsgEventListener::~CSPHSMSSAMsgEventListener()
{
}

class CSPHSMSNotificationAttributes {
public:
    CSPHSMSNotificationAttributes();
    ~CSPHSMSNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPHSMSNotificationAttributes>;
template CHBDataEvent<CSPHSMSNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPHSMSNotificationAttributes>::~CHBDataEvent();

class CSPHSMSNotificationEvent;

class CSPHSMSNotificationListener : public CHBEventReceiver {
public:
    CSPHSMSNotificationListener();
    virtual ~CSPHSMSNotificationListener();
    virtual void onEvent(CSPHSMSNotificationEvent *event) = 0;
};

class CSPHSMSNotificationEvent : public CHBDataEvent<CSPHSMSNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d81118");

    CSPHSMSNotificationEvent();
    virtual ~CSPHSMSNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091a8f28");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_091a8ed4");

private:
    static void deliver(CSPHSMSNotificationEvent *event, CSPHSMSNotificationListener *listener) __asm__("FUN_091a8f0c");
};

CSPHSMSNotificationEvent::CSPHSMSNotificationEvent()
{
}

CSPHSMSNotificationEvent::~CSPHSMSNotificationEvent()
{
}

void *CSPHSMSNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPHSMSNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPHSMSNotificationEvent::deliver(CSPHSMSNotificationEvent *event, CSPHSMSNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPHSMS[] __asm__("d_099d9638");

CSPHSMSNotificationListener::CSPHSMSNotificationListener()
{
}

CSPHSMSNotificationListener::~CSPHSMSNotificationListener()
{
    leave(interfaceSPHSMS, this);
}

void CSPHSMSSAMsgEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

CHBEvent *createCSPHSMSSAMsgEvent(const CSPHSMSSAMsgData &data) __asm__("FUN_090f7160");
CHBEvent *createCSPHSMSSAMsgEvent(const CSPHSMSSAMsgData &data)
{
    return new CSPHSMSSAMsgEvent(data);
}

CHBEvent *createCSPHSMSNotificationEvent() __asm__("FUN_091a8138");
CHBEvent *createCSPHSMSNotificationEvent()
{
    return new CSPHSMSNotificationEvent;
}

CHBEvent *createCSPHSMSResponseEvent(CHBInputStream &stream) __asm__("FUN_091a9780");
CHBEvent *createCSPHSMSResponseEvent(CHBInputStream &stream)
{
    return new CSPHSMSResponseEvent(stream);
}

CHBEvent *createCSPHSMSResponseEvent(const CSPHSMSResponseEvent &other, int proxy) __asm__("FUN_091a98e8");
CHBEvent *createCSPHSMSResponseEvent(const CSPHSMSResponseEvent &other, int proxy)
{
    return new CSPHSMSResponseEvent(proxy, other);
}

CHBEvent *createCSPHSMSRequestEvent(CHBInputStream &stream) __asm__("FUN_091a9d6c");
CHBEvent *createCSPHSMSRequestEvent(CHBInputStream &stream)
{
    return new CSPHSMSRequestEvent(stream);
}

void sendCSPHSMSSAMsgEvent(const CSPHSMSSAMsgData &data) __asm__("FUN_090f7198");
void sendCSPHSMSSAMsgEvent(const CSPHSMSSAMsgData &data)
{
    createCSPHSMSSAMsgEvent(data)->send();
}
