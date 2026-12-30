/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN19CSGAMFMTunerRequestC1Ev=0x08448b08 _ZN19CSGAMFMTunerRequestC1ER14CHBInputStream=0x08448c8c _ZN19CSGAMFMTunerRequestD1Ev=0x08448b30 _ZTV24CSGAMFMTunerRequestEvent=0x0951b518 _ZN24CSGAMFMTunerRequestEventD1Ev=0x08448e60 _ZN24CSGAMFMTunerRequestEventD0Ev=0x08448e90 _ZN24CSGAMFMTunerRequestEventC1Eii=0x08448df8 _ZN24CSGAMFMTunerRequestEventC1ER14CHBInputStream=0x08448e28 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN19CSGAMFMTunerPayloadC1Ev=0x08448130 _ZN19CSGAMFMTunerPayloadC1ERKS_=0x08448410 _ZN19CSGAMFMTunerPayloadC1ER14CHBInputStream=0x08448854 _ZN19CSGAMFMTunerPayloadD1Ev=0x08448030 _ZTV25CSGAMFMTunerResponseEvent=0x0951b4b0 _ZN25CSGAMFMTunerResponseEventD1Ev=0x08448100 _ZN25CSGAMFMTunerResponseEventD0Ev=0x084480c8 _ZN25CSGAMFMTunerResponseEventC1Eiii=0x084481e0 _ZN25CSGAMFMTunerResponseEventC1EiRKS_=0x084485cc _ZN25CSGAMFMTunerResponseEventC1ER14CHBInputStream=0x08448914 _ZN34CSGAMFMTunerNotificationAttributesC1Ev=0x08fafa74 _ZN34CSGAMFMTunerNotificationAttributesD1Ev=0x08fafa8e _ZTV12CHBDataEventI34CSGAMFMTunerNotificationAttributesE=0x09951c7c _ZN12CHBDataEventI34CSGAMFMTunerNotificationAttributesEC2Ev=0x08fafaa0 _ZN12CHBDataEventI34CSGAMFMTunerNotificationAttributesED2Ev=0x08fafad0 _ZN12CHBDataEventI34CSGAMFMTunerNotificationAttributesED1Ev=0x08fafb24 _ZN12CHBDataEventI34CSGAMFMTunerNotificationAttributesED0Ev=0x08fafb54 _ZTV29CSGAMFMTunerNotificationEvent=0x09951cac _ZN29CSGAMFMTunerNotificationEventC1Ev=0x08fafb00 _ZN29CSGAMFMTunerNotificationEventD1Ev=0x08fafc60 _ZN29CSGAMFMTunerNotificationEventD0Ev=0x08fafc80 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV32CSGAMFMTunerNotificationListener=0x09951c98 _ZN32CSGAMFMTunerNotificationListenerC2Ev=0x08fafb8c _ZN32CSGAMFMTunerNotificationListenerD2Ev=0x08fafbb0 _ZN32CSGAMFMTunerNotificationListenerD1Ev=0x08fafbe8 _ZN32CSGAMFMTunerNotificationListenerD0Ev=0x08fafc20 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSGAMFMTunerRequest {
public:
    CSGAMFMTunerRequest();
    CSGAMFMTunerRequest(CHBInputStream &stream);
    ~CSGAMFMTunerRequest();

private:
    int m_data[24];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGAMFMTunerRequest &request) __asm__("FUN_08448b5c");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGAMFMTunerRequest &request) __asm__("FUN_08448cc8");

class CSGAMFMTunerRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdc374");
    static const CHBEventCreator s_creator __asm__("d_09cdc368");

    CSGAMFMTunerRequestEvent(int service, int request);
    CSGAMFMTunerRequestEvent(CHBInputStream &stream);
    virtual ~CSGAMFMTunerRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08448ec8");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08448ef0");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08448f38");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08448f04");

private:
    CSGAMFMTunerRequest m_request;
};

CSGAMFMTunerRequestEvent::CSGAMFMTunerRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSGAMFMTunerRequestEvent::CSGAMFMTunerRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSGAMFMTunerRequestEvent::~CSGAMFMTunerRequestEvent()
{
}

void *CSGAMFMTunerRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSGAMFMTunerRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGAMFMTunerRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSGAMFMTunerRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSGAMFMTunerPayload {
public:
    CSGAMFMTunerPayload();
    CSGAMFMTunerPayload(const CSGAMFMTunerPayload &other);
    CSGAMFMTunerPayload(CHBInputStream &stream);
    ~CSGAMFMTunerPayload();

private:
    int m_data[111];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGAMFMTunerPayload &response) __asm__("FUN_084486bc");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGAMFMTunerPayload &response) __asm__("FUN_08448278");

class CSGAMFMTunerResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdc364");
    static const CHBEventCreator s_creator __asm__("d_09cdc358");

    CSGAMFMTunerResponseEvent(int proxy, int type, int id);
    CSGAMFMTunerResponseEvent(int proxy, const CSGAMFMTunerResponseEvent &other);
    CSGAMFMTunerResponseEvent(CHBInputStream &stream);
    virtual ~CSGAMFMTunerResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08447ff4");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0844801c");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_084483dc");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08448820");

private:
    CSGAMFMTunerPayload m_response;
};

CSGAMFMTunerResponseEvent::CSGAMFMTunerResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSGAMFMTunerResponseEvent::CSGAMFMTunerResponseEvent(int proxy, const CSGAMFMTunerResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSGAMFMTunerResponseEvent::CSGAMFMTunerResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSGAMFMTunerResponseEvent::~CSGAMFMTunerResponseEvent()
{
}

void *CSGAMFMTunerResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSGAMFMTunerResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGAMFMTunerResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSGAMFMTunerResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSGAMFMTunerNotificationAttributes {
public:
    CSGAMFMTunerNotificationAttributes();
    ~CSGAMFMTunerNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSGAMFMTunerNotificationAttributes>;
template CHBDataEvent<CSGAMFMTunerNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSGAMFMTunerNotificationAttributes>::~CHBDataEvent();

class CSGAMFMTunerNotificationEvent;

class CSGAMFMTunerNotificationListener : public CHBEventReceiver {
public:
    CSGAMFMTunerNotificationListener();
    virtual ~CSGAMFMTunerNotificationListener();
    virtual void onEvent(CSGAMFMTunerNotificationEvent *event) = 0;
};

class CSGAMFMTunerNotificationEvent : public CHBDataEvent<CSGAMFMTunerNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d781e0");

    CSGAMFMTunerNotificationEvent();
    virtual ~CSGAMFMTunerNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08fafd00");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08fafcac");

private:
    static void deliver(CSGAMFMTunerNotificationEvent *event, CSGAMFMTunerNotificationListener *listener) __asm__("FUN_08fafce4");
};

CSGAMFMTunerNotificationEvent::CSGAMFMTunerNotificationEvent()
{
}

CSGAMFMTunerNotificationEvent::~CSGAMFMTunerNotificationEvent()
{
}

void *CSGAMFMTunerNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSGAMFMTunerNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSGAMFMTunerNotificationEvent::deliver(CSGAMFMTunerNotificationEvent *event, CSGAMFMTunerNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSGAMFMTuner[] __asm__("s_09951cc8");

CSGAMFMTunerNotificationListener::CSGAMFMTunerNotificationListener()
{
}

CSGAMFMTunerNotificationListener::~CSGAMFMTunerNotificationListener()
{
    leave(interfaceSGAMFMTuner, this);
}

CHBEvent *createCSGAMFMTunerNotificationEvent() __asm__("FUN_08faef48");
CHBEvent *createCSGAMFMTunerNotificationEvent()
{
    return new CSGAMFMTunerNotificationEvent;
}

CHBEvent *createCSGAMFMTunerResponseEvent(const CSGAMFMTunerResponseEvent &other, int proxy) __asm__("FUN_08448608");
CHBEvent *createCSGAMFMTunerResponseEvent(const CSGAMFMTunerResponseEvent &other, int proxy)
{
    return new CSGAMFMTunerResponseEvent(proxy, other);
}

CHBEvent *createCSGAMFMTunerResponseEvent(CHBInputStream &stream) __asm__("FUN_0844894c");
CHBEvent *createCSGAMFMTunerResponseEvent(CHBInputStream &stream)
{
    return new CSGAMFMTunerResponseEvent(stream);
}

CHBEvent *createCSGAMFMTunerRequestEvent(CHBInputStream &stream) __asm__("FUN_08448f6c");
CHBEvent *createCSGAMFMTunerRequestEvent(CHBInputStream &stream)
{
    return new CSGAMFMTunerRequestEvent(stream);
}
