/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN17CDSIAccessRequestC1Ev=0x090897b8 _ZN17CDSIAccessRequestC1ER14CHBInputStream=0x09089808 _ZN17CDSIAccessRequestD1Ev=0x090897d0 _ZTV22CDSIAccessRequestEvent=0x0998f2d4 _ZN22CDSIAccessRequestEventD1Ev=0x090898b4 _ZN22CDSIAccessRequestEventD0Ev=0x090898e4 _ZN22CDSIAccessRequestEventC1Eii=0x0908984c _ZN22CDSIAccessRequestEventC1ER14CHBInputStream=0x0908987c _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN18CDSIAccessResponseC1ERKS_=0x0908941c _ZN18CDSIAccessResponseC1ER14CHBInputStream=0x09089498 _ZN18CDSIAccessResponseD1Ev=0x0908944c _ZTV23CDSIAccessResponseEvent=0x0998f28c _ZN23CDSIAccessResponseEventD1Ev=0x09089564 _ZN23CDSIAccessResponseEventD0Ev=0x09089594 _ZN23CDSIAccessResponseEventC1EiRKS_=0x090894f0 _ZN23CDSIAccessResponseEventC1ER14CHBInputStream=0x0908952c _ZN32CDSIAccessNotificationAttributesC1Ev=0x090890cc _ZN32CDSIAccessNotificationAttributesD1Ev=0x090890e6 _ZTV12CHBDataEventI32CDSIAccessNotificationAttributesE=0x0998f218 _ZN12CHBDataEventI32CDSIAccessNotificationAttributesEC2Ev=0x090890f8 _ZN12CHBDataEventI32CDSIAccessNotificationAttributesED2Ev=0x09089128 _ZN12CHBDataEventI32CDSIAccessNotificationAttributesED1Ev=0x0908917c _ZN12CHBDataEventI32CDSIAccessNotificationAttributesED0Ev=0x090891ac _ZTV27CDSIAccessNotificationEvent=0x0998f248 _ZN27CDSIAccessNotificationEventC1Ev=0x09089158 _ZN27CDSIAccessNotificationEventD1Ev=0x090892b8 _ZN27CDSIAccessNotificationEventD0Ev=0x090892d8 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV30CDSIAccessNotificationListener=0x0998f234 _ZN30CDSIAccessNotificationListenerC2Ev=0x090891e4 _ZN30CDSIAccessNotificationListenerD2Ev=0x09089208 _ZN30CDSIAccessNotificationListenerD1Ev=0x09089240 _ZN30CDSIAccessNotificationListenerD0Ev=0x09089278 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CDSIAccessRequest {
public:
    CDSIAccessRequest();
    CDSIAccessRequest(CHBInputStream &stream);
    ~CDSIAccessRequest();

private:
    int m_data;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CDSIAccessRequest &request) __asm__("FUN_090897e8");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CDSIAccessRequest &request) __asm__("FUN_0908982c");

class CDSIAccessRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d7e5ac");
    static const CHBEventCreator s_creator __asm__("d_09d7e5a0");

    CDSIAccessRequestEvent(int service, int request);
    CDSIAccessRequestEvent(CHBInputStream &stream);
    virtual ~CDSIAccessRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0908991c");
    virtual const CHBEventCreator &creator() const __asm__("FUN_09089944");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0908998c");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_09089958");

private:
    CDSIAccessRequest m_request;
};

CDSIAccessRequestEvent::CDSIAccessRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CDSIAccessRequestEvent::CDSIAccessRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CDSIAccessRequestEvent::~CDSIAccessRequestEvent()
{
}

void *CDSIAccessRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CDSIAccessRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CDSIAccessRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CDSIAccessRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CDSIAccessResponse {
public:
    CDSIAccessResponse(const CDSIAccessResponse &other);
    CDSIAccessResponse(CHBInputStream &stream);
    ~CDSIAccessResponse();

private:
    int m_data[2];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CDSIAccessResponse &response) __asm__("FUN_09089464");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CDSIAccessResponse &response) __asm__("FUN_090894bc");

class CDSIAccessResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d7e59c");
    static const CHBEventCreator s_creator __asm__("d_09d7e590");

    CDSIAccessResponseEvent(int proxy, const CDSIAccessResponseEvent &other);
    CDSIAccessResponseEvent(CHBInputStream &stream);
    virtual ~CDSIAccessResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_090895cc");
    virtual const CHBEventCreator &creator() const __asm__("FUN_090895f4");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0908963c");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_09089608");

private:
    CDSIAccessResponse m_response;
};

CDSIAccessResponseEvent::CDSIAccessResponseEvent(int proxy, const CDSIAccessResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CDSIAccessResponseEvent::CDSIAccessResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CDSIAccessResponseEvent::~CDSIAccessResponseEvent()
{
}

void *CDSIAccessResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CDSIAccessResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CDSIAccessResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CDSIAccessResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CDSIAccessNotificationAttributes {
public:
    CDSIAccessNotificationAttributes();
    ~CDSIAccessNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CDSIAccessNotificationAttributes>;
template CHBDataEvent<CDSIAccessNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CDSIAccessNotificationAttributes>::~CHBDataEvent();

class CDSIAccessNotificationEvent;

class CDSIAccessNotificationListener : public CHBEventReceiver {
public:
    CDSIAccessNotificationListener();
    virtual ~CDSIAccessNotificationListener();
    virtual void onEvent(CDSIAccessNotificationEvent *event) = 0;
};

class CDSIAccessNotificationEvent : public CHBDataEvent<CDSIAccessNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d7e58c");

    CDSIAccessNotificationEvent();
    virtual ~CDSIAccessNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09089358");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_09089304");

private:
    static void deliver(CDSIAccessNotificationEvent *event, CDSIAccessNotificationListener *listener) __asm__("FUN_0908933c");
};

CDSIAccessNotificationEvent::CDSIAccessNotificationEvent()
{
}

CDSIAccessNotificationEvent::~CDSIAccessNotificationEvent()
{
}

void *CDSIAccessNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CDSIAccessNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CDSIAccessNotificationEvent::deliver(CDSIAccessNotificationEvent *event, CDSIAccessNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceDSIAccess[] __asm__("d_0998f264");

CDSIAccessNotificationListener::CDSIAccessNotificationListener()
{
}

CDSIAccessNotificationListener::~CDSIAccessNotificationListener()
{
    leave(interfaceDSIAccess, this);
}

CHBEvent *createCDSIAccessNotificationEvent() __asm__("FUN_09088c50");
CHBEvent *createCDSIAccessNotificationEvent()
{
    return new CDSIAccessNotificationEvent;
}

CHBEvent *createCDSIAccessResponseEvent(CHBInputStream &stream) __asm__("FUN_09089670");
CHBEvent *createCDSIAccessResponseEvent(CHBInputStream &stream)
{
    return new CDSIAccessResponseEvent(stream);
}

CHBEvent *createCDSIAccessResponseEvent(const CDSIAccessResponseEvent &other, int proxy) __asm__("FUN_090896a8");
CHBEvent *createCDSIAccessResponseEvent(const CDSIAccessResponseEvent &other, int proxy)
{
    return new CDSIAccessResponseEvent(proxy, other);
}

CHBEvent *createCDSIAccessRequestEvent(CHBInputStream &stream) __asm__("FUN_090899c0");
CHBEvent *createCDSIAccessRequestEvent(CHBInputStream &stream)
{
    return new CDSIAccessRequestEvent(stream);
}
