/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN30CSGAMFMTunerEngineeringRequestC1Ev=0x08445844 _ZN30CSGAMFMTunerEngineeringRequestC1ER14CHBInputStream=0x0844595c _ZN30CSGAMFMTunerEngineeringRequestD1Ev=0x08445878 _ZTV35CSGAMFMTunerEngineeringRequestEvent=0x0951b378 _ZN35CSGAMFMTunerEngineeringRequestEventD1Ev=0x08445ad8 _ZN35CSGAMFMTunerEngineeringRequestEventD0Ev=0x08445b08 _ZN35CSGAMFMTunerEngineeringRequestEventC1Eii=0x08445a70 _ZN35CSGAMFMTunerEngineeringRequestEventC1ER14CHBInputStream=0x08445aa0 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN30CSGAMFMTunerEngineeringPayloadC1Ev=0x08445164 _ZN30CSGAMFMTunerEngineeringPayloadC1ERKS_=0x08445348 _ZN30CSGAMFMTunerEngineeringPayloadC1ER14CHBInputStream=0x08445630 _ZN30CSGAMFMTunerEngineeringPayloadD1Ev=0x084450c8 _ZTV36CSGAMFMTunerEngineeringResponseEvent=0x0951b2fc _ZN36CSGAMFMTunerEngineeringResponseEventD1Ev=0x08445134 _ZN36CSGAMFMTunerEngineeringResponseEventD0Ev=0x084450fc _ZN36CSGAMFMTunerEngineeringResponseEventC1Eiii=0x084451b0 _ZN36CSGAMFMTunerEngineeringResponseEventC1EiRKS_=0x0844543c _ZN36CSGAMFMTunerEngineeringResponseEventC1ER14CHBInputStream=0x0844568c _ZN45CSGAMFMTunerEngineeringNotificationAttributesC1Ev=0x08faeb90 _ZN45CSGAMFMTunerEngineeringNotificationAttributesD1Ev=0x08faebaa _ZTV12CHBDataEventI45CSGAMFMTunerEngineeringNotificationAttributesE=0x09951b5c _ZN12CHBDataEventI45CSGAMFMTunerEngineeringNotificationAttributesEC2Ev=0x08faebbc _ZN12CHBDataEventI45CSGAMFMTunerEngineeringNotificationAttributesED2Ev=0x08faebec _ZN12CHBDataEventI45CSGAMFMTunerEngineeringNotificationAttributesED1Ev=0x08faec40 _ZN12CHBDataEventI45CSGAMFMTunerEngineeringNotificationAttributesED0Ev=0x08faec70 _ZTV40CSGAMFMTunerEngineeringNotificationEvent=0x09951b8c _ZN40CSGAMFMTunerEngineeringNotificationEventC1Ev=0x08faec1c _ZN40CSGAMFMTunerEngineeringNotificationEventD1Ev=0x08faed7c _ZN40CSGAMFMTunerEngineeringNotificationEventD0Ev=0x08faed9c _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV43CSGAMFMTunerEngineeringNotificationListener=0x09951b78 _ZN43CSGAMFMTunerEngineeringNotificationListenerC2Ev=0x08faeca8 _ZN43CSGAMFMTunerEngineeringNotificationListenerD2Ev=0x08faeccc _ZN43CSGAMFMTunerEngineeringNotificationListenerD1Ev=0x08faed04 _ZN43CSGAMFMTunerEngineeringNotificationListenerD0Ev=0x08faed3c */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSGAMFMTunerEngineeringRequest {
public:
    CSGAMFMTunerEngineeringRequest();
    CSGAMFMTunerEngineeringRequest(CHBInputStream &stream);
    ~CSGAMFMTunerEngineeringRequest();

private:
    int m_data[19];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGAMFMTunerEngineeringRequest &request) __asm__("FUN_08445890");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGAMFMTunerEngineeringRequest &request) __asm__("FUN_084459a4");

class CSGAMFMTunerEngineeringRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdc34c");
    static const CHBEventCreator s_creator __asm__("d_09cdc340");

    CSGAMFMTunerEngineeringRequestEvent(int service, int request);
    CSGAMFMTunerEngineeringRequestEvent(CHBInputStream &stream);
    virtual ~CSGAMFMTunerEngineeringRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08445b40");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08445b68");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08445bb0");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08445b7c");

private:
    CSGAMFMTunerEngineeringRequest m_request;
};

CSGAMFMTunerEngineeringRequestEvent::CSGAMFMTunerEngineeringRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSGAMFMTunerEngineeringRequestEvent::CSGAMFMTunerEngineeringRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSGAMFMTunerEngineeringRequestEvent::~CSGAMFMTunerEngineeringRequestEvent()
{
}

void *CSGAMFMTunerEngineeringRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSGAMFMTunerEngineeringRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGAMFMTunerEngineeringRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSGAMFMTunerEngineeringRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSGAMFMTunerEngineeringPayload {
public:
    CSGAMFMTunerEngineeringPayload();
    CSGAMFMTunerEngineeringPayload(const CSGAMFMTunerEngineeringPayload &other);
    CSGAMFMTunerEngineeringPayload(CHBInputStream &stream);
    ~CSGAMFMTunerEngineeringPayload();

private:
    int m_data[30];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGAMFMTunerEngineeringPayload &response) __asm__("FUN_08445528");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGAMFMTunerEngineeringPayload &response) __asm__("FUN_08445240");

class CSGAMFMTunerEngineeringResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdc33c");
    static const CHBEventCreator s_creator __asm__("d_09cdc330");

    CSGAMFMTunerEngineeringResponseEvent(int proxy, int type, int id);
    CSGAMFMTunerEngineeringResponseEvent(int proxy, const CSGAMFMTunerEngineeringResponseEvent &other);
    CSGAMFMTunerEngineeringResponseEvent(CHBInputStream &stream);
    virtual ~CSGAMFMTunerEngineeringResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0844508c");
    virtual const CHBEventCreator &creator() const __asm__("FUN_084450b4");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08445314");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_084455fc");

private:
    CSGAMFMTunerEngineeringPayload m_response;
};

CSGAMFMTunerEngineeringResponseEvent::CSGAMFMTunerEngineeringResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSGAMFMTunerEngineeringResponseEvent::CSGAMFMTunerEngineeringResponseEvent(int proxy, const CSGAMFMTunerEngineeringResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSGAMFMTunerEngineeringResponseEvent::CSGAMFMTunerEngineeringResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSGAMFMTunerEngineeringResponseEvent::~CSGAMFMTunerEngineeringResponseEvent()
{
}

void *CSGAMFMTunerEngineeringResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSGAMFMTunerEngineeringResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGAMFMTunerEngineeringResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSGAMFMTunerEngineeringResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSGAMFMTunerEngineeringNotificationAttributes {
public:
    CSGAMFMTunerEngineeringNotificationAttributes();
    ~CSGAMFMTunerEngineeringNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSGAMFMTunerEngineeringNotificationAttributes>;
template CHBDataEvent<CSGAMFMTunerEngineeringNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSGAMFMTunerEngineeringNotificationAttributes>::~CHBDataEvent();

class CSGAMFMTunerEngineeringNotificationEvent;

class CSGAMFMTunerEngineeringNotificationListener : public CHBEventReceiver {
public:
    CSGAMFMTunerEngineeringNotificationListener();
    virtual ~CSGAMFMTunerEngineeringNotificationListener();
    virtual void onEvent(CSGAMFMTunerEngineeringNotificationEvent *event) = 0;
};

class CSGAMFMTunerEngineeringNotificationEvent : public CHBDataEvent<CSGAMFMTunerEngineeringNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d781b4");

    CSGAMFMTunerEngineeringNotificationEvent();
    virtual ~CSGAMFMTunerEngineeringNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08faee1c");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08faedc8");

private:
    static void deliver(CSGAMFMTunerEngineeringNotificationEvent *event, CSGAMFMTunerEngineeringNotificationListener *listener) __asm__("FUN_08faee00");
};

CSGAMFMTunerEngineeringNotificationEvent::CSGAMFMTunerEngineeringNotificationEvent()
{
}

CSGAMFMTunerEngineeringNotificationEvent::~CSGAMFMTunerEngineeringNotificationEvent()
{
}

void *CSGAMFMTunerEngineeringNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSGAMFMTunerEngineeringNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSGAMFMTunerEngineeringNotificationEvent::deliver(CSGAMFMTunerEngineeringNotificationEvent *event, CSGAMFMTunerEngineeringNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSGAMFMTunerEngineering[] __asm__("s_09951ba8");

CSGAMFMTunerEngineeringNotificationListener::CSGAMFMTunerEngineeringNotificationListener()
{
}

CSGAMFMTunerEngineeringNotificationListener::~CSGAMFMTunerEngineeringNotificationListener()
{
    leave(interfaceSGAMFMTunerEngineering, this);
}

CHBEvent *createCSGAMFMTunerEngineeringNotificationEvent() __asm__("FUN_08fae274");
CHBEvent *createCSGAMFMTunerEngineeringNotificationEvent()
{
    return new CSGAMFMTunerEngineeringNotificationEvent;
}

CHBEvent *createCSGAMFMTunerEngineeringResponseEvent(const CSGAMFMTunerEngineeringResponseEvent &other, int proxy) __asm__("FUN_08445478");
CHBEvent *createCSGAMFMTunerEngineeringResponseEvent(const CSGAMFMTunerEngineeringResponseEvent &other, int proxy)
{
    return new CSGAMFMTunerEngineeringResponseEvent(proxy, other);
}

CHBEvent *createCSGAMFMTunerEngineeringResponseEvent(CHBInputStream &stream) __asm__("FUN_084456c4");
CHBEvent *createCSGAMFMTunerEngineeringResponseEvent(CHBInputStream &stream)
{
    return new CSGAMFMTunerEngineeringResponseEvent(stream);
}

CHBEvent *createCSGAMFMTunerEngineeringRequestEvent(CHBInputStream &stream) __asm__("FUN_08445be4");
CHBEvent *createCSGAMFMTunerEngineeringRequestEvent(CHBInputStream &stream)
{
    return new CSGAMFMTunerEngineeringRequestEvent(stream);
}
