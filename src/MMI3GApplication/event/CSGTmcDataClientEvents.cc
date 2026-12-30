/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN23CSGTmcDataClientRequestC1Ev=0x080f110c _ZN23CSGTmcDataClientRequestC1ER14CHBInputStream=0x080f14c0 _ZN23CSGTmcDataClientRequestD1Ev=0x080f1058 _ZTV28CSGTmcDataClientRequestEvent=0x093e6a54 _ZN28CSGTmcDataClientRequestEventD1Ev=0x080f10dc _ZN28CSGTmcDataClientRequestEventD0Ev=0x080f10a4 _ZN28CSGTmcDataClientRequestEventC1Eii=0x080f1158 _ZN28CSGTmcDataClientRequestEventC1ER14CHBInputStream=0x080f151c _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN24CSGTmcDataClientResponseC1Ev=0x080f0bc8 _ZN24CSGTmcDataClientResponseC1ERKS_=0x080f0c10 _ZN24CSGTmcDataClientResponseC1ER14CHBInputStream=0x080f0dc4 _ZN24CSGTmcDataClientResponseD1Ev=0x080f0b48 _ZTV29CSGTmcDataClientResponseEvent=0x093e69e4 _ZN29CSGTmcDataClientResponseEventD1Ev=0x080f0b98 _ZN29CSGTmcDataClientResponseEventD0Ev=0x080f0b60 _ZN29CSGTmcDataClientResponseEventC1Eiii=0x080f0be0 _ZN29CSGTmcDataClientResponseEventC1EiRKS_=0x080f0c54 _ZN29CSGTmcDataClientResponseEventC1ER14CHBInputStream=0x080f0df4 _ZN38CSGTmcDataClientNotificationAttributesC1Ev=0x080f07bc _ZN38CSGTmcDataClientNotificationAttributesD1Ev=0x080f07d6 _ZTV12CHBDataEventI38CSGTmcDataClientNotificationAttributesE=0x093e6964 _ZN12CHBDataEventI38CSGTmcDataClientNotificationAttributesEC2Ev=0x080f07e8 _ZN12CHBDataEventI38CSGTmcDataClientNotificationAttributesED2Ev=0x080f0818 _ZN12CHBDataEventI38CSGTmcDataClientNotificationAttributesED1Ev=0x080f086c _ZN12CHBDataEventI38CSGTmcDataClientNotificationAttributesED0Ev=0x080f089c _ZTV33CSGTmcDataClientNotificationEvent=0x093e6994 _ZN33CSGTmcDataClientNotificationEventC1Ev=0x080f0848 _ZN33CSGTmcDataClientNotificationEventD1Ev=0x080f09a8 _ZN33CSGTmcDataClientNotificationEventD0Ev=0x080f09c8 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV36CSGTmcDataClientNotificationListener=0x093e6980 _ZN36CSGTmcDataClientNotificationListenerC2Ev=0x080f08d4 _ZN36CSGTmcDataClientNotificationListenerD2Ev=0x080f08f8 _ZN36CSGTmcDataClientNotificationListenerD1Ev=0x080f0930 _ZN36CSGTmcDataClientNotificationListenerD0Ev=0x080f0968 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSGTmcDataClientRequest {
public:
    CSGTmcDataClientRequest();
    CSGTmcDataClientRequest(CHBInputStream &stream);
    ~CSGTmcDataClientRequest();

private:
    int m_data[53];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGTmcDataClientRequest &request) __asm__("FUN_080f13fc");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGTmcDataClientRequest &request) __asm__("FUN_080f11f4");

class CSGTmcDataClientRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09a6caf4");
    static const CHBEventCreator s_creator __asm__("d_09a6cae8");

    CSGTmcDataClientRequestEvent(int service, int request);
    CSGTmcDataClientRequestEvent(CHBInputStream &stream);
    virtual ~CSGTmcDataClientRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_080f101c");
    virtual const CHBEventCreator &creator() const __asm__("FUN_080f1044");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_080f1284");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_080f148c");

private:
    CSGTmcDataClientRequest m_request;
};

CSGTmcDataClientRequestEvent::CSGTmcDataClientRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSGTmcDataClientRequestEvent::CSGTmcDataClientRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSGTmcDataClientRequestEvent::~CSGTmcDataClientRequestEvent()
{
}

void *CSGTmcDataClientRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSGTmcDataClientRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGTmcDataClientRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSGTmcDataClientRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSGTmcDataClientResponse {
public:
    CSGTmcDataClientResponse();
    CSGTmcDataClientResponse(const CSGTmcDataClientResponse &other);
    CSGTmcDataClientResponse(CHBInputStream &stream);
    ~CSGTmcDataClientResponse();

private:
    int m_data[11];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGTmcDataClientResponse &response) __asm__("FUN_080f0d44");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGTmcDataClientResponse &response) __asm__("FUN_080f0ecc");

class CSGTmcDataClientResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09a6cae4");
    static const CHBEventCreator s_creator __asm__("d_09a6cad8");

    CSGTmcDataClientResponseEvent(int proxy, int type, int id);
    CSGTmcDataClientResponseEvent(int proxy, const CSGTmcDataClientResponseEvent &other);
    CSGTmcDataClientResponseEvent(CHBInputStream &stream);
    virtual ~CSGTmcDataClientResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_080f0b0c");
    virtual const CHBEventCreator &creator() const __asm__("FUN_080f0b34");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_080f0f18");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_080f0d90");

private:
    CSGTmcDataClientResponse m_response;
};

CSGTmcDataClientResponseEvent::CSGTmcDataClientResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSGTmcDataClientResponseEvent::CSGTmcDataClientResponseEvent(int proxy, const CSGTmcDataClientResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSGTmcDataClientResponseEvent::CSGTmcDataClientResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSGTmcDataClientResponseEvent::~CSGTmcDataClientResponseEvent()
{
}

void *CSGTmcDataClientResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSGTmcDataClientResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGTmcDataClientResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSGTmcDataClientResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSGTmcDataClientNotificationAttributes {
public:
    CSGTmcDataClientNotificationAttributes();
    ~CSGTmcDataClientNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSGTmcDataClientNotificationAttributes>;
template CHBDataEvent<CSGTmcDataClientNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSGTmcDataClientNotificationAttributes>::~CHBDataEvent();

class CSGTmcDataClientNotificationEvent;

class CSGTmcDataClientNotificationListener : public CHBEventReceiver {
public:
    CSGTmcDataClientNotificationListener();
    virtual ~CSGTmcDataClientNotificationListener();
    virtual void onEvent(CSGTmcDataClientNotificationEvent *event) = 0;
};

class CSGTmcDataClientNotificationEvent : public CHBDataEvent<CSGTmcDataClientNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09a6cad4");

    CSGTmcDataClientNotificationEvent();
    virtual ~CSGTmcDataClientNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_080f0a48");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_080f09f4");

private:
    static void deliver(CSGTmcDataClientNotificationEvent *event, CSGTmcDataClientNotificationListener *listener) __asm__("FUN_080f0a2c");
};

CSGTmcDataClientNotificationEvent::CSGTmcDataClientNotificationEvent()
{
}

CSGTmcDataClientNotificationEvent::~CSGTmcDataClientNotificationEvent()
{
}

void *CSGTmcDataClientNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSGTmcDataClientNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSGTmcDataClientNotificationEvent::deliver(CSGTmcDataClientNotificationEvent *event, CSGTmcDataClientNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSGTmcDataClient[] __asm__("s_093e69b0");

CSGTmcDataClientNotificationListener::CSGTmcDataClientNotificationListener()
{
}

CSGTmcDataClientNotificationListener::~CSGTmcDataClientNotificationListener()
{
    leave(interfaceSGTmcDataClient, this);
}

CHBEvent *createCSGTmcDataClientNotificationEvent() __asm__("FUN_080eff04");
CHBEvent *createCSGTmcDataClientNotificationEvent()
{
    return new CSGTmcDataClientNotificationEvent;
}

CHBEvent *createCSGTmcDataClientResponseEvent(CHBInputStream &stream) __asm__("FUN_080f0e2c");
CHBEvent *createCSGTmcDataClientResponseEvent(CHBInputStream &stream)
{
    return new CSGTmcDataClientResponseEvent(stream);
}

CHBEvent *createCSGTmcDataClientRequestEvent(CHBInputStream &stream) __asm__("FUN_080f1554");
CHBEvent *createCSGTmcDataClientRequestEvent(CHBInputStream &stream)
{
    return new CSGTmcDataClientRequestEvent(stream);
}

CHBEvent *createCSGTmcDataClientResponseEvent(const CSGTmcDataClientResponseEvent &other, int proxy) __asm__("FUN_080f0c90");
CHBEvent *createCSGTmcDataClientResponseEvent(const CSGTmcDataClientResponseEvent &other, int proxy)
{
    return new CSGTmcDataClientResponseEvent(proxy, other);
}
