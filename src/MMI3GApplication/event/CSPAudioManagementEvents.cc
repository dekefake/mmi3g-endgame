/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN25CSPAudioManagementRequestC1ER14CHBInputStream=0x08397814 _ZTV30CSPAudioManagementRequestEvent=0x094e7b10 _ZN30CSPAudioManagementRequestEventD1Ev=0x08397934 _ZN30CSPAudioManagementRequestEventD0Ev=0x08397954 _ZN30CSPAudioManagementRequestEventC1Eii=0x083978d8 _ZN30CSPAudioManagementRequestEventC1ER14CHBInputStream=0x083978fc _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN15CSGSoundPayloadC1Ev=0x08396a44 _ZN15CSGSoundPayloadC1ERKS_=0x08396b6c _ZN15CSGSoundPayloadC1ER14CHBInputStream=0x08397188 _ZN15CSGSoundPayloadD1Ev=0x08396e94 _ZTV31CSPAudioManagementResponseEvent=0x094e7ac0 _ZN31CSPAudioManagementResponseEventD1Ev=0x08397518 _ZN31CSPAudioManagementResponseEventD0Ev=0x08397548 _ZN31CSPAudioManagementResponseEventC1Eiii=0x08397474 _ZN31CSPAudioManagementResponseEventC1EiRKS_=0x083974a4 _ZN31CSPAudioManagementResponseEventC1ER14CHBInputStream=0x083974e0 _ZN40CSPAudioManagementNotificationAttributesC1Ev=0x083966b8 _ZN40CSPAudioManagementNotificationAttributesD1Ev=0x083966d2 _ZTV12CHBDataEventI40CSPAudioManagementNotificationAttributesE=0x094e7a3c _ZN12CHBDataEventI40CSPAudioManagementNotificationAttributesEC2Ev=0x083966e4 _ZN12CHBDataEventI40CSPAudioManagementNotificationAttributesED2Ev=0x08396714 _ZN12CHBDataEventI40CSPAudioManagementNotificationAttributesED1Ev=0x08396768 _ZN12CHBDataEventI40CSPAudioManagementNotificationAttributesED0Ev=0x08396798 _ZTV35CSPAudioManagementNotificationEvent=0x094e7a6c _ZN35CSPAudioManagementNotificationEventC1Ev=0x08396744 _ZN35CSPAudioManagementNotificationEventD1Ev=0x083968a4 _ZN35CSPAudioManagementNotificationEventD0Ev=0x083968c4 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV38CSPAudioManagementNotificationListener=0x094e7a58 _ZN38CSPAudioManagementNotificationListenerC2Ev=0x083967d0 _ZN38CSPAudioManagementNotificationListenerD2Ev=0x083967f4 _ZN38CSPAudioManagementNotificationListenerD1Ev=0x0839682c _ZN38CSPAudioManagementNotificationListenerD0Ev=0x08396864 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPAudioManagementRequest {
public:
    CSPAudioManagementRequest() {}
    CSPAudioManagementRequest(CHBInputStream &stream);

private:
    int m_data[9];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPAudioManagementRequest &request) __asm__("FUN_0839776c");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPAudioManagementRequest &request) __asm__("FUN_08397830");

class CSPAudioManagementRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09cd9780");
    static const CHBEventCreator s_creator __asm__("d_09cd9774");

    CSPAudioManagementRequestEvent(int service, int request);
    CSPAudioManagementRequestEvent(CHBInputStream &stream);
    virtual ~CSPAudioManagementRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08397980");
    virtual const CHBEventCreator &creator() const __asm__("FUN_083979a8");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_083979f0");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_083979bc");

private:
    CSPAudioManagementRequest m_request;
};

CSPAudioManagementRequestEvent::CSPAudioManagementRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPAudioManagementRequestEvent::CSPAudioManagementRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPAudioManagementRequestEvent::~CSPAudioManagementRequestEvent()
{
}

void *CSPAudioManagementRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPAudioManagementRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPAudioManagementRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPAudioManagementRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSGSoundPayload {
public:
    CSGSoundPayload();
    CSGSoundPayload(const CSGSoundPayload &other);
    CSGSoundPayload(CHBInputStream &stream);
    ~CSGSoundPayload();

private:
    int m_data[63];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGSoundPayload &response) __asm__("FUN_08396fd8");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGSoundPayload &response) __asm__("FUN_083972c4");

class CSPAudioManagementResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09cd9770");
    static const CHBEventCreator s_creator __asm__("d_09cd9764");

    CSPAudioManagementResponseEvent(int proxy, int type, int id);
    CSPAudioManagementResponseEvent(int proxy, const CSPAudioManagementResponseEvent &other);
    CSPAudioManagementResponseEvent(CHBInputStream &stream);
    virtual ~CSPAudioManagementResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08397580");
    virtual const CHBEventCreator &creator() const __asm__("FUN_083975a8");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_083975f0");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_083975bc");

private:
    CSGSoundPayload m_response;
};

CSPAudioManagementResponseEvent::CSPAudioManagementResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPAudioManagementResponseEvent::CSPAudioManagementResponseEvent(int proxy, const CSPAudioManagementResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPAudioManagementResponseEvent::CSPAudioManagementResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPAudioManagementResponseEvent::~CSPAudioManagementResponseEvent()
{
}

void *CSPAudioManagementResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPAudioManagementResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPAudioManagementResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPAudioManagementResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSPAudioManagementNotificationAttributes {
public:
    CSPAudioManagementNotificationAttributes();
    ~CSPAudioManagementNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPAudioManagementNotificationAttributes>;
template CHBDataEvent<CSPAudioManagementNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPAudioManagementNotificationAttributes>::~CHBDataEvent();

class CSPAudioManagementNotificationEvent;

class CSPAudioManagementNotificationListener : public CHBEventReceiver {
public:
    CSPAudioManagementNotificationListener();
    virtual ~CSPAudioManagementNotificationListener();
    virtual void onEvent(CSPAudioManagementNotificationEvent *event) = 0;
};

class CSPAudioManagementNotificationEvent : public CHBDataEvent<CSPAudioManagementNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09cd9760");

    CSPAudioManagementNotificationEvent();
    virtual ~CSPAudioManagementNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08396944");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_083968f0");

private:
    static void deliver(CSPAudioManagementNotificationEvent *event, CSPAudioManagementNotificationListener *listener) __asm__("FUN_08396928");
};

CSPAudioManagementNotificationEvent::CSPAudioManagementNotificationEvent()
{
}

CSPAudioManagementNotificationEvent::~CSPAudioManagementNotificationEvent()
{
}

void *CSPAudioManagementNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPAudioManagementNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPAudioManagementNotificationEvent::deliver(CSPAudioManagementNotificationEvent *event, CSPAudioManagementNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPAudioManagement[] __asm__("s_094e7a88");

CSPAudioManagementNotificationListener::CSPAudioManagementNotificationListener()
{
}

CSPAudioManagementNotificationListener::~CSPAudioManagementNotificationListener()
{
    leave(interfaceSPAudioManagement, this);
}

CHBEvent *createCSPAudioManagementNotificationEvent() __asm__("FUN_08395380");
CHBEvent *createCSPAudioManagementNotificationEvent()
{
    return new CSPAudioManagementNotificationEvent;
}

CHBEvent *createCSPAudioManagementResponseEvent(CHBInputStream &stream) __asm__("FUN_08397624");
CHBEvent *createCSPAudioManagementResponseEvent(CHBInputStream &stream)
{
    return new CSPAudioManagementResponseEvent(stream);
}

CHBEvent *createCSPAudioManagementResponseEvent(const CSPAudioManagementResponseEvent &other, int proxy) __asm__("FUN_0839765c");
CHBEvent *createCSPAudioManagementResponseEvent(const CSPAudioManagementResponseEvent &other, int proxy)
{
    return new CSPAudioManagementResponseEvent(proxy, other);
}

CHBEvent *createCSPAudioManagementRequestEvent(CHBInputStream &stream) __asm__("FUN_08397a24");
CHBEvent *createCSPAudioManagementRequestEvent(CHBInputStream &stream)
{
    return new CSPAudioManagementRequestEvent(stream);
}
