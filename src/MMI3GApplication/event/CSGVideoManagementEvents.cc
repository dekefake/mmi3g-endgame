/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN25CSGVideoManagementRequestC1Ev=0x0847f3d0 _ZN25CSGVideoManagementRequestC1ER14CHBInputStream=0x0847f4e4 _ZN25CSGVideoManagementRequestD1Ev=0x0847f3e8 _ZTV30CSGVideoManagementRequestEvent=0x0951e5f8 _ZN30CSGVideoManagementRequestEventD1Ev=0x0847f654 _ZN30CSGVideoManagementRequestEventD0Ev=0x0847f684 _ZN30CSGVideoManagementRequestEventC1Eii=0x0847f5ec _ZN30CSGVideoManagementRequestEventC1ER14CHBInputStream=0x0847f61c _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN26CSGVideoManagementResponseC1Ev=0x0847eda4 _ZN26CSGVideoManagementResponseC1ERKS_=0x0847edec _ZN26CSGVideoManagementResponseC1ER14CHBInputStream=0x0847f0a0 _ZN26CSGVideoManagementResponseD1Ev=0x0847ed24 _ZTV31CSGVideoManagementResponseEvent=0x0951e588 _ZN31CSGVideoManagementResponseEventD1Ev=0x0847ed74 _ZN31CSGVideoManagementResponseEventD0Ev=0x0847ed3c _ZN31CSGVideoManagementResponseEventC1Eiii=0x0847edbc _ZN31CSGVideoManagementResponseEventC1EiRKS_=0x0847ee5c _ZN31CSGVideoManagementResponseEventC1ER14CHBInputStream=0x0847f0d0 _ZN40CSGVideoManagementNotificationAttributesC1Ev=0x0847e830 _ZN40CSGVideoManagementNotificationAttributesD1Ev=0x0847e84a _ZTV12CHBDataEventI40CSGVideoManagementNotificationAttributesE=0x0951e504 _ZN12CHBDataEventI40CSGVideoManagementNotificationAttributesEC2Ev=0x0847e85c _ZN12CHBDataEventI40CSGVideoManagementNotificationAttributesED2Ev=0x0847e88c _ZN12CHBDataEventI40CSGVideoManagementNotificationAttributesED1Ev=0x0847e8e0 _ZN12CHBDataEventI40CSGVideoManagementNotificationAttributesED0Ev=0x0847e910 _ZTV35CSGVideoManagementNotificationEvent=0x0951e534 _ZN35CSGVideoManagementNotificationEventC1Ev=0x0847e8bc _ZN35CSGVideoManagementNotificationEventD1Ev=0x0847ea1c _ZN35CSGVideoManagementNotificationEventD0Ev=0x0847ea3c _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV38CSGVideoManagementNotificationListener=0x0951e520 _ZN38CSGVideoManagementNotificationListenerC2Ev=0x0847e948 _ZN38CSGVideoManagementNotificationListenerD2Ev=0x0847e96c _ZN38CSGVideoManagementNotificationListenerD1Ev=0x0847e9a4 _ZN38CSGVideoManagementNotificationListenerD0Ev=0x0847e9dc */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSGVideoManagementRequest {
public:
    CSGVideoManagementRequest();
    CSGVideoManagementRequest(CHBInputStream &stream);
    ~CSGVideoManagementRequest();
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGVideoManagementRequest &request) __asm__("FUN_0847f400");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGVideoManagementRequest &request) __asm__("FUN_0847f508");

class CSGVideoManagementRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdc994");
    static const CHBEventCreator s_creator __asm__("d_09cdc988");

    CSGVideoManagementRequestEvent(int service, int request);
    CSGVideoManagementRequestEvent(CHBInputStream &stream);
    virtual ~CSGVideoManagementRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0847f6bc");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0847f6e4");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0847f72c");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0847f6f8");

private:
    CSGVideoManagementRequest m_request;
};

CSGVideoManagementRequestEvent::CSGVideoManagementRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSGVideoManagementRequestEvent::CSGVideoManagementRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSGVideoManagementRequestEvent::~CSGVideoManagementRequestEvent()
{
}

void *CSGVideoManagementRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSGVideoManagementRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGVideoManagementRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSGVideoManagementRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSGVideoManagementResponse {
public:
    CSGVideoManagementResponse();
    CSGVideoManagementResponse(const CSGVideoManagementResponse &other);
    CSGVideoManagementResponse(CHBInputStream &stream);
    ~CSGVideoManagementResponse();

private:
    int m_data[13];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGVideoManagementResponse &response) __asm__("FUN_0847efbc");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGVideoManagementResponse &response) __asm__("FUN_0847f1a4");

class CSGVideoManagementResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdc984");
    static const CHBEventCreator s_creator __asm__("d_09cdc978");

    CSGVideoManagementResponseEvent(int proxy, int type, int id);
    CSGVideoManagementResponseEvent(int proxy, const CSGVideoManagementResponseEvent &other);
    CSGVideoManagementResponseEvent(CHBInputStream &stream);
    virtual ~CSGVideoManagementResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0847ece8");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0847ed10");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0847f254");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0847f06c");

private:
    CSGVideoManagementResponse m_response;
};

CSGVideoManagementResponseEvent::CSGVideoManagementResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSGVideoManagementResponseEvent::CSGVideoManagementResponseEvent(int proxy, const CSGVideoManagementResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSGVideoManagementResponseEvent::CSGVideoManagementResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSGVideoManagementResponseEvent::~CSGVideoManagementResponseEvent()
{
}

void *CSGVideoManagementResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSGVideoManagementResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGVideoManagementResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSGVideoManagementResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSGVideoManagementNotificationAttributes {
public:
    CSGVideoManagementNotificationAttributes();
    ~CSGVideoManagementNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSGVideoManagementNotificationAttributes>;
template CHBDataEvent<CSGVideoManagementNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSGVideoManagementNotificationAttributes>::~CHBDataEvent();

class CSGVideoManagementNotificationEvent;

class CSGVideoManagementNotificationListener : public CHBEventReceiver {
public:
    CSGVideoManagementNotificationListener();
    virtual ~CSGVideoManagementNotificationListener();
    virtual void onEvent(CSGVideoManagementNotificationEvent *event) = 0;
};

class CSGVideoManagementNotificationEvent : public CHBDataEvent<CSGVideoManagementNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09cdc974");

    CSGVideoManagementNotificationEvent();
    virtual ~CSGVideoManagementNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0847eabc");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_0847ea68");

private:
    static void deliver(CSGVideoManagementNotificationEvent *event, CSGVideoManagementNotificationListener *listener) __asm__("FUN_0847eaa0");
};

CSGVideoManagementNotificationEvent::CSGVideoManagementNotificationEvent()
{
}

CSGVideoManagementNotificationEvent::~CSGVideoManagementNotificationEvent()
{
}

void *CSGVideoManagementNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSGVideoManagementNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSGVideoManagementNotificationEvent::deliver(CSGVideoManagementNotificationEvent *event, CSGVideoManagementNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSGVideoManagement[] __asm__("s_0951e550");

CSGVideoManagementNotificationListener::CSGVideoManagementNotificationListener()
{
}

CSGVideoManagementNotificationListener::~CSGVideoManagementNotificationListener()
{
    leave(interfaceSGVideoManagement, this);
}

CHBEvent *createCSGVideoManagementNotificationEvent() __asm__("FUN_0847dc7c");
CHBEvent *createCSGVideoManagementNotificationEvent()
{
    return new CSGVideoManagementNotificationEvent;
}

CHBEvent *createCSGVideoManagementResponseEvent(const CSGVideoManagementResponseEvent &other, int proxy) __asm__("FUN_0847ee98");
CHBEvent *createCSGVideoManagementResponseEvent(const CSGVideoManagementResponseEvent &other, int proxy)
{
    return new CSGVideoManagementResponseEvent(proxy, other);
}
