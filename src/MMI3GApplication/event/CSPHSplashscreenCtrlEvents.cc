/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZTV32CSPHSplashscreenCtrlRequestEvent=0x096a5834 _ZN32CSPHSplashscreenCtrlRequestEventD1Ev=0x088d4700 _ZN32CSPHSplashscreenCtrlRequestEventD0Ev=0x088d4720 _ZN32CSPHSplashscreenCtrlRequestEventC1Eii=0x088d46b8 _ZN32CSPHSplashscreenCtrlRequestEventC1ER14CHBInputStream=0x088d46dc _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZTV33CSPHSplashscreenCtrlResponseEvent=0x096a57e0 _ZN33CSPHSplashscreenCtrlResponseEventD1Ev=0x088d44a8 _ZN33CSPHSplashscreenCtrlResponseEventD0Ev=0x088d44c8 _ZN33CSPHSplashscreenCtrlResponseEventC1Eiii=0x088d443c _ZN33CSPHSplashscreenCtrlResponseEventC1EiRKS_=0x088d4460 _ZN33CSPHSplashscreenCtrlResponseEventC1ER14CHBInputStream=0x088d4484 _ZN42CSPHSplashscreenCtrlNotificationAttributesC1Ev=0x088d40ec _ZN42CSPHSplashscreenCtrlNotificationAttributesD1Ev=0x088d4106 _ZTV12CHBDataEventI42CSPHSplashscreenCtrlNotificationAttributesE=0x096a5758 _ZN12CHBDataEventI42CSPHSplashscreenCtrlNotificationAttributesEC2Ev=0x088d4118 _ZN12CHBDataEventI42CSPHSplashscreenCtrlNotificationAttributesED2Ev=0x088d4148 _ZN12CHBDataEventI42CSPHSplashscreenCtrlNotificationAttributesED1Ev=0x088d419c _ZN12CHBDataEventI42CSPHSplashscreenCtrlNotificationAttributesED0Ev=0x088d41cc _ZTV37CSPHSplashscreenCtrlNotificationEvent=0x096a5788 _ZN37CSPHSplashscreenCtrlNotificationEventC1Ev=0x088d4178 _ZN37CSPHSplashscreenCtrlNotificationEventD1Ev=0x088d42d8 _ZN37CSPHSplashscreenCtrlNotificationEventD0Ev=0x088d42f8 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV40CSPHSplashscreenCtrlNotificationListener=0x096a5774 _ZN40CSPHSplashscreenCtrlNotificationListenerC2Ev=0x088d4204 _ZN40CSPHSplashscreenCtrlNotificationListenerD2Ev=0x088d4228 _ZN40CSPHSplashscreenCtrlNotificationListenerD1Ev=0x088d4260 _ZN40CSPHSplashscreenCtrlNotificationListenerD0Ev=0x088d4298 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPHSplashscreenCtrlRequest {
};

class CSPHSplashscreenCtrlRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d018cc");
    static const CHBEventCreator s_creator __asm__("d_09d018c0");

    CSPHSplashscreenCtrlRequestEvent(int service, int request);
    CSPHSplashscreenCtrlRequestEvent(CHBInputStream &stream);
    virtual ~CSPHSplashscreenCtrlRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_088d474c");
    virtual const CHBEventCreator &creator() const __asm__("FUN_088d4774");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_088d47a8");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_088d4788");

private:
    CSPHSplashscreenCtrlRequest m_request;
};

CSPHSplashscreenCtrlRequestEvent::CSPHSplashscreenCtrlRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPHSplashscreenCtrlRequestEvent::CSPHSplashscreenCtrlRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream)
{
}

CSPHSplashscreenCtrlRequestEvent::~CSPHSplashscreenCtrlRequestEvent()
{
}

void *CSPHSplashscreenCtrlRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPHSplashscreenCtrlRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHSplashscreenCtrlRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    return stream;
}

CHBOutputStream &CSPHSplashscreenCtrlRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    return stream;
}

class CSPHSplashscreenCtrlResponse {
};

class CSPHSplashscreenCtrlResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d018bc");
    static const CHBEventCreator s_creator __asm__("d_09d018b0");

    CSPHSplashscreenCtrlResponseEvent(int proxy, int type, int id);
    CSPHSplashscreenCtrlResponseEvent(int proxy, const CSPHSplashscreenCtrlResponseEvent &other);
    CSPHSplashscreenCtrlResponseEvent(CHBInputStream &stream);
    virtual ~CSPHSplashscreenCtrlResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_088d44f4");
    virtual const CHBEventCreator &creator() const __asm__("FUN_088d451c");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_088d4550");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_088d4530");

private:
    CSPHSplashscreenCtrlResponse m_response;
};

CSPHSplashscreenCtrlResponseEvent::CSPHSplashscreenCtrlResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPHSplashscreenCtrlResponseEvent::CSPHSplashscreenCtrlResponseEvent(int proxy, const CSPHSplashscreenCtrlResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other)
{
}

CSPHSplashscreenCtrlResponseEvent::CSPHSplashscreenCtrlResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream)
{
}

CSPHSplashscreenCtrlResponseEvent::~CSPHSplashscreenCtrlResponseEvent()
{
}

void *CSPHSplashscreenCtrlResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPHSplashscreenCtrlResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHSplashscreenCtrlResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    return stream;
}

CHBOutputStream &CSPHSplashscreenCtrlResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    return stream;
}

class CSPHSplashscreenCtrlNotificationAttributes {
public:
    CSPHSplashscreenCtrlNotificationAttributes();
    ~CSPHSplashscreenCtrlNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPHSplashscreenCtrlNotificationAttributes>;
template CHBDataEvent<CSPHSplashscreenCtrlNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPHSplashscreenCtrlNotificationAttributes>::~CHBDataEvent();

class CSPHSplashscreenCtrlNotificationEvent;

class CSPHSplashscreenCtrlNotificationListener : public CHBEventReceiver {
public:
    CSPHSplashscreenCtrlNotificationListener();
    virtual ~CSPHSplashscreenCtrlNotificationListener();
    virtual void onEvent(CSPHSplashscreenCtrlNotificationEvent *event) = 0;
};

class CSPHSplashscreenCtrlNotificationEvent : public CHBDataEvent<CSPHSplashscreenCtrlNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d018ac");

    CSPHSplashscreenCtrlNotificationEvent();
    virtual ~CSPHSplashscreenCtrlNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_088d4378");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_088d4324");

private:
    static void deliver(CSPHSplashscreenCtrlNotificationEvent *event, CSPHSplashscreenCtrlNotificationListener *listener) __asm__("FUN_088d435c");
};

CSPHSplashscreenCtrlNotificationEvent::CSPHSplashscreenCtrlNotificationEvent()
{
}

CSPHSplashscreenCtrlNotificationEvent::~CSPHSplashscreenCtrlNotificationEvent()
{
}

void *CSPHSplashscreenCtrlNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPHSplashscreenCtrlNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPHSplashscreenCtrlNotificationEvent::deliver(CSPHSplashscreenCtrlNotificationEvent *event, CSPHSplashscreenCtrlNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPHSplashscreenCtrl[] __asm__("s_096a57a4");

CSPHSplashscreenCtrlNotificationListener::CSPHSplashscreenCtrlNotificationListener()
{
}

CSPHSplashscreenCtrlNotificationListener::~CSPHSplashscreenCtrlNotificationListener()
{
    leave(interfaceSPHSplashscreenCtrl, this);
}

CHBEvent *createCSPHSplashscreenCtrlNotificationEvent() __asm__("FUN_088d3ccc");
CHBEvent *createCSPHSplashscreenCtrlNotificationEvent()
{
    return new CSPHSplashscreenCtrlNotificationEvent;
}

CHBEvent *createCSPHSplashscreenCtrlResponseEvent(CHBInputStream &stream) __asm__("FUN_088d4570");
CHBEvent *createCSPHSplashscreenCtrlResponseEvent(CHBInputStream &stream)
{
    return new CSPHSplashscreenCtrlResponseEvent(stream);
}

CHBEvent *createCSPHSplashscreenCtrlRequestEvent(CHBInputStream &stream) __asm__("FUN_088d47c8");
CHBEvent *createCSPHSplashscreenCtrlRequestEvent(CHBInputStream &stream)
{
    return new CSPHSplashscreenCtrlRequestEvent(stream);
}

CHBEvent *createCSPHSplashscreenCtrlResponseEvent(const CSPHSplashscreenCtrlResponseEvent &other, int proxy) __asm__("FUN_088d45a8");
CHBEvent *createCSPHSplashscreenCtrlResponseEvent(const CSPHSplashscreenCtrlResponseEvent &other, int proxy)
{
    return new CSPHSplashscreenCtrlResponseEvent(proxy, other);
}
