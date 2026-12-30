/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN25CSPHTmcEngineeringRequestC1ER14CHBInputStream=0x0906e26c _ZTV30CSPHTmcEngineeringRequestEvent=0x0998bfd4 _ZN30CSPHTmcEngineeringRequestEventD1Ev=0x0906e31c _ZN30CSPHTmcEngineeringRequestEventD0Ev=0x0906e33c _ZN30CSPHTmcEngineeringRequestEventC1Eii=0x0906e2c0 _ZN30CSPHTmcEngineeringRequestEventC1ER14CHBInputStream=0x0906e2e4 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN26CSPHTmcEngineeringResponseC1ERKS_=0x0906df1c _ZN26CSPHTmcEngineeringResponseC1ER14CHBInputStream=0x0906df00 _ZTV31CSPHTmcEngineeringResponseEvent=0x0998bf84 _ZN31CSPHTmcEngineeringResponseEventD1Ev=0x0906dffc _ZN31CSPHTmcEngineeringResponseEventD0Ev=0x0906e01c _ZN31CSPHTmcEngineeringResponseEventC1Eiii=0x0906df64 _ZN31CSPHTmcEngineeringResponseEventC1EiRKS_=0x0906df88 _ZN31CSPHTmcEngineeringResponseEventC1ER14CHBInputStream=0x0906dfc4 _ZN40CSPHTmcEngineeringNotificationAttributesC1Ev=0x0906db80 _ZN40CSPHTmcEngineeringNotificationAttributesD1Ev=0x0906db9a _ZTV12CHBDataEventI40CSPHTmcEngineeringNotificationAttributesE=0x0998bf00 _ZN12CHBDataEventI40CSPHTmcEngineeringNotificationAttributesEC2Ev=0x0906dbac _ZN12CHBDataEventI40CSPHTmcEngineeringNotificationAttributesED2Ev=0x0906dbdc _ZN12CHBDataEventI40CSPHTmcEngineeringNotificationAttributesED1Ev=0x0906dc30 _ZN12CHBDataEventI40CSPHTmcEngineeringNotificationAttributesED0Ev=0x0906dc60 _ZTV35CSPHTmcEngineeringNotificationEvent=0x0998bf30 _ZN35CSPHTmcEngineeringNotificationEventC1Ev=0x0906dc0c _ZN35CSPHTmcEngineeringNotificationEventD1Ev=0x0906dd6c _ZN35CSPHTmcEngineeringNotificationEventD0Ev=0x0906dd8c _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV38CSPHTmcEngineeringNotificationListener=0x0998bf1c _ZN38CSPHTmcEngineeringNotificationListenerC2Ev=0x0906dc98 _ZN38CSPHTmcEngineeringNotificationListenerD2Ev=0x0906dcbc _ZN38CSPHTmcEngineeringNotificationListenerD1Ev=0x0906dcf4 _ZN38CSPHTmcEngineeringNotificationListenerD0Ev=0x0906dd2c */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPHTmcEngineeringRequest {
public:
    CSPHTmcEngineeringRequest() {}
    CSPHTmcEngineeringRequest(CHBInputStream &stream);

private:
    int m_data[3];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHTmcEngineeringRequest &request) __asm__("FUN_0906e234");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHTmcEngineeringRequest &request) __asm__("FUN_0906e288");

class CSPHTmcEngineeringRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d7e198");
    static const CHBEventCreator s_creator __asm__("d_09d7e18c");

    CSPHTmcEngineeringRequestEvent(int service, int request);
    CSPHTmcEngineeringRequestEvent(CHBInputStream &stream);
    virtual ~CSPHTmcEngineeringRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0906e368");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0906e390");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0906e3d8");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0906e3a4");

private:
    CSPHTmcEngineeringRequest m_request;
};

CSPHTmcEngineeringRequestEvent::CSPHTmcEngineeringRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPHTmcEngineeringRequestEvent::CSPHTmcEngineeringRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPHTmcEngineeringRequestEvent::~CSPHTmcEngineeringRequestEvent()
{
}

void *CSPHTmcEngineeringRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPHTmcEngineeringRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHTmcEngineeringRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPHTmcEngineeringRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSPHTmcEngineeringResponse {
public:
    CSPHTmcEngineeringResponse() {}
    CSPHTmcEngineeringResponse(const CSPHTmcEngineeringResponse &other);
    CSPHTmcEngineeringResponse(CHBInputStream &stream);

private:
    int m_data[2];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHTmcEngineeringResponse &response) __asm__("FUN_0906ded0");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHTmcEngineeringResponse &response) __asm__("FUN_0906df34");

class CSPHTmcEngineeringResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d7e188");
    static const CHBEventCreator s_creator __asm__("d_09d7e17c");

    CSPHTmcEngineeringResponseEvent(int proxy, int type, int id);
    CSPHTmcEngineeringResponseEvent(int proxy, const CSPHTmcEngineeringResponseEvent &other);
    CSPHTmcEngineeringResponseEvent(CHBInputStream &stream);
    virtual ~CSPHTmcEngineeringResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0906e048");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0906e070");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0906e0b8");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0906e084");

private:
    CSPHTmcEngineeringResponse m_response;
};

CSPHTmcEngineeringResponseEvent::CSPHTmcEngineeringResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPHTmcEngineeringResponseEvent::CSPHTmcEngineeringResponseEvent(int proxy, const CSPHTmcEngineeringResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPHTmcEngineeringResponseEvent::CSPHTmcEngineeringResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPHTmcEngineeringResponseEvent::~CSPHTmcEngineeringResponseEvent()
{
}

void *CSPHTmcEngineeringResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPHTmcEngineeringResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHTmcEngineeringResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPHTmcEngineeringResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSPHTmcEngineeringNotificationAttributes {
public:
    CSPHTmcEngineeringNotificationAttributes();
    ~CSPHTmcEngineeringNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPHTmcEngineeringNotificationAttributes>;
template CHBDataEvent<CSPHTmcEngineeringNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPHTmcEngineeringNotificationAttributes>::~CHBDataEvent();

class CSPHTmcEngineeringNotificationEvent;

class CSPHTmcEngineeringNotificationListener : public CHBEventReceiver {
public:
    CSPHTmcEngineeringNotificationListener();
    virtual ~CSPHTmcEngineeringNotificationListener();
    virtual void onEvent(CSPHTmcEngineeringNotificationEvent *event) = 0;
};

class CSPHTmcEngineeringNotificationEvent : public CHBDataEvent<CSPHTmcEngineeringNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d7e178");

    CSPHTmcEngineeringNotificationEvent();
    virtual ~CSPHTmcEngineeringNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0906de0c");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_0906ddb8");

private:
    static void deliver(CSPHTmcEngineeringNotificationEvent *event, CSPHTmcEngineeringNotificationListener *listener) __asm__("FUN_0906ddf0");
};

CSPHTmcEngineeringNotificationEvent::CSPHTmcEngineeringNotificationEvent()
{
}

CSPHTmcEngineeringNotificationEvent::~CSPHTmcEngineeringNotificationEvent()
{
}

void *CSPHTmcEngineeringNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPHTmcEngineeringNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPHTmcEngineeringNotificationEvent::deliver(CSPHTmcEngineeringNotificationEvent *event, CSPHTmcEngineeringNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPHTmcEngineering[] __asm__("d_0998bf4c");

CSPHTmcEngineeringNotificationListener::CSPHTmcEngineeringNotificationListener()
{
}

CSPHTmcEngineeringNotificationListener::~CSPHTmcEngineeringNotificationListener()
{
    leave(interfaceSPHTmcEngineering, this);
}

CHBEvent *createCSPHTmcEngineeringNotificationEvent() __asm__("FUN_0906d6b0");
CHBEvent *createCSPHTmcEngineeringNotificationEvent()
{
    return new CSPHTmcEngineeringNotificationEvent;
}

CHBEvent *createCSPHTmcEngineeringResponseEvent(CHBInputStream &stream) __asm__("FUN_0906e0ec");
CHBEvent *createCSPHTmcEngineeringResponseEvent(CHBInputStream &stream)
{
    return new CSPHTmcEngineeringResponseEvent(stream);
}

CHBEvent *createCSPHTmcEngineeringResponseEvent(const CSPHTmcEngineeringResponseEvent &other, int proxy) __asm__("FUN_0906e124");
CHBEvent *createCSPHTmcEngineeringResponseEvent(const CSPHTmcEngineeringResponseEvent &other, int proxy)
{
    return new CSPHTmcEngineeringResponseEvent(proxy, other);
}

CHBEvent *createCSPHTmcEngineeringRequestEvent(CHBInputStream &stream) __asm__("FUN_0906e40c");
CHBEvent *createCSPHTmcEngineeringRequestEvent(CHBInputStream &stream)
{
    return new CSPHTmcEngineeringRequestEvent(stream);
}
