/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN27CHBDmsAdministrationRequestC1Ev=0x0832fb84 _ZN27CHBDmsAdministrationRequestC1ER14CHBInputStream=0x0832fc78 _ZN27CHBDmsAdministrationRequestD1Ev=0x0832fba4 _ZTV32CHBDmsAdministrationRequestEvent=0x09489b28 _ZN32CHBDmsAdministrationRequestEventD1Ev=0x0832fda8 _ZN32CHBDmsAdministrationRequestEventD0Ev=0x0832fdd8 _ZN32CHBDmsAdministrationRequestEventC1Eii=0x0832fd40 _ZN32CHBDmsAdministrationRequestEventC1ER14CHBInputStream=0x0832fd70 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN28CHBDmsAdministrationResponseC1Ev=0x0832f648 _ZN28CHBDmsAdministrationResponseC1ERKS_=0x0832f664 _ZN28CHBDmsAdministrationResponseC1ER14CHBInputStream=0x0832f748 _ZN28CHBDmsAdministrationResponseD1Ev=0x0832f6bc _ZTV33CHBDmsAdministrationResponseEvent=0x09489ad4 _ZN33CHBDmsAdministrationResponseEventD1Ev=0x0832f87c _ZN33CHBDmsAdministrationResponseEventD0Ev=0x0832f8ac _ZN33CHBDmsAdministrationResponseEventC1Eiii=0x0832f7d8 _ZN33CHBDmsAdministrationResponseEventC1EiRKS_=0x0832f808 _ZN33CHBDmsAdministrationResponseEventC1ER14CHBInputStream=0x0832f844 _ZN42CHBDmsAdministrationNotificationAttributesC1Ev=0x08f5aba0 _ZN42CHBDmsAdministrationNotificationAttributesD1Ev=0x08f5abba _ZTV12CHBDataEventI42CHBDmsAdministrationNotificationAttributesE=0x09930044 _ZN12CHBDataEventI42CHBDmsAdministrationNotificationAttributesEC2Ev=0x08f5abcc _ZN12CHBDataEventI42CHBDmsAdministrationNotificationAttributesED2Ev=0x08f5abfc _ZN12CHBDataEventI42CHBDmsAdministrationNotificationAttributesED1Ev=0x08f5ac50 _ZN12CHBDataEventI42CHBDmsAdministrationNotificationAttributesED0Ev=0x08f5ac80 _ZTV37CHBDmsAdministrationNotificationEvent=0x09930074 _ZN37CHBDmsAdministrationNotificationEventC1Ev=0x08f5ac2c _ZN37CHBDmsAdministrationNotificationEventD1Ev=0x08f5ad8c _ZN37CHBDmsAdministrationNotificationEventD0Ev=0x08f5adac _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV40CHBDmsAdministrationNotificationListener=0x09930060 _ZN40CHBDmsAdministrationNotificationListenerC2Ev=0x08f5acb8 _ZN40CHBDmsAdministrationNotificationListenerD2Ev=0x08f5acdc _ZN40CHBDmsAdministrationNotificationListenerD1Ev=0x08f5ad14 _ZN40CHBDmsAdministrationNotificationListenerD0Ev=0x08f5ad4c */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CHBDmsAdministrationRequest {
public:
    CHBDmsAdministrationRequest();
    CHBDmsAdministrationRequest(CHBInputStream &stream);
    ~CHBDmsAdministrationRequest();

private:
    int m_data[11];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBDmsAdministrationRequest &request) __asm__("FUN_0832fbdc");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CHBDmsAdministrationRequest &request) __asm__("FUN_0832fca4");

class CHBDmsAdministrationRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09cd8d04");
    static const CHBEventCreator s_creator __asm__("d_09cd8cf8");

    CHBDmsAdministrationRequestEvent(int service, int request);
    CHBDmsAdministrationRequestEvent(CHBInputStream &stream);
    virtual ~CHBDmsAdministrationRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0832fe10");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0832fe38");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0832fe80");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0832fe4c");

private:
    CHBDmsAdministrationRequest m_request;
};

CHBDmsAdministrationRequestEvent::CHBDmsAdministrationRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CHBDmsAdministrationRequestEvent::CHBDmsAdministrationRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CHBDmsAdministrationRequestEvent::~CHBDmsAdministrationRequestEvent()
{
}

void *CHBDmsAdministrationRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CHBDmsAdministrationRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CHBDmsAdministrationRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CHBDmsAdministrationRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CHBDmsAdministrationResponse {
public:
    CHBDmsAdministrationResponse();
    CHBDmsAdministrationResponse(const CHBDmsAdministrationResponse &other);
    CHBDmsAdministrationResponse(CHBInputStream &stream);
    ~CHBDmsAdministrationResponse();

private:
    int m_data[6];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBDmsAdministrationResponse &response) __asm__("FUN_0832f6e4");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CHBDmsAdministrationResponse &response) __asm__("FUN_0832f774");

class CHBDmsAdministrationResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09cd8cf4");
    static const CHBEventCreator s_creator __asm__("d_09cd8ce8");

    CHBDmsAdministrationResponseEvent(int proxy, int type, int id);
    CHBDmsAdministrationResponseEvent(int proxy, const CHBDmsAdministrationResponseEvent &other);
    CHBDmsAdministrationResponseEvent(CHBInputStream &stream);
    virtual ~CHBDmsAdministrationResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0832f8e4");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0832f90c");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0832f954");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0832f920");

private:
    CHBDmsAdministrationResponse m_response;
};

CHBDmsAdministrationResponseEvent::CHBDmsAdministrationResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CHBDmsAdministrationResponseEvent::CHBDmsAdministrationResponseEvent(int proxy, const CHBDmsAdministrationResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CHBDmsAdministrationResponseEvent::CHBDmsAdministrationResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CHBDmsAdministrationResponseEvent::~CHBDmsAdministrationResponseEvent()
{
}

void *CHBDmsAdministrationResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CHBDmsAdministrationResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CHBDmsAdministrationResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CHBDmsAdministrationResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CHBDmsAdministrationNotificationAttributes {
public:
    CHBDmsAdministrationNotificationAttributes();
    ~CHBDmsAdministrationNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CHBDmsAdministrationNotificationAttributes>;
template CHBDataEvent<CHBDmsAdministrationNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CHBDmsAdministrationNotificationAttributes>::~CHBDataEvent();

class CHBDmsAdministrationNotificationEvent;

class CHBDmsAdministrationNotificationListener : public CHBEventReceiver {
public:
    CHBDmsAdministrationNotificationListener();
    virtual ~CHBDmsAdministrationNotificationListener();
    virtual void onEvent(CHBDmsAdministrationNotificationEvent *event) = 0;
};

class CHBDmsAdministrationNotificationEvent : public CHBDataEvent<CHBDmsAdministrationNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d76928");

    CHBDmsAdministrationNotificationEvent();
    virtual ~CHBDmsAdministrationNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08f5ae2c");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08f5add8");

private:
    static void deliver(CHBDmsAdministrationNotificationEvent *event, CHBDmsAdministrationNotificationListener *listener) __asm__("FUN_08f5ae10");
};

CHBDmsAdministrationNotificationEvent::CHBDmsAdministrationNotificationEvent()
{
}

CHBDmsAdministrationNotificationEvent::~CHBDmsAdministrationNotificationEvent()
{
}

void *CHBDmsAdministrationNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CHBDmsAdministrationNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CHBDmsAdministrationNotificationEvent::deliver(CHBDmsAdministrationNotificationEvent *event, CHBDmsAdministrationNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceHBDmsAdministration[] __asm__("s_09930090");

CHBDmsAdministrationNotificationListener::CHBDmsAdministrationNotificationListener()
{
}

CHBDmsAdministrationNotificationListener::~CHBDmsAdministrationNotificationListener()
{
    leave(interfaceHBDmsAdministration, this);
}

CHBEvent *createCHBDmsAdministrationResponseEvent(CHBInputStream &stream) __asm__("FUN_0832f988");
CHBEvent *createCHBDmsAdministrationResponseEvent(CHBInputStream &stream)
{
    return new CHBDmsAdministrationResponseEvent(stream);
}

CHBEvent *createCHBDmsAdministrationRequestEvent(CHBInputStream &stream) __asm__("FUN_0832feb4");
CHBEvent *createCHBDmsAdministrationRequestEvent(CHBInputStream &stream)
{
    return new CHBDmsAdministrationRequestEvent(stream);
}

CHBEvent *createCHBDmsAdministrationNotificationEvent() __asm__("FUN_08f5a364");
CHBEvent *createCHBDmsAdministrationNotificationEvent()
{
    return new CHBDmsAdministrationNotificationEvent;
}

CHBEvent *createCHBDmsAdministrationResponseEvent(const CHBDmsAdministrationResponseEvent &other, int proxy) __asm__("FUN_0832f9c0");
CHBEvent *createCHBDmsAdministrationResponseEvent(const CHBDmsAdministrationResponseEvent &other, int proxy)
{
    return new CHBDmsAdministrationResponseEvent(proxy, other);
}
