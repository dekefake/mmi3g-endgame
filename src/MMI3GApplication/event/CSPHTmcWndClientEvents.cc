/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN23CSPHTmcWndClientRequestC1Ev=0x09072d04 _ZN23CSPHTmcWndClientRequestC1ER14CHBInputStream=0x09072e4c _ZN23CSPHTmcWndClientRequestD1Ev=0x09072c84 _ZTV28CSPHTmcWndClientRequestEvent=0x0998c5e0 _ZN28CSPHTmcWndClientRequestEventD1Ev=0x09072cd4 _ZN28CSPHTmcWndClientRequestEventD0Ev=0x09072c9c _ZN28CSPHTmcWndClientRequestEventC1Eii=0x09072d1c _ZN28CSPHTmcWndClientRequestEventC1ER14CHBInputStream=0x09072e7c _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN24CSPHTmcWndClientResponseC1Ev=0x09072898 _ZN24CSPHTmcWndClientResponseC1ERKS_=0x09072ab4 _ZN24CSPHTmcWndClientResponseC1ER14CHBInputStream=0x09072a14 _ZN24CSPHTmcWndClientResponseD1Ev=0x09072818 _ZTV29CSPHTmcWndClientResponseEvent=0x0998c570 _ZN29CSPHTmcWndClientResponseEventD1Ev=0x09072868 _ZN29CSPHTmcWndClientResponseEventD0Ev=0x09072830 _ZN29CSPHTmcWndClientResponseEventC1Eiii=0x090728ac _ZN29CSPHTmcWndClientResponseEventC1ER14CHBInputStream=0x09072a44 _ZN29CSPHTmcWndClientResponseEventC1EiRKS_=0x09072afc _ZN38CSPHTmcWndClientNotificationAttributesC1Ev=0x0907248c _ZN38CSPHTmcWndClientNotificationAttributesD1Ev=0x090724a6 _ZTV12CHBDataEventI38CSPHTmcWndClientNotificationAttributesE=0x0998c4f0 _ZN12CHBDataEventI38CSPHTmcWndClientNotificationAttributesEC2Ev=0x090724b8 _ZN12CHBDataEventI38CSPHTmcWndClientNotificationAttributesED2Ev=0x090724e8 _ZN12CHBDataEventI38CSPHTmcWndClientNotificationAttributesED1Ev=0x0907253c _ZN12CHBDataEventI38CSPHTmcWndClientNotificationAttributesED0Ev=0x0907256c _ZTV33CSPHTmcWndClientNotificationEvent=0x0998c520 _ZN33CSPHTmcWndClientNotificationEventC1Ev=0x09072518 _ZN33CSPHTmcWndClientNotificationEventD1Ev=0x09072678 _ZN33CSPHTmcWndClientNotificationEventD0Ev=0x09072698 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV36CSPHTmcWndClientNotificationListener=0x0998c50c _ZN36CSPHTmcWndClientNotificationListenerC2Ev=0x090725a4 _ZN36CSPHTmcWndClientNotificationListenerD2Ev=0x090725c8 _ZN36CSPHTmcWndClientNotificationListenerD1Ev=0x09072600 _ZN36CSPHTmcWndClientNotificationListenerD0Ev=0x09072638 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPHTmcWndClientRequest {
public:
    CSPHTmcWndClientRequest();
    CSPHTmcWndClientRequest(CHBInputStream &stream);
    ~CSPHTmcWndClientRequest();

private:
    int m_data[7];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHTmcWndClientRequest &request) __asm__("FUN_09072dcc");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHTmcWndClientRequest &request) __asm__("FUN_09072d4c");

class CSPHTmcWndClientRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d7e288");
    static const CHBEventCreator s_creator __asm__("d_09d7e27c");

    CSPHTmcWndClientRequestEvent(int service, int request);
    CSPHTmcWndClientRequestEvent(CHBInputStream &stream);
    virtual ~CSPHTmcWndClientRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09072c48");
    virtual const CHBEventCreator &creator() const __asm__("FUN_09072c70");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_09072d98");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_09072e18");

private:
    CSPHTmcWndClientRequest m_request;
};

CSPHTmcWndClientRequestEvent::CSPHTmcWndClientRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPHTmcWndClientRequestEvent::CSPHTmcWndClientRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPHTmcWndClientRequestEvent::~CSPHTmcWndClientRequestEvent()
{
}

void *CSPHTmcWndClientRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPHTmcWndClientRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHTmcWndClientRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPHTmcWndClientRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSPHTmcWndClientResponse {
public:
    CSPHTmcWndClientResponse();
    CSPHTmcWndClientResponse(const CSPHTmcWndClientResponse &other);
    CSPHTmcWndClientResponse(CHBInputStream &stream);
    ~CSPHTmcWndClientResponse();

private:
    int m_data[53];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHTmcWndClientResponse &response) __asm__("FUN_09072978");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHTmcWndClientResponse &response) __asm__("FUN_090728dc");

class CSPHTmcWndClientResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d7e278");
    static const CHBEventCreator s_creator __asm__("d_09d7e26c");

    CSPHTmcWndClientResponseEvent(int proxy, int type, int id);
    CSPHTmcWndClientResponseEvent(int proxy, const CSPHTmcWndClientResponseEvent &other);
    CSPHTmcWndClientResponseEvent(CHBInputStream &stream);
    virtual ~CSPHTmcWndClientResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_090727dc");
    virtual const CHBEventCreator &creator() const __asm__("FUN_09072804");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_09072944");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_090729e0");

private:
    CSPHTmcWndClientResponse m_response;
};

CSPHTmcWndClientResponseEvent::CSPHTmcWndClientResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPHTmcWndClientResponseEvent::CSPHTmcWndClientResponseEvent(int proxy, const CSPHTmcWndClientResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPHTmcWndClientResponseEvent::CSPHTmcWndClientResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPHTmcWndClientResponseEvent::~CSPHTmcWndClientResponseEvent()
{
}

void *CSPHTmcWndClientResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPHTmcWndClientResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHTmcWndClientResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPHTmcWndClientResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSPHTmcWndClientNotificationAttributes {
public:
    CSPHTmcWndClientNotificationAttributes();
    ~CSPHTmcWndClientNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPHTmcWndClientNotificationAttributes>;
template CHBDataEvent<CSPHTmcWndClientNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPHTmcWndClientNotificationAttributes>::~CHBDataEvent();

class CSPHTmcWndClientNotificationEvent;

class CSPHTmcWndClientNotificationListener : public CHBEventReceiver {
public:
    CSPHTmcWndClientNotificationListener();
    virtual ~CSPHTmcWndClientNotificationListener();
    virtual void onEvent(CSPHTmcWndClientNotificationEvent *event) = 0;
};

class CSPHTmcWndClientNotificationEvent : public CHBDataEvent<CSPHTmcWndClientNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d7e268");

    CSPHTmcWndClientNotificationEvent();
    virtual ~CSPHTmcWndClientNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09072718");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_090726c4");

private:
    static void deliver(CSPHTmcWndClientNotificationEvent *event, CSPHTmcWndClientNotificationListener *listener) __asm__("FUN_090726fc");
};

CSPHTmcWndClientNotificationEvent::CSPHTmcWndClientNotificationEvent()
{
}

CSPHTmcWndClientNotificationEvent::~CSPHTmcWndClientNotificationEvent()
{
}

void *CSPHTmcWndClientNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPHTmcWndClientNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPHTmcWndClientNotificationEvent::deliver(CSPHTmcWndClientNotificationEvent *event, CSPHTmcWndClientNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPHTmcWndClient[] __asm__("d_0998c53c");

CSPHTmcWndClientNotificationListener::CSPHTmcWndClientNotificationListener()
{
}

CSPHTmcWndClientNotificationListener::~CSPHTmcWndClientNotificationListener()
{
    leave(interfaceSPHTmcWndClient, this);
}

CHBEvent *createCSPHTmcWndClientNotificationEvent() __asm__("FUN_09071f50");
CHBEvent *createCSPHTmcWndClientNotificationEvent()
{
    return new CSPHTmcWndClientNotificationEvent;
}

CHBEvent *createCSPHTmcWndClientResponseEvent(CHBInputStream &stream) __asm__("FUN_09072a7c");
CHBEvent *createCSPHTmcWndClientResponseEvent(CHBInputStream &stream)
{
    return new CSPHTmcWndClientResponseEvent(stream);
}

CHBEvent *createCSPHTmcWndClientResponseEvent(const CSPHTmcWndClientResponseEvent &other, int proxy) __asm__("FUN_09072b38");
CHBEvent *createCSPHTmcWndClientResponseEvent(const CSPHTmcWndClientResponseEvent &other, int proxy)
{
    return new CSPHTmcWndClientResponseEvent(proxy, other);
}

CHBEvent *createCSPHTmcWndClientRequestEvent(CHBInputStream &stream) __asm__("FUN_09072eb4");
CHBEvent *createCSPHTmcWndClientRequestEvent(CHBInputStream &stream)
{
    return new CSPHTmcWndClientRequestEvent(stream);
}
