/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN20CSPSmsForBthsRequestC1Ev=0x0895ec8c _ZN20CSPSmsForBthsRequestC1ER14CHBInputStream=0x0895ecfc _ZN20CSPSmsForBthsRequestD1Ev=0x0895eca4 _ZTV25CSPSmsForBthsRequestEvent=0x096eabb4 _ZN25CSPSmsForBthsRequestEventD1Ev=0x0895edc8 _ZN25CSPSmsForBthsRequestEventD0Ev=0x0895edf8 _ZN25CSPSmsForBthsRequestEventC1Eii=0x0895ed60 _ZN25CSPSmsForBthsRequestEventC1ER14CHBInputStream=0x0895ed90 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN21CSPSmsForBthsResponseC1Ev=0x0895e658 _ZN21CSPSmsForBthsResponseC1ERKS_=0x0895eaa4 _ZN21CSPSmsForBthsResponseC1ER14CHBInputStream=0x0895e9f8 _ZN21CSPSmsForBthsResponseD1Ev=0x0895e5b4 _ZTV26CSPSmsForBthsResponseEvent=0x096eab4c _ZN26CSPSmsForBthsResponseEventD1Ev=0x0895e628 _ZN26CSPSmsForBthsResponseEventD0Ev=0x0895e5f0 _ZN26CSPSmsForBthsResponseEventC1Eiii=0x0895e67c _ZN26CSPSmsForBthsResponseEventC1ER14CHBInputStream=0x0895ea34 _ZN26CSPSmsForBthsResponseEventC1EiRKS_=0x0895eb40 _ZN35CSPSmsForBthsNotificationAttributesC1Ev=0x0895e138 _ZN35CSPSmsForBthsNotificationAttributesD1Ev=0x0895e152 _ZTV12CHBDataEventI35CSPSmsForBthsNotificationAttributesE=0x096eaad0 _ZN12CHBDataEventI35CSPSmsForBthsNotificationAttributesEC2Ev=0x0895e164 _ZN12CHBDataEventI35CSPSmsForBthsNotificationAttributesED2Ev=0x0895e194 _ZN12CHBDataEventI35CSPSmsForBthsNotificationAttributesED1Ev=0x0895e1e8 _ZN12CHBDataEventI35CSPSmsForBthsNotificationAttributesED0Ev=0x0895e218 _ZTV30CSPSmsForBthsNotificationEvent=0x096eab00 _ZN30CSPSmsForBthsNotificationEventC1Ev=0x0895e1c4 _ZN30CSPSmsForBthsNotificationEventD1Ev=0x0895e324 _ZN30CSPSmsForBthsNotificationEventD0Ev=0x0895e344 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV33CSPSmsForBthsNotificationListener=0x096eaaec _ZN33CSPSmsForBthsNotificationListenerC2Ev=0x0895e250 _ZN33CSPSmsForBthsNotificationListenerD2Ev=0x0895e274 _ZN33CSPSmsForBthsNotificationListenerD1Ev=0x0895e2ac _ZN33CSPSmsForBthsNotificationListenerD0Ev=0x0895e2e4 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPSmsForBthsRequest {
public:
    CSPSmsForBthsRequest();
    CSPSmsForBthsRequest(CHBInputStream &stream);
    ~CSPSmsForBthsRequest();

private:
    int m_data[3];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPSmsForBthsRequest &request) __asm__("FUN_0895ecbc");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPSmsForBthsRequest &request) __asm__("FUN_0895ed20");

class CSPSmsForBthsRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d0528c");
    static const CHBEventCreator s_creator __asm__("d_09d05280");

    CSPSmsForBthsRequestEvent(int service, int request);
    CSPSmsForBthsRequestEvent(CHBInputStream &stream);
    virtual ~CSPSmsForBthsRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0895ee30");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0895ee58");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0895eea0");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0895ee6c");

private:
    CSPSmsForBthsRequest m_request;
};

CSPSmsForBthsRequestEvent::CSPSmsForBthsRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPSmsForBthsRequestEvent::CSPSmsForBthsRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPSmsForBthsRequestEvent::~CSPSmsForBthsRequestEvent()
{
}

void *CSPSmsForBthsRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPSmsForBthsRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPSmsForBthsRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPSmsForBthsRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSPSmsForBthsResponse {
public:
    CSPSmsForBthsResponse();
    CSPSmsForBthsResponse(const CSPSmsForBthsResponse &other);
    CSPSmsForBthsResponse(CHBInputStream &stream);
    ~CSPSmsForBthsResponse();

private:
    int m_data[17];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPSmsForBthsResponse &response) __asm__("FUN_0895e928");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPSmsForBthsResponse &response) __asm__("FUN_0895e714");

class CSPSmsForBthsResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d0527c");
    static const CHBEventCreator s_creator __asm__("d_09d05270");

    CSPSmsForBthsResponseEvent(int proxy, int type, int id);
    CSPSmsForBthsResponseEvent(int proxy, const CSPSmsForBthsResponseEvent &other);
    CSPSmsForBthsResponseEvent(CHBInputStream &stream);
    virtual ~CSPSmsForBthsResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0895e578");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0895e5a0");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0895e7b0");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0895e9c4");

private:
    CSPSmsForBthsResponse m_response;
};

CSPSmsForBthsResponseEvent::CSPSmsForBthsResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPSmsForBthsResponseEvent::CSPSmsForBthsResponseEvent(int proxy, const CSPSmsForBthsResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPSmsForBthsResponseEvent::CSPSmsForBthsResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPSmsForBthsResponseEvent::~CSPSmsForBthsResponseEvent()
{
}

void *CSPSmsForBthsResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPSmsForBthsResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPSmsForBthsResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPSmsForBthsResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSPSmsForBthsNotificationAttributes {
public:
    CSPSmsForBthsNotificationAttributes();
    ~CSPSmsForBthsNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPSmsForBthsNotificationAttributes>;
template CHBDataEvent<CSPSmsForBthsNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPSmsForBthsNotificationAttributes>::~CHBDataEvent();

class CSPSmsForBthsNotificationEvent;

class CSPSmsForBthsNotificationListener : public CHBEventReceiver {
public:
    CSPSmsForBthsNotificationListener();
    virtual ~CSPSmsForBthsNotificationListener();
    virtual void onEvent(CSPSmsForBthsNotificationEvent *event) = 0;
};

class CSPSmsForBthsNotificationEvent : public CHBDataEvent<CSPSmsForBthsNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d0526c");

    CSPSmsForBthsNotificationEvent();
    virtual ~CSPSmsForBthsNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0895e3c4");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_0895e370");

private:
    static void deliver(CSPSmsForBthsNotificationEvent *event, CSPSmsForBthsNotificationListener *listener) __asm__("FUN_0895e3a8");
};

CSPSmsForBthsNotificationEvent::CSPSmsForBthsNotificationEvent()
{
}

CSPSmsForBthsNotificationEvent::~CSPSmsForBthsNotificationEvent()
{
}

void *CSPSmsForBthsNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPSmsForBthsNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPSmsForBthsNotificationEvent::deliver(CSPSmsForBthsNotificationEvent *event, CSPSmsForBthsNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPSmsForBths[] __asm__("s_096eab1c");

CSPSmsForBthsNotificationListener::CSPSmsForBthsNotificationListener()
{
}

CSPSmsForBthsNotificationListener::~CSPSmsForBthsNotificationListener()
{
    leave(interfaceSPSmsForBths, this);
}

CHBEvent *createCSPSmsForBthsNotificationEvent() __asm__("FUN_0895d7c0");
CHBEvent *createCSPSmsForBthsNotificationEvent()
{
    return new CSPSmsForBthsNotificationEvent;
}

CHBEvent *createCSPSmsForBthsResponseEvent(CHBInputStream &stream) __asm__("FUN_0895ea6c");
CHBEvent *createCSPSmsForBthsResponseEvent(CHBInputStream &stream)
{
    return new CSPSmsForBthsResponseEvent(stream);
}

CHBEvent *createCSPSmsForBthsRequestEvent(CHBInputStream &stream) __asm__("FUN_0895eed4");
CHBEvent *createCSPSmsForBthsRequestEvent(CHBInputStream &stream)
{
    return new CSPSmsForBthsRequestEvent(stream);
}

CHBEvent *createCSPSmsForBthsResponseEvent(const CSPSmsForBthsResponseEvent &other, int proxy) __asm__("FUN_0895eb7c");
CHBEvent *createCSPSmsForBthsResponseEvent(const CSPSmsForBthsResponseEvent &other, int proxy)
{
    return new CSPSmsForBthsResponseEvent(proxy, other);
}
