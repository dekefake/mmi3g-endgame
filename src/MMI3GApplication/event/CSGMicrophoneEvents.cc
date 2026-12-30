/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN20CSGMicrophoneRequestC1ER14CHBInputStream=0x08fb6d40 _ZTV25CSGMicrophoneRequestEvent=0x099521f4 _ZN25CSGMicrophoneRequestEventD1Ev=0x08fb6df8 _ZN25CSGMicrophoneRequestEventD0Ev=0x08fb6e18 _ZN25CSGMicrophoneRequestEventC1Eii=0x08fb6d9c _ZN25CSGMicrophoneRequestEventC1ER14CHBInputStream=0x08fb6dc0 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN21CSGMicrophoneResponseC1Ev=0x08fb6868 _ZN21CSGMicrophoneResponseC1ERKS_=0x08fb6880 _ZN21CSGMicrophoneResponseC1ER14CHBInputStream=0x08fb6940 _ZN21CSGMicrophoneResponseD1Ev=0x08fb68cc _ZTV26CSGMicrophoneResponseEvent=0x099521a8 _ZN26CSGMicrophoneResponseEventD1Ev=0x08fb6a70 _ZN26CSGMicrophoneResponseEventD0Ev=0x08fb6aa0 _ZN26CSGMicrophoneResponseEventC1Eiii=0x08fb69cc _ZN26CSGMicrophoneResponseEventC1EiRKS_=0x08fb69fc _ZN26CSGMicrophoneResponseEventC1ER14CHBInputStream=0x08fb6a38 _ZN35CSGMicrophoneNotificationAttributesC1Ev=0x08fb6428 _ZN35CSGMicrophoneNotificationAttributesD1Ev=0x08fb6442 _ZTV12CHBDataEventI35CSGMicrophoneNotificationAttributesE=0x0995212c _ZN12CHBDataEventI35CSGMicrophoneNotificationAttributesEC2Ev=0x08fb6454 _ZN12CHBDataEventI35CSGMicrophoneNotificationAttributesED2Ev=0x08fb6484 _ZN12CHBDataEventI35CSGMicrophoneNotificationAttributesED1Ev=0x08fb64d8 _ZN12CHBDataEventI35CSGMicrophoneNotificationAttributesED0Ev=0x08fb6508 _ZTV30CSGMicrophoneNotificationEvent=0x0995215c _ZN30CSGMicrophoneNotificationEventC1Ev=0x08fb64b4 _ZN30CSGMicrophoneNotificationEventD1Ev=0x08fb6614 _ZN30CSGMicrophoneNotificationEventD0Ev=0x08fb6634 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV33CSGMicrophoneNotificationListener=0x09952148 _ZN33CSGMicrophoneNotificationListenerC2Ev=0x08fb6540 _ZN33CSGMicrophoneNotificationListenerD2Ev=0x08fb6564 _ZN33CSGMicrophoneNotificationListenerD1Ev=0x08fb659c _ZN33CSGMicrophoneNotificationListenerD0Ev=0x08fb65d4 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSGMicrophoneRequest {
public:
    CSGMicrophoneRequest() {}
    CSGMicrophoneRequest(CHBInputStream &stream);

private:
    int m_data[3];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGMicrophoneRequest &request) __asm__("FUN_08fb6d00");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGMicrophoneRequest &request) __asm__("FUN_08fb6d5c");

class CSGMicrophoneRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d78280");
    static const CHBEventCreator s_creator __asm__("d_09d78274");

    CSGMicrophoneRequestEvent(int service, int request);
    CSGMicrophoneRequestEvent(CHBInputStream &stream);
    virtual ~CSGMicrophoneRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08fb6e44");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08fb6e6c");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08fb6eb4");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08fb6e80");

private:
    CSGMicrophoneRequest m_request;
};

CSGMicrophoneRequestEvent::CSGMicrophoneRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSGMicrophoneRequestEvent::CSGMicrophoneRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSGMicrophoneRequestEvent::~CSGMicrophoneRequestEvent()
{
}

void *CSGMicrophoneRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSGMicrophoneRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGMicrophoneRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSGMicrophoneRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSGMicrophoneResponse {
public:
    CSGMicrophoneResponse();
    CSGMicrophoneResponse(const CSGMicrophoneResponse &other);
    CSGMicrophoneResponse(CHBInputStream &stream);
    ~CSGMicrophoneResponse();

private:
    int m_data[8];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGMicrophoneResponse &response) __asm__("FUN_08fb68e4");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGMicrophoneResponse &response) __asm__("FUN_08fb6970");

class CSGMicrophoneResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d78270");
    static const CHBEventCreator s_creator __asm__("d_09d78264");

    CSGMicrophoneResponseEvent(int proxy, int type, int id);
    CSGMicrophoneResponseEvent(int proxy, const CSGMicrophoneResponseEvent &other);
    CSGMicrophoneResponseEvent(CHBInputStream &stream);
    virtual ~CSGMicrophoneResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08fb6ad8");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08fb6b00");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08fb6b48");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08fb6b14");

private:
    CSGMicrophoneResponse m_response;
};

CSGMicrophoneResponseEvent::CSGMicrophoneResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSGMicrophoneResponseEvent::CSGMicrophoneResponseEvent(int proxy, const CSGMicrophoneResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSGMicrophoneResponseEvent::CSGMicrophoneResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSGMicrophoneResponseEvent::~CSGMicrophoneResponseEvent()
{
}

void *CSGMicrophoneResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSGMicrophoneResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGMicrophoneResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSGMicrophoneResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSGMicrophoneNotificationAttributes {
public:
    CSGMicrophoneNotificationAttributes();
    ~CSGMicrophoneNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSGMicrophoneNotificationAttributes>;
template CHBDataEvent<CSGMicrophoneNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSGMicrophoneNotificationAttributes>::~CHBDataEvent();

class CSGMicrophoneNotificationEvent;

class CSGMicrophoneNotificationListener : public CHBEventReceiver {
public:
    CSGMicrophoneNotificationListener();
    virtual ~CSGMicrophoneNotificationListener();
    virtual void onEvent(CSGMicrophoneNotificationEvent *event) = 0;
};

class CSGMicrophoneNotificationEvent : public CHBDataEvent<CSGMicrophoneNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d78260");

    CSGMicrophoneNotificationEvent();
    virtual ~CSGMicrophoneNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08fb66b4");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08fb6660");

private:
    static void deliver(CSGMicrophoneNotificationEvent *event, CSGMicrophoneNotificationListener *listener) __asm__("FUN_08fb6698");
};

CSGMicrophoneNotificationEvent::CSGMicrophoneNotificationEvent()
{
}

CSGMicrophoneNotificationEvent::~CSGMicrophoneNotificationEvent()
{
}

void *CSGMicrophoneNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSGMicrophoneNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSGMicrophoneNotificationEvent::deliver(CSGMicrophoneNotificationEvent *event, CSGMicrophoneNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSGMicrophone[] __asm__("s_09952178");

CSGMicrophoneNotificationListener::CSGMicrophoneNotificationListener()
{
}

CSGMicrophoneNotificationListener::~CSGMicrophoneNotificationListener()
{
    leave(interfaceSGMicrophone, this);
}

CHBEvent *createCSGMicrophoneNotificationEvent() __asm__("FUN_08fb5ef8");
CHBEvent *createCSGMicrophoneNotificationEvent()
{
    return new CSGMicrophoneNotificationEvent;
}

CHBEvent *createCSGMicrophoneResponseEvent(CHBInputStream &stream) __asm__("FUN_08fb6b7c");
CHBEvent *createCSGMicrophoneResponseEvent(CHBInputStream &stream)
{
    return new CSGMicrophoneResponseEvent(stream);
}

CHBEvent *createCSGMicrophoneRequestEvent(CHBInputStream &stream) __asm__("FUN_08fb6ee8");
CHBEvent *createCSGMicrophoneRequestEvent(CHBInputStream &stream)
{
    return new CSGMicrophoneRequestEvent(stream);
}

CHBEvent *createCSGMicrophoneResponseEvent(const CSGMicrophoneResponseEvent &other, int proxy) __asm__("FUN_08fb6bb4");
CHBEvent *createCSGMicrophoneResponseEvent(const CSGMicrophoneResponseEvent &other, int proxy)
{
    return new CSGMicrophoneResponseEvent(proxy, other);
}
