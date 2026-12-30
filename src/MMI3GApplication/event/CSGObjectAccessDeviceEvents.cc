/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN28CSGObjectAccessDeviceRequestC1Ev=0x084ca8c4 _ZN28CSGObjectAccessDeviceRequestC1ER14CHBInputStream=0x084cab3c _ZN28CSGObjectAccessDeviceRequestD1Ev=0x084ca7f8 _ZTV33CSGObjectAccessDeviceRequestEvent=0x0953c4bc _ZN33CSGObjectAccessDeviceRequestEventD1Ev=0x084ca894 _ZN33CSGObjectAccessDeviceRequestEventD0Ev=0x084ca85c _ZN33CSGObjectAccessDeviceRequestEventC1Eii=0x084ca90c _ZN33CSGObjectAccessDeviceRequestEventC1ER14CHBInputStream=0x084cab98 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN29CSGObjectAccessDeviceResponseC1Ev=0x084c9d70 _ZN29CSGObjectAccessDeviceResponseC1ERKS_=0x084ca06c _ZN29CSGObjectAccessDeviceResponseC1ER14CHBInputStream=0x084ca5c0 _ZN29CSGObjectAccessDeviceResponseD1Ev=0x084c9c54 _ZTV34CSGObjectAccessDeviceResponseEvent=0x0953c444 _ZN34CSGObjectAccessDeviceResponseEventD1Ev=0x084c9d40 _ZN34CSGObjectAccessDeviceResponseEventD0Ev=0x084c9d08 _ZN34CSGObjectAccessDeviceResponseEventC1Eiii=0x084c9e18 _ZN34CSGObjectAccessDeviceResponseEventC1EiRKS_=0x084ca248 _ZN34CSGObjectAccessDeviceResponseEventC1ER14CHBInputStream=0x084ca67c _ZN43CSGObjectAccessDeviceNotificationAttributesC1Ev=0x084c988c _ZN43CSGObjectAccessDeviceNotificationAttributesD1Ev=0x084c98a6 _ZTV12CHBDataEventI43CSGObjectAccessDeviceNotificationAttributesE=0x0953c3b8 _ZN12CHBDataEventI43CSGObjectAccessDeviceNotificationAttributesEC2Ev=0x084c98b8 _ZN12CHBDataEventI43CSGObjectAccessDeviceNotificationAttributesED2Ev=0x084c98e8 _ZN12CHBDataEventI43CSGObjectAccessDeviceNotificationAttributesED1Ev=0x084c993c _ZN12CHBDataEventI43CSGObjectAccessDeviceNotificationAttributesED0Ev=0x084c996c _ZTV38CSGObjectAccessDeviceNotificationEvent=0x0953c3e8 _ZN38CSGObjectAccessDeviceNotificationEventC1Ev=0x084c9918 _ZN38CSGObjectAccessDeviceNotificationEventD1Ev=0x084c9a78 _ZN38CSGObjectAccessDeviceNotificationEventD0Ev=0x084c9a98 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV41CSGObjectAccessDeviceNotificationListener=0x0953c3d4 _ZN41CSGObjectAccessDeviceNotificationListenerC2Ev=0x084c99a4 _ZN41CSGObjectAccessDeviceNotificationListenerD2Ev=0x084c99c8 _ZN41CSGObjectAccessDeviceNotificationListenerD1Ev=0x084c9a00 _ZN41CSGObjectAccessDeviceNotificationListenerD0Ev=0x084c9a38 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSGObjectAccessDeviceRequest {
public:
    CSGObjectAccessDeviceRequest();
    CSGObjectAccessDeviceRequest(CHBInputStream &stream);
    ~CSGObjectAccessDeviceRequest();

private:
    int m_data[25];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGObjectAccessDeviceRequest &request) __asm__("FUN_084caa3c");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGObjectAccessDeviceRequest &request) __asm__("FUN_084ca93c");

class CSGObjectAccessDeviceRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09cde9c8");
    static const CHBEventCreator s_creator __asm__("d_09cde9bc");

    CSGObjectAccessDeviceRequestEvent(int service, int request);
    CSGObjectAccessDeviceRequestEvent(CHBInputStream &stream);
    virtual ~CSGObjectAccessDeviceRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_084ca7bc");
    virtual const CHBEventCreator &creator() const __asm__("FUN_084ca7e4");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_084caa08");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_084cab08");

private:
    CSGObjectAccessDeviceRequest m_request;
};

CSGObjectAccessDeviceRequestEvent::CSGObjectAccessDeviceRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSGObjectAccessDeviceRequestEvent::CSGObjectAccessDeviceRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSGObjectAccessDeviceRequestEvent::~CSGObjectAccessDeviceRequestEvent()
{
}

void *CSGObjectAccessDeviceRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSGObjectAccessDeviceRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGObjectAccessDeviceRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSGObjectAccessDeviceRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSGObjectAccessDeviceResponse {
public:
    CSGObjectAccessDeviceResponse();
    CSGObjectAccessDeviceResponse(const CSGObjectAccessDeviceResponse &other);
    CSGObjectAccessDeviceResponse(CHBInputStream &stream);
    ~CSGObjectAccessDeviceResponse();

private:
    int m_data[69];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGObjectAccessDeviceResponse &response) __asm__("FUN_084ca404");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGObjectAccessDeviceResponse &response) __asm__("FUN_084c9eb0");

class CSGObjectAccessDeviceResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09cde9b8");
    static const CHBEventCreator s_creator __asm__("d_09cde9ac");

    CSGObjectAccessDeviceResponseEvent(int proxy, int type, int id);
    CSGObjectAccessDeviceResponseEvent(int proxy, const CSGObjectAccessDeviceResponseEvent &other);
    CSGObjectAccessDeviceResponseEvent(CHBInputStream &stream);
    virtual ~CSGObjectAccessDeviceResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_084c9c18");
    virtual const CHBEventCreator &creator() const __asm__("FUN_084c9c40");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_084ca038");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_084ca58c");

private:
    CSGObjectAccessDeviceResponse m_response;
};

CSGObjectAccessDeviceResponseEvent::CSGObjectAccessDeviceResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSGObjectAccessDeviceResponseEvent::CSGObjectAccessDeviceResponseEvent(int proxy, const CSGObjectAccessDeviceResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSGObjectAccessDeviceResponseEvent::CSGObjectAccessDeviceResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSGObjectAccessDeviceResponseEvent::~CSGObjectAccessDeviceResponseEvent()
{
}

void *CSGObjectAccessDeviceResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSGObjectAccessDeviceResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGObjectAccessDeviceResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSGObjectAccessDeviceResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSGObjectAccessDeviceNotificationAttributes {
public:
    CSGObjectAccessDeviceNotificationAttributes();
    ~CSGObjectAccessDeviceNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSGObjectAccessDeviceNotificationAttributes>;
template CHBDataEvent<CSGObjectAccessDeviceNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSGObjectAccessDeviceNotificationAttributes>::~CHBDataEvent();

class CSGObjectAccessDeviceNotificationEvent;

class CSGObjectAccessDeviceNotificationListener : public CHBEventReceiver {
public:
    CSGObjectAccessDeviceNotificationListener();
    virtual ~CSGObjectAccessDeviceNotificationListener();
    virtual void onEvent(CSGObjectAccessDeviceNotificationEvent *event) = 0;
};

class CSGObjectAccessDeviceNotificationEvent : public CHBDataEvent<CSGObjectAccessDeviceNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09cde9a8");

    CSGObjectAccessDeviceNotificationEvent();
    virtual ~CSGObjectAccessDeviceNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_084c9b18");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_084c9ac4");

private:
    static void deliver(CSGObjectAccessDeviceNotificationEvent *event, CSGObjectAccessDeviceNotificationListener *listener) __asm__("FUN_084c9afc");
};

CSGObjectAccessDeviceNotificationEvent::CSGObjectAccessDeviceNotificationEvent()
{
}

CSGObjectAccessDeviceNotificationEvent::~CSGObjectAccessDeviceNotificationEvent()
{
}

void *CSGObjectAccessDeviceNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSGObjectAccessDeviceNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSGObjectAccessDeviceNotificationEvent::deliver(CSGObjectAccessDeviceNotificationEvent *event, CSGObjectAccessDeviceNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSGObjectAccessDevice[] __asm__("s_0953c404");

CSGObjectAccessDeviceNotificationListener::CSGObjectAccessDeviceNotificationListener()
{
}

CSGObjectAccessDeviceNotificationListener::~CSGObjectAccessDeviceNotificationListener()
{
    leave(interfaceSGObjectAccessDevice, this);
}

CHBEvent *createCSGObjectAccessDeviceNotificationEvent() __asm__("FUN_084c8810");
CHBEvent *createCSGObjectAccessDeviceNotificationEvent()
{
    return new CSGObjectAccessDeviceNotificationEvent;
}

CHBEvent *createCSGObjectAccessDeviceResponseEvent(CHBInputStream &stream) __asm__("FUN_084ca6b4");
CHBEvent *createCSGObjectAccessDeviceResponseEvent(CHBInputStream &stream)
{
    return new CSGObjectAccessDeviceResponseEvent(stream);
}

CHBEvent *createCSGObjectAccessDeviceRequestEvent(CHBInputStream &stream) __asm__("FUN_084cabd0");
CHBEvent *createCSGObjectAccessDeviceRequestEvent(CHBInputStream &stream)
{
    return new CSGObjectAccessDeviceRequestEvent(stream);
}

CHBEvent *createCSGObjectAccessDeviceResponseEvent(const CSGObjectAccessDeviceResponseEvent &other, int proxy) __asm__("FUN_084ca284");
CHBEvent *createCSGObjectAccessDeviceResponseEvent(const CSGObjectAccessDeviceResponseEvent &other, int proxy)
{
    return new CSGObjectAccessDeviceResponseEvent(proxy, other);
}
