/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN27CSNCNavStatusControlRequestC1Ev=0x081ce044 _ZN27CSNCNavStatusControlRequestC1ER14CHBInputStream=0x081ce17c _ZN27CSNCNavStatusControlRequestD1Ev=0x081ce088 _ZTV32CSNCNavStatusControlRequestEvent=0x0940e8e4 _ZN32CSNCNavStatusControlRequestEventD1Ev=0x081ce2e0 _ZN32CSNCNavStatusControlRequestEventD0Ev=0x081ce310 _ZN32CSNCNavStatusControlRequestEventC1Eii=0x081ce278 _ZN32CSNCNavStatusControlRequestEventC1ER14CHBInputStream=0x081ce2a8 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN24CSNCNavStatusControlDataC1Ev=0x081cd550 _ZN24CSNCNavStatusControlDataC1ERKS_=0x081cdce0 _ZN24CSNCNavStatusControlDataC1ER14CHBInputStream=0x081cd8a8 _ZN24CSNCNavStatusControlDataD1Ev=0x081cd638 _ZTV33CSNCNavStatusControlResponseEvent=0x0940e86c _ZN33CSNCNavStatusControlResponseEventD1Ev=0x081cdb9c _ZN33CSNCNavStatusControlResponseEventD0Ev=0x081cdbcc _ZN33CSNCNavStatusControlResponseEventC1Eiii=0x081cdb34 _ZN33CSNCNavStatusControlResponseEventC1ER14CHBInputStream=0x081cdb64 _ZN33CSNCNavStatusControlResponseEventC1EiRKS_=0x081cdef8 _ZN42CSNCNavStatusControlNotificationAttributesC1Ev=0x081cd1c4 _ZN42CSNCNavStatusControlNotificationAttributesD1Ev=0x081cd1de _ZTV12CHBDataEventI42CSNCNavStatusControlNotificationAttributesE=0x0940e7e4 _ZN12CHBDataEventI42CSNCNavStatusControlNotificationAttributesEC2Ev=0x081cd1f0 _ZN12CHBDataEventI42CSNCNavStatusControlNotificationAttributesED2Ev=0x081cd220 _ZN12CHBDataEventI42CSNCNavStatusControlNotificationAttributesED1Ev=0x081cd274 _ZN12CHBDataEventI42CSNCNavStatusControlNotificationAttributesED0Ev=0x081cd2a4 _ZTV37CSNCNavStatusControlNotificationEvent=0x0940e814 _ZN37CSNCNavStatusControlNotificationEventC1Ev=0x081cd250 _ZN37CSNCNavStatusControlNotificationEventD1Ev=0x081cd3b0 _ZN37CSNCNavStatusControlNotificationEventD0Ev=0x081cd3d0 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV40CSNCNavStatusControlNotificationListener=0x0940e800 _ZN40CSNCNavStatusControlNotificationListenerC2Ev=0x081cd2dc _ZN40CSNCNavStatusControlNotificationListenerD2Ev=0x081cd300 _ZN40CSNCNavStatusControlNotificationListenerD1Ev=0x081cd338 _ZN40CSNCNavStatusControlNotificationListenerD0Ev=0x081cd370 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSNCNavStatusControlRequest {
public:
    CSNCNavStatusControlRequest();
    CSNCNavStatusControlRequest(CHBInputStream &stream);
    ~CSNCNavStatusControlRequest();

private:
    int m_data[16];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSNCNavStatusControlRequest &request) __asm__("FUN_081ce0d8");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSNCNavStatusControlRequest &request) __asm__("FUN_081ce1d4");

class CSNCNavStatusControlRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09a760f8");
    static const CHBEventCreator s_creator __asm__("d_09a760ec");

    CSNCNavStatusControlRequestEvent(int service, int request);
    CSNCNavStatusControlRequestEvent(CHBInputStream &stream);
    virtual ~CSNCNavStatusControlRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_081ce348");
    virtual const CHBEventCreator &creator() const __asm__("FUN_081ce370");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_081ce3b8");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_081ce384");

private:
    CSNCNavStatusControlRequest m_request;
};

CSNCNavStatusControlRequestEvent::CSNCNavStatusControlRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSNCNavStatusControlRequestEvent::CSNCNavStatusControlRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSNCNavStatusControlRequestEvent::~CSNCNavStatusControlRequestEvent()
{
}

void *CSNCNavStatusControlRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSNCNavStatusControlRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSNCNavStatusControlRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSNCNavStatusControlRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSNCNavStatusControlData {
public:
    CSNCNavStatusControlData();
    CSNCNavStatusControlData(const CSNCNavStatusControlData &other);
    CSNCNavStatusControlData(CHBInputStream &stream);
    ~CSNCNavStatusControlData();

private:
    int m_data[84];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSNCNavStatusControlData &response) __asm__("FUN_081cd718");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSNCNavStatusControlData &response) __asm__("FUN_081cd9a4");

class CSNCNavStatusControlResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09a760e8");
    static const CHBEventCreator s_creator __asm__("d_09a760dc");

    CSNCNavStatusControlResponseEvent(int proxy, int type, int id);
    CSNCNavStatusControlResponseEvent(int proxy, const CSNCNavStatusControlResponseEvent &other);
    CSNCNavStatusControlResponseEvent(CHBInputStream &stream);
    virtual ~CSNCNavStatusControlResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_081cdc04");
    virtual const CHBEventCreator &creator() const __asm__("FUN_081cdc2c");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_081cdc74");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_081cdc40");

private:
    CSNCNavStatusControlData m_response;
};

CSNCNavStatusControlResponseEvent::CSNCNavStatusControlResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSNCNavStatusControlResponseEvent::CSNCNavStatusControlResponseEvent(int proxy, const CSNCNavStatusControlResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSNCNavStatusControlResponseEvent::CSNCNavStatusControlResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSNCNavStatusControlResponseEvent::~CSNCNavStatusControlResponseEvent()
{
}

void *CSNCNavStatusControlResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSNCNavStatusControlResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSNCNavStatusControlResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSNCNavStatusControlResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSNCNavStatusControlNotificationAttributes {
public:
    CSNCNavStatusControlNotificationAttributes();
    ~CSNCNavStatusControlNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSNCNavStatusControlNotificationAttributes>;
template CHBDataEvent<CSNCNavStatusControlNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSNCNavStatusControlNotificationAttributes>::~CHBDataEvent();

class CSNCNavStatusControlNotificationEvent;

class CSNCNavStatusControlNotificationListener : public CHBEventReceiver {
public:
    CSNCNavStatusControlNotificationListener();
    virtual ~CSNCNavStatusControlNotificationListener();
    virtual void onEvent(CSNCNavStatusControlNotificationEvent *event) = 0;
};

class CSNCNavStatusControlNotificationEvent : public CHBDataEvent<CSNCNavStatusControlNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09a760d8");

    CSNCNavStatusControlNotificationEvent();
    virtual ~CSNCNavStatusControlNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_081cd450");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_081cd3fc");

private:
    static void deliver(CSNCNavStatusControlNotificationEvent *event, CSNCNavStatusControlNotificationListener *listener) __asm__("FUN_081cd434");
};

CSNCNavStatusControlNotificationEvent::CSNCNavStatusControlNotificationEvent()
{
}

CSNCNavStatusControlNotificationEvent::~CSNCNavStatusControlNotificationEvent()
{
}

void *CSNCNavStatusControlNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSNCNavStatusControlNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSNCNavStatusControlNotificationEvent::deliver(CSNCNavStatusControlNotificationEvent *event, CSNCNavStatusControlNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSNCNavStatusControl[] __asm__("s_0940e830");

CSNCNavStatusControlNotificationListener::CSNCNavStatusControlNotificationListener()
{
}

CSNCNavStatusControlNotificationListener::~CSNCNavStatusControlNotificationListener()
{
    leave(interfaceSNCNavStatusControl, this);
}

CHBEvent *createCSNCNavStatusControlNotificationEvent() __asm__("FUN_081cc224");
CHBEvent *createCSNCNavStatusControlNotificationEvent()
{
    return new CSNCNavStatusControlNotificationEvent;
}

CHBEvent *createCSNCNavStatusControlResponseEvent(CHBInputStream &stream) __asm__("FUN_081cdca8");
CHBEvent *createCSNCNavStatusControlResponseEvent(CHBInputStream &stream)
{
    return new CSNCNavStatusControlResponseEvent(stream);
}

CHBEvent *createCSNCNavStatusControlRequestEvent(CHBInputStream &stream) __asm__("FUN_081ce3ec");
CHBEvent *createCSNCNavStatusControlRequestEvent(CHBInputStream &stream)
{
    return new CSNCNavStatusControlRequestEvent(stream);
}

CHBEvent *createCSNCNavStatusControlResponseEvent(const CSNCNavStatusControlResponseEvent &other, int proxy) __asm__("FUN_081cdf34");
CHBEvent *createCSNCNavStatusControlResponseEvent(const CSNCNavStatusControlResponseEvent &other, int proxy)
{
    return new CSNCNavStatusControlResponseEvent(proxy, other);
}
