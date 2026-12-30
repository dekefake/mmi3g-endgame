/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN23CSPHIconrendererRequestC1ER14CHBInputStream=0x0905fb10 _ZTV28CSPHIconrendererRequestEvent=0x0998b324 _ZN28CSPHIconrendererRequestEventD1Ev=0x0905fbd8 _ZN28CSPHIconrendererRequestEventD0Ev=0x0905fbf8 _ZN28CSPHIconrendererRequestEventC1Eii=0x0905fb7c _ZN28CSPHIconrendererRequestEventC1ER14CHBInputStream=0x0905fba0 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN24CSPHIconrendererResponseC1Ev=0x0905f6c4 _ZN24CSPHIconrendererResponseC1ERKS_=0x0905f6dc _ZN24CSPHIconrendererResponseC1ER14CHBInputStream=0x0905f764 _ZN24CSPHIconrendererResponseD1Ev=0x0905f718 _ZTV29CSPHIconrendererResponseEvent=0x0998b2d4 _ZN29CSPHIconrendererResponseEventD1Ev=0x0905f86c _ZN29CSPHIconrendererResponseEventD0Ev=0x0905f89c _ZN29CSPHIconrendererResponseEventC1Eiii=0x0905f7c8 _ZN29CSPHIconrendererResponseEventC1EiRKS_=0x0905f7f8 _ZN29CSPHIconrendererResponseEventC1ER14CHBInputStream=0x0905f834 memcpy=0x08049910 _ZTV12CHBDataEventI25CSPHIconrendererSAMsgDataE=0x09985de8 _ZN12CHBDataEventI25CSPHIconrendererSAMsgDataEC2ERKS0_=0x090522bc _ZN12CHBDataEventI25CSPHIconrendererSAMsgDataED2Ev=0x090522f8 _ZN12CHBDataEventI25CSPHIconrendererSAMsgDataED1Ev=0x090525d8 _ZN12CHBDataEventI25CSPHIconrendererSAMsgDataED0Ev=0x090525f8 _ZTV26CSPHIconrendererSAMsgEvent=0x09985dcc _ZN26CSPHIconrendererSAMsgEventC1ERK25CSPHIconrendererSAMsgData=0x09052318 _ZN26CSPHIconrendererSAMsgEventD1Ev=0x090529bc _ZN26CSPHIconrendererSAMsgEventD0Ev=0x090529dc _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV34CSPHIconrendererSAMsgEventListener=0x09985db8 _ZN34CSPHIconrendererSAMsgEventListenerC2Ev=0x09052190 _ZN34CSPHIconrendererSAMsgEventListenerD2Ev=0x09052170 _ZN34CSPHIconrendererSAMsgEventListenerD1Ev=0x09052270 _ZN34CSPHIconrendererSAMsgEventListenerD0Ev=0x09052290 _ZN38CSPHIconrendererNotificationAttributesC1Ev=0x0905f374 _ZN38CSPHIconrendererNotificationAttributesD1Ev=0x0905f38e _ZTV12CHBDataEventI38CSPHIconrendererNotificationAttributesE=0x0998b254 _ZN12CHBDataEventI38CSPHIconrendererNotificationAttributesEC2Ev=0x0905f3a0 _ZN12CHBDataEventI38CSPHIconrendererNotificationAttributesED2Ev=0x0905f3d0 _ZN12CHBDataEventI38CSPHIconrendererNotificationAttributesED1Ev=0x0905f424 _ZN12CHBDataEventI38CSPHIconrendererNotificationAttributesED0Ev=0x0905f454 _ZTV33CSPHIconrendererNotificationEvent=0x0998b284 _ZN33CSPHIconrendererNotificationEventC1Ev=0x0905f400 _ZN33CSPHIconrendererNotificationEventD1Ev=0x0905f560 _ZN33CSPHIconrendererNotificationEventD0Ev=0x0905f580 _ZTV36CSPHIconrendererNotificationListener=0x0998b270 _ZN36CSPHIconrendererNotificationListenerC2Ev=0x0905f48c _ZN36CSPHIconrendererNotificationListenerD2Ev=0x0905f4b0 _ZN36CSPHIconrendererNotificationListenerD1Ev=0x0905f4e8 _ZN36CSPHIconrendererNotificationListenerD0Ev=0x0905f520 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPHIconrendererRequest {
public:
    CSPHIconrendererRequest() {}
    CSPHIconrendererRequest(CHBInputStream &stream);

private:
    int m_data[6];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHIconrendererRequest &request) __asm__("FUN_0905fac0");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHIconrendererRequest &request) __asm__("FUN_0905fb2c");

class CSPHIconrendererRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d7e008");
    static const CHBEventCreator s_creator __asm__("d_09d7dffc");

    CSPHIconrendererRequestEvent(int service, int request);
    CSPHIconrendererRequestEvent(CHBInputStream &stream);
    virtual ~CSPHIconrendererRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0905fc24");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0905fc4c");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0905fc94");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0905fc60");

private:
    CSPHIconrendererRequest m_request;
};

CSPHIconrendererRequestEvent::CSPHIconrendererRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPHIconrendererRequestEvent::CSPHIconrendererRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPHIconrendererRequestEvent::~CSPHIconrendererRequestEvent()
{
}

void *CSPHIconrendererRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPHIconrendererRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHIconrendererRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPHIconrendererRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSPHIconrendererResponse {
public:
    CSPHIconrendererResponse();
    CSPHIconrendererResponse(const CSPHIconrendererResponse &other);
    CSPHIconrendererResponse(CHBInputStream &stream);
    ~CSPHIconrendererResponse();

private:
    int m_data[6];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHIconrendererResponse &response) __asm__("FUN_0905f730");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHIconrendererResponse &response) __asm__("FUN_0905f794");

class CSPHIconrendererResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d7dff8");
    static const CHBEventCreator s_creator __asm__("d_09d7dfec");

    CSPHIconrendererResponseEvent(int proxy, int type, int id);
    CSPHIconrendererResponseEvent(int proxy, const CSPHIconrendererResponseEvent &other);
    CSPHIconrendererResponseEvent(CHBInputStream &stream);
    virtual ~CSPHIconrendererResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0905f8d4");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0905f8fc");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0905f944");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0905f910");

private:
    CSPHIconrendererResponse m_response;
};

CSPHIconrendererResponseEvent::CSPHIconrendererResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPHIconrendererResponseEvent::CSPHIconrendererResponseEvent(int proxy, const CSPHIconrendererResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPHIconrendererResponseEvent::CSPHIconrendererResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPHIconrendererResponseEvent::~CSPHIconrendererResponseEvent()
{
}

void *CSPHIconrendererResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPHIconrendererResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHIconrendererResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPHIconrendererResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

struct CSPHIconrendererSAMsgData {
    int m_data[8];
};

extern template class CHBDataEvent<CSPHIconrendererSAMsgData>;
template CHBDataEvent<CSPHIconrendererSAMsgData>::CHBDataEvent(const CSPHIconrendererSAMsgData &);
template CHBDataEvent<CSPHIconrendererSAMsgData>::~CHBDataEvent();

class CSPHIconrendererSAMsgEvent;

class CSPHIconrendererSAMsgEventListener : public CHBEventReceiver {
public:
    CSPHIconrendererSAMsgEventListener();
    virtual ~CSPHIconrendererSAMsgEventListener();
    virtual void onEvent(CSPHIconrendererSAMsgEvent *event) = 0;
};

class CSPHIconrendererSAMsgEvent : public CHBDataEvent<CSPHIconrendererSAMsgData> {
public:
    static const CHBEventType s_type __asm__("d_09d7dd3c");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_09051338");

    CSPHIconrendererSAMsgEvent(const CSPHIconrendererSAMsgData &data);
    virtual ~CSPHIconrendererSAMsgEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09052a08");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_09052a30");

private:
    static void deliver(CSPHIconrendererSAMsgEvent *event, CSPHIconrendererSAMsgEventListener *listener) __asm__("FUN_09052a68");
};

CSPHIconrendererSAMsgEvent::CSPHIconrendererSAMsgEvent(const CSPHIconrendererSAMsgData &data) : CHBDataEvent<CSPHIconrendererSAMsgData>(data)
{
}

CSPHIconrendererSAMsgEvent::~CSPHIconrendererSAMsgEvent()
{
}

void *CSPHIconrendererSAMsgEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CSPHIconrendererSAMsgEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CSPHIconrendererSAMsgEvent::deliver(CSPHIconrendererSAMsgEvent *event, CSPHIconrendererSAMsgEventListener *listener)
{
    listener->onEvent(event);
}

CSPHIconrendererSAMsgEventListener::CSPHIconrendererSAMsgEventListener()
{
}

CSPHIconrendererSAMsgEventListener::~CSPHIconrendererSAMsgEventListener()
{
}

class CSPHIconrendererNotificationAttributes {
public:
    CSPHIconrendererNotificationAttributes();
    ~CSPHIconrendererNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPHIconrendererNotificationAttributes>;
template CHBDataEvent<CSPHIconrendererNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPHIconrendererNotificationAttributes>::~CHBDataEvent();

class CSPHIconrendererNotificationEvent;

class CSPHIconrendererNotificationListener : public CHBEventReceiver {
public:
    CSPHIconrendererNotificationListener();
    virtual ~CSPHIconrendererNotificationListener();
    virtual void onEvent(CSPHIconrendererNotificationEvent *event) = 0;
};

class CSPHIconrendererNotificationEvent : public CHBDataEvent<CSPHIconrendererNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d7dfe8");

    CSPHIconrendererNotificationEvent();
    virtual ~CSPHIconrendererNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0905f600");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_0905f5ac");

private:
    static void deliver(CSPHIconrendererNotificationEvent *event, CSPHIconrendererNotificationListener *listener) __asm__("FUN_0905f5e4");
};

CSPHIconrendererNotificationEvent::CSPHIconrendererNotificationEvent()
{
}

CSPHIconrendererNotificationEvent::~CSPHIconrendererNotificationEvent()
{
}

void *CSPHIconrendererNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPHIconrendererNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPHIconrendererNotificationEvent::deliver(CSPHIconrendererNotificationEvent *event, CSPHIconrendererNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPHIconrenderer[] __asm__("d_0998b2a0");

CSPHIconrendererNotificationListener::CSPHIconrendererNotificationListener()
{
}

CSPHIconrendererNotificationListener::~CSPHIconrendererNotificationListener()
{
    leave(interfaceSPHIconrenderer, this);
}

void CSPHIconrendererSAMsgEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

CHBEvent *createCSPHIconrendererSAMsgEvent(const CSPHIconrendererSAMsgData &data) __asm__("FUN_0905233c");
CHBEvent *createCSPHIconrendererSAMsgEvent(const CSPHIconrendererSAMsgData &data)
{
    return new CSPHIconrendererSAMsgEvent(data);
}

CHBEvent *createCSPHIconrendererNotificationEvent() __asm__("FUN_0905ed88");
CHBEvent *createCSPHIconrendererNotificationEvent()
{
    return new CSPHIconrendererNotificationEvent;
}

CHBEvent *createCSPHIconrendererResponseEvent(CHBInputStream &stream) __asm__("FUN_0905f978");
CHBEvent *createCSPHIconrendererResponseEvent(CHBInputStream &stream)
{
    return new CSPHIconrendererResponseEvent(stream);
}

CHBEvent *createCSPHIconrendererResponseEvent(const CSPHIconrendererResponseEvent &other, int proxy) __asm__("FUN_0905f9b0");
CHBEvent *createCSPHIconrendererResponseEvent(const CSPHIconrendererResponseEvent &other, int proxy)
{
    return new CSPHIconrendererResponseEvent(proxy, other);
}

CHBEvent *createCSPHIconrendererRequestEvent(CHBInputStream &stream) __asm__("FUN_0905fcc8");
CHBEvent *createCSPHIconrendererRequestEvent(CHBInputStream &stream)
{
    return new CSPHIconrendererRequestEvent(stream);
}
