/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN26CSGPersistencyAdminRequestC1Ev=0x08526ca4 _ZN26CSGPersistencyAdminRequestC1ER14CHBInputStream=0x08526dc4 _ZN26CSGPersistencyAdminRequestD1Ev=0x08526cdc _ZTV31CSGPersistencyAdminRequestEvent=0x0954f24c _ZN31CSGPersistencyAdminRequestEventD1Ev=0x08526f20 _ZN31CSGPersistencyAdminRequestEventD0Ev=0x08526f50 _ZN31CSGPersistencyAdminRequestEventC1Eii=0x08526eb8 _ZN31CSGPersistencyAdminRequestEventC1ER14CHBInputStream=0x08526ee8 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN27CSGPersistencyAdminResponseC1Ev=0x08526714 _ZN27CSGPersistencyAdminResponseC1ERKS_=0x08526748 _ZN27CSGPersistencyAdminResponseC1ER14CHBInputStream=0x085268cc _ZN27CSGPersistencyAdminResponseD1Ev=0x085267f8 _ZTV32CSGPersistencyAdminResponseEvent=0x0954f1f8 _ZN32CSGPersistencyAdminResponseEventD1Ev=0x08526a50 _ZN32CSGPersistencyAdminResponseEventD0Ev=0x08526a80 _ZN32CSGPersistencyAdminResponseEventC1Eiii=0x085269ac _ZN32CSGPersistencyAdminResponseEventC1EiRKS_=0x085269dc _ZN32CSGPersistencyAdminResponseEventC1ER14CHBInputStream=0x08526a18 _ZN41CSGPersistencyAdminNotificationAttributesC1Ev=0x09030d34 _ZN41CSGPersistencyAdminNotificationAttributesD1Ev=0x09030d4e _ZTV12CHBDataEventI41CSGPersistencyAdminNotificationAttributesE=0x0997d108 _ZN12CHBDataEventI41CSGPersistencyAdminNotificationAttributesEC2Ev=0x09030d60 _ZN12CHBDataEventI41CSGPersistencyAdminNotificationAttributesED2Ev=0x09030d90 _ZN12CHBDataEventI41CSGPersistencyAdminNotificationAttributesED1Ev=0x09030de4 _ZN12CHBDataEventI41CSGPersistencyAdminNotificationAttributesED0Ev=0x09030e14 _ZTV36CSGPersistencyAdminNotificationEvent=0x0997d138 _ZN36CSGPersistencyAdminNotificationEventC1Ev=0x09030dc0 _ZN36CSGPersistencyAdminNotificationEventD1Ev=0x09030f20 _ZN36CSGPersistencyAdminNotificationEventD0Ev=0x09030f40 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV39CSGPersistencyAdminNotificationListener=0x0997d124 _ZN39CSGPersistencyAdminNotificationListenerC2Ev=0x09030e4c _ZN39CSGPersistencyAdminNotificationListenerD2Ev=0x09030e70 _ZN39CSGPersistencyAdminNotificationListenerD1Ev=0x09030ea8 _ZN39CSGPersistencyAdminNotificationListenerD0Ev=0x09030ee0 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSGPersistencyAdminRequest {
public:
    CSGPersistencyAdminRequest();
    CSGPersistencyAdminRequest(CHBInputStream &stream);
    ~CSGPersistencyAdminRequest();

private:
    int m_data[15];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGPersistencyAdminRequest &request) __asm__("FUN_08526d1c");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGPersistencyAdminRequest &request) __asm__("FUN_08526e10");

class CSGPersistencyAdminRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdf670");
    static const CHBEventCreator s_creator __asm__("d_09cdf664");

    CSGPersistencyAdminRequestEvent(int service, int request);
    CSGPersistencyAdminRequestEvent(CHBInputStream &stream);
    virtual ~CSGPersistencyAdminRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08526f88");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08526fb0");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08526ff8");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08526fc4");

private:
    CSGPersistencyAdminRequest m_request;
};

CSGPersistencyAdminRequestEvent::CSGPersistencyAdminRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSGPersistencyAdminRequestEvent::CSGPersistencyAdminRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSGPersistencyAdminRequestEvent::~CSGPersistencyAdminRequestEvent()
{
}

void *CSGPersistencyAdminRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSGPersistencyAdminRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGPersistencyAdminRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSGPersistencyAdminRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSGPersistencyAdminResponse {
public:
    CSGPersistencyAdminResponse();
    CSGPersistencyAdminResponse(const CSGPersistencyAdminResponse &other);
    CSGPersistencyAdminResponse(CHBInputStream &stream);
    ~CSGPersistencyAdminResponse();

private:
    int m_data[15];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGPersistencyAdminResponse &response) __asm__("FUN_08526830");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGPersistencyAdminResponse &response) __asm__("FUN_08526910");

class CSGPersistencyAdminResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdf660");
    static const CHBEventCreator s_creator __asm__("d_09cdf654");

    CSGPersistencyAdminResponseEvent(int proxy, int type, int id);
    CSGPersistencyAdminResponseEvent(int proxy, const CSGPersistencyAdminResponseEvent &other);
    CSGPersistencyAdminResponseEvent(CHBInputStream &stream);
    virtual ~CSGPersistencyAdminResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08526ab8");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08526ae0");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08526b28");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08526af4");

private:
    CSGPersistencyAdminResponse m_response;
};

CSGPersistencyAdminResponseEvent::CSGPersistencyAdminResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSGPersistencyAdminResponseEvent::CSGPersistencyAdminResponseEvent(int proxy, const CSGPersistencyAdminResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSGPersistencyAdminResponseEvent::CSGPersistencyAdminResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSGPersistencyAdminResponseEvent::~CSGPersistencyAdminResponseEvent()
{
}

void *CSGPersistencyAdminResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSGPersistencyAdminResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGPersistencyAdminResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSGPersistencyAdminResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSGPersistencyAdminNotificationAttributes {
public:
    CSGPersistencyAdminNotificationAttributes();
    ~CSGPersistencyAdminNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSGPersistencyAdminNotificationAttributes>;
template CHBDataEvent<CSGPersistencyAdminNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSGPersistencyAdminNotificationAttributes>::~CHBDataEvent();

class CSGPersistencyAdminNotificationEvent;

class CSGPersistencyAdminNotificationListener : public CHBEventReceiver {
public:
    CSGPersistencyAdminNotificationListener();
    virtual ~CSGPersistencyAdminNotificationListener();
    virtual void onEvent(CSGPersistencyAdminNotificationEvent *event) = 0;
};

class CSGPersistencyAdminNotificationEvent : public CHBDataEvent<CSGPersistencyAdminNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d7d850");

    CSGPersistencyAdminNotificationEvent();
    virtual ~CSGPersistencyAdminNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09030fc0");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_09030f6c");

private:
    static void deliver(CSGPersistencyAdminNotificationEvent *event, CSGPersistencyAdminNotificationListener *listener) __asm__("FUN_09030fa4");
};

CSGPersistencyAdminNotificationEvent::CSGPersistencyAdminNotificationEvent()
{
}

CSGPersistencyAdminNotificationEvent::~CSGPersistencyAdminNotificationEvent()
{
}

void *CSGPersistencyAdminNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSGPersistencyAdminNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSGPersistencyAdminNotificationEvent::deliver(CSGPersistencyAdminNotificationEvent *event, CSGPersistencyAdminNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSGPersistencyAdmin[] __asm__("d_0997d154");

CSGPersistencyAdminNotificationListener::CSGPersistencyAdminNotificationListener()
{
}

CSGPersistencyAdminNotificationListener::~CSGPersistencyAdminNotificationListener()
{
    leave(interfaceSGPersistencyAdmin, this);
}

CHBEvent *createCSGPersistencyAdminResponseEvent(CHBInputStream &stream) __asm__("FUN_08526b5c");
CHBEvent *createCSGPersistencyAdminResponseEvent(CHBInputStream &stream)
{
    return new CSGPersistencyAdminResponseEvent(stream);
}

CHBEvent *createCSGPersistencyAdminRequestEvent(CHBInputStream &stream) __asm__("FUN_0852702c");
CHBEvent *createCSGPersistencyAdminRequestEvent(CHBInputStream &stream)
{
    return new CSGPersistencyAdminRequestEvent(stream);
}

CHBEvent *createCSGPersistencyAdminResponseEvent(const CSGPersistencyAdminResponseEvent &other, int proxy) __asm__("FUN_08526b94");
CHBEvent *createCSGPersistencyAdminResponseEvent(const CSGPersistencyAdminResponseEvent &other, int proxy)
{
    return new CSGPersistencyAdminResponseEvent(proxy, other);
}

CHBEvent *createCSGPersistencyAdminNotificationEvent() __asm__("FUN_09030490");
CHBEvent *createCSGPersistencyAdminNotificationEvent()
{
    return new CSGPersistencyAdminNotificationEvent;
}
