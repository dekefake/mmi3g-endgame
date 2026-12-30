/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN27CSGPersistencyClientRequestC1Ev=0x08528504 _ZN27CSGPersistencyClientRequestC1ER14CHBInputStream=0x0852859c _ZN27CSGPersistencyClientRequestD1Ev=0x08528530 _ZTV32CSGPersistencyClientRequestEvent=0x0954f448 _ZN32CSGPersistencyClientRequestEventD1Ev=0x08528680 _ZN32CSGPersistencyClientRequestEventD0Ev=0x085286b0 _ZN32CSGPersistencyClientRequestEventC1Eii=0x08528618 _ZN32CSGPersistencyClientRequestEventC1ER14CHBInputStream=0x08528648 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN28CSGPersistencyClientResponseC1Ev=0x08528158 _ZN28CSGPersistencyClientResponseC1ERKS_=0x08528170 _ZN28CSGPersistencyClientResponseC1ER14CHBInputStream=0x085281c8 _ZN28CSGPersistencyClientResponseD1Ev=0x08528190 _ZTV33CSGPersistencyClientResponseEvent=0x0954f3f4 _ZN33CSGPersistencyClientResponseEventD1Ev=0x085282b0 _ZN33CSGPersistencyClientResponseEventD0Ev=0x085282e0 _ZN33CSGPersistencyClientResponseEventC1Eiii=0x0852820c _ZN33CSGPersistencyClientResponseEventC1EiRKS_=0x0852823c _ZN33CSGPersistencyClientResponseEventC1ER14CHBInputStream=0x08528278 _ZN42CSGPersistencyClientNotificationAttributesC1Ev=0x08527e08 _ZN42CSGPersistencyClientNotificationAttributesD1Ev=0x08527e22 _ZTV12CHBDataEventI42CSGPersistencyClientNotificationAttributesE=0x0954f36c _ZN12CHBDataEventI42CSGPersistencyClientNotificationAttributesEC2Ev=0x08527e34 _ZN12CHBDataEventI42CSGPersistencyClientNotificationAttributesED2Ev=0x08527e64 _ZN12CHBDataEventI42CSGPersistencyClientNotificationAttributesED1Ev=0x08527eb8 _ZN12CHBDataEventI42CSGPersistencyClientNotificationAttributesED0Ev=0x08527ee8 _ZTV37CSGPersistencyClientNotificationEvent=0x0954f39c _ZN37CSGPersistencyClientNotificationEventC1Ev=0x08527e94 _ZN37CSGPersistencyClientNotificationEventD1Ev=0x08527ff4 _ZN37CSGPersistencyClientNotificationEventD0Ev=0x08528014 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV40CSGPersistencyClientNotificationListener=0x0954f388 _ZN40CSGPersistencyClientNotificationListenerC2Ev=0x08527f20 _ZN40CSGPersistencyClientNotificationListenerD2Ev=0x08527f44 _ZN40CSGPersistencyClientNotificationListenerD1Ev=0x08527f7c _ZN40CSGPersistencyClientNotificationListenerD0Ev=0x08527fb4 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSGPersistencyClientRequest {
public:
    CSGPersistencyClientRequest();
    CSGPersistencyClientRequest(CHBInputStream &stream);
    ~CSGPersistencyClientRequest();

private:
    int m_data[8];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGPersistencyClientRequest &request) __asm__("FUN_0852855c");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGPersistencyClientRequest &request) __asm__("FUN_085285d8");

class CSGPersistencyClientRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdf6c0");
    static const CHBEventCreator s_creator __asm__("d_09cdf6b4");

    CSGPersistencyClientRequestEvent(int service, int request);
    CSGPersistencyClientRequestEvent(CHBInputStream &stream);
    virtual ~CSGPersistencyClientRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_085286e8");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08528710");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08528758");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08528724");

private:
    CSGPersistencyClientRequest m_request;
};

CSGPersistencyClientRequestEvent::CSGPersistencyClientRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSGPersistencyClientRequestEvent::CSGPersistencyClientRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSGPersistencyClientRequestEvent::~CSGPersistencyClientRequestEvent()
{
}

void *CSGPersistencyClientRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSGPersistencyClientRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGPersistencyClientRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSGPersistencyClientRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSGPersistencyClientResponse {
public:
    CSGPersistencyClientResponse();
    CSGPersistencyClientResponse(const CSGPersistencyClientResponse &other);
    CSGPersistencyClientResponse(CHBInputStream &stream);
    ~CSGPersistencyClientResponse();

private:
    int m_data;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGPersistencyClientResponse &response) __asm__("FUN_085281a8");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGPersistencyClientResponse &response) __asm__("FUN_085281ec");

class CSGPersistencyClientResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdf6b0");
    static const CHBEventCreator s_creator __asm__("d_09cdf6a4");

    CSGPersistencyClientResponseEvent(int proxy, int type, int id);
    CSGPersistencyClientResponseEvent(int proxy, const CSGPersistencyClientResponseEvent &other);
    CSGPersistencyClientResponseEvent(CHBInputStream &stream);
    virtual ~CSGPersistencyClientResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08528318");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08528340");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08528388");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08528354");

private:
    CSGPersistencyClientResponse m_response;
};

CSGPersistencyClientResponseEvent::CSGPersistencyClientResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSGPersistencyClientResponseEvent::CSGPersistencyClientResponseEvent(int proxy, const CSGPersistencyClientResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSGPersistencyClientResponseEvent::CSGPersistencyClientResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSGPersistencyClientResponseEvent::~CSGPersistencyClientResponseEvent()
{
}

void *CSGPersistencyClientResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSGPersistencyClientResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGPersistencyClientResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSGPersistencyClientResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSGPersistencyClientNotificationAttributes {
public:
    CSGPersistencyClientNotificationAttributes();
    ~CSGPersistencyClientNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSGPersistencyClientNotificationAttributes>;
template CHBDataEvent<CSGPersistencyClientNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSGPersistencyClientNotificationAttributes>::~CHBDataEvent();

class CSGPersistencyClientNotificationEvent;

class CSGPersistencyClientNotificationListener : public CHBEventReceiver {
public:
    CSGPersistencyClientNotificationListener();
    virtual ~CSGPersistencyClientNotificationListener();
    virtual void onEvent(CSGPersistencyClientNotificationEvent *event) = 0;
};

class CSGPersistencyClientNotificationEvent : public CHBDataEvent<CSGPersistencyClientNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09cdf6a0");

    CSGPersistencyClientNotificationEvent();
    virtual ~CSGPersistencyClientNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08528094");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08528040");

private:
    static void deliver(CSGPersistencyClientNotificationEvent *event, CSGPersistencyClientNotificationListener *listener) __asm__("FUN_08528078");
};

CSGPersistencyClientNotificationEvent::CSGPersistencyClientNotificationEvent()
{
}

CSGPersistencyClientNotificationEvent::~CSGPersistencyClientNotificationEvent()
{
}

void *CSGPersistencyClientNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSGPersistencyClientNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSGPersistencyClientNotificationEvent::deliver(CSGPersistencyClientNotificationEvent *event, CSGPersistencyClientNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSGPersistencyClient[] __asm__("s_0954f3b8");

CSGPersistencyClientNotificationListener::CSGPersistencyClientNotificationListener()
{
}

CSGPersistencyClientNotificationListener::~CSGPersistencyClientNotificationListener()
{
    leave(interfaceSGPersistencyClient, this);
}

CHBEvent *createCSGPersistencyClientNotificationEvent() __asm__("FUN_08527838");
CHBEvent *createCSGPersistencyClientNotificationEvent()
{
    return new CSGPersistencyClientNotificationEvent;
}

CHBEvent *createCSGPersistencyClientResponseEvent(CHBInputStream &stream) __asm__("FUN_085283bc");
CHBEvent *createCSGPersistencyClientResponseEvent(CHBInputStream &stream)
{
    return new CSGPersistencyClientResponseEvent(stream);
}

CHBEvent *createCSGPersistencyClientRequestEvent(CHBInputStream &stream) __asm__("FUN_0852878c");
CHBEvent *createCSGPersistencyClientRequestEvent(CHBInputStream &stream)
{
    return new CSGPersistencyClientRequestEvent(stream);
}

CHBEvent *createCSGPersistencyClientResponseEvent(const CSGPersistencyClientResponseEvent &other, int proxy) __asm__("FUN_085283f4");
CHBEvent *createCSGPersistencyClientResponseEvent(const CSGPersistencyClientResponseEvent &other, int proxy)
{
    return new CSGPersistencyClientResponseEvent(proxy, other);
}
