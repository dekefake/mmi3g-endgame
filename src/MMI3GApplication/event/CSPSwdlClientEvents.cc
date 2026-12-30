/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZTV25CSPSwdlClientRequestEvent=0x095c6a9c _ZN25CSPSwdlClientRequestEventD1Ev=0x086c053c _ZN25CSPSwdlClientRequestEventD0Ev=0x086c055c _ZN25CSPSwdlClientRequestEventC1Eii=0x086c04f4 _ZN25CSPSwdlClientRequestEventC1ER14CHBInputStream=0x086c0518 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZTV26CSPSwdlClientResponseEvent=0x095c6a50 _ZN26CSPSwdlClientResponseEventD1Ev=0x086c02e4 _ZN26CSPSwdlClientResponseEventD0Ev=0x086c0304 _ZN26CSPSwdlClientResponseEventC1Eiii=0x086c0278 _ZN26CSPSwdlClientResponseEventC1EiRKS_=0x086c029c _ZN26CSPSwdlClientResponseEventC1ER14CHBInputStream=0x086c02c0 _ZN35CSPSwdlClientNotificationAttributesC1Ev=0x086bff28 _ZN35CSPSwdlClientNotificationAttributesD1Ev=0x086bff42 _ZTV12CHBDataEventI35CSPSwdlClientNotificationAttributesE=0x095c69d4 _ZN12CHBDataEventI35CSPSwdlClientNotificationAttributesEC2Ev=0x086bff54 _ZN12CHBDataEventI35CSPSwdlClientNotificationAttributesED2Ev=0x086bff84 _ZN12CHBDataEventI35CSPSwdlClientNotificationAttributesED1Ev=0x086bffd8 _ZN12CHBDataEventI35CSPSwdlClientNotificationAttributesED0Ev=0x086c0008 _ZTV30CSPSwdlClientNotificationEvent=0x095c6a04 _ZN30CSPSwdlClientNotificationEventC1Ev=0x086bffb4 _ZN30CSPSwdlClientNotificationEventD1Ev=0x086c0114 _ZN30CSPSwdlClientNotificationEventD0Ev=0x086c0134 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV33CSPSwdlClientNotificationListener=0x095c69f0 _ZN33CSPSwdlClientNotificationListenerC2Ev=0x086c0040 _ZN33CSPSwdlClientNotificationListenerD2Ev=0x086c0064 _ZN33CSPSwdlClientNotificationListenerD1Ev=0x086c009c _ZN33CSPSwdlClientNotificationListenerD0Ev=0x086c00d4 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPSwdlClientRequest {
};

class CSPSwdlClientRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09ce51b0");
    static const CHBEventCreator s_creator __asm__("d_09ce51a4");

    CSPSwdlClientRequestEvent(int service, int request);
    CSPSwdlClientRequestEvent(CHBInputStream &stream);
    virtual ~CSPSwdlClientRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_086c0588");
    virtual const CHBEventCreator &creator() const __asm__("FUN_086c05b0");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_086c05e4");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_086c05c4");

private:
    CSPSwdlClientRequest m_request;
};

CSPSwdlClientRequestEvent::CSPSwdlClientRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPSwdlClientRequestEvent::CSPSwdlClientRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream)
{
}

CSPSwdlClientRequestEvent::~CSPSwdlClientRequestEvent()
{
}

void *CSPSwdlClientRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPSwdlClientRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPSwdlClientRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    return stream;
}

CHBOutputStream &CSPSwdlClientRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    return stream;
}

class CSPSwdlClientResponse {
};

class CSPSwdlClientResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09ce51a0");
    static const CHBEventCreator s_creator __asm__("d_09ce5194");

    CSPSwdlClientResponseEvent(int proxy, int type, int id);
    CSPSwdlClientResponseEvent(int proxy, const CSPSwdlClientResponseEvent &other);
    CSPSwdlClientResponseEvent(CHBInputStream &stream);
    virtual ~CSPSwdlClientResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_086c0330");
    virtual const CHBEventCreator &creator() const __asm__("FUN_086c0358");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_086c038c");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_086c036c");

private:
    CSPSwdlClientResponse m_response;
};

CSPSwdlClientResponseEvent::CSPSwdlClientResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPSwdlClientResponseEvent::CSPSwdlClientResponseEvent(int proxy, const CSPSwdlClientResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other)
{
}

CSPSwdlClientResponseEvent::CSPSwdlClientResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream)
{
}

CSPSwdlClientResponseEvent::~CSPSwdlClientResponseEvent()
{
}

void *CSPSwdlClientResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPSwdlClientResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPSwdlClientResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    return stream;
}

CHBOutputStream &CSPSwdlClientResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    return stream;
}

class CSPSwdlClientNotificationAttributes {
public:
    CSPSwdlClientNotificationAttributes();
    ~CSPSwdlClientNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPSwdlClientNotificationAttributes>;
template CHBDataEvent<CSPSwdlClientNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPSwdlClientNotificationAttributes>::~CHBDataEvent();

class CSPSwdlClientNotificationEvent;

class CSPSwdlClientNotificationListener : public CHBEventReceiver {
public:
    CSPSwdlClientNotificationListener();
    virtual ~CSPSwdlClientNotificationListener();
    virtual void onEvent(CSPSwdlClientNotificationEvent *event) = 0;
};

class CSPSwdlClientNotificationEvent : public CHBDataEvent<CSPSwdlClientNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09ce5190");

    CSPSwdlClientNotificationEvent();
    virtual ~CSPSwdlClientNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_086c01b4");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_086c0160");

private:
    static void deliver(CSPSwdlClientNotificationEvent *event, CSPSwdlClientNotificationListener *listener) __asm__("FUN_086c0198");
};

CSPSwdlClientNotificationEvent::CSPSwdlClientNotificationEvent()
{
}

CSPSwdlClientNotificationEvent::~CSPSwdlClientNotificationEvent()
{
}

void *CSPSwdlClientNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPSwdlClientNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPSwdlClientNotificationEvent::deliver(CSPSwdlClientNotificationEvent *event, CSPSwdlClientNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPSwdlClient[] __asm__("s_095c6a20");

CSPSwdlClientNotificationListener::CSPSwdlClientNotificationListener()
{
}

CSPSwdlClientNotificationListener::~CSPSwdlClientNotificationListener()
{
    leave(interfaceSPSwdlClient, this);
}

CHBEvent *createCSPSwdlClientNotificationEvent() __asm__("FUN_086bfbb0");
CHBEvent *createCSPSwdlClientNotificationEvent()
{
    return new CSPSwdlClientNotificationEvent;
}

CHBEvent *createCSPSwdlClientResponseEvent(CHBInputStream &stream) __asm__("FUN_086c03ac");
CHBEvent *createCSPSwdlClientResponseEvent(CHBInputStream &stream)
{
    return new CSPSwdlClientResponseEvent(stream);
}

CHBEvent *createCSPSwdlClientRequestEvent(CHBInputStream &stream) __asm__("FUN_086c0604");
CHBEvent *createCSPSwdlClientRequestEvent(CHBInputStream &stream)
{
    return new CSPSwdlClientRequestEvent(stream);
}

CHBEvent *createCSPSwdlClientResponseEvent(const CSPSwdlClientResponseEvent &other, int proxy) __asm__("FUN_086c03e4");
CHBEvent *createCSPSwdlClientResponseEvent(const CSPSwdlClientResponseEvent &other, int proxy)
{
    return new CSPSwdlClientResponseEvent(proxy, other);
}
