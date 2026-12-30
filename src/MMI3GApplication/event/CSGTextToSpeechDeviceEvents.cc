/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN28CSGTextToSpeechDeviceRequestC1Ev=0x0848ef10 _ZN28CSGTextToSpeechDeviceRequestC1ER14CHBInputStream=0x0848efcc _ZN28CSGTextToSpeechDeviceRequestD1Ev=0x0848ef2c _ZTV33CSGTextToSpeechDeviceRequestEvent=0x09523cfc _ZN33CSGTextToSpeechDeviceRequestEventD1Ev=0x0848f0cc _ZN33CSGTextToSpeechDeviceRequestEventD0Ev=0x0848f0fc _ZN33CSGTextToSpeechDeviceRequestEventC1Eii=0x0848f064 _ZN33CSGTextToSpeechDeviceRequestEventC1ER14CHBInputStream=0x0848f094 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN29CSGTextToSpeechDeviceResponseC1Ev=0x0848e998 _ZN29CSGTextToSpeechDeviceResponseC1ERKS_=0x0848e9b0 _ZN29CSGTextToSpeechDeviceResponseC1ER14CHBInputStream=0x0848ead4 _ZN29CSGTextToSpeechDeviceResponseD1Ev=0x0848ea14 _ZTV34CSGTextToSpeechDeviceResponseEvent=0x09523ca8 _ZN34CSGTextToSpeechDeviceResponseEventD1Ev=0x0848ec44 _ZN34CSGTextToSpeechDeviceResponseEventD0Ev=0x0848ec74 _ZN34CSGTextToSpeechDeviceResponseEventC1Eiii=0x0848eba0 _ZN34CSGTextToSpeechDeviceResponseEventC1EiRKS_=0x0848ebd0 _ZN34CSGTextToSpeechDeviceResponseEventC1ER14CHBInputStream=0x0848ec0c _ZN43CSGTextToSpeechDeviceNotificationAttributesC1Ev=0x08fd2f98 _ZN43CSGTextToSpeechDeviceNotificationAttributesD1Ev=0x08fd2fb2 _ZTV12CHBDataEventI43CSGTextToSpeechDeviceNotificationAttributesE=0x0996f030 _ZN12CHBDataEventI43CSGTextToSpeechDeviceNotificationAttributesEC2Ev=0x08fd2fc4 _ZN12CHBDataEventI43CSGTextToSpeechDeviceNotificationAttributesED2Ev=0x08fd2ff4 _ZN12CHBDataEventI43CSGTextToSpeechDeviceNotificationAttributesED1Ev=0x08fd3048 _ZN12CHBDataEventI43CSGTextToSpeechDeviceNotificationAttributesED0Ev=0x08fd3078 _ZTV38CSGTextToSpeechDeviceNotificationEvent=0x0996f060 _ZN38CSGTextToSpeechDeviceNotificationEventC1Ev=0x08fd3024 _ZN38CSGTextToSpeechDeviceNotificationEventD1Ev=0x08fd3184 _ZN38CSGTextToSpeechDeviceNotificationEventD0Ev=0x08fd31a4 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV41CSGTextToSpeechDeviceNotificationListener=0x0996f04c _ZN41CSGTextToSpeechDeviceNotificationListenerC2Ev=0x08fd30b0 _ZN41CSGTextToSpeechDeviceNotificationListenerD2Ev=0x08fd30d4 _ZN41CSGTextToSpeechDeviceNotificationListenerD1Ev=0x08fd310c _ZN41CSGTextToSpeechDeviceNotificationListenerD0Ev=0x08fd3144 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSGTextToSpeechDeviceRequest {
public:
    CSGTextToSpeechDeviceRequest();
    CSGTextToSpeechDeviceRequest(CHBInputStream &stream);
    ~CSGTextToSpeechDeviceRequest();

private:
    int m_data[7];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGTextToSpeechDeviceRequest &request) __asm__("FUN_0848ef60");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGTextToSpeechDeviceRequest &request) __asm__("FUN_0848eff8");

class CSGTextToSpeechDeviceRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdd064");
    static const CHBEventCreator s_creator __asm__("d_09cdd058");

    CSGTextToSpeechDeviceRequestEvent(int service, int request);
    CSGTextToSpeechDeviceRequestEvent(CHBInputStream &stream);
    virtual ~CSGTextToSpeechDeviceRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0848f134");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0848f15c");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0848f1a4");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0848f170");

private:
    CSGTextToSpeechDeviceRequest m_request;
};

CSGTextToSpeechDeviceRequestEvent::CSGTextToSpeechDeviceRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSGTextToSpeechDeviceRequestEvent::CSGTextToSpeechDeviceRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSGTextToSpeechDeviceRequestEvent::~CSGTextToSpeechDeviceRequestEvent()
{
}

void *CSGTextToSpeechDeviceRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSGTextToSpeechDeviceRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGTextToSpeechDeviceRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSGTextToSpeechDeviceRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSGTextToSpeechDeviceResponse {
public:
    CSGTextToSpeechDeviceResponse();
    CSGTextToSpeechDeviceResponse(const CSGTextToSpeechDeviceResponse &other);
    CSGTextToSpeechDeviceResponse(CHBInputStream &stream);
    ~CSGTextToSpeechDeviceResponse();

private:
    int m_data[14];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGTextToSpeechDeviceResponse &response) __asm__("FUN_0848ea2c");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGTextToSpeechDeviceResponse &response) __asm__("FUN_0848eaf8");

class CSGTextToSpeechDeviceResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdd054");
    static const CHBEventCreator s_creator __asm__("d_09cdd048");

    CSGTextToSpeechDeviceResponseEvent(int proxy, int type, int id);
    CSGTextToSpeechDeviceResponseEvent(int proxy, const CSGTextToSpeechDeviceResponseEvent &other);
    CSGTextToSpeechDeviceResponseEvent(CHBInputStream &stream);
    virtual ~CSGTextToSpeechDeviceResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0848ecac");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0848ecd4");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0848ed1c");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0848ece8");

private:
    CSGTextToSpeechDeviceResponse m_response;
};

CSGTextToSpeechDeviceResponseEvent::CSGTextToSpeechDeviceResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSGTextToSpeechDeviceResponseEvent::CSGTextToSpeechDeviceResponseEvent(int proxy, const CSGTextToSpeechDeviceResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSGTextToSpeechDeviceResponseEvent::CSGTextToSpeechDeviceResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSGTextToSpeechDeviceResponseEvent::~CSGTextToSpeechDeviceResponseEvent()
{
}

void *CSGTextToSpeechDeviceResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSGTextToSpeechDeviceResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGTextToSpeechDeviceResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSGTextToSpeechDeviceResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSGTextToSpeechDeviceNotificationAttributes {
public:
    CSGTextToSpeechDeviceNotificationAttributes();
    ~CSGTextToSpeechDeviceNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSGTextToSpeechDeviceNotificationAttributes>;
template CHBDataEvent<CSGTextToSpeechDeviceNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSGTextToSpeechDeviceNotificationAttributes>::~CHBDataEvent();

class CSGTextToSpeechDeviceNotificationEvent;

class CSGTextToSpeechDeviceNotificationListener : public CHBEventReceiver {
public:
    CSGTextToSpeechDeviceNotificationListener();
    virtual ~CSGTextToSpeechDeviceNotificationListener();
    virtual void onEvent(CSGTextToSpeechDeviceNotificationEvent *event) = 0;
};

class CSGTextToSpeechDeviceNotificationEvent : public CHBDataEvent<CSGTextToSpeechDeviceNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d78e84");

    CSGTextToSpeechDeviceNotificationEvent();
    virtual ~CSGTextToSpeechDeviceNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08fd3224");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08fd31d0");

private:
    static void deliver(CSGTextToSpeechDeviceNotificationEvent *event, CSGTextToSpeechDeviceNotificationListener *listener) __asm__("FUN_08fd3208");
};

CSGTextToSpeechDeviceNotificationEvent::CSGTextToSpeechDeviceNotificationEvent()
{
}

CSGTextToSpeechDeviceNotificationEvent::~CSGTextToSpeechDeviceNotificationEvent()
{
}

void *CSGTextToSpeechDeviceNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSGTextToSpeechDeviceNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSGTextToSpeechDeviceNotificationEvent::deliver(CSGTextToSpeechDeviceNotificationEvent *event, CSGTextToSpeechDeviceNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSGTextToSpeechDevice[] __asm__("s_0996f07c");

CSGTextToSpeechDeviceNotificationListener::CSGTextToSpeechDeviceNotificationListener()
{
}

CSGTextToSpeechDeviceNotificationListener::~CSGTextToSpeechDeviceNotificationListener()
{
    leave(interfaceSGTextToSpeechDevice, this);
}

CHBEvent *createCSGTextToSpeechDeviceNotificationEvent() __asm__("FUN_08fd270c");
CHBEvent *createCSGTextToSpeechDeviceNotificationEvent()
{
    return new CSGTextToSpeechDeviceNotificationEvent;
}

CHBEvent *createCSGTextToSpeechDeviceResponseEvent(CHBInputStream &stream) __asm__("FUN_0848ed50");
CHBEvent *createCSGTextToSpeechDeviceResponseEvent(CHBInputStream &stream)
{
    return new CSGTextToSpeechDeviceResponseEvent(stream);
}

CHBEvent *createCSGTextToSpeechDeviceRequestEvent(CHBInputStream &stream) __asm__("FUN_0848f1d8");
CHBEvent *createCSGTextToSpeechDeviceRequestEvent(CHBInputStream &stream)
{
    return new CSGTextToSpeechDeviceRequestEvent(stream);
}
