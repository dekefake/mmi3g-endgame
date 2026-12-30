/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN22CSNCNavTrailMgtRequestC1Ev=0x081de02c _ZN22CSNCNavTrailMgtRequestC1ER14CHBInputStream=0x081de164 _ZN22CSNCNavTrailMgtRequestD1Ev=0x081de078 _ZTV27CSNCNavTrailMgtRequestEvent=0x0940fa48 _ZN27CSNCNavTrailMgtRequestEventD1Ev=0x081de2cc _ZN27CSNCNavTrailMgtRequestEventD0Ev=0x081de2fc _ZN27CSNCNavTrailMgtRequestEventC1Eii=0x081de264 _ZN27CSNCNavTrailMgtRequestEventC1ER14CHBInputStream=0x081de294 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN12CTrailResultC1Ev=0x081ddb0c _ZN12CTrailResultC1ERKS_=0x081ddb34 _ZN12CTrailResultC1ER14CHBInputStream=0x081ddc1c _ZN12CTrailResultD1Ev=0x081ddb90 _ZTV28CSNCNavTrailMgtResponseEvent=0x0940f9f8 _ZN28CSNCNavTrailMgtResponseEventD1Ev=0x081ddd60 _ZN28CSNCNavTrailMgtResponseEventD0Ev=0x081ddd90 _ZN28CSNCNavTrailMgtResponseEventC1Eiii=0x081ddcbc _ZN28CSNCNavTrailMgtResponseEventC1EiRKS_=0x081ddcec _ZN28CSNCNavTrailMgtResponseEventC1ER14CHBInputStream=0x081ddd28 _ZN37CSNCNavTrailMgtNotificationAttributesC1Ev=0x081dd7bc _ZN37CSNCNavTrailMgtNotificationAttributesD1Ev=0x081dd7d6 _ZTV12CHBDataEventI37CSNCNavTrailMgtNotificationAttributesE=0x0940f978 _ZN12CHBDataEventI37CSNCNavTrailMgtNotificationAttributesEC2Ev=0x081dd7e8 _ZN12CHBDataEventI37CSNCNavTrailMgtNotificationAttributesED2Ev=0x081dd818 _ZN12CHBDataEventI37CSNCNavTrailMgtNotificationAttributesED1Ev=0x081dd86c _ZN12CHBDataEventI37CSNCNavTrailMgtNotificationAttributesED0Ev=0x081dd89c _ZTV32CSNCNavTrailMgtNotificationEvent=0x0940f9a8 _ZN32CSNCNavTrailMgtNotificationEventC1Ev=0x081dd848 _ZN32CSNCNavTrailMgtNotificationEventD1Ev=0x081dd9a8 _ZN32CSNCNavTrailMgtNotificationEventD0Ev=0x081dd9c8 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV35CSNCNavTrailMgtNotificationListener=0x0940f994 _ZN35CSNCNavTrailMgtNotificationListenerC2Ev=0x081dd8d4 _ZN35CSNCNavTrailMgtNotificationListenerD2Ev=0x081dd8f8 _ZN35CSNCNavTrailMgtNotificationListenerD1Ev=0x081dd930 _ZN35CSNCNavTrailMgtNotificationListenerD0Ev=0x081dd968 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSNCNavTrailMgtRequest {
public:
    CSNCNavTrailMgtRequest();
    CSNCNavTrailMgtRequest(CHBInputStream &stream);
    ~CSNCNavTrailMgtRequest();

private:
    int m_data[57];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSNCNavTrailMgtRequest &request) __asm__("FUN_081de0c4");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSNCNavTrailMgtRequest &request) __asm__("FUN_081de1c4");

class CSNCNavTrailMgtRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09a76358");
    static const CHBEventCreator s_creator __asm__("d_09a7634c");

    CSNCNavTrailMgtRequestEvent(int service, int request);
    CSNCNavTrailMgtRequestEvent(CHBInputStream &stream);
    virtual ~CSNCNavTrailMgtRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_081de334");
    virtual const CHBEventCreator &creator() const __asm__("FUN_081de35c");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_081de3a4");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_081de370");

private:
    CSNCNavTrailMgtRequest m_request;
};

CSNCNavTrailMgtRequestEvent::CSNCNavTrailMgtRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSNCNavTrailMgtRequestEvent::CSNCNavTrailMgtRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSNCNavTrailMgtRequestEvent::~CSNCNavTrailMgtRequestEvent()
{
}

void *CSNCNavTrailMgtRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSNCNavTrailMgtRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSNCNavTrailMgtRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSNCNavTrailMgtRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CTrailResult {
public:
    CTrailResult();
    CTrailResult(const CTrailResult &other);
    CTrailResult(CHBInputStream &stream);
    ~CTrailResult();

private:
    int m_data[12];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CTrailResult &response) __asm__("FUN_081ddbb8");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CTrailResult &response) __asm__("FUN_081ddc58");

class CSNCNavTrailMgtResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09a76348");
    static const CHBEventCreator s_creator __asm__("d_09a7633c");

    CSNCNavTrailMgtResponseEvent(int proxy, int type, int id);
    CSNCNavTrailMgtResponseEvent(int proxy, const CSNCNavTrailMgtResponseEvent &other);
    CSNCNavTrailMgtResponseEvent(CHBInputStream &stream);
    virtual ~CSNCNavTrailMgtResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_081dddc8");
    virtual const CHBEventCreator &creator() const __asm__("FUN_081dddf0");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_081dde38");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_081dde04");

private:
    CTrailResult m_response;
};

CSNCNavTrailMgtResponseEvent::CSNCNavTrailMgtResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSNCNavTrailMgtResponseEvent::CSNCNavTrailMgtResponseEvent(int proxy, const CSNCNavTrailMgtResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSNCNavTrailMgtResponseEvent::CSNCNavTrailMgtResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSNCNavTrailMgtResponseEvent::~CSNCNavTrailMgtResponseEvent()
{
}

void *CSNCNavTrailMgtResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSNCNavTrailMgtResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSNCNavTrailMgtResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSNCNavTrailMgtResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSNCNavTrailMgtNotificationAttributes {
public:
    CSNCNavTrailMgtNotificationAttributes();
    ~CSNCNavTrailMgtNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSNCNavTrailMgtNotificationAttributes>;
template CHBDataEvent<CSNCNavTrailMgtNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSNCNavTrailMgtNotificationAttributes>::~CHBDataEvent();

class CSNCNavTrailMgtNotificationEvent;

class CSNCNavTrailMgtNotificationListener : public CHBEventReceiver {
public:
    CSNCNavTrailMgtNotificationListener();
    virtual ~CSNCNavTrailMgtNotificationListener();
    virtual void onEvent(CSNCNavTrailMgtNotificationEvent *event) = 0;
};

class CSNCNavTrailMgtNotificationEvent : public CHBDataEvent<CSNCNavTrailMgtNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09a76338");

    CSNCNavTrailMgtNotificationEvent();
    virtual ~CSNCNavTrailMgtNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_081dda48");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_081dd9f4");

private:
    static void deliver(CSNCNavTrailMgtNotificationEvent *event, CSNCNavTrailMgtNotificationListener *listener) __asm__("FUN_081dda2c");
};

CSNCNavTrailMgtNotificationEvent::CSNCNavTrailMgtNotificationEvent()
{
}

CSNCNavTrailMgtNotificationEvent::~CSNCNavTrailMgtNotificationEvent()
{
}

void *CSNCNavTrailMgtNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSNCNavTrailMgtNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSNCNavTrailMgtNotificationEvent::deliver(CSNCNavTrailMgtNotificationEvent *event, CSNCNavTrailMgtNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSNCNavTrailMgt[] __asm__("s_0940f9c4");

CSNCNavTrailMgtNotificationListener::CSNCNavTrailMgtNotificationListener()
{
}

CSNCNavTrailMgtNotificationListener::~CSNCNavTrailMgtNotificationListener()
{
    leave(interfaceSNCNavTrailMgt, this);
}

CHBEvent *createCSNCNavTrailMgtNotificationEvent() __asm__("FUN_081dd07c");
CHBEvent *createCSNCNavTrailMgtNotificationEvent()
{
    return new CSNCNavTrailMgtNotificationEvent;
}

CHBEvent *createCSNCNavTrailMgtResponseEvent(CHBInputStream &stream) __asm__("FUN_081dde6c");
CHBEvent *createCSNCNavTrailMgtResponseEvent(CHBInputStream &stream)
{
    return new CSNCNavTrailMgtResponseEvent(stream);
}

CHBEvent *createCSNCNavTrailMgtRequestEvent(CHBInputStream &stream) __asm__("FUN_081de3d8");
CHBEvent *createCSNCNavTrailMgtRequestEvent(CHBInputStream &stream)
{
    return new CSNCNavTrailMgtRequestEvent(stream);
}

CHBEvent *createCSNCNavTrailMgtResponseEvent(const CSNCNavTrailMgtResponseEvent &other, int proxy) __asm__("FUN_081ddea4");
CHBEvent *createCSNCNavTrailMgtResponseEvent(const CSNCNavTrailMgtResponseEvent &other, int proxy)
{
    return new CSNCNavTrailMgtResponseEvent(proxy, other);
}
