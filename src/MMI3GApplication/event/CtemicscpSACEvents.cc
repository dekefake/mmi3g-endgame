/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN19CtemicscpSACRequestC1Ev=0x089ef32c _ZN19CtemicscpSACRequestC1ER14CHBInputStream=0x089ef3ac _ZN19CtemicscpSACRequestD1Ev=0x089ef344 _ZTV24CtemicscpSACRequestEvent=0x09727f60 _ZN24CtemicscpSACRequestEventD1Ev=0x089ef47c _ZN24CtemicscpSACRequestEventD0Ev=0x089ef4ac _ZN24CtemicscpSACRequestEventC1Eii=0x089ef414 _ZN24CtemicscpSACRequestEventC1ER14CHBInputStream=0x089ef444 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN20CtemicscpSACResponseC1Ev=0x089eeed0 _ZN20CtemicscpSACResponseC1ERKS_=0x089eeee8 _ZN20CtemicscpSACResponseC1ER14CHBInputStream=0x089eefb4 _ZN20CtemicscpSACResponseD1Ev=0x089eef34 _ZTV25CtemicscpSACResponseEvent=0x09727f14 _ZN25CtemicscpSACResponseEventD1Ev=0x089ef0d8 _ZN25CtemicscpSACResponseEventD0Ev=0x089ef108 _ZN25CtemicscpSACResponseEventC1Eiii=0x089ef034 _ZN25CtemicscpSACResponseEventC1EiRKS_=0x089ef064 _ZN25CtemicscpSACResponseEventC1ER14CHBInputStream=0x089ef0a0 _ZN34CtemicscpSACNotificationAttributesC1Ev=0x089eeb08 _ZN34CtemicscpSACNotificationAttributesD1Ev=0x089eeb22 _ZTV12CHBDataEventI34CtemicscpSACNotificationAttributesE=0x09727e9c _ZN12CHBDataEventI34CtemicscpSACNotificationAttributesEC2Ev=0x089eeb34 _ZN12CHBDataEventI34CtemicscpSACNotificationAttributesED2Ev=0x089eeb64 _ZN12CHBDataEventI34CtemicscpSACNotificationAttributesED1Ev=0x089eebb8 _ZN12CHBDataEventI34CtemicscpSACNotificationAttributesED0Ev=0x089eebe8 _ZTV29CtemicscpSACNotificationEvent=0x09727ecc _ZN29CtemicscpSACNotificationEventC1Ev=0x089eeb94 _ZN29CtemicscpSACNotificationEventD1Ev=0x089eecf4 _ZN29CtemicscpSACNotificationEventD0Ev=0x089eed14 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV32CtemicscpSACNotificationListener=0x09727eb8 _ZN32CtemicscpSACNotificationListenerC2Ev=0x089eec20 _ZN32CtemicscpSACNotificationListenerD2Ev=0x089eec44 _ZN32CtemicscpSACNotificationListenerD1Ev=0x089eec7c _ZN32CtemicscpSACNotificationListenerD0Ev=0x089eecb4 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CtemicscpSACRequest {
public:
    CtemicscpSACRequest();
    CtemicscpSACRequest(CHBInputStream &stream);
    ~CtemicscpSACRequest();

private:
    int m_data[3];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CtemicscpSACRequest &request) __asm__("FUN_089ef36c");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CtemicscpSACRequest &request) __asm__("FUN_089ef3d4");

class CtemicscpSACRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d08ef4");
    static const CHBEventCreator s_creator __asm__("d_09d08ee8");

    CtemicscpSACRequestEvent(int service, int request);
    CtemicscpSACRequestEvent(CHBInputStream &stream);
    virtual ~CtemicscpSACRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_089ef4e4");
    virtual const CHBEventCreator &creator() const __asm__("FUN_089ef50c");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_089ef554");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_089ef520");

private:
    CtemicscpSACRequest m_request;
};

CtemicscpSACRequestEvent::CtemicscpSACRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CtemicscpSACRequestEvent::CtemicscpSACRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CtemicscpSACRequestEvent::~CtemicscpSACRequestEvent()
{
}

void *CtemicscpSACRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CtemicscpSACRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CtemicscpSACRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CtemicscpSACRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CtemicscpSACResponse {
public:
    CtemicscpSACResponse();
    CtemicscpSACResponse(const CtemicscpSACResponse &other);
    CtemicscpSACResponse(CHBInputStream &stream);
    ~CtemicscpSACResponse();

private:
    int m_data[5];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CtemicscpSACResponse &response) __asm__("FUN_089eef5c");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CtemicscpSACResponse &response) __asm__("FUN_089eefdc");

class CtemicscpSACResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d08ee4");
    static const CHBEventCreator s_creator __asm__("d_09d08ed8");

    CtemicscpSACResponseEvent(int proxy, int type, int id);
    CtemicscpSACResponseEvent(int proxy, const CtemicscpSACResponseEvent &other);
    CtemicscpSACResponseEvent(CHBInputStream &stream);
    virtual ~CtemicscpSACResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_089ef140");
    virtual const CHBEventCreator &creator() const __asm__("FUN_089ef168");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_089ef1b0");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_089ef17c");

private:
    CtemicscpSACResponse m_response;
};

CtemicscpSACResponseEvent::CtemicscpSACResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CtemicscpSACResponseEvent::CtemicscpSACResponseEvent(int proxy, const CtemicscpSACResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CtemicscpSACResponseEvent::CtemicscpSACResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CtemicscpSACResponseEvent::~CtemicscpSACResponseEvent()
{
}

void *CtemicscpSACResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CtemicscpSACResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CtemicscpSACResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CtemicscpSACResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CtemicscpSACNotificationAttributes {
public:
    CtemicscpSACNotificationAttributes();
    ~CtemicscpSACNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CtemicscpSACNotificationAttributes>;
template CHBDataEvent<CtemicscpSACNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CtemicscpSACNotificationAttributes>::~CHBDataEvent();

class CtemicscpSACNotificationEvent;

class CtemicscpSACNotificationListener : public CHBEventReceiver {
public:
    CtemicscpSACNotificationListener();
    virtual ~CtemicscpSACNotificationListener();
    virtual void onEvent(CtemicscpSACNotificationEvent *event) = 0;
};

class CtemicscpSACNotificationEvent : public CHBDataEvent<CtemicscpSACNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d08ed4");

    CtemicscpSACNotificationEvent();
    virtual ~CtemicscpSACNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_089eed94");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_089eed40");

private:
    static void deliver(CtemicscpSACNotificationEvent *event, CtemicscpSACNotificationListener *listener) __asm__("FUN_089eed78");
};

CtemicscpSACNotificationEvent::CtemicscpSACNotificationEvent()
{
}

CtemicscpSACNotificationEvent::~CtemicscpSACNotificationEvent()
{
}

void *CtemicscpSACNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CtemicscpSACNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CtemicscpSACNotificationEvent::deliver(CtemicscpSACNotificationEvent *event, CtemicscpSACNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfacetemicscpSAC[] __asm__("s_09727ee8");

CtemicscpSACNotificationListener::CtemicscpSACNotificationListener()
{
}

CtemicscpSACNotificationListener::~CtemicscpSACNotificationListener()
{
    leave(interfacetemicscpSAC, this);
}

CHBEvent *createCtemicscpSACNotificationEvent() __asm__("FUN_089ee494");
CHBEvent *createCtemicscpSACNotificationEvent()
{
    return new CtemicscpSACNotificationEvent;
}

CHBEvent *createCtemicscpSACResponseEvent(CHBInputStream &stream) __asm__("FUN_089ef1e4");
CHBEvent *createCtemicscpSACResponseEvent(CHBInputStream &stream)
{
    return new CtemicscpSACResponseEvent(stream);
}

CHBEvent *createCtemicscpSACRequestEvent(CHBInputStream &stream) __asm__("FUN_089ef588");
CHBEvent *createCtemicscpSACRequestEvent(CHBInputStream &stream)
{
    return new CtemicscpSACRequestEvent(stream);
}

CHBEvent *createCtemicscpSACResponseEvent(const CtemicscpSACResponseEvent &other, int proxy) __asm__("FUN_089ef21c");
CHBEvent *createCtemicscpSACResponseEvent(const CtemicscpSACResponseEvent &other, int proxy)
{
    return new CtemicscpSACResponseEvent(proxy, other);
}
