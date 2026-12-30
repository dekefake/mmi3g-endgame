/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN20CSGTmcCmdCtrlRequestC1Ev=0x080f3cb4 _ZN20CSGTmcCmdCtrlRequestC1ER14CHBInputStream=0x080f3e3c _ZN20CSGTmcCmdCtrlRequestD1Ev=0x080f3c18 _ZTV25CSGTmcCmdCtrlRequestEvent=0x093e6d04 _ZN25CSGTmcCmdCtrlRequestEventD1Ev=0x080f3c84 _ZN25CSGTmcCmdCtrlRequestEventD0Ev=0x080f3c4c _ZN25CSGTmcCmdCtrlRequestEventC1Eii=0x080f3cec _ZN25CSGTmcCmdCtrlRequestEventC1ER14CHBInputStream=0x080f3e84 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN20CTmcCommandParameterC1Ev=0x080f36fc _ZN20CTmcCommandParameterC1ERKS_=0x080f39e0 _ZN20CTmcCommandParameterC1ER14CHBInputStream=0x080f3910 _ZN20CTmcCommandParameterD1Ev=0x080f365c _ZTV26CSGTmcCmdCtrlResponseEvent=0x093e6c9c _ZN26CSGTmcCmdCtrlResponseEventD1Ev=0x080f36cc _ZN26CSGTmcCmdCtrlResponseEventD0Ev=0x080f3694 _ZN26CSGTmcCmdCtrlResponseEventC1Eiii=0x080f3748 _ZN26CSGTmcCmdCtrlResponseEventC1ER14CHBInputStream=0x080f3970 _ZN26CSGTmcCmdCtrlResponseEventC1EiRKS_=0x080f3a90 _ZN35CSGTmcCmdCtrlNotificationAttributesC1Ev=0x080f32d0 _ZN35CSGTmcCmdCtrlNotificationAttributesD1Ev=0x080f32ea _ZTV12CHBDataEventI35CSGTmcCmdCtrlNotificationAttributesE=0x093e6c20 _ZN12CHBDataEventI35CSGTmcCmdCtrlNotificationAttributesEC2Ev=0x080f32fc _ZN12CHBDataEventI35CSGTmcCmdCtrlNotificationAttributesED2Ev=0x080f332c _ZN12CHBDataEventI35CSGTmcCmdCtrlNotificationAttributesED1Ev=0x080f3380 _ZN12CHBDataEventI35CSGTmcCmdCtrlNotificationAttributesED0Ev=0x080f33b0 _ZTV30CSGTmcCmdCtrlNotificationEvent=0x093e6c50 _ZN30CSGTmcCmdCtrlNotificationEventC1Ev=0x080f335c _ZN30CSGTmcCmdCtrlNotificationEventD1Ev=0x080f34bc _ZN30CSGTmcCmdCtrlNotificationEventD0Ev=0x080f34dc _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV33CSGTmcCmdCtrlNotificationListener=0x093e6c3c _ZN33CSGTmcCmdCtrlNotificationListenerC2Ev=0x080f33e8 _ZN33CSGTmcCmdCtrlNotificationListenerD2Ev=0x080f340c _ZN33CSGTmcCmdCtrlNotificationListenerD1Ev=0x080f3444 _ZN33CSGTmcCmdCtrlNotificationListenerD0Ev=0x080f347c */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSGTmcCmdCtrlRequest {
public:
    CSGTmcCmdCtrlRequest();
    CSGTmcCmdCtrlRequest(CHBInputStream &stream);
    ~CSGTmcCmdCtrlRequest();

private:
    int m_data[13];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGTmcCmdCtrlRequest &request) __asm__("FUN_080f3dac");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGTmcCmdCtrlRequest &request) __asm__("FUN_080f3d1c");

class CSGTmcCmdCtrlRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09a6cb44");
    static const CHBEventCreator s_creator __asm__("d_09a6cb38");

    CSGTmcCmdCtrlRequestEvent(int service, int request);
    CSGTmcCmdCtrlRequestEvent(CHBInputStream &stream);
    virtual ~CSGTmcCmdCtrlRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_080f3bdc");
    virtual const CHBEventCreator &creator() const __asm__("FUN_080f3c04");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_080f3d78");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_080f3e08");

private:
    CSGTmcCmdCtrlRequest m_request;
};

CSGTmcCmdCtrlRequestEvent::CSGTmcCmdCtrlRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSGTmcCmdCtrlRequestEvent::CSGTmcCmdCtrlRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSGTmcCmdCtrlRequestEvent::~CSGTmcCmdCtrlRequestEvent()
{
}

void *CSGTmcCmdCtrlRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSGTmcCmdCtrlRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGTmcCmdCtrlRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSGTmcCmdCtrlRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CTmcCommandParameter {
public:
    CTmcCommandParameter();
    CTmcCommandParameter(const CTmcCommandParameter &other);
    CTmcCommandParameter(CHBInputStream &stream);
    ~CTmcCommandParameter();

private:
    int m_data[23];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CTmcCommandParameter &response) __asm__("FUN_080f3844");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CTmcCommandParameter &response) __asm__("FUN_080f3778");

class CSGTmcCmdCtrlResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09a6cb34");
    static const CHBEventCreator s_creator __asm__("d_09a6cb28");

    CSGTmcCmdCtrlResponseEvent(int proxy, int type, int id);
    CSGTmcCmdCtrlResponseEvent(int proxy, const CSGTmcCmdCtrlResponseEvent &other);
    CSGTmcCmdCtrlResponseEvent(CHBInputStream &stream);
    virtual ~CSGTmcCmdCtrlResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_080f3620");
    virtual const CHBEventCreator &creator() const __asm__("FUN_080f3648");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_080f3810");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_080f38dc");

private:
    CTmcCommandParameter m_response;
};

CSGTmcCmdCtrlResponseEvent::CSGTmcCmdCtrlResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSGTmcCmdCtrlResponseEvent::CSGTmcCmdCtrlResponseEvent(int proxy, const CSGTmcCmdCtrlResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSGTmcCmdCtrlResponseEvent::CSGTmcCmdCtrlResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSGTmcCmdCtrlResponseEvent::~CSGTmcCmdCtrlResponseEvent()
{
}

void *CSGTmcCmdCtrlResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSGTmcCmdCtrlResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGTmcCmdCtrlResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSGTmcCmdCtrlResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSGTmcCmdCtrlNotificationAttributes {
public:
    CSGTmcCmdCtrlNotificationAttributes();
    ~CSGTmcCmdCtrlNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSGTmcCmdCtrlNotificationAttributes>;
template CHBDataEvent<CSGTmcCmdCtrlNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSGTmcCmdCtrlNotificationAttributes>::~CHBDataEvent();

class CSGTmcCmdCtrlNotificationEvent;

class CSGTmcCmdCtrlNotificationListener : public CHBEventReceiver {
public:
    CSGTmcCmdCtrlNotificationListener();
    virtual ~CSGTmcCmdCtrlNotificationListener();
    virtual void onEvent(CSGTmcCmdCtrlNotificationEvent *event) = 0;
};

class CSGTmcCmdCtrlNotificationEvent : public CHBDataEvent<CSGTmcCmdCtrlNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09a6cb24");

    CSGTmcCmdCtrlNotificationEvent();
    virtual ~CSGTmcCmdCtrlNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_080f355c");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_080f3508");

private:
    static void deliver(CSGTmcCmdCtrlNotificationEvent *event, CSGTmcCmdCtrlNotificationListener *listener) __asm__("FUN_080f3540");
};

CSGTmcCmdCtrlNotificationEvent::CSGTmcCmdCtrlNotificationEvent()
{
}

CSGTmcCmdCtrlNotificationEvent::~CSGTmcCmdCtrlNotificationEvent()
{
}

void *CSGTmcCmdCtrlNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSGTmcCmdCtrlNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSGTmcCmdCtrlNotificationEvent::deliver(CSGTmcCmdCtrlNotificationEvent *event, CSGTmcCmdCtrlNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSGTmcCmdCtrl[] __asm__("s_093e6c6c");

CSGTmcCmdCtrlNotificationListener::CSGTmcCmdCtrlNotificationListener()
{
}

CSGTmcCmdCtrlNotificationListener::~CSGTmcCmdCtrlNotificationListener()
{
    leave(interfaceSGTmcCmdCtrl, this);
}

CHBEvent *createCSGTmcCmdCtrlNotificationEvent() __asm__("FUN_080f2b54");
CHBEvent *createCSGTmcCmdCtrlNotificationEvent()
{
    return new CSGTmcCmdCtrlNotificationEvent;
}

CHBEvent *createCSGTmcCmdCtrlResponseEvent(CHBInputStream &stream) __asm__("FUN_080f39a8");
CHBEvent *createCSGTmcCmdCtrlResponseEvent(CHBInputStream &stream)
{
    return new CSGTmcCmdCtrlResponseEvent(stream);
}

CHBEvent *createCSGTmcCmdCtrlRequestEvent(CHBInputStream &stream) __asm__("FUN_080f3ebc");
CHBEvent *createCSGTmcCmdCtrlRequestEvent(CHBInputStream &stream)
{
    return new CSGTmcCmdCtrlRequestEvent(stream);
}

CHBEvent *createCSGTmcCmdCtrlResponseEvent(const CSGTmcCmdCtrlResponseEvent &other, int proxy) __asm__("FUN_080f3acc");
CHBEvent *createCSGTmcCmdCtrlResponseEvent(const CSGTmcCmdCtrlResponseEvent &other, int proxy)
{
    return new CSGTmcCmdCtrlResponseEvent(proxy, other);
}
