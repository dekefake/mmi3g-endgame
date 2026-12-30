/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN15CSGOnOffRequestC1ER14CHBInputStream=0x0876cc60 _ZTV20CSGOnOffRequestEvent=0x095e5868 _ZN20CSGOnOffRequestEventD1Ev=0x0876cda4 _ZN20CSGOnOffRequestEventD0Ev=0x0876cdc4 _ZN20CSGOnOffRequestEventC1Eii=0x0876cd48 _ZN20CSGOnOffRequestEventC1ER14CHBInputStream=0x0876cd6c _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN11CPlayStatusC1ERKS_=0x0876c710 _ZN11CPlayStatusC1ER14CHBInputStream=0x0876c6f4 _ZTV21CSGOnOffResponseEvent=0x095e5820 _ZN21CSGOnOffResponseEventD1Ev=0x0876c8e4 _ZN21CSGOnOffResponseEventD0Ev=0x0876c904 _ZN21CSGOnOffResponseEventC1Eiii=0x0876c84c _ZN21CSGOnOffResponseEventC1EiRKS_=0x0876c870 _ZN21CSGOnOffResponseEventC1ER14CHBInputStream=0x0876c8ac _ZN30CSGOnOffNotificationAttributesC1Ev=0x0876c168 _ZN30CSGOnOffNotificationAttributesD1Ev=0x0876c182 _ZTV12CHBDataEventI30CSGOnOffNotificationAttributesE=0x095e57b0 _ZN12CHBDataEventI30CSGOnOffNotificationAttributesEC2Ev=0x0876c194 _ZN12CHBDataEventI30CSGOnOffNotificationAttributesED2Ev=0x0876c1c4 _ZN12CHBDataEventI30CSGOnOffNotificationAttributesED1Ev=0x0876c218 _ZN12CHBDataEventI30CSGOnOffNotificationAttributesED0Ev=0x0876c248 _ZTV25CSGOnOffNotificationEvent=0x095e57e0 _ZN25CSGOnOffNotificationEventC1Ev=0x0876c1f4 _ZN25CSGOnOffNotificationEventD1Ev=0x0876c354 _ZN25CSGOnOffNotificationEventD0Ev=0x0876c374 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV28CSGOnOffNotificationListener=0x095e57cc _ZN28CSGOnOffNotificationListenerC2Ev=0x0876c280 _ZN28CSGOnOffNotificationListenerD2Ev=0x0876c2a4 _ZN28CSGOnOffNotificationListenerD1Ev=0x0876c2dc _ZN28CSGOnOffNotificationListenerD0Ev=0x0876c314 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSGOnOffRequest {
public:
    CSGOnOffRequest() {}
    CSGOnOffRequest(CHBInputStream &stream);

private:
    int m_data[16];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGOnOffRequest &request) __asm__("FUN_0876cb94");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGOnOffRequest &request) __asm__("FUN_0876cc7c");

class CSGOnOffRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09cf7738");
    static const CHBEventCreator s_creator __asm__("d_09cf772c");

    CSGOnOffRequestEvent(int service, int request);
    CSGOnOffRequestEvent(CHBInputStream &stream);
    virtual ~CSGOnOffRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0876cdf0");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0876ce18");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0876ce60");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0876ce2c");

private:
    CSGOnOffRequest m_request;
};

CSGOnOffRequestEvent::CSGOnOffRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSGOnOffRequestEvent::CSGOnOffRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSGOnOffRequestEvent::~CSGOnOffRequestEvent()
{
}

void *CSGOnOffRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSGOnOffRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGOnOffRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSGOnOffRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CPlayStatus {
public:
    CPlayStatus() {}
    CPlayStatus(const CPlayStatus &other);
    CPlayStatus(CHBInputStream &stream);

private:
    int m_data[14];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CPlayStatus &response) __asm__("FUN_0876c620");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CPlayStatus &response) __asm__("FUN_0876c778");

class CSGOnOffResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09cf7728");
    static const CHBEventCreator s_creator __asm__("d_09cf771c");

    CSGOnOffResponseEvent(int proxy, int type, int id);
    CSGOnOffResponseEvent(int proxy, const CSGOnOffResponseEvent &other);
    CSGOnOffResponseEvent(CHBInputStream &stream);
    virtual ~CSGOnOffResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0876c930");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0876c958");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0876c9a0");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0876c96c");

private:
    CPlayStatus m_response;
};

CSGOnOffResponseEvent::CSGOnOffResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSGOnOffResponseEvent::CSGOnOffResponseEvent(int proxy, const CSGOnOffResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSGOnOffResponseEvent::CSGOnOffResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSGOnOffResponseEvent::~CSGOnOffResponseEvent()
{
}

void *CSGOnOffResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSGOnOffResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGOnOffResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSGOnOffResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSGOnOffNotificationAttributes {
public:
    CSGOnOffNotificationAttributes();
    ~CSGOnOffNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSGOnOffNotificationAttributes>;
template CHBDataEvent<CSGOnOffNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSGOnOffNotificationAttributes>::~CHBDataEvent();

class CSGOnOffNotificationEvent;

class CSGOnOffNotificationListener : public CHBEventReceiver {
public:
    CSGOnOffNotificationListener();
    virtual ~CSGOnOffNotificationListener();
    virtual void onEvent(CSGOnOffNotificationEvent *event) = 0;
};

class CSGOnOffNotificationEvent : public CHBDataEvent<CSGOnOffNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09cf7718");

    CSGOnOffNotificationEvent();
    virtual ~CSGOnOffNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0876c3f4");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_0876c3a0");

private:
    static void deliver(CSGOnOffNotificationEvent *event, CSGOnOffNotificationListener *listener) __asm__("FUN_0876c3d8");
};

CSGOnOffNotificationEvent::CSGOnOffNotificationEvent()
{
}

CSGOnOffNotificationEvent::~CSGOnOffNotificationEvent()
{
}

void *CSGOnOffNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSGOnOffNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSGOnOffNotificationEvent::deliver(CSGOnOffNotificationEvent *event, CSGOnOffNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSGOnOff[] __asm__("s_095e57fc");

CSGOnOffNotificationListener::CSGOnOffNotificationListener()
{
}

CSGOnOffNotificationListener::~CSGOnOffNotificationListener()
{
    leave(interfaceSGOnOff, this);
}

CHBEvent *createCSGOnOffNotificationEvent() __asm__("FUN_0876b6f8");
CHBEvent *createCSGOnOffNotificationEvent()
{
    return new CSGOnOffNotificationEvent;
}

CHBEvent *createCSGOnOffResponseEvent(CHBInputStream &stream) __asm__("FUN_0876c9d4");
CHBEvent *createCSGOnOffResponseEvent(CHBInputStream &stream)
{
    return new CSGOnOffResponseEvent(stream);
}

CHBEvent *createCSGOnOffRequestEvent(CHBInputStream &stream) __asm__("FUN_0876ce94");
CHBEvent *createCSGOnOffRequestEvent(CHBInputStream &stream)
{
    return new CSGOnOffRequestEvent(stream);
}

CHBEvent *createCSGOnOffResponseEvent(const CSGOnOffResponseEvent &other, int proxy) __asm__("FUN_0876ca0c");
CHBEvent *createCSGOnOffResponseEvent(const CSGOnOffResponseEvent &other, int proxy)
{
    return new CSGOnOffResponseEvent(proxy, other);
}
