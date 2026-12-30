/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN21CSPSwdlDevCtrlRequestC1ER14CHBInputStream=0x086c4940 _ZTV26CSPSwdlDevCtrlRequestEvent=0x095c6ef4 _ZN26CSPSwdlDevCtrlRequestEventD1Ev=0x086c4a54 _ZN26CSPSwdlDevCtrlRequestEventD0Ev=0x086c4a74 _ZN26CSPSwdlDevCtrlRequestEventC1Eii=0x086c49f8 _ZN26CSPSwdlDevCtrlRequestEventC1ER14CHBInputStream=0x086c4a1c _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN16CSwdlDevCtrlDataC1Ev=0x086c40c4 _ZN16CSwdlDevCtrlDataC1ERKS_=0x086c4320 _ZN16CSwdlDevCtrlDataC1ER14CHBInputStream=0x086c46d0 _ZN16CSwdlDevCtrlDataD1Ev=0x086c3fd0 _ZTV27CSPSwdlDevCtrlResponseEvent=0x095c6e8c _ZN27CSPSwdlDevCtrlResponseEventD1Ev=0x086c4094 _ZN27CSPSwdlDevCtrlResponseEventD0Ev=0x086c405c _ZN27CSPSwdlDevCtrlResponseEventC1Eiii=0x086c4148 _ZN27CSPSwdlDevCtrlResponseEventC1EiRKS_=0x086c44ac _ZN27CSPSwdlDevCtrlResponseEventC1ER14CHBInputStream=0x086c4764 _ZN36CSPSwdlDevCtrlNotificationAttributesC1Ev=0x086c3c08 _ZN36CSPSwdlDevCtrlNotificationAttributesD1Ev=0x086c3c22 _ZTV12CHBDataEventI36CSPSwdlDevCtrlNotificationAttributesE=0x095c6e10 _ZN12CHBDataEventI36CSPSwdlDevCtrlNotificationAttributesEC2Ev=0x086c3c34 _ZN12CHBDataEventI36CSPSwdlDevCtrlNotificationAttributesED2Ev=0x086c3c64 _ZN12CHBDataEventI36CSPSwdlDevCtrlNotificationAttributesED1Ev=0x086c3cb8 _ZN12CHBDataEventI36CSPSwdlDevCtrlNotificationAttributesED0Ev=0x086c3ce8 _ZTV31CSPSwdlDevCtrlNotificationEvent=0x095c6e40 _ZN31CSPSwdlDevCtrlNotificationEventC1Ev=0x086c3c94 _ZN31CSPSwdlDevCtrlNotificationEventD1Ev=0x086c3df4 _ZN31CSPSwdlDevCtrlNotificationEventD0Ev=0x086c3e14 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV34CSPSwdlDevCtrlNotificationListener=0x095c6e2c _ZN34CSPSwdlDevCtrlNotificationListenerC2Ev=0x086c3d20 _ZN34CSPSwdlDevCtrlNotificationListenerD2Ev=0x086c3d44 _ZN34CSPSwdlDevCtrlNotificationListenerD1Ev=0x086c3d7c _ZN34CSPSwdlDevCtrlNotificationListenerD0Ev=0x086c3db4 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPSwdlDevCtrlRequest {
public:
    CSPSwdlDevCtrlRequest() {}
    CSPSwdlDevCtrlRequest(CHBInputStream &stream);

private:
    int m_data[10];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPSwdlDevCtrlRequest &request) __asm__("FUN_086c48a4");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPSwdlDevCtrlRequest &request) __asm__("FUN_086c495c");

class CSPSwdlDevCtrlRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09ce5200");
    static const CHBEventCreator s_creator __asm__("d_09ce51f4");

    CSPSwdlDevCtrlRequestEvent(int service, int request);
    CSPSwdlDevCtrlRequestEvent(CHBInputStream &stream);
    virtual ~CSPSwdlDevCtrlRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_086c4aa0");
    virtual const CHBEventCreator &creator() const __asm__("FUN_086c4ac8");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_086c4b10");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_086c4adc");

private:
    CSPSwdlDevCtrlRequest m_request;
};

CSPSwdlDevCtrlRequestEvent::CSPSwdlDevCtrlRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPSwdlDevCtrlRequestEvent::CSPSwdlDevCtrlRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPSwdlDevCtrlRequestEvent::~CSPSwdlDevCtrlRequestEvent()
{
}

void *CSPSwdlDevCtrlRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPSwdlDevCtrlRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPSwdlDevCtrlRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPSwdlDevCtrlRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSwdlDevCtrlData {
public:
    CSwdlDevCtrlData();
    CSwdlDevCtrlData(const CSwdlDevCtrlData &other);
    CSwdlDevCtrlData(CHBInputStream &stream);
    ~CSwdlDevCtrlData();

private:
    int m_data[55];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSwdlDevCtrlData &response) __asm__("FUN_086c4528");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSwdlDevCtrlData &response) __asm__("FUN_086c4178");

class CSPSwdlDevCtrlResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09ce51f0");
    static const CHBEventCreator s_creator __asm__("d_09ce51e4");

    CSPSwdlDevCtrlResponseEvent(int proxy, int type, int id);
    CSPSwdlDevCtrlResponseEvent(int proxy, const CSPSwdlDevCtrlResponseEvent &other);
    CSPSwdlDevCtrlResponseEvent(CHBInputStream &stream);
    virtual ~CSPSwdlDevCtrlResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_086c3f94");
    virtual const CHBEventCreator &creator() const __asm__("FUN_086c3fbc");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_086c42ec");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_086c469c");

private:
    CSwdlDevCtrlData m_response;
};

CSPSwdlDevCtrlResponseEvent::CSPSwdlDevCtrlResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPSwdlDevCtrlResponseEvent::CSPSwdlDevCtrlResponseEvent(int proxy, const CSPSwdlDevCtrlResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPSwdlDevCtrlResponseEvent::CSPSwdlDevCtrlResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPSwdlDevCtrlResponseEvent::~CSPSwdlDevCtrlResponseEvent()
{
}

void *CSPSwdlDevCtrlResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPSwdlDevCtrlResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPSwdlDevCtrlResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPSwdlDevCtrlResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSPSwdlDevCtrlNotificationAttributes {
public:
    CSPSwdlDevCtrlNotificationAttributes();
    ~CSPSwdlDevCtrlNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPSwdlDevCtrlNotificationAttributes>;
template CHBDataEvent<CSPSwdlDevCtrlNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPSwdlDevCtrlNotificationAttributes>::~CHBDataEvent();

class CSPSwdlDevCtrlNotificationEvent;

class CSPSwdlDevCtrlNotificationListener : public CHBEventReceiver {
public:
    CSPSwdlDevCtrlNotificationListener();
    virtual ~CSPSwdlDevCtrlNotificationListener();
    virtual void onEvent(CSPSwdlDevCtrlNotificationEvent *event) = 0;
};

class CSPSwdlDevCtrlNotificationEvent : public CHBDataEvent<CSPSwdlDevCtrlNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09ce51e0");

    CSPSwdlDevCtrlNotificationEvent();
    virtual ~CSPSwdlDevCtrlNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_086c3e94");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_086c3e40");

private:
    static void deliver(CSPSwdlDevCtrlNotificationEvent *event, CSPSwdlDevCtrlNotificationListener *listener) __asm__("FUN_086c3e78");
};

CSPSwdlDevCtrlNotificationEvent::CSPSwdlDevCtrlNotificationEvent()
{
}

CSPSwdlDevCtrlNotificationEvent::~CSPSwdlDevCtrlNotificationEvent()
{
}

void *CSPSwdlDevCtrlNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPSwdlDevCtrlNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPSwdlDevCtrlNotificationEvent::deliver(CSPSwdlDevCtrlNotificationEvent *event, CSPSwdlDevCtrlNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPSwdlDevCtrl[] __asm__("s_095c6e5c");

CSPSwdlDevCtrlNotificationListener::CSPSwdlDevCtrlNotificationListener()
{
}

CSPSwdlDevCtrlNotificationListener::~CSPSwdlDevCtrlNotificationListener()
{
    leave(interfaceSPSwdlDevCtrl, this);
}

CHBEvent *createCSPSwdlDevCtrlNotificationEvent() __asm__("FUN_086c2cfc");
CHBEvent *createCSPSwdlDevCtrlNotificationEvent()
{
    return new CSPSwdlDevCtrlNotificationEvent;
}

CHBEvent *createCSPSwdlDevCtrlResponseEvent(CHBInputStream &stream) __asm__("FUN_086c479c");
CHBEvent *createCSPSwdlDevCtrlResponseEvent(CHBInputStream &stream)
{
    return new CSPSwdlDevCtrlResponseEvent(stream);
}

CHBEvent *createCSPSwdlDevCtrlRequestEvent(CHBInputStream &stream) __asm__("FUN_086c4b44");
CHBEvent *createCSPSwdlDevCtrlRequestEvent(CHBInputStream &stream)
{
    return new CSPSwdlDevCtrlRequestEvent(stream);
}

CHBEvent *createCSPSwdlDevCtrlResponseEvent(const CSPSwdlDevCtrlResponseEvent &other, int proxy) __asm__("FUN_086c44e8");
CHBEvent *createCSPSwdlDevCtrlResponseEvent(const CSPSwdlDevCtrlResponseEvent &other, int proxy)
{
    return new CSPSwdlDevCtrlResponseEvent(proxy, other);
}
