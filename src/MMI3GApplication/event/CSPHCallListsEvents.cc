/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN20CSPHCallListsRequestC1ER14CHBInputStream=0x09143db8 _ZTV25CSPHCallListsRequestEvent=0x099d38fc _ZN25CSPHCallListsRequestEventD1Ev=0x09143e7c _ZN25CSPHCallListsRequestEventD0Ev=0x09143e9c _ZN25CSPHCallListsRequestEventC1Eii=0x09143e20 _ZN25CSPHCallListsRequestEventC1ER14CHBInputStream=0x09143e44 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN21CSPHCallListsResponseC1Ev=0x0914378c _ZN21CSPHCallListsResponseC1ERKS_=0x09143b2c _ZN21CSPHCallListsResponseC1ER14CHBInputStream=0x09143a60 _ZN21CSPHCallListsResponseD1Ev=0x091436dc _ZTV26CSPHCallListsResponseEvent=0x099d3894 _ZN26CSPHCallListsResponseEventD1Ev=0x0914375c _ZN26CSPHCallListsResponseEventD0Ev=0x09143724 _ZN26CSPHCallListsResponseEventC1Eiii=0x091437d4 _ZN26CSPHCallListsResponseEventC1ER14CHBInputStream=0x09143abc _ZN26CSPHCallListsResponseEventC1EiRKS_=0x09143be4 memcpy=0x08049910 _ZTV12CHBDataEventI22CSPHCallListsSAMsgDataE=0x09996c74 _ZN12CHBDataEventI22CSPHCallListsSAMsgDataEC2ERKS0_=0x0909d470 _ZN12CHBDataEventI22CSPHCallListsSAMsgDataED2Ev=0x0909d4ac _ZN12CHBDataEventI22CSPHCallListsSAMsgDataED1Ev=0x0909d774 _ZN12CHBDataEventI22CSPHCallListsSAMsgDataED0Ev=0x0909d794 _ZTV23CSPHCallListsSAMsgEvent=0x09996c58 _ZN23CSPHCallListsSAMsgEventC1ERK22CSPHCallListsSAMsgData=0x0909d4cc _ZN23CSPHCallListsSAMsgEventD1Ev=0x0909db58 _ZN23CSPHCallListsSAMsgEventD0Ev=0x0909db78 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV31CSPHCallListsSAMsgEventListener=0x09996c44 _ZN31CSPHCallListsSAMsgEventListenerC2Ev=0x0909cc24 _ZN31CSPHCallListsSAMsgEventListenerD2Ev=0x0909cc04 _ZN31CSPHCallListsSAMsgEventListenerD1Ev=0x0909cd04 _ZN31CSPHCallListsSAMsgEventListenerD0Ev=0x0909cd24 _ZN35CSPHCallListsNotificationAttributesC1Ev=0x091432d8 _ZN35CSPHCallListsNotificationAttributesD1Ev=0x091432f2 _ZTV12CHBDataEventI35CSPHCallListsNotificationAttributesE=0x099d3818 _ZN12CHBDataEventI35CSPHCallListsNotificationAttributesEC2Ev=0x09143304 _ZN12CHBDataEventI35CSPHCallListsNotificationAttributesED2Ev=0x09143334 _ZN12CHBDataEventI35CSPHCallListsNotificationAttributesED1Ev=0x09143388 _ZN12CHBDataEventI35CSPHCallListsNotificationAttributesED0Ev=0x091433b8 _ZTV30CSPHCallListsNotificationEvent=0x099d3848 _ZN30CSPHCallListsNotificationEventC1Ev=0x09143364 _ZN30CSPHCallListsNotificationEventD1Ev=0x091434c4 _ZN30CSPHCallListsNotificationEventD0Ev=0x091434e4 _ZTV33CSPHCallListsNotificationListener=0x099d3834 _ZN33CSPHCallListsNotificationListenerC2Ev=0x091433f0 _ZN33CSPHCallListsNotificationListenerD2Ev=0x09143414 _ZN33CSPHCallListsNotificationListenerD1Ev=0x0914344c _ZN33CSPHCallListsNotificationListenerD0Ev=0x09143484 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPHCallListsRequest {
public:
    CSPHCallListsRequest() {}
    CSPHCallListsRequest(CHBInputStream &stream);

private:
    int m_data[4];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHCallListsRequest &request) __asm__("FUN_09143d6c");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHCallListsRequest &request) __asm__("FUN_09143dd4");

class CSPHCallListsRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d80598");
    static const CHBEventCreator s_creator __asm__("d_09d8058c");

    CSPHCallListsRequestEvent(int service, int request);
    CSPHCallListsRequestEvent(CHBInputStream &stream);
    virtual ~CSPHCallListsRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09143ec8");
    virtual const CHBEventCreator &creator() const __asm__("FUN_09143ef0");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_09143f38");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_09143f04");

private:
    CSPHCallListsRequest m_request;
};

CSPHCallListsRequestEvent::CSPHCallListsRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPHCallListsRequestEvent::CSPHCallListsRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPHCallListsRequestEvent::~CSPHCallListsRequestEvent()
{
}

void *CSPHCallListsRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPHCallListsRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHCallListsRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPHCallListsRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSPHCallListsResponse {
public:
    CSPHCallListsResponse();
    CSPHCallListsResponse(const CSPHCallListsResponse &other);
    CSPHCallListsResponse(CHBInputStream &stream);
    ~CSPHCallListsResponse();

private:
    int m_data[57];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHCallListsResponse &response) __asm__("FUN_091439a0");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHCallListsResponse &response) __asm__("FUN_0914386c");

class CSPHCallListsResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d80588");
    static const CHBEventCreator s_creator __asm__("d_09d8057c");

    CSPHCallListsResponseEvent(int proxy, int type, int id);
    CSPHCallListsResponseEvent(int proxy, const CSPHCallListsResponseEvent &other);
    CSPHCallListsResponseEvent(CHBInputStream &stream);
    virtual ~CSPHCallListsResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091436a0");
    virtual const CHBEventCreator &creator() const __asm__("FUN_091436c8");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_091438f8");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_09143a2c");

private:
    CSPHCallListsResponse m_response;
};

CSPHCallListsResponseEvent::CSPHCallListsResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPHCallListsResponseEvent::CSPHCallListsResponseEvent(int proxy, const CSPHCallListsResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPHCallListsResponseEvent::CSPHCallListsResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPHCallListsResponseEvent::~CSPHCallListsResponseEvent()
{
}

void *CSPHCallListsResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPHCallListsResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHCallListsResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPHCallListsResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

struct CSPHCallListsSAMsgData {
    int m_data[7];
};

extern template class CHBDataEvent<CSPHCallListsSAMsgData>;
template CHBDataEvent<CSPHCallListsSAMsgData>::CHBDataEvent(const CSPHCallListsSAMsgData &);
template CHBDataEvent<CSPHCallListsSAMsgData>::~CHBDataEvent();

class CSPHCallListsSAMsgEvent;

class CSPHCallListsSAMsgEventListener : public CHBEventReceiver {
public:
    CSPHCallListsSAMsgEventListener();
    virtual ~CSPHCallListsSAMsgEventListener();
    virtual void onEvent(CSPHCallListsSAMsgEvent *event) = 0;
};

class CSPHCallListsSAMsgEvent : public CHBDataEvent<CSPHCallListsSAMsgData> {
public:
    static const CHBEventType s_type __asm__("d_09d7e8fc");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_0909bc50");

    CSPHCallListsSAMsgEvent(const CSPHCallListsSAMsgData &data);
    virtual ~CSPHCallListsSAMsgEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0909dba4");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_0909dbcc");

private:
    static void deliver(CSPHCallListsSAMsgEvent *event, CSPHCallListsSAMsgEventListener *listener) __asm__("FUN_0909dc04");
};

CSPHCallListsSAMsgEvent::CSPHCallListsSAMsgEvent(const CSPHCallListsSAMsgData &data) : CHBDataEvent<CSPHCallListsSAMsgData>(data)
{
}

CSPHCallListsSAMsgEvent::~CSPHCallListsSAMsgEvent()
{
}

void *CSPHCallListsSAMsgEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CSPHCallListsSAMsgEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CSPHCallListsSAMsgEvent::deliver(CSPHCallListsSAMsgEvent *event, CSPHCallListsSAMsgEventListener *listener)
{
    listener->onEvent(event);
}

CSPHCallListsSAMsgEventListener::CSPHCallListsSAMsgEventListener()
{
}

CSPHCallListsSAMsgEventListener::~CSPHCallListsSAMsgEventListener()
{
}

class CSPHCallListsNotificationAttributes {
public:
    CSPHCallListsNotificationAttributes();
    ~CSPHCallListsNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPHCallListsNotificationAttributes>;
template CHBDataEvent<CSPHCallListsNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPHCallListsNotificationAttributes>::~CHBDataEvent();

class CSPHCallListsNotificationEvent;

class CSPHCallListsNotificationListener : public CHBEventReceiver {
public:
    CSPHCallListsNotificationListener();
    virtual ~CSPHCallListsNotificationListener();
    virtual void onEvent(CSPHCallListsNotificationEvent *event) = 0;
};

class CSPHCallListsNotificationEvent : public CHBDataEvent<CSPHCallListsNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d80578");

    CSPHCallListsNotificationEvent();
    virtual ~CSPHCallListsNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09143564");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_09143510");

private:
    static void deliver(CSPHCallListsNotificationEvent *event, CSPHCallListsNotificationListener *listener) __asm__("FUN_09143548");
};

CSPHCallListsNotificationEvent::CSPHCallListsNotificationEvent()
{
}

CSPHCallListsNotificationEvent::~CSPHCallListsNotificationEvent()
{
}

void *CSPHCallListsNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPHCallListsNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPHCallListsNotificationEvent::deliver(CSPHCallListsNotificationEvent *event, CSPHCallListsNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPHCallLists[] __asm__("d_099d3864");

CSPHCallListsNotificationListener::CSPHCallListsNotificationListener()
{
}

CSPHCallListsNotificationListener::~CSPHCallListsNotificationListener()
{
    leave(interfaceSPHCallLists, this);
}

void CSPHCallListsSAMsgEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

CHBEvent *createCSPHCallListsSAMsgEvent(const CSPHCallListsSAMsgData &data) __asm__("FUN_0909d4f0");
CHBEvent *createCSPHCallListsSAMsgEvent(const CSPHCallListsSAMsgData &data)
{
    return new CSPHCallListsSAMsgEvent(data);
}

CHBEvent *createCSPHCallListsNotificationEvent() __asm__("FUN_09142bf8");
CHBEvent *createCSPHCallListsNotificationEvent()
{
    return new CSPHCallListsNotificationEvent;
}

CHBEvent *createCSPHCallListsResponseEvent(CHBInputStream &stream) __asm__("FUN_09143af4");
CHBEvent *createCSPHCallListsResponseEvent(CHBInputStream &stream)
{
    return new CSPHCallListsResponseEvent(stream);
}

CHBEvent *createCSPHCallListsResponseEvent(const CSPHCallListsResponseEvent &other, int proxy) __asm__("FUN_09143c20");
CHBEvent *createCSPHCallListsResponseEvent(const CSPHCallListsResponseEvent &other, int proxy)
{
    return new CSPHCallListsResponseEvent(proxy, other);
}

CHBEvent *createCSPHCallListsRequestEvent(CHBInputStream &stream) __asm__("FUN_09143f6c");
CHBEvent *createCSPHCallListsRequestEvent(CHBInputStream &stream)
{
    return new CSPHCallListsRequestEvent(stream);
}

void sendCSPHCallListsSAMsgEvent(const CSPHCallListsSAMsgData &data) __asm__("FUN_0909d528");
void sendCSPHCallListsSAMsgEvent(const CSPHCallListsSAMsgData &data)
{
    createCSPHCallListsSAMsgEvent(data)->send();
}
