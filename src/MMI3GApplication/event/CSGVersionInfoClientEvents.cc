/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZTV32CSGVersionInfoClientRequestEvent=0x09952794 _ZN32CSGVersionInfoClientRequestEventD1Ev=0x08fbacbc _ZN32CSGVersionInfoClientRequestEventD0Ev=0x08fbacdc _ZN32CSGVersionInfoClientRequestEventC1Eii=0x08fbac74 _ZN32CSGVersionInfoClientRequestEventC1ER14CHBInputStream=0x08fbac98 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN28CSGVersionInfoClientResponseC1Ev=0x08fba7b8 _ZN28CSGVersionInfoClientResponseC1ERKS_=0x08fbaaf8 _ZN28CSGVersionInfoClientResponseC1ER14CHBInputStream=0x08fbaa58 _ZN28CSGVersionInfoClientResponseD1Ev=0x08fba738 _ZTV33CSGVersionInfoClientResponseEvent=0x0995271c _ZN33CSGVersionInfoClientResponseEventD1Ev=0x08fba788 _ZN33CSGVersionInfoClientResponseEventD0Ev=0x08fba750 _ZN33CSGVersionInfoClientResponseEventC1Eiii=0x08fba7cc _ZN33CSGVersionInfoClientResponseEventC1ER14CHBInputStream=0x08fbaa88 _ZN33CSGVersionInfoClientResponseEventC1EiRKS_=0x08fbab28 _ZN42CSGVersionInfoClientNotificationAttributesC1Ev=0x08fba3ac _ZN42CSGVersionInfoClientNotificationAttributesD1Ev=0x08fba3c6 _ZTV12CHBDataEventI42CSGVersionInfoClientNotificationAttributesE=0x09952694 _ZN12CHBDataEventI42CSGVersionInfoClientNotificationAttributesEC2Ev=0x08fba3d8 _ZN12CHBDataEventI42CSGVersionInfoClientNotificationAttributesED2Ev=0x08fba408 _ZN12CHBDataEventI42CSGVersionInfoClientNotificationAttributesED1Ev=0x08fba45c _ZN12CHBDataEventI42CSGVersionInfoClientNotificationAttributesED0Ev=0x08fba48c _ZTV37CSGVersionInfoClientNotificationEvent=0x099526c4 _ZN37CSGVersionInfoClientNotificationEventC1Ev=0x08fba438 _ZN37CSGVersionInfoClientNotificationEventD1Ev=0x08fba598 _ZN37CSGVersionInfoClientNotificationEventD0Ev=0x08fba5b8 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV40CSGVersionInfoClientNotificationListener=0x099526b0 _ZN40CSGVersionInfoClientNotificationListenerC2Ev=0x08fba4c4 _ZN40CSGVersionInfoClientNotificationListenerD2Ev=0x08fba4e8 _ZN40CSGVersionInfoClientNotificationListenerD1Ev=0x08fba520 _ZN40CSGVersionInfoClientNotificationListenerD0Ev=0x08fba558 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSGVersionInfoClientRequest {
};

class CSGVersionInfoClientRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d782fc");
    static const CHBEventCreator s_creator __asm__("d_09d782f0");

    CSGVersionInfoClientRequestEvent(int service, int request);
    CSGVersionInfoClientRequestEvent(CHBInputStream &stream);
    virtual ~CSGVersionInfoClientRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08fbad08");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08fbad30");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08fbad64");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08fbad44");

private:
    CSGVersionInfoClientRequest m_request;
};

CSGVersionInfoClientRequestEvent::CSGVersionInfoClientRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSGVersionInfoClientRequestEvent::CSGVersionInfoClientRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream)
{
}

CSGVersionInfoClientRequestEvent::~CSGVersionInfoClientRequestEvent()
{
}

void *CSGVersionInfoClientRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSGVersionInfoClientRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGVersionInfoClientRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    return stream;
}

CHBOutputStream &CSGVersionInfoClientRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    return stream;
}

class CSGVersionInfoClientResponse {
public:
    CSGVersionInfoClientResponse();
    CSGVersionInfoClientResponse(const CSGVersionInfoClientResponse &other);
    CSGVersionInfoClientResponse(CHBInputStream &stream);
    ~CSGVersionInfoClientResponse();

private:
    int m_data[6];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGVersionInfoClientResponse &response) __asm__("FUN_08fbaa00");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGVersionInfoClientResponse &response) __asm__("FUN_08fba864");

class CSGVersionInfoClientResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d782ec");
    static const CHBEventCreator s_creator __asm__("d_09d782e0");

    CSGVersionInfoClientResponseEvent(int proxy, int type, int id);
    CSGVersionInfoClientResponseEvent(int proxy, const CSGVersionInfoClientResponseEvent &other);
    CSGVersionInfoClientResponseEvent(CHBInputStream &stream);
    virtual ~CSGVersionInfoClientResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08fba6fc");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08fba724");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08fba888");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08fbaa24");

private:
    CSGVersionInfoClientResponse m_response;
};

CSGVersionInfoClientResponseEvent::CSGVersionInfoClientResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSGVersionInfoClientResponseEvent::CSGVersionInfoClientResponseEvent(int proxy, const CSGVersionInfoClientResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSGVersionInfoClientResponseEvent::CSGVersionInfoClientResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSGVersionInfoClientResponseEvent::~CSGVersionInfoClientResponseEvent()
{
}

void *CSGVersionInfoClientResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSGVersionInfoClientResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGVersionInfoClientResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSGVersionInfoClientResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSGVersionInfoClientNotificationAttributes {
public:
    CSGVersionInfoClientNotificationAttributes();
    ~CSGVersionInfoClientNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSGVersionInfoClientNotificationAttributes>;
template CHBDataEvent<CSGVersionInfoClientNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSGVersionInfoClientNotificationAttributes>::~CHBDataEvent();

class CSGVersionInfoClientNotificationEvent;

class CSGVersionInfoClientNotificationListener : public CHBEventReceiver {
public:
    CSGVersionInfoClientNotificationListener();
    virtual ~CSGVersionInfoClientNotificationListener();
    virtual void onEvent(CSGVersionInfoClientNotificationEvent *event) = 0;
};

class CSGVersionInfoClientNotificationEvent : public CHBDataEvent<CSGVersionInfoClientNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d782dc");

    CSGVersionInfoClientNotificationEvent();
    virtual ~CSGVersionInfoClientNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08fba638");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08fba5e4");

private:
    static void deliver(CSGVersionInfoClientNotificationEvent *event, CSGVersionInfoClientNotificationListener *listener) __asm__("FUN_08fba61c");
};

CSGVersionInfoClientNotificationEvent::CSGVersionInfoClientNotificationEvent()
{
}

CSGVersionInfoClientNotificationEvent::~CSGVersionInfoClientNotificationEvent()
{
}

void *CSGVersionInfoClientNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSGVersionInfoClientNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSGVersionInfoClientNotificationEvent::deliver(CSGVersionInfoClientNotificationEvent *event, CSGVersionInfoClientNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSGVersionInfoClient[] __asm__("s_099526e0");

CSGVersionInfoClientNotificationListener::CSGVersionInfoClientNotificationListener()
{
}

CSGVersionInfoClientNotificationListener::~CSGVersionInfoClientNotificationListener()
{
    leave(interfaceSGVersionInfoClient, this);
}

CHBEvent *createCSGVersionInfoClientNotificationEvent() __asm__("FUN_08fb9ed4");
CHBEvent *createCSGVersionInfoClientNotificationEvent()
{
    return new CSGVersionInfoClientNotificationEvent;
}

CHBEvent *createCSGVersionInfoClientResponseEvent(CHBInputStream &stream) __asm__("FUN_08fbaac0");
CHBEvent *createCSGVersionInfoClientResponseEvent(CHBInputStream &stream)
{
    return new CSGVersionInfoClientResponseEvent(stream);
}

CHBEvent *createCSGVersionInfoClientResponseEvent(const CSGVersionInfoClientResponseEvent &other, int proxy) __asm__("FUN_08fbab64");
CHBEvent *createCSGVersionInfoClientResponseEvent(const CSGVersionInfoClientResponseEvent &other, int proxy)
{
    return new CSGVersionInfoClientResponseEvent(proxy, other);
}

CHBEvent *createCSGVersionInfoClientRequestEvent(CHBInputStream &stream) __asm__("FUN_08fbad84");
CHBEvent *createCSGVersionInfoClientRequestEvent(CHBInputStream &stream)
{
    return new CSGVersionInfoClientRequestEvent(stream);
}
