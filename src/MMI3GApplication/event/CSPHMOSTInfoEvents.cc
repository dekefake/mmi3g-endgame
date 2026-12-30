/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN19CSPHMOSTInfoRequestC1ER14CHBInputStream=0x091960f4 _ZTV24CSPHMOSTInfoRequestEvent=0x099d800c _ZN24CSPHMOSTInfoRequestEventD1Ev=0x091961ac _ZN24CSPHMOSTInfoRequestEventD0Ev=0x091961cc _ZN24CSPHMOSTInfoRequestEventC1Eii=0x09196150 _ZN24CSPHMOSTInfoRequestEventC1ER14CHBInputStream=0x09196174 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN20CSPHMOSTInfoResponseC1Ev=0x09195bf8 _ZN20CSPHMOSTInfoResponseC1ERKS_=0x09195d34 _ZN20CSPHMOSTInfoResponseC1ER14CHBInputStream=0x09195f2c _ZN20CSPHMOSTInfoResponseD1Ev=0x09195b58 _ZTV25CSPHMOSTInfoResponseEvent=0x099d7fa4 _ZN25CSPHMOSTInfoResponseEventD1Ev=0x09195bc8 _ZN25CSPHMOSTInfoResponseEventD0Ev=0x09195b90 _ZN25CSPHMOSTInfoResponseEventC1Eiii=0x09195c30 _ZN25CSPHMOSTInfoResponseEventC1EiRKS_=0x09195ddc _ZN25CSPHMOSTInfoResponseEventC1ER14CHBInputStream=0x09195f74 memcpy=0x08049910 _ZTV12CHBDataEventI21CSPHMOSTInfoSAMsgDataE=0x099b16f0 _ZN12CHBDataEventI21CSPHMOSTInfoSAMsgDataEC2ERKS0_=0x090d6fbc _ZN12CHBDataEventI21CSPHMOSTInfoSAMsgDataED2Ev=0x090d6ff8 _ZN12CHBDataEventI21CSPHMOSTInfoSAMsgDataED1Ev=0x090d72cc _ZN12CHBDataEventI21CSPHMOSTInfoSAMsgDataED0Ev=0x090d72ec _ZTV22CSPHMOSTInfoSAMsgEvent=0x099b16d4 _ZN22CSPHMOSTInfoSAMsgEventC1ERK21CSPHMOSTInfoSAMsgData=0x090d7018 _ZN22CSPHMOSTInfoSAMsgEventD1Ev=0x090d76b0 _ZN22CSPHMOSTInfoSAMsgEventD0Ev=0x090d76d0 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV30CSPHMOSTInfoSAMsgEventListener=0x099b16c0 _ZN30CSPHMOSTInfoSAMsgEventListenerC2Ev=0x090d6974 _ZN30CSPHMOSTInfoSAMsgEventListenerD2Ev=0x090d6954 _ZN30CSPHMOSTInfoSAMsgEventListenerD1Ev=0x090d6a54 _ZN30CSPHMOSTInfoSAMsgEventListenerD0Ev=0x090d6a74 _ZN34CSPHMOSTInfoNotificationAttributesC1Ev=0x09195718 _ZN34CSPHMOSTInfoNotificationAttributesD1Ev=0x09195732 _ZTV12CHBDataEventI34CSPHMOSTInfoNotificationAttributesE=0x099d7f2c _ZN12CHBDataEventI34CSPHMOSTInfoNotificationAttributesEC2Ev=0x09195744 _ZN12CHBDataEventI34CSPHMOSTInfoNotificationAttributesED2Ev=0x09195774 _ZN12CHBDataEventI34CSPHMOSTInfoNotificationAttributesED1Ev=0x091957c8 _ZN12CHBDataEventI34CSPHMOSTInfoNotificationAttributesED0Ev=0x091957f8 _ZTV29CSPHMOSTInfoNotificationEvent=0x099d7f5c _ZN29CSPHMOSTInfoNotificationEventC1Ev=0x091957a4 _ZN29CSPHMOSTInfoNotificationEventD1Ev=0x09195904 _ZN29CSPHMOSTInfoNotificationEventD0Ev=0x09195924 _ZTV32CSPHMOSTInfoNotificationListener=0x099d7f48 _ZN32CSPHMOSTInfoNotificationListenerC2Ev=0x09195830 _ZN32CSPHMOSTInfoNotificationListenerD2Ev=0x09195854 _ZN32CSPHMOSTInfoNotificationListenerD1Ev=0x0919588c _ZN32CSPHMOSTInfoNotificationListenerD0Ev=0x091958c4 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPHMOSTInfoRequest {
public:
    CSPHMOSTInfoRequest() {}
    CSPHMOSTInfoRequest(CHBInputStream &stream);

private:
    int m_data[3];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHMOSTInfoRequest &request) __asm__("FUN_091960b4");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHMOSTInfoRequest &request) __asm__("FUN_09196110");

class CSPHMOSTInfoRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d80e80");
    static const CHBEventCreator s_creator __asm__("d_09d80e74");

    CSPHMOSTInfoRequestEvent(int service, int request);
    CSPHMOSTInfoRequestEvent(CHBInputStream &stream);
    virtual ~CSPHMOSTInfoRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091961f8");
    virtual const CHBEventCreator &creator() const __asm__("FUN_09196220");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_09196268");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_09196234");

private:
    CSPHMOSTInfoRequest m_request;
};

CSPHMOSTInfoRequestEvent::CSPHMOSTInfoRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPHMOSTInfoRequestEvent::CSPHMOSTInfoRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPHMOSTInfoRequestEvent::~CSPHMOSTInfoRequestEvent()
{
}

void *CSPHMOSTInfoRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPHMOSTInfoRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHMOSTInfoRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPHMOSTInfoRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSPHMOSTInfoResponse {
public:
    CSPHMOSTInfoResponse();
    CSPHMOSTInfoResponse(const CSPHMOSTInfoResponse &other);
    CSPHMOSTInfoResponse(CHBInputStream &stream);
    ~CSPHMOSTInfoResponse();

private:
    int m_data[15];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHMOSTInfoResponse &response) __asm__("FUN_09195e58");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHMOSTInfoResponse &response) __asm__("FUN_09195c60");

class CSPHMOSTInfoResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d80e70");
    static const CHBEventCreator s_creator __asm__("d_09d80e64");

    CSPHMOSTInfoResponseEvent(int proxy, int type, int id);
    CSPHMOSTInfoResponseEvent(int proxy, const CSPHMOSTInfoResponseEvent &other);
    CSPHMOSTInfoResponseEvent(CHBInputStream &stream);
    virtual ~CSPHMOSTInfoResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09195b1c");
    virtual const CHBEventCreator &creator() const __asm__("FUN_09195b44");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_09195d00");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_09195ef8");

private:
    CSPHMOSTInfoResponse m_response;
};

CSPHMOSTInfoResponseEvent::CSPHMOSTInfoResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPHMOSTInfoResponseEvent::CSPHMOSTInfoResponseEvent(int proxy, const CSPHMOSTInfoResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPHMOSTInfoResponseEvent::CSPHMOSTInfoResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPHMOSTInfoResponseEvent::~CSPHMOSTInfoResponseEvent()
{
}

void *CSPHMOSTInfoResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPHMOSTInfoResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHMOSTInfoResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPHMOSTInfoResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

struct CSPHMOSTInfoSAMsgData {
    char m_data[19];
};

extern template class CHBDataEvent<CSPHMOSTInfoSAMsgData>;
template CHBDataEvent<CSPHMOSTInfoSAMsgData>::CHBDataEvent(const CSPHMOSTInfoSAMsgData &);
template CHBDataEvent<CSPHMOSTInfoSAMsgData>::~CHBDataEvent();

class CSPHMOSTInfoSAMsgEvent;

class CSPHMOSTInfoSAMsgEventListener : public CHBEventReceiver {
public:
    CSPHMOSTInfoSAMsgEventListener();
    virtual ~CSPHMOSTInfoSAMsgEventListener();
    virtual void onEvent(CSPHMOSTInfoSAMsgEvent *event) = 0;
};

class CSPHMOSTInfoSAMsgEvent : public CHBDataEvent<CSPHMOSTInfoSAMsgData> {
public:
    static const CHBEventType s_type __asm__("d_09d7f39c");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_090d5c38");

    CSPHMOSTInfoSAMsgEvent(const CSPHMOSTInfoSAMsgData &data);
    virtual ~CSPHMOSTInfoSAMsgEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_090d76fc");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_090d7724");

private:
    static void deliver(CSPHMOSTInfoSAMsgEvent *event, CSPHMOSTInfoSAMsgEventListener *listener) __asm__("FUN_090d775c");
};

CSPHMOSTInfoSAMsgEvent::CSPHMOSTInfoSAMsgEvent(const CSPHMOSTInfoSAMsgData &data) : CHBDataEvent<CSPHMOSTInfoSAMsgData>(data)
{
}

CSPHMOSTInfoSAMsgEvent::~CSPHMOSTInfoSAMsgEvent()
{
}

void *CSPHMOSTInfoSAMsgEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CSPHMOSTInfoSAMsgEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CSPHMOSTInfoSAMsgEvent::deliver(CSPHMOSTInfoSAMsgEvent *event, CSPHMOSTInfoSAMsgEventListener *listener)
{
    listener->onEvent(event);
}

CSPHMOSTInfoSAMsgEventListener::CSPHMOSTInfoSAMsgEventListener()
{
}

CSPHMOSTInfoSAMsgEventListener::~CSPHMOSTInfoSAMsgEventListener()
{
}

class CSPHMOSTInfoNotificationAttributes {
public:
    CSPHMOSTInfoNotificationAttributes();
    ~CSPHMOSTInfoNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPHMOSTInfoNotificationAttributes>;
template CHBDataEvent<CSPHMOSTInfoNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPHMOSTInfoNotificationAttributes>::~CHBDataEvent();

class CSPHMOSTInfoNotificationEvent;

class CSPHMOSTInfoNotificationListener : public CHBEventReceiver {
public:
    CSPHMOSTInfoNotificationListener();
    virtual ~CSPHMOSTInfoNotificationListener();
    virtual void onEvent(CSPHMOSTInfoNotificationEvent *event) = 0;
};

class CSPHMOSTInfoNotificationEvent : public CHBDataEvent<CSPHMOSTInfoNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d80e60");

    CSPHMOSTInfoNotificationEvent();
    virtual ~CSPHMOSTInfoNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091959a4");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_09195950");

private:
    static void deliver(CSPHMOSTInfoNotificationEvent *event, CSPHMOSTInfoNotificationListener *listener) __asm__("FUN_09195988");
};

CSPHMOSTInfoNotificationEvent::CSPHMOSTInfoNotificationEvent()
{
}

CSPHMOSTInfoNotificationEvent::~CSPHMOSTInfoNotificationEvent()
{
}

void *CSPHMOSTInfoNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPHMOSTInfoNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPHMOSTInfoNotificationEvent::deliver(CSPHMOSTInfoNotificationEvent *event, CSPHMOSTInfoNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPHMOSTInfo[] __asm__("d_099d7f78");

CSPHMOSTInfoNotificationListener::CSPHMOSTInfoNotificationListener()
{
}

CSPHMOSTInfoNotificationListener::~CSPHMOSTInfoNotificationListener()
{
    leave(interfaceSPHMOSTInfo, this);
}

void CSPHMOSTInfoSAMsgEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

CHBEvent *createCSPHMOSTInfoSAMsgEvent(const CSPHMOSTInfoSAMsgData &data) __asm__("FUN_090d703c");
CHBEvent *createCSPHMOSTInfoSAMsgEvent(const CSPHMOSTInfoSAMsgData &data)
{
    return new CSPHMOSTInfoSAMsgEvent(data);
}

CHBEvent *createCSPHMOSTInfoNotificationEvent() __asm__("FUN_09195064");
CHBEvent *createCSPHMOSTInfoNotificationEvent()
{
    return new CSPHMOSTInfoNotificationEvent;
}

CHBEvent *createCSPHMOSTInfoResponseEvent(const CSPHMOSTInfoResponseEvent &other, int proxy) __asm__("FUN_09195e18");
CHBEvent *createCSPHMOSTInfoResponseEvent(const CSPHMOSTInfoResponseEvent &other, int proxy)
{
    return new CSPHMOSTInfoResponseEvent(proxy, other);
}

CHBEvent *createCSPHMOSTInfoResponseEvent(CHBInputStream &stream) __asm__("FUN_09195fac");
CHBEvent *createCSPHMOSTInfoResponseEvent(CHBInputStream &stream)
{
    return new CSPHMOSTInfoResponseEvent(stream);
}

CHBEvent *createCSPHMOSTInfoRequestEvent(CHBInputStream &stream) __asm__("FUN_0919629c");
CHBEvent *createCSPHMOSTInfoRequestEvent(CHBInputStream &stream)
{
    return new CSPHMOSTInfoRequestEvent(stream);
}

void sendCSPHMOSTInfoSAMsgEvent(const CSPHMOSTInfoSAMsgData &data) __asm__("FUN_090d7074");
void sendCSPHMOSTInfoSAMsgEvent(const CSPHMOSTInfoSAMsgData &data)
{
    createCSPHMOSTInfoSAMsgEvent(data)->send();
}
