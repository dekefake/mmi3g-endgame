/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN15CSGDriveRequestC1ER14CHBInputStream=0x0844e1bc _ZTV20CSGDriveRequestEvent=0x0951ba64 _ZN20CSGDriveRequestEventD1Ev=0x0844e29c _ZN20CSGDriveRequestEventD0Ev=0x0844e2bc _ZN20CSGDriveRequestEventC1Eii=0x0844e240 _ZN20CSGDriveRequestEventC1ER14CHBInputStream=0x0844e264 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN16CSGDriveResponseC1Ev=0x0844d99c _ZN16CSGDriveResponseC1ERKS_=0x0844df20 _ZN16CSGDriveResponseC1ER14CHBInputStream=0x0844de44 _ZN16CSGDriveResponseD1Ev=0x0844d8dc _ZTV21CSGDriveResponseEvent=0x0951ba04 _ZN21CSGDriveResponseEventD1Ev=0x0844d96c _ZN21CSGDriveResponseEventD0Ev=0x0844d934 _ZN21CSGDriveResponseEventC1Eiii=0x0844d9f4 _ZN21CSGDriveResponseEventC1ER14CHBInputStream=0x0844deb0 _ZN21CSGDriveResponseEventC1EiRKS_=0x0844e008 _ZN30CSGDriveNotificationAttributesC1Ev=0x0844d49c _ZN30CSGDriveNotificationAttributesD1Ev=0x0844d4b6 _ZTV12CHBDataEventI30CSGDriveNotificationAttributesE=0x0951b994 _ZN12CHBDataEventI30CSGDriveNotificationAttributesEC2Ev=0x0844d4c8 _ZN12CHBDataEventI30CSGDriveNotificationAttributesED2Ev=0x0844d4f8 _ZN12CHBDataEventI30CSGDriveNotificationAttributesED1Ev=0x0844d54c _ZN12CHBDataEventI30CSGDriveNotificationAttributesED0Ev=0x0844d57c _ZTV25CSGDriveNotificationEvent=0x0951b9c4 _ZN25CSGDriveNotificationEventC1Ev=0x0844d528 _ZN25CSGDriveNotificationEventD1Ev=0x0844d688 _ZN25CSGDriveNotificationEventD0Ev=0x0844d6a8 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV28CSGDriveNotificationListener=0x0951b9b0 _ZN28CSGDriveNotificationListenerC2Ev=0x0844d5b4 _ZN28CSGDriveNotificationListenerD2Ev=0x0844d5d8 _ZN28CSGDriveNotificationListenerD1Ev=0x0844d610 _ZN28CSGDriveNotificationListenerD0Ev=0x0844d648 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSGDriveRequest {
public:
    CSGDriveRequest() {}
    CSGDriveRequest(CHBInputStream &stream);

private:
    int m_data[6];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGDriveRequest &request) __asm__("FUN_0844e154");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGDriveRequest &request) __asm__("FUN_0844e1d8");

class CSGDriveRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdc414");
    static const CHBEventCreator s_creator __asm__("d_09cdc408");

    CSGDriveRequestEvent(int service, int request);
    CSGDriveRequestEvent(CHBInputStream &stream);
    virtual ~CSGDriveRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0844e2e8");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0844e310");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0844e358");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0844e324");

private:
    CSGDriveRequest m_request;
};

CSGDriveRequestEvent::CSGDriveRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSGDriveRequestEvent::CSGDriveRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSGDriveRequestEvent::~CSGDriveRequestEvent()
{
}

void *CSGDriveRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSGDriveRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGDriveRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSGDriveRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSGDriveResponse {
public:
    CSGDriveResponse();
    CSGDriveResponse(const CSGDriveResponse &other);
    CSGDriveResponse(CHBInputStream &stream);
    ~CSGDriveResponse();

private:
    int m_data[32];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGDriveResponse &response) __asm__("FUN_0844dd70");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGDriveResponse &response) __asm__("FUN_0844db60");

class CSGDriveResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdc404");
    static const CHBEventCreator s_creator __asm__("d_09cdc3f8");

    CSGDriveResponseEvent(int proxy, int type, int id);
    CSGDriveResponseEvent(int proxy, const CSGDriveResponseEvent &other);
    CSGDriveResponseEvent(CHBInputStream &stream);
    virtual ~CSGDriveResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0844d8a0");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0844d8c8");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0844dc00");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0844de10");

private:
    CSGDriveResponse m_response;
};

CSGDriveResponseEvent::CSGDriveResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSGDriveResponseEvent::CSGDriveResponseEvent(int proxy, const CSGDriveResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSGDriveResponseEvent::CSGDriveResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSGDriveResponseEvent::~CSGDriveResponseEvent()
{
}

void *CSGDriveResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSGDriveResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGDriveResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSGDriveResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSGDriveNotificationAttributes {
public:
    CSGDriveNotificationAttributes();
    ~CSGDriveNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSGDriveNotificationAttributes>;
template CHBDataEvent<CSGDriveNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSGDriveNotificationAttributes>::~CHBDataEvent();

class CSGDriveNotificationEvent;

class CSGDriveNotificationListener : public CHBEventReceiver {
public:
    CSGDriveNotificationListener();
    virtual ~CSGDriveNotificationListener();
    virtual void onEvent(CSGDriveNotificationEvent *event) = 0;
};

class CSGDriveNotificationEvent : public CHBDataEvent<CSGDriveNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09cdc3f4");

    CSGDriveNotificationEvent();
    virtual ~CSGDriveNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0844d728");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_0844d6d4");

private:
    static void deliver(CSGDriveNotificationEvent *event, CSGDriveNotificationListener *listener) __asm__("FUN_0844d70c");
};

CSGDriveNotificationEvent::CSGDriveNotificationEvent()
{
}

CSGDriveNotificationEvent::~CSGDriveNotificationEvent()
{
}

void *CSGDriveNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSGDriveNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSGDriveNotificationEvent::deliver(CSGDriveNotificationEvent *event, CSGDriveNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSGDrive[] __asm__("s_0951b9e0");

CSGDriveNotificationListener::CSGDriveNotificationListener()
{
}

CSGDriveNotificationListener::~CSGDriveNotificationListener()
{
    leave(interfaceSGDrive, this);
}

CHBEvent *createCSGDriveNotificationEvent() __asm__("FUN_0844cc44");
CHBEvent *createCSGDriveNotificationEvent()
{
    return new CSGDriveNotificationEvent;
}

CHBEvent *createCSGDriveResponseEvent(CHBInputStream &stream) __asm__("FUN_0844dee8");
CHBEvent *createCSGDriveResponseEvent(CHBInputStream &stream)
{
    return new CSGDriveResponseEvent(stream);
}

CHBEvent *createCSGDriveRequestEvent(CHBInputStream &stream) __asm__("FUN_0844e38c");
CHBEvent *createCSGDriveRequestEvent(CHBInputStream &stream)
{
    return new CSGDriveRequestEvent(stream);
}

CHBEvent *createCSGDriveResponseEvent(const CSGDriveResponseEvent &other, int proxy) __asm__("FUN_0844e044");
CHBEvent *createCSGDriveResponseEvent(const CSGDriveResponseEvent &other, int proxy)
{
    return new CSGDriveResponseEvent(proxy, other);
}
