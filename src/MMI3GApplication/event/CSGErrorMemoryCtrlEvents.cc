/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN25CSGErrorMemoryCtrlRequestC1Ev=0x0902d624 _ZN25CSGErrorMemoryCtrlRequestC1ER14CHBInputStream=0x0902d888 _ZN25CSGErrorMemoryCtrlRequestD1Ev=0x0902d574 _ZTV30CSGErrorMemoryCtrlRequestEvent=0x0997cb10 _ZN30CSGErrorMemoryCtrlRequestEventD1Ev=0x0902d5f4 _ZN30CSGErrorMemoryCtrlRequestEventD0Ev=0x0902d5bc _ZN30CSGErrorMemoryCtrlRequestEventC1Eii=0x0902d668 _ZN30CSGErrorMemoryCtrlRequestEventC1ER14CHBInputStream=0x0902d8e0 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN26CSGErrorMemoryCtrlResponseC1Ev=0x0902d088 _ZN26CSGErrorMemoryCtrlResponseC1ERKS_=0x0902d0a0 _ZN26CSGErrorMemoryCtrlResponseC1ER14CHBInputStream=0x0902d128 _ZN26CSGErrorMemoryCtrlResponseD1Ev=0x0902d0dc _ZTV31CSGErrorMemoryCtrlResponseEvent=0x0997cac0 _ZN31CSGErrorMemoryCtrlResponseEventD1Ev=0x0902d230 _ZN31CSGErrorMemoryCtrlResponseEventD0Ev=0x0902d260 _ZN31CSGErrorMemoryCtrlResponseEventC1Eiii=0x0902d18c _ZN31CSGErrorMemoryCtrlResponseEventC1EiRKS_=0x0902d1bc _ZN31CSGErrorMemoryCtrlResponseEventC1ER14CHBInputStream=0x0902d1f8 _ZN40CSGErrorMemoryCtrlNotificationAttributesC1Ev=0x0902cd38 _ZN40CSGErrorMemoryCtrlNotificationAttributesD1Ev=0x0902cd52 _ZTV12CHBDataEventI40CSGErrorMemoryCtrlNotificationAttributesE=0x0997ca3c _ZN12CHBDataEventI40CSGErrorMemoryCtrlNotificationAttributesEC2Ev=0x0902cd64 _ZN12CHBDataEventI40CSGErrorMemoryCtrlNotificationAttributesED2Ev=0x0902cd94 _ZN12CHBDataEventI40CSGErrorMemoryCtrlNotificationAttributesED1Ev=0x0902cde8 _ZN12CHBDataEventI40CSGErrorMemoryCtrlNotificationAttributesED0Ev=0x0902ce18 _ZTV35CSGErrorMemoryCtrlNotificationEvent=0x0997ca6c _ZN35CSGErrorMemoryCtrlNotificationEventC1Ev=0x0902cdc4 _ZN35CSGErrorMemoryCtrlNotificationEventD1Ev=0x0902cf24 _ZN35CSGErrorMemoryCtrlNotificationEventD0Ev=0x0902cf44 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV38CSGErrorMemoryCtrlNotificationListener=0x0997ca58 _ZN38CSGErrorMemoryCtrlNotificationListenerC2Ev=0x0902ce50 _ZN38CSGErrorMemoryCtrlNotificationListenerD2Ev=0x0902ce74 _ZN38CSGErrorMemoryCtrlNotificationListenerD1Ev=0x0902ceac _ZN38CSGErrorMemoryCtrlNotificationListenerD0Ev=0x0902cee4 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSGErrorMemoryCtrlRequest {
public:
    CSGErrorMemoryCtrlRequest();
    CSGErrorMemoryCtrlRequest(CHBInputStream &stream);
    ~CSGErrorMemoryCtrlRequest();

private:
    int m_data[19];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGErrorMemoryCtrlRequest &request) __asm__("FUN_0902d790");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGErrorMemoryCtrlRequest &request) __asm__("FUN_0902d698");

class CSGErrorMemoryCtrlRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d7d784");
    static const CHBEventCreator s_creator __asm__("d_09d7d778");

    CSGErrorMemoryCtrlRequestEvent(int service, int request);
    CSGErrorMemoryCtrlRequestEvent(CHBInputStream &stream);
    virtual ~CSGErrorMemoryCtrlRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0902d538");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0902d560");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0902d75c");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0902d854");

private:
    CSGErrorMemoryCtrlRequest m_request;
};

CSGErrorMemoryCtrlRequestEvent::CSGErrorMemoryCtrlRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSGErrorMemoryCtrlRequestEvent::CSGErrorMemoryCtrlRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSGErrorMemoryCtrlRequestEvent::~CSGErrorMemoryCtrlRequestEvent()
{
}

void *CSGErrorMemoryCtrlRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSGErrorMemoryCtrlRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGErrorMemoryCtrlRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSGErrorMemoryCtrlRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSGErrorMemoryCtrlResponse {
public:
    CSGErrorMemoryCtrlResponse();
    CSGErrorMemoryCtrlResponse(const CSGErrorMemoryCtrlResponse &other);
    CSGErrorMemoryCtrlResponse(CHBInputStream &stream);
    ~CSGErrorMemoryCtrlResponse();

private:
    int m_data[2];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGErrorMemoryCtrlResponse &response) __asm__("FUN_0902d0f4");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGErrorMemoryCtrlResponse &response) __asm__("FUN_0902d158");

class CSGErrorMemoryCtrlResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d7d774");
    static const CHBEventCreator s_creator __asm__("d_09d7d768");

    CSGErrorMemoryCtrlResponseEvent(int proxy, int type, int id);
    CSGErrorMemoryCtrlResponseEvent(int proxy, const CSGErrorMemoryCtrlResponseEvent &other);
    CSGErrorMemoryCtrlResponseEvent(CHBInputStream &stream);
    virtual ~CSGErrorMemoryCtrlResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0902d298");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0902d2c0");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0902d308");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0902d2d4");

private:
    CSGErrorMemoryCtrlResponse m_response;
};

CSGErrorMemoryCtrlResponseEvent::CSGErrorMemoryCtrlResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSGErrorMemoryCtrlResponseEvent::CSGErrorMemoryCtrlResponseEvent(int proxy, const CSGErrorMemoryCtrlResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSGErrorMemoryCtrlResponseEvent::CSGErrorMemoryCtrlResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSGErrorMemoryCtrlResponseEvent::~CSGErrorMemoryCtrlResponseEvent()
{
}

void *CSGErrorMemoryCtrlResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSGErrorMemoryCtrlResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGErrorMemoryCtrlResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSGErrorMemoryCtrlResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSGErrorMemoryCtrlNotificationAttributes {
public:
    CSGErrorMemoryCtrlNotificationAttributes();
    ~CSGErrorMemoryCtrlNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSGErrorMemoryCtrlNotificationAttributes>;
template CHBDataEvent<CSGErrorMemoryCtrlNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSGErrorMemoryCtrlNotificationAttributes>::~CHBDataEvent();

class CSGErrorMemoryCtrlNotificationEvent;

class CSGErrorMemoryCtrlNotificationListener : public CHBEventReceiver {
public:
    CSGErrorMemoryCtrlNotificationListener();
    virtual ~CSGErrorMemoryCtrlNotificationListener();
    virtual void onEvent(CSGErrorMemoryCtrlNotificationEvent *event) = 0;
};

class CSGErrorMemoryCtrlNotificationEvent : public CHBDataEvent<CSGErrorMemoryCtrlNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d7d764");

    CSGErrorMemoryCtrlNotificationEvent();
    virtual ~CSGErrorMemoryCtrlNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0902cfc4");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_0902cf70");

private:
    static void deliver(CSGErrorMemoryCtrlNotificationEvent *event, CSGErrorMemoryCtrlNotificationListener *listener) __asm__("FUN_0902cfa8");
};

CSGErrorMemoryCtrlNotificationEvent::CSGErrorMemoryCtrlNotificationEvent()
{
}

CSGErrorMemoryCtrlNotificationEvent::~CSGErrorMemoryCtrlNotificationEvent()
{
}

void *CSGErrorMemoryCtrlNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSGErrorMemoryCtrlNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSGErrorMemoryCtrlNotificationEvent::deliver(CSGErrorMemoryCtrlNotificationEvent *event, CSGErrorMemoryCtrlNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSGErrorMemoryCtrl[] __asm__("d_0997ca88");

CSGErrorMemoryCtrlNotificationListener::CSGErrorMemoryCtrlNotificationListener()
{
}

CSGErrorMemoryCtrlNotificationListener::~CSGErrorMemoryCtrlNotificationListener()
{
    leave(interfaceSGErrorMemoryCtrl, this);
}

CHBEvent *createCSGErrorMemoryCtrlNotificationEvent() __asm__("FUN_0902c5b0");
CHBEvent *createCSGErrorMemoryCtrlNotificationEvent()
{
    return new CSGErrorMemoryCtrlNotificationEvent;
}

CHBEvent *createCSGErrorMemoryCtrlResponseEvent(CHBInputStream &stream) __asm__("FUN_0902d33c");
CHBEvent *createCSGErrorMemoryCtrlResponseEvent(CHBInputStream &stream)
{
    return new CSGErrorMemoryCtrlResponseEvent(stream);
}

CHBEvent *createCSGErrorMemoryCtrlResponseEvent(const CSGErrorMemoryCtrlResponseEvent &other, int proxy) __asm__("FUN_0902d374");
CHBEvent *createCSGErrorMemoryCtrlResponseEvent(const CSGErrorMemoryCtrlResponseEvent &other, int proxy)
{
    return new CSGErrorMemoryCtrlResponseEvent(proxy, other);
}

CHBEvent *createCSGErrorMemoryCtrlRequestEvent(CHBInputStream &stream) __asm__("FUN_0902d918");
CHBEvent *createCSGErrorMemoryCtrlRequestEvent(CHBInputStream &stream)
{
    return new CSGErrorMemoryCtrlRequestEvent(stream);
}
