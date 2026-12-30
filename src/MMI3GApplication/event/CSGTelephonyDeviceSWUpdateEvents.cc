/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN33CSGTelephonyDeviceSWUpdateRequestC1Ev=0x084dbd54 _ZN33CSGTelephonyDeviceSWUpdateRequestC1ER14CHBInputStream=0x084dbe6c _ZN33CSGTelephonyDeviceSWUpdateRequestD1Ev=0x084dbcd4 _ZTV38CSGTelephonyDeviceSWUpdateRequestEvent=0x0953d454 _ZN38CSGTelephonyDeviceSWUpdateRequestEventD1Ev=0x084dbd24 _ZN38CSGTelephonyDeviceSWUpdateRequestEventD0Ev=0x084dbcec _ZN38CSGTelephonyDeviceSWUpdateRequestEventC1Eii=0x084dbd6c _ZN38CSGTelephonyDeviceSWUpdateRequestEventC1ER14CHBInputStream=0x084dbe9c _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN34CSGTelephonyDeviceSWUpdateResponseC1ERKS_=0x084db96c _ZN34CSGTelephonyDeviceSWUpdateResponseC1ER14CHBInputStream=0x084db950 _ZTV39CSGTelephonyDeviceSWUpdateResponseEvent=0x0953d3fc _ZN39CSGTelephonyDeviceSWUpdateResponseEventD1Ev=0x084dba60 _ZN39CSGTelephonyDeviceSWUpdateResponseEventD0Ev=0x084dba80 _ZN39CSGTelephonyDeviceSWUpdateResponseEventC1Eiii=0x084db9c8 _ZN39CSGTelephonyDeviceSWUpdateResponseEventC1EiRKS_=0x084db9ec _ZN39CSGTelephonyDeviceSWUpdateResponseEventC1ER14CHBInputStream=0x084dba28 _ZN48CSGTelephonyDeviceSWUpdateNotificationAttributesC1Ev=0x08fe34fc _ZN48CSGTelephonyDeviceSWUpdateNotificationAttributesD1Ev=0x08fe3516 _ZTV12CHBDataEventI48CSGTelephonyDeviceSWUpdateNotificationAttributesE=0x0997082c _ZN12CHBDataEventI48CSGTelephonyDeviceSWUpdateNotificationAttributesEC2Ev=0x08fe3528 _ZN12CHBDataEventI48CSGTelephonyDeviceSWUpdateNotificationAttributesED2Ev=0x08fe3558 _ZN12CHBDataEventI48CSGTelephonyDeviceSWUpdateNotificationAttributesED1Ev=0x08fe35ac _ZN12CHBDataEventI48CSGTelephonyDeviceSWUpdateNotificationAttributesED0Ev=0x08fe35dc _ZTV43CSGTelephonyDeviceSWUpdateNotificationEvent=0x0997085c _ZN43CSGTelephonyDeviceSWUpdateNotificationEventC1Ev=0x08fe3588 _ZN43CSGTelephonyDeviceSWUpdateNotificationEventD1Ev=0x08fe36e8 _ZN43CSGTelephonyDeviceSWUpdateNotificationEventD0Ev=0x08fe3708 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV46CSGTelephonyDeviceSWUpdateNotificationListener=0x09970848 _ZN46CSGTelephonyDeviceSWUpdateNotificationListenerC2Ev=0x08fe3614 _ZN46CSGTelephonyDeviceSWUpdateNotificationListenerD2Ev=0x08fe3638 _ZN46CSGTelephonyDeviceSWUpdateNotificationListenerD1Ev=0x08fe3670 _ZN46CSGTelephonyDeviceSWUpdateNotificationListenerD0Ev=0x08fe36a8 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSGTelephonyDeviceSWUpdateRequest {
public:
    CSGTelephonyDeviceSWUpdateRequest();
    CSGTelephonyDeviceSWUpdateRequest(CHBInputStream &stream);
    ~CSGTelephonyDeviceSWUpdateRequest();

private:
    int m_data[5];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGTelephonyDeviceSWUpdateRequest &request) __asm__("FUN_084dbe04");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGTelephonyDeviceSWUpdateRequest &request) __asm__("FUN_084dbd9c");

class CSGTelephonyDeviceSWUpdateRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdeb08");
    static const CHBEventCreator s_creator __asm__("d_09cdeafc");

    CSGTelephonyDeviceSWUpdateRequestEvent(int service, int request);
    CSGTelephonyDeviceSWUpdateRequestEvent(CHBInputStream &stream);
    virtual ~CSGTelephonyDeviceSWUpdateRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_084dbc98");
    virtual const CHBEventCreator &creator() const __asm__("FUN_084dbcc0");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_084dbdd0");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_084dbe38");

private:
    CSGTelephonyDeviceSWUpdateRequest m_request;
};

CSGTelephonyDeviceSWUpdateRequestEvent::CSGTelephonyDeviceSWUpdateRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSGTelephonyDeviceSWUpdateRequestEvent::CSGTelephonyDeviceSWUpdateRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSGTelephonyDeviceSWUpdateRequestEvent::~CSGTelephonyDeviceSWUpdateRequestEvent()
{
}

void *CSGTelephonyDeviceSWUpdateRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSGTelephonyDeviceSWUpdateRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGTelephonyDeviceSWUpdateRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSGTelephonyDeviceSWUpdateRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSGTelephonyDeviceSWUpdateResponse {
public:
    CSGTelephonyDeviceSWUpdateResponse() {}
    CSGTelephonyDeviceSWUpdateResponse(const CSGTelephonyDeviceSWUpdateResponse &other);
    CSGTelephonyDeviceSWUpdateResponse(CHBInputStream &stream);

private:
    int m_data[3];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGTelephonyDeviceSWUpdateResponse &response) __asm__("FUN_084db910");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGTelephonyDeviceSWUpdateResponse &response) __asm__("FUN_084db988");

class CSGTelephonyDeviceSWUpdateResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdeaf8");
    static const CHBEventCreator s_creator __asm__("d_09cdeaec");

    CSGTelephonyDeviceSWUpdateResponseEvent(int proxy, int type, int id);
    CSGTelephonyDeviceSWUpdateResponseEvent(int proxy, const CSGTelephonyDeviceSWUpdateResponseEvent &other);
    CSGTelephonyDeviceSWUpdateResponseEvent(CHBInputStream &stream);
    virtual ~CSGTelephonyDeviceSWUpdateResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_084dbaac");
    virtual const CHBEventCreator &creator() const __asm__("FUN_084dbad4");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_084dbb1c");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_084dbae8");

private:
    CSGTelephonyDeviceSWUpdateResponse m_response;
};

CSGTelephonyDeviceSWUpdateResponseEvent::CSGTelephonyDeviceSWUpdateResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSGTelephonyDeviceSWUpdateResponseEvent::CSGTelephonyDeviceSWUpdateResponseEvent(int proxy, const CSGTelephonyDeviceSWUpdateResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSGTelephonyDeviceSWUpdateResponseEvent::CSGTelephonyDeviceSWUpdateResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSGTelephonyDeviceSWUpdateResponseEvent::~CSGTelephonyDeviceSWUpdateResponseEvent()
{
}

void *CSGTelephonyDeviceSWUpdateResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSGTelephonyDeviceSWUpdateResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGTelephonyDeviceSWUpdateResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSGTelephonyDeviceSWUpdateResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSGTelephonyDeviceSWUpdateNotificationAttributes {
public:
    CSGTelephonyDeviceSWUpdateNotificationAttributes();
    ~CSGTelephonyDeviceSWUpdateNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSGTelephonyDeviceSWUpdateNotificationAttributes>;
template CHBDataEvent<CSGTelephonyDeviceSWUpdateNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSGTelephonyDeviceSWUpdateNotificationAttributes>::~CHBDataEvent();

class CSGTelephonyDeviceSWUpdateNotificationEvent;

class CSGTelephonyDeviceSWUpdateNotificationListener : public CHBEventReceiver {
public:
    CSGTelephonyDeviceSWUpdateNotificationListener();
    virtual ~CSGTelephonyDeviceSWUpdateNotificationListener();
    virtual void onEvent(CSGTelephonyDeviceSWUpdateNotificationEvent *event) = 0;
};

class CSGTelephonyDeviceSWUpdateNotificationEvent : public CHBDataEvent<CSGTelephonyDeviceSWUpdateNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d7cca4");

    CSGTelephonyDeviceSWUpdateNotificationEvent();
    virtual ~CSGTelephonyDeviceSWUpdateNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08fe3788");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08fe3734");

private:
    static void deliver(CSGTelephonyDeviceSWUpdateNotificationEvent *event, CSGTelephonyDeviceSWUpdateNotificationListener *listener) __asm__("FUN_08fe376c");
};

CSGTelephonyDeviceSWUpdateNotificationEvent::CSGTelephonyDeviceSWUpdateNotificationEvent()
{
}

CSGTelephonyDeviceSWUpdateNotificationEvent::~CSGTelephonyDeviceSWUpdateNotificationEvent()
{
}

void *CSGTelephonyDeviceSWUpdateNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSGTelephonyDeviceSWUpdateNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSGTelephonyDeviceSWUpdateNotificationEvent::deliver(CSGTelephonyDeviceSWUpdateNotificationEvent *event, CSGTelephonyDeviceSWUpdateNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSGTelephonyDeviceSWUpdate[] __asm__("s_09970878");

CSGTelephonyDeviceSWUpdateNotificationListener::CSGTelephonyDeviceSWUpdateNotificationListener()
{
}

CSGTelephonyDeviceSWUpdateNotificationListener::~CSGTelephonyDeviceSWUpdateNotificationListener()
{
    leave(interfaceSGTelephonyDeviceSWUpdate, this);
}

CHBEvent *createCSGTelephonyDeviceSWUpdateResponseEvent(CHBInputStream &stream) __asm__("FUN_084dbb50");
CHBEvent *createCSGTelephonyDeviceSWUpdateResponseEvent(CHBInputStream &stream)
{
    return new CSGTelephonyDeviceSWUpdateResponseEvent(stream);
}

CHBEvent *createCSGTelephonyDeviceSWUpdateRequestEvent(CHBInputStream &stream) __asm__("FUN_084dbed4");
CHBEvent *createCSGTelephonyDeviceSWUpdateRequestEvent(CHBInputStream &stream)
{
    return new CSGTelephonyDeviceSWUpdateRequestEvent(stream);
}

CHBEvent *createCSGTelephonyDeviceSWUpdateNotificationEvent() __asm__("FUN_08fe2f04");
CHBEvent *createCSGTelephonyDeviceSWUpdateNotificationEvent()
{
    return new CSGTelephonyDeviceSWUpdateNotificationEvent;
}

CHBEvent *createCSGTelephonyDeviceSWUpdateResponseEvent(const CSGTelephonyDeviceSWUpdateResponseEvent &other, int proxy) __asm__("FUN_084dbb88");
CHBEvent *createCSGTelephonyDeviceSWUpdateResponseEvent(const CSGTelephonyDeviceSWUpdateResponseEvent &other, int proxy)
{
    return new CSGTelephonyDeviceSWUpdateResponseEvent(proxy, other);
}
