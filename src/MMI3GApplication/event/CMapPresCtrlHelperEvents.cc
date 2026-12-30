/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN25CMapPresCtrlHelperRequestC1Ev=0x090714d4 _ZN25CMapPresCtrlHelperRequestC1ER14CHBInputStream=0x0907166c _ZN25CMapPresCtrlHelperRequestD1Ev=0x09071454 _ZTV30CMapPresCtrlHelperRequestEvent=0x0998c3b8 _ZN30CMapPresCtrlHelperRequestEventD1Ev=0x090714a4 _ZN30CMapPresCtrlHelperRequestEventD0Ev=0x0907146c _ZN30CMapPresCtrlHelperRequestEventC1Eii=0x090714fc _ZN30CMapPresCtrlHelperRequestEventC1ER14CHBInputStream=0x090716a8 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN26CMapPresCtrlHelperResponseC1Ev=0x09071024 _ZN26CMapPresCtrlHelperResponseC1ERKS_=0x0907125c _ZN26CMapPresCtrlHelperResponseC1ER14CHBInputStream=0x090711ac _ZN26CMapPresCtrlHelperResponseD1Ev=0x09070f90 _ZTV31CMapPresCtrlHelperResponseEvent=0x0998c348 _ZN31CMapPresCtrlHelperResponseEventD1Ev=0x09070ff4 _ZN31CMapPresCtrlHelperResponseEventD0Ev=0x09070fbc _ZN31CMapPresCtrlHelperResponseEventC1Eiii=0x09071054 _ZN31CMapPresCtrlHelperResponseEventC1ER14CHBInputStream=0x090711ec _ZN31CMapPresCtrlHelperResponseEventC1EiRKS_=0x090712cc _ZN40CMapPresCtrlHelperNotificationAttributesC1Ev=0x09070b8c _ZN40CMapPresCtrlHelperNotificationAttributesD1Ev=0x09070ba6 _ZTV12CHBDataEventI40CMapPresCtrlHelperNotificationAttributesE=0x0998c2c4 _ZN12CHBDataEventI40CMapPresCtrlHelperNotificationAttributesEC2Ev=0x09070bb8 _ZN12CHBDataEventI40CMapPresCtrlHelperNotificationAttributesED2Ev=0x09070be8 _ZN12CHBDataEventI40CMapPresCtrlHelperNotificationAttributesED1Ev=0x09070c3c _ZN12CHBDataEventI40CMapPresCtrlHelperNotificationAttributesED0Ev=0x09070c6c _ZTV35CMapPresCtrlHelperNotificationEvent=0x0998c2f4 _ZN35CMapPresCtrlHelperNotificationEventC1Ev=0x09070c18 _ZN35CMapPresCtrlHelperNotificationEventD1Ev=0x09070d78 _ZN35CMapPresCtrlHelperNotificationEventD0Ev=0x09070d98 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV38CMapPresCtrlHelperNotificationListener=0x0998c2e0 _ZN38CMapPresCtrlHelperNotificationListenerC2Ev=0x09070ca4 _ZN38CMapPresCtrlHelperNotificationListenerD2Ev=0x09070cc8 _ZN38CMapPresCtrlHelperNotificationListenerD1Ev=0x09070d00 _ZN38CMapPresCtrlHelperNotificationListenerD0Ev=0x09070d38 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CMapPresCtrlHelperRequest {
public:
    CMapPresCtrlHelperRequest();
    CMapPresCtrlHelperRequest(CHBInputStream &stream);
    ~CMapPresCtrlHelperRequest();

private:
    int m_data[14];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CMapPresCtrlHelperRequest &request) __asm__("FUN_090715cc");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CMapPresCtrlHelperRequest &request) __asm__("FUN_0907152c");

class CMapPresCtrlHelperRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d7e238");
    static const CHBEventCreator s_creator __asm__("d_09d7e22c");

    CMapPresCtrlHelperRequestEvent(int service, int request);
    CMapPresCtrlHelperRequestEvent(CHBInputStream &stream);
    virtual ~CMapPresCtrlHelperRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09071418");
    virtual const CHBEventCreator &creator() const __asm__("FUN_09071440");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_09071598");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_09071638");

private:
    CMapPresCtrlHelperRequest m_request;
};

CMapPresCtrlHelperRequestEvent::CMapPresCtrlHelperRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CMapPresCtrlHelperRequestEvent::CMapPresCtrlHelperRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CMapPresCtrlHelperRequestEvent::~CMapPresCtrlHelperRequestEvent()
{
}

void *CMapPresCtrlHelperRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CMapPresCtrlHelperRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CMapPresCtrlHelperRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CMapPresCtrlHelperRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CMapPresCtrlHelperResponse {
public:
    CMapPresCtrlHelperResponse();
    CMapPresCtrlHelperResponse(const CMapPresCtrlHelperResponse &other);
    CMapPresCtrlHelperResponse(CHBInputStream &stream);
    ~CMapPresCtrlHelperResponse();

private:
    int m_data[51];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CMapPresCtrlHelperResponse &response) __asm__("FUN_09071118");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CMapPresCtrlHelperResponse &response) __asm__("FUN_09071084");

class CMapPresCtrlHelperResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d7e228");
    static const CHBEventCreator s_creator __asm__("d_09d7e21c");

    CMapPresCtrlHelperResponseEvent(int proxy, int type, int id);
    CMapPresCtrlHelperResponseEvent(int proxy, const CMapPresCtrlHelperResponseEvent &other);
    CMapPresCtrlHelperResponseEvent(CHBInputStream &stream);
    virtual ~CMapPresCtrlHelperResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09070f54");
    virtual const CHBEventCreator &creator() const __asm__("FUN_09070f7c");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_090710e4");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_09071178");

private:
    CMapPresCtrlHelperResponse m_response;
};

CMapPresCtrlHelperResponseEvent::CMapPresCtrlHelperResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CMapPresCtrlHelperResponseEvent::CMapPresCtrlHelperResponseEvent(int proxy, const CMapPresCtrlHelperResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CMapPresCtrlHelperResponseEvent::CMapPresCtrlHelperResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CMapPresCtrlHelperResponseEvent::~CMapPresCtrlHelperResponseEvent()
{
}

void *CMapPresCtrlHelperResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CMapPresCtrlHelperResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CMapPresCtrlHelperResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CMapPresCtrlHelperResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CMapPresCtrlHelperNotificationAttributes {
public:
    CMapPresCtrlHelperNotificationAttributes();
    ~CMapPresCtrlHelperNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CMapPresCtrlHelperNotificationAttributes>;
template CHBDataEvent<CMapPresCtrlHelperNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CMapPresCtrlHelperNotificationAttributes>::~CHBDataEvent();

class CMapPresCtrlHelperNotificationEvent;

class CMapPresCtrlHelperNotificationListener : public CHBEventReceiver {
public:
    CMapPresCtrlHelperNotificationListener();
    virtual ~CMapPresCtrlHelperNotificationListener();
    virtual void onEvent(CMapPresCtrlHelperNotificationEvent *event) = 0;
};

class CMapPresCtrlHelperNotificationEvent : public CHBDataEvent<CMapPresCtrlHelperNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d7e218");

    CMapPresCtrlHelperNotificationEvent();
    virtual ~CMapPresCtrlHelperNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09070e18");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_09070dc4");

private:
    static void deliver(CMapPresCtrlHelperNotificationEvent *event, CMapPresCtrlHelperNotificationListener *listener) __asm__("FUN_09070dfc");
};

CMapPresCtrlHelperNotificationEvent::CMapPresCtrlHelperNotificationEvent()
{
}

CMapPresCtrlHelperNotificationEvent::~CMapPresCtrlHelperNotificationEvent()
{
}

void *CMapPresCtrlHelperNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CMapPresCtrlHelperNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CMapPresCtrlHelperNotificationEvent::deliver(CMapPresCtrlHelperNotificationEvent *event, CMapPresCtrlHelperNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceMapPresCtrlHelper[] __asm__("d_0998c310");

CMapPresCtrlHelperNotificationListener::CMapPresCtrlHelperNotificationListener()
{
}

CMapPresCtrlHelperNotificationListener::~CMapPresCtrlHelperNotificationListener()
{
    leave(interfaceMapPresCtrlHelper, this);
}

CHBEvent *createCMapPresCtrlHelperNotificationEvent() __asm__("FUN_090705cc");
CHBEvent *createCMapPresCtrlHelperNotificationEvent()
{
    return new CMapPresCtrlHelperNotificationEvent;
}

CHBEvent *createCMapPresCtrlHelperResponseEvent(CHBInputStream &stream) __asm__("FUN_09071224");
CHBEvent *createCMapPresCtrlHelperResponseEvent(CHBInputStream &stream)
{
    return new CMapPresCtrlHelperResponseEvent(stream);
}

CHBEvent *createCMapPresCtrlHelperResponseEvent(const CMapPresCtrlHelperResponseEvent &other, int proxy) __asm__("FUN_09071308");
CHBEvent *createCMapPresCtrlHelperResponseEvent(const CMapPresCtrlHelperResponseEvent &other, int proxy)
{
    return new CMapPresCtrlHelperResponseEvent(proxy, other);
}

CHBEvent *createCMapPresCtrlHelperRequestEvent(CHBInputStream &stream) __asm__("FUN_090716e0");
CHBEvent *createCMapPresCtrlHelperRequestEvent(CHBInputStream &stream)
{
    return new CMapPresCtrlHelperRequestEvent(stream);
}
