/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN22CSGDriveControlRequestC1ER14CHBInputStream=0x0844b354 _ZTV27CSGDriveControlRequestEvent=0x0951b820 _ZN27CSGDriveControlRequestEventD1Ev=0x0844b418 _ZN27CSGDriveControlRequestEventD0Ev=0x0844b438 _ZN27CSGDriveControlRequestEventC1Eii=0x0844b3bc _ZN27CSGDriveControlRequestEventC1ER14CHBInputStream=0x0844b3e0 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN23CSGDriveControlResponseC1Ev=0x0844ada0 _ZN23CSGDriveControlResponseC1ERKS_=0x0844adcc _ZN23CSGDriveControlResponseC1ER14CHBInputStream=0x0844af04 _ZN23CSGDriveControlResponseD1Ev=0x0844ae44 _ZTV28CSGDriveControlResponseEvent=0x0951b7d0 _ZN28CSGDriveControlResponseEventD1Ev=0x0844b078 _ZN28CSGDriveControlResponseEventD0Ev=0x0844b0a8 _ZN28CSGDriveControlResponseEventC1Eiii=0x0844afd4 _ZN28CSGDriveControlResponseEventC1EiRKS_=0x0844b004 _ZN28CSGDriveControlResponseEventC1ER14CHBInputStream=0x0844b040 _ZN37CSGDriveControlNotificationAttributesC1Ev=0x0844a8e8 _ZN37CSGDriveControlNotificationAttributesD1Ev=0x0844a902 _ZTV12CHBDataEventI37CSGDriveControlNotificationAttributesE=0x0951b750 _ZN12CHBDataEventI37CSGDriveControlNotificationAttributesEC2Ev=0x0844a914 _ZN12CHBDataEventI37CSGDriveControlNotificationAttributesED2Ev=0x0844a944 _ZN12CHBDataEventI37CSGDriveControlNotificationAttributesED1Ev=0x0844a998 _ZN12CHBDataEventI37CSGDriveControlNotificationAttributesED0Ev=0x0844a9c8 _ZTV32CSGDriveControlNotificationEvent=0x0951b780 _ZN32CSGDriveControlNotificationEventC1Ev=0x0844a974 _ZN32CSGDriveControlNotificationEventD1Ev=0x0844aad4 _ZN32CSGDriveControlNotificationEventD0Ev=0x0844aaf4 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV35CSGDriveControlNotificationListener=0x0951b76c _ZN35CSGDriveControlNotificationListenerC2Ev=0x0844aa00 _ZN35CSGDriveControlNotificationListenerD2Ev=0x0844aa24 _ZN35CSGDriveControlNotificationListenerD1Ev=0x0844aa5c _ZN35CSGDriveControlNotificationListenerD0Ev=0x0844aa94 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSGDriveControlRequest {
public:
    CSGDriveControlRequest() {}
    CSGDriveControlRequest(CHBInputStream &stream);

private:
    int m_data[4];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGDriveControlRequest &request) __asm__("FUN_0844b308");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGDriveControlRequest &request) __asm__("FUN_0844b370");

class CSGDriveControlRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdc3c4");
    static const CHBEventCreator s_creator __asm__("d_09cdc3b8");

    CSGDriveControlRequestEvent(int service, int request);
    CSGDriveControlRequestEvent(CHBInputStream &stream);
    virtual ~CSGDriveControlRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0844b464");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0844b48c");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0844b4d4");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0844b4a0");

private:
    CSGDriveControlRequest m_request;
};

CSGDriveControlRequestEvent::CSGDriveControlRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSGDriveControlRequestEvent::CSGDriveControlRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSGDriveControlRequestEvent::~CSGDriveControlRequestEvent()
{
}

void *CSGDriveControlRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSGDriveControlRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGDriveControlRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSGDriveControlRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSGDriveControlResponse {
public:
    CSGDriveControlResponse();
    CSGDriveControlResponse(const CSGDriveControlResponse &other);
    CSGDriveControlResponse(CHBInputStream &stream);
    ~CSGDriveControlResponse();

private:
    int m_data[28];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGDriveControlResponse &response) __asm__("FUN_0844ae70");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGDriveControlResponse &response) __asm__("FUN_0844af40");

class CSGDriveControlResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdc3b4");
    static const CHBEventCreator s_creator __asm__("d_09cdc3a8");

    CSGDriveControlResponseEvent(int proxy, int type, int id);
    CSGDriveControlResponseEvent(int proxy, const CSGDriveControlResponseEvent &other);
    CSGDriveControlResponseEvent(CHBInputStream &stream);
    virtual ~CSGDriveControlResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0844b0e0");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0844b108");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0844b150");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0844b11c");

private:
    CSGDriveControlResponse m_response;
};

CSGDriveControlResponseEvent::CSGDriveControlResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSGDriveControlResponseEvent::CSGDriveControlResponseEvent(int proxy, const CSGDriveControlResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSGDriveControlResponseEvent::CSGDriveControlResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSGDriveControlResponseEvent::~CSGDriveControlResponseEvent()
{
}

void *CSGDriveControlResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSGDriveControlResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGDriveControlResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSGDriveControlResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSGDriveControlNotificationAttributes {
public:
    CSGDriveControlNotificationAttributes();
    ~CSGDriveControlNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSGDriveControlNotificationAttributes>;
template CHBDataEvent<CSGDriveControlNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSGDriveControlNotificationAttributes>::~CHBDataEvent();

class CSGDriveControlNotificationEvent;

class CSGDriveControlNotificationListener : public CHBEventReceiver {
public:
    CSGDriveControlNotificationListener();
    virtual ~CSGDriveControlNotificationListener();
    virtual void onEvent(CSGDriveControlNotificationEvent *event) = 0;
};

class CSGDriveControlNotificationEvent : public CHBDataEvent<CSGDriveControlNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09cdc3a4");

    CSGDriveControlNotificationEvent();
    virtual ~CSGDriveControlNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0844ab74");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_0844ab20");

private:
    static void deliver(CSGDriveControlNotificationEvent *event, CSGDriveControlNotificationListener *listener) __asm__("FUN_0844ab58");
};

CSGDriveControlNotificationEvent::CSGDriveControlNotificationEvent()
{
}

CSGDriveControlNotificationEvent::~CSGDriveControlNotificationEvent()
{
}

void *CSGDriveControlNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSGDriveControlNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSGDriveControlNotificationEvent::deliver(CSGDriveControlNotificationEvent *event, CSGDriveControlNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSGDriveControl[] __asm__("s_0951b79c");

CSGDriveControlNotificationListener::CSGDriveControlNotificationListener()
{
}

CSGDriveControlNotificationListener::~CSGDriveControlNotificationListener()
{
    leave(interfaceSGDriveControl, this);
}

CHBEvent *createCSGDriveControlNotificationEvent() __asm__("FUN_0844a128");
CHBEvent *createCSGDriveControlNotificationEvent()
{
    return new CSGDriveControlNotificationEvent;
}

CHBEvent *createCSGDriveControlResponseEvent(CHBInputStream &stream) __asm__("FUN_0844b184");
CHBEvent *createCSGDriveControlResponseEvent(CHBInputStream &stream)
{
    return new CSGDriveControlResponseEvent(stream);
}

CHBEvent *createCSGDriveControlRequestEvent(CHBInputStream &stream) __asm__("FUN_0844b508");
CHBEvent *createCSGDriveControlRequestEvent(CHBInputStream &stream)
{
    return new CSGDriveControlRequestEvent(stream);
}

CHBEvent *createCSGDriveControlResponseEvent(const CSGDriveControlResponseEvent &other, int proxy) __asm__("FUN_0844b1bc");
CHBEvent *createCSGDriveControlResponseEvent(const CSGDriveControlResponseEvent &other, int proxy)
{
    return new CSGDriveControlResponseEvent(proxy, other);
}
