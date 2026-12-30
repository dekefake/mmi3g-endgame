/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN23CSPHSwdlProgressRequestC1Ev=0x08727da8 _ZN23CSPHSwdlProgressRequestC1ER14CHBInputStream=0x08727e34 _ZN23CSPHSwdlProgressRequestD1Ev=0x08727dc0 _ZTV28CSPHSwdlProgressRequestEvent=0x095d9280 _ZN28CSPHSwdlProgressRequestEventD1Ev=0x08727f10 _ZN28CSPHSwdlProgressRequestEventD0Ev=0x08727f40 _ZN28CSPHSwdlProgressRequestEventC1Eii=0x08727ea8 _ZN28CSPHSwdlProgressRequestEventC1ER14CHBInputStream=0x08727ed8 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN24CSPHSwdlProgressResponseC1Ev=0x08727628 _ZN24CSPHSwdlProgressResponseC1ERKS_=0x08727b20 _ZN24CSPHSwdlProgressResponseC1ER14CHBInputStream=0x08727a48 _ZN24CSPHSwdlProgressResponseD1Ev=0x08727564 _ZTV29CSPHSwdlProgressResponseEvent=0x095d9210 _ZN29CSPHSwdlProgressResponseEventD1Ev=0x087275f8 _ZN29CSPHSwdlProgressResponseEventD0Ev=0x087275c0 _ZN29CSPHSwdlProgressResponseEventC1Eiii=0x08727680 _ZN29CSPHSwdlProgressResponseEventC1ER14CHBInputStream=0x08727ab0 _ZN29CSPHSwdlProgressResponseEventC1EiRKS_=0x08727c3c _ZN38CSPHSwdlProgressNotificationAttributesC1Ev=0x0872719c _ZN38CSPHSwdlProgressNotificationAttributesD1Ev=0x087271b6 _ZTV12CHBDataEventI38CSPHSwdlProgressNotificationAttributesE=0x095d9190 _ZN12CHBDataEventI38CSPHSwdlProgressNotificationAttributesEC2Ev=0x087271c8 _ZN12CHBDataEventI38CSPHSwdlProgressNotificationAttributesED2Ev=0x087271f8 _ZN12CHBDataEventI38CSPHSwdlProgressNotificationAttributesED1Ev=0x0872724c _ZN12CHBDataEventI38CSPHSwdlProgressNotificationAttributesED0Ev=0x0872727c _ZTV33CSPHSwdlProgressNotificationEvent=0x095d91c0 _ZN33CSPHSwdlProgressNotificationEventC1Ev=0x08727228 _ZN33CSPHSwdlProgressNotificationEventD1Ev=0x08727388 _ZN33CSPHSwdlProgressNotificationEventD0Ev=0x087273a8 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV36CSPHSwdlProgressNotificationListener=0x095d91ac _ZN36CSPHSwdlProgressNotificationListenerC2Ev=0x087272b4 _ZN36CSPHSwdlProgressNotificationListenerD2Ev=0x087272d8 _ZN36CSPHSwdlProgressNotificationListenerD1Ev=0x08727310 _ZN36CSPHSwdlProgressNotificationListenerD0Ev=0x08727348 _ZN25CSPHSwdlProgressSAMsgDataC1ERKS_=0x09107228 _ZN25CSPHSwdlProgressSAMsgDataD1Ev=0x09105d10 _ZTV12CHBDataEventI25CSPHSwdlProgressSAMsgDataE=0x099c5aac _ZN12CHBDataEventI25CSPHSwdlProgressSAMsgDataEC2ERKS0_=0x09107264 _ZN12CHBDataEventI25CSPHSwdlProgressSAMsgDataED2Ev=0x091071b8 _ZN12CHBDataEventI25CSPHSwdlProgressSAMsgDataED1Ev=0x09107570 _ZN12CHBDataEventI25CSPHSwdlProgressSAMsgDataED0Ev=0x091075a0 _ZTV26CSPHSwdlProgressSAMsgEvent=0x099c5a90 _ZN26CSPHSwdlProgressSAMsgEventC1ERK25CSPHSwdlProgressSAMsgData=0x0910729c _ZN26CSPHSwdlProgressSAMsgEventD1Ev=0x09107970 _ZN26CSPHSwdlProgressSAMsgEventD0Ev=0x09107990 _ZTV34CSPHSwdlProgressSAMsgEventListener=0x099c5a7c _ZN34CSPHSwdlProgressSAMsgEventListenerC2Ev=0x09106938 _ZN34CSPHSwdlProgressSAMsgEventListenerD2Ev=0x09106918 _ZN34CSPHSwdlProgressSAMsgEventListenerD1Ev=0x09106a18 _ZN34CSPHSwdlProgressSAMsgEventListenerD0Ev=0x09106a38 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPHSwdlProgressRequest {
public:
    CSPHSwdlProgressRequest();
    CSPHSwdlProgressRequest(CHBInputStream &stream);
    ~CSPHSwdlProgressRequest();

private:
    int m_data[4];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHSwdlProgressRequest &request) __asm__("FUN_08727de8");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHSwdlProgressRequest &request) __asm__("FUN_08727e5c");

class CSPHSwdlProgressRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09cf65e0");
    static const CHBEventCreator s_creator __asm__("d_09cf65d4");

    CSPHSwdlProgressRequestEvent(int service, int request);
    CSPHSwdlProgressRequestEvent(CHBInputStream &stream);
    virtual ~CSPHSwdlProgressRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08727f78");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08727fa0");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08727fe8");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08727fb4");

private:
    CSPHSwdlProgressRequest m_request;
};

CSPHSwdlProgressRequestEvent::CSPHSwdlProgressRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPHSwdlProgressRequestEvent::CSPHSwdlProgressRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPHSwdlProgressRequestEvent::~CSPHSwdlProgressRequestEvent()
{
}

void *CSPHSwdlProgressRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPHSwdlProgressRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHSwdlProgressRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPHSwdlProgressRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSPHSwdlProgressResponse {
public:
    CSPHSwdlProgressResponse();
    CSPHSwdlProgressResponse(const CSPHSwdlProgressResponse &other);
    CSPHSwdlProgressResponse(CHBInputStream &stream);
    ~CSPHSwdlProgressResponse();

private:
    int m_data[30];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHSwdlProgressResponse &response) __asm__("FUN_0872791c");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHSwdlProgressResponse &response) __asm__("FUN_087276b0");

class CSPHSwdlProgressResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09cf65d0");
    static const CHBEventCreator s_creator __asm__("d_09cf65c4");

    CSPHSwdlProgressResponseEvent(int proxy, int type, int id);
    CSPHSwdlProgressResponseEvent(int proxy, const CSPHSwdlProgressResponseEvent &other);
    CSPHSwdlProgressResponseEvent(CHBInputStream &stream);
    virtual ~CSPHSwdlProgressResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08727528");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08727550");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_087277a8");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08727a14");

private:
    CSPHSwdlProgressResponse m_response;
};

CSPHSwdlProgressResponseEvent::CSPHSwdlProgressResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPHSwdlProgressResponseEvent::CSPHSwdlProgressResponseEvent(int proxy, const CSPHSwdlProgressResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPHSwdlProgressResponseEvent::CSPHSwdlProgressResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPHSwdlProgressResponseEvent::~CSPHSwdlProgressResponseEvent()
{
}

void *CSPHSwdlProgressResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPHSwdlProgressResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHSwdlProgressResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPHSwdlProgressResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSPHSwdlProgressNotificationAttributes {
public:
    CSPHSwdlProgressNotificationAttributes();
    ~CSPHSwdlProgressNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPHSwdlProgressNotificationAttributes>;
template CHBDataEvent<CSPHSwdlProgressNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPHSwdlProgressNotificationAttributes>::~CHBDataEvent();

class CSPHSwdlProgressNotificationEvent;

class CSPHSwdlProgressNotificationListener : public CHBEventReceiver {
public:
    CSPHSwdlProgressNotificationListener();
    virtual ~CSPHSwdlProgressNotificationListener();
    virtual void onEvent(CSPHSwdlProgressNotificationEvent *event) = 0;
};

class CSPHSwdlProgressNotificationEvent : public CHBDataEvent<CSPHSwdlProgressNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09cf65c0");

    CSPHSwdlProgressNotificationEvent();
    virtual ~CSPHSwdlProgressNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08727428");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_087273d4");

private:
    static void deliver(CSPHSwdlProgressNotificationEvent *event, CSPHSwdlProgressNotificationListener *listener) __asm__("FUN_0872740c");
};

CSPHSwdlProgressNotificationEvent::CSPHSwdlProgressNotificationEvent()
{
}

CSPHSwdlProgressNotificationEvent::~CSPHSwdlProgressNotificationEvent()
{
}

void *CSPHSwdlProgressNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPHSwdlProgressNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPHSwdlProgressNotificationEvent::deliver(CSPHSwdlProgressNotificationEvent *event, CSPHSwdlProgressNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPHSwdlProgress[] __asm__("s_095d91dc");

CSPHSwdlProgressNotificationListener::CSPHSwdlProgressNotificationListener()
{
}

CSPHSwdlProgressNotificationListener::~CSPHSwdlProgressNotificationListener()
{
    leave(interfaceSPHSwdlProgress, this);
}

class CSPHSwdlProgressSAMsgData {
public:
    CSPHSwdlProgressSAMsgData(const CSPHSwdlProgressSAMsgData &other);
    ~CSPHSwdlProgressSAMsgData();

private:
    int m_data[6];
};

extern template class CHBDataEvent<CSPHSwdlProgressSAMsgData>;
template CHBDataEvent<CSPHSwdlProgressSAMsgData>::CHBDataEvent(const CSPHSwdlProgressSAMsgData &);
template CHBDataEvent<CSPHSwdlProgressSAMsgData>::~CHBDataEvent();

class CSPHSwdlProgressSAMsgEvent;

class CSPHSwdlProgressSAMsgEventListener : public CHBEventReceiver {
public:
    CSPHSwdlProgressSAMsgEventListener();
    virtual ~CSPHSwdlProgressSAMsgEventListener();
    virtual void onEvent(CSPHSwdlProgressSAMsgEvent *event) = 0;
};

class CSPHSwdlProgressSAMsgEvent : public CHBDataEvent<CSPHSwdlProgressSAMsgData> {
public:
    static const CHBEventType s_type __asm__("d_09d7fc5c");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_0910596c");

    CSPHSwdlProgressSAMsgEvent(const CSPHSwdlProgressSAMsgData &data);
    virtual ~CSPHSwdlProgressSAMsgEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091079bc");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_091079e4");

private:
    static void deliver(CSPHSwdlProgressSAMsgEvent *event, CSPHSwdlProgressSAMsgEventListener *listener) __asm__("FUN_09107a1c");
};

CSPHSwdlProgressSAMsgEvent::CSPHSwdlProgressSAMsgEvent(const CSPHSwdlProgressSAMsgData &data) : CHBDataEvent<CSPHSwdlProgressSAMsgData>(data)
{
}

CSPHSwdlProgressSAMsgEvent::~CSPHSwdlProgressSAMsgEvent()
{
}

void *CSPHSwdlProgressSAMsgEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CSPHSwdlProgressSAMsgEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CSPHSwdlProgressSAMsgEvent::deliver(CSPHSwdlProgressSAMsgEvent *event, CSPHSwdlProgressSAMsgEventListener *listener)
{
    listener->onEvent(event);
}

CSPHSwdlProgressSAMsgEventListener::CSPHSwdlProgressSAMsgEventListener()
{
}

CSPHSwdlProgressSAMsgEventListener::~CSPHSwdlProgressSAMsgEventListener()
{
}

void CSPHSwdlProgressSAMsgEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

CHBEvent *createCSPHSwdlProgressNotificationEvent() __asm__("FUN_087269f8");
CHBEvent *createCSPHSwdlProgressNotificationEvent()
{
    return new CSPHSwdlProgressNotificationEvent;
}

CHBEvent *createCSPHSwdlProgressResponseEvent(CHBInputStream &stream) __asm__("FUN_08727ae8");
CHBEvent *createCSPHSwdlProgressResponseEvent(CHBInputStream &stream)
{
    return new CSPHSwdlProgressResponseEvent(stream);
}

CHBEvent *createCSPHSwdlProgressRequestEvent(CHBInputStream &stream) __asm__("FUN_0872801c");
CHBEvent *createCSPHSwdlProgressRequestEvent(CHBInputStream &stream)
{
    return new CSPHSwdlProgressRequestEvent(stream);
}

CHBEvent *createCSPHSwdlProgressResponseEvent(const CSPHSwdlProgressResponseEvent &other, int proxy) __asm__("FUN_08727c78");
CHBEvent *createCSPHSwdlProgressResponseEvent(const CSPHSwdlProgressResponseEvent &other, int proxy)
{
    return new CSPHSwdlProgressResponseEvent(proxy, other);
}

CHBEvent *createCSPHSwdlProgressSAMsgEvent(const CSPHSwdlProgressSAMsgData &data) __asm__("FUN_091072c0");
CHBEvent *createCSPHSwdlProgressSAMsgEvent(const CSPHSwdlProgressSAMsgData &data)
{
    return new CSPHSwdlProgressSAMsgEvent(data);
}

void sendCSPHSwdlProgressSAMsgEvent(const CSPHSwdlProgressSAMsgData &data) __asm__("FUN_091072f8");
void sendCSPHSwdlProgressSAMsgEvent(const CSPHSwdlProgressSAMsgData &data)
{
    createCSPHSwdlProgressSAMsgEvent(data)->send();
}
