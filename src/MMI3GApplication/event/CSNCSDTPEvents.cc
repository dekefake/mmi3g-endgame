/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN15CSNCSDTPRequestC1Ev=0x08e4cc3c _ZN15CSNCSDTPRequestC1ER14CHBInputStream=0x08e4cdcc _ZN15CSNCSDTPRequestD1Ev=0x08e4cbac _ZTV20CSNCSDTPRequestEvent=0x0986c9cc _ZN20CSNCSDTPRequestEventD1Ev=0x08e4cc0c _ZN20CSNCSDTPRequestEventD0Ev=0x08e4cbd4 _ZN20CSNCSDTPRequestEventC1Eii=0x08e4cc64 _ZN20CSNCSDTPRequestEventC1ER14CHBInputStream=0x08e4ce08 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN16CSNCSDTPResponseC1Ev=0x08e4c714 _ZN16CSNCSDTPResponseC1ERKS_=0x08e4c828 _ZN16CSNCSDTPResponseC1ER14CHBInputStream=0x08e4c9e8 _ZN16CSNCSDTPResponseD1Ev=0x08e4c674 _ZTV21CSNCSDTPResponseEvent=0x0986c96c _ZN21CSNCSDTPResponseEventD1Ev=0x08e4c6e4 _ZN21CSNCSDTPResponseEventD0Ev=0x08e4c6ac _ZN21CSNCSDTPResponseEventC1Eiii=0x08e4c74c _ZN21CSNCSDTPResponseEventC1EiRKS_=0x08e4c8c0 _ZN21CSNCSDTPResponseEventC1ER14CHBInputStream=0x08e4ca30 _ZN30CSNCSDTPNotificationAttributesC1Ev=0x08e4c2ac _ZN30CSNCSDTPNotificationAttributesD1Ev=0x08e4c2c6 _ZTV12CHBDataEventI30CSNCSDTPNotificationAttributesE=0x0986c8fc _ZN12CHBDataEventI30CSNCSDTPNotificationAttributesEC2Ev=0x08e4c2d8 _ZN12CHBDataEventI30CSNCSDTPNotificationAttributesED2Ev=0x08e4c308 _ZN12CHBDataEventI30CSNCSDTPNotificationAttributesED1Ev=0x08e4c35c _ZN12CHBDataEventI30CSNCSDTPNotificationAttributesED0Ev=0x08e4c38c _ZTV25CSNCSDTPNotificationEvent=0x0986c92c _ZN25CSNCSDTPNotificationEventC1Ev=0x08e4c338 _ZN25CSNCSDTPNotificationEventD1Ev=0x08e4c498 _ZN25CSNCSDTPNotificationEventD0Ev=0x08e4c4b8 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV28CSNCSDTPNotificationListener=0x0986c918 _ZN28CSNCSDTPNotificationListenerC2Ev=0x08e4c3c4 _ZN28CSNCSDTPNotificationListenerD2Ev=0x08e4c3e8 _ZN28CSNCSDTPNotificationListenerD1Ev=0x08e4c420 _ZN28CSNCSDTPNotificationListenerD0Ev=0x08e4c458 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSNCSDTPRequest {
public:
    CSNCSDTPRequest();
    CSNCSDTPRequest(CHBInputStream &stream);
    ~CSNCSDTPRequest();

private:
    int m_data[11];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSNCSDTPRequest &request) __asm__("FUN_08e4cd30");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSNCSDTPRequest &request) __asm__("FUN_08e4cc94");

class CSNCSDTPRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d112f8");
    static const CHBEventCreator s_creator __asm__("d_09d112ec");

    CSNCSDTPRequestEvent(int service, int request);
    CSNCSDTPRequestEvent(CHBInputStream &stream);
    virtual ~CSNCSDTPRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08e4cb70");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08e4cb98");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08e4ccfc");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08e4cd98");

private:
    CSNCSDTPRequest m_request;
};

CSNCSDTPRequestEvent::CSNCSDTPRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSNCSDTPRequestEvent::CSNCSDTPRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSNCSDTPRequestEvent::~CSNCSDTPRequestEvent()
{
}

void *CSNCSDTPRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSNCSDTPRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSNCSDTPRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSNCSDTPRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSNCSDTPResponse {
public:
    CSNCSDTPResponse();
    CSNCSDTPResponse(const CSNCSDTPResponse &other);
    CSNCSDTPResponse(CHBInputStream &stream);
    ~CSNCSDTPResponse();

private:
    int m_data[16];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSNCSDTPResponse &response) __asm__("FUN_08e4c93c");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSNCSDTPResponse &response) __asm__("FUN_08e4c77c");

class CSNCSDTPResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d112e8");
    static const CHBEventCreator s_creator __asm__("d_09d112dc");

    CSNCSDTPResponseEvent(int proxy, int type, int id);
    CSNCSDTPResponseEvent(int proxy, const CSNCSDTPResponseEvent &other);
    CSNCSDTPResponseEvent(CHBInputStream &stream);
    virtual ~CSNCSDTPResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08e4c638");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08e4c660");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08e4c7f4");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08e4c9b4");

private:
    CSNCSDTPResponse m_response;
};

CSNCSDTPResponseEvent::CSNCSDTPResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSNCSDTPResponseEvent::CSNCSDTPResponseEvent(int proxy, const CSNCSDTPResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSNCSDTPResponseEvent::CSNCSDTPResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSNCSDTPResponseEvent::~CSNCSDTPResponseEvent()
{
}

void *CSNCSDTPResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSNCSDTPResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSNCSDTPResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSNCSDTPResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSNCSDTPNotificationAttributes {
public:
    CSNCSDTPNotificationAttributes();
    ~CSNCSDTPNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSNCSDTPNotificationAttributes>;
template CHBDataEvent<CSNCSDTPNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSNCSDTPNotificationAttributes>::~CHBDataEvent();

class CSNCSDTPNotificationEvent;

class CSNCSDTPNotificationListener : public CHBEventReceiver {
public:
    CSNCSDTPNotificationListener();
    virtual ~CSNCSDTPNotificationListener();
    virtual void onEvent(CSNCSDTPNotificationEvent *event) = 0;
};

class CSNCSDTPNotificationEvent : public CHBDataEvent<CSNCSDTPNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d112d8");

    CSNCSDTPNotificationEvent();
    virtual ~CSNCSDTPNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08e4c538");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08e4c4e4");

private:
    static void deliver(CSNCSDTPNotificationEvent *event, CSNCSDTPNotificationListener *listener) __asm__("FUN_08e4c51c");
};

CSNCSDTPNotificationEvent::CSNCSDTPNotificationEvent()
{
}

CSNCSDTPNotificationEvent::~CSNCSDTPNotificationEvent()
{
}

void *CSNCSDTPNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSNCSDTPNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSNCSDTPNotificationEvent::deliver(CSNCSDTPNotificationEvent *event, CSNCSDTPNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSNCSDTP[] __asm__("s_0986c948");

CSNCSDTPNotificationListener::CSNCSDTPNotificationListener()
{
}

CSNCSDTPNotificationListener::~CSNCSDTPNotificationListener()
{
    leave(interfaceSNCSDTP, this);
}

CHBEvent *createCSNCSDTPNotificationEvent() __asm__("FUN_08e4bb90");
CHBEvent *createCSNCSDTPNotificationEvent()
{
    return new CSNCSDTPNotificationEvent;
}

CHBEvent *createCSNCSDTPResponseEvent(CHBInputStream &stream) __asm__("FUN_08e4ca68");
CHBEvent *createCSNCSDTPResponseEvent(CHBInputStream &stream)
{
    return new CSNCSDTPResponseEvent(stream);
}

CHBEvent *createCSNCSDTPRequestEvent(CHBInputStream &stream) __asm__("FUN_08e4ce40");
CHBEvent *createCSNCSDTPRequestEvent(CHBInputStream &stream)
{
    return new CSNCSDTPRequestEvent(stream);
}

CHBEvent *createCSNCSDTPResponseEvent(const CSNCSDTPResponseEvent &other, int proxy) __asm__("FUN_08e4c8fc");
CHBEvent *createCSNCSDTPResponseEvent(const CSNCSDTPResponseEvent &other, int proxy)
{
    return new CSNCSDTPResponseEvent(proxy, other);
}
