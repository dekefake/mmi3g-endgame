/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN25CSGSpeechHMIDeviceRequestC1Ev=0x089ca3c8 _ZN25CSGSpeechHMIDeviceRequestC1ER14CHBInputStream=0x089ca418 _ZN25CSGSpeechHMIDeviceRequestD1Ev=0x089ca3e0 _ZTV30CSGSpeechHMIDeviceRequestEvent=0x0971db4c _ZN30CSGSpeechHMIDeviceRequestEventD1Ev=0x089ca4c4 _ZN30CSGSpeechHMIDeviceRequestEventD0Ev=0x089ca4f4 _ZN30CSGSpeechHMIDeviceRequestEventC1Eii=0x089ca45c _ZN30CSGSpeechHMIDeviceRequestEventC1ER14CHBInputStream=0x089ca48c _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN26CSGSpeechHMIDeviceResponseC1Ev=0x089c9ff0 _ZN26CSGSpeechHMIDeviceResponseC1ERKS_=0x089ca008 _ZN26CSGSpeechHMIDeviceResponseC1ER14CHBInputStream=0x089ca078 _ZN26CSGSpeechHMIDeviceResponseD1Ev=0x089ca02c _ZTV31CSGSpeechHMIDeviceResponseEvent=0x0971dafc _ZN31CSGSpeechHMIDeviceResponseEventD1Ev=0x089ca174 _ZN31CSGSpeechHMIDeviceResponseEventD0Ev=0x089ca1a4 _ZN31CSGSpeechHMIDeviceResponseEventC1Eiii=0x089ca0d0 _ZN31CSGSpeechHMIDeviceResponseEventC1EiRKS_=0x089ca100 _ZN31CSGSpeechHMIDeviceResponseEventC1ER14CHBInputStream=0x089ca13c _ZN40CSGSpeechHMIDeviceNotificationAttributesC1Ev=0x089c9c64 _ZN40CSGSpeechHMIDeviceNotificationAttributesD1Ev=0x089c9c7e _ZTV12CHBDataEventI40CSGSpeechHMIDeviceNotificationAttributesE=0x0971da78 _ZN12CHBDataEventI40CSGSpeechHMIDeviceNotificationAttributesEC2Ev=0x089c9c90 _ZN12CHBDataEventI40CSGSpeechHMIDeviceNotificationAttributesED2Ev=0x089c9cc0 _ZN12CHBDataEventI40CSGSpeechHMIDeviceNotificationAttributesED1Ev=0x089c9d14 _ZN12CHBDataEventI40CSGSpeechHMIDeviceNotificationAttributesED0Ev=0x089c9d44 _ZTV35CSGSpeechHMIDeviceNotificationEvent=0x0971daa8 _ZN35CSGSpeechHMIDeviceNotificationEventC1Ev=0x089c9cf0 _ZN35CSGSpeechHMIDeviceNotificationEventD1Ev=0x089c9e50 _ZN35CSGSpeechHMIDeviceNotificationEventD0Ev=0x089c9e70 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV38CSGSpeechHMIDeviceNotificationListener=0x0971da94 _ZN38CSGSpeechHMIDeviceNotificationListenerC2Ev=0x089c9d7c _ZN38CSGSpeechHMIDeviceNotificationListenerD2Ev=0x089c9da0 _ZN38CSGSpeechHMIDeviceNotificationListenerD1Ev=0x089c9dd8 _ZN38CSGSpeechHMIDeviceNotificationListenerD0Ev=0x089c9e10 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSGSpeechHMIDeviceRequest {
public:
    CSGSpeechHMIDeviceRequest();
    CSGSpeechHMIDeviceRequest(CHBInputStream &stream);
    ~CSGSpeechHMIDeviceRequest();

private:
    int m_data;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGSpeechHMIDeviceRequest &request) __asm__("FUN_089ca3f8");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGSpeechHMIDeviceRequest &request) __asm__("FUN_089ca43c");

class CSGSpeechHMIDeviceRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d08d24");
    static const CHBEventCreator s_creator __asm__("d_09d08d18");

    CSGSpeechHMIDeviceRequestEvent(int service, int request);
    CSGSpeechHMIDeviceRequestEvent(CHBInputStream &stream);
    virtual ~CSGSpeechHMIDeviceRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_089ca52c");
    virtual const CHBEventCreator &creator() const __asm__("FUN_089ca554");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_089ca59c");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_089ca568");

private:
    CSGSpeechHMIDeviceRequest m_request;
};

CSGSpeechHMIDeviceRequestEvent::CSGSpeechHMIDeviceRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSGSpeechHMIDeviceRequestEvent::CSGSpeechHMIDeviceRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSGSpeechHMIDeviceRequestEvent::~CSGSpeechHMIDeviceRequestEvent()
{
}

void *CSGSpeechHMIDeviceRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSGSpeechHMIDeviceRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGSpeechHMIDeviceRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSGSpeechHMIDeviceRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSGSpeechHMIDeviceResponse {
public:
    CSGSpeechHMIDeviceResponse();
    CSGSpeechHMIDeviceResponse(const CSGSpeechHMIDeviceResponse &other);
    CSGSpeechHMIDeviceResponse(CHBInputStream &stream);
    ~CSGSpeechHMIDeviceResponse();

private:
    int m_data[2];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGSpeechHMIDeviceResponse &response) __asm__("FUN_089ca044");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGSpeechHMIDeviceResponse &response) __asm__("FUN_089ca09c");

class CSGSpeechHMIDeviceResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d08d14");
    static const CHBEventCreator s_creator __asm__("d_09d08d08");

    CSGSpeechHMIDeviceResponseEvent(int proxy, int type, int id);
    CSGSpeechHMIDeviceResponseEvent(int proxy, const CSGSpeechHMIDeviceResponseEvent &other);
    CSGSpeechHMIDeviceResponseEvent(CHBInputStream &stream);
    virtual ~CSGSpeechHMIDeviceResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_089ca1dc");
    virtual const CHBEventCreator &creator() const __asm__("FUN_089ca204");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_089ca24c");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_089ca218");

private:
    CSGSpeechHMIDeviceResponse m_response;
};

CSGSpeechHMIDeviceResponseEvent::CSGSpeechHMIDeviceResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSGSpeechHMIDeviceResponseEvent::CSGSpeechHMIDeviceResponseEvent(int proxy, const CSGSpeechHMIDeviceResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSGSpeechHMIDeviceResponseEvent::CSGSpeechHMIDeviceResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSGSpeechHMIDeviceResponseEvent::~CSGSpeechHMIDeviceResponseEvent()
{
}

void *CSGSpeechHMIDeviceResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSGSpeechHMIDeviceResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGSpeechHMIDeviceResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSGSpeechHMIDeviceResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSGSpeechHMIDeviceNotificationAttributes {
public:
    CSGSpeechHMIDeviceNotificationAttributes();
    ~CSGSpeechHMIDeviceNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSGSpeechHMIDeviceNotificationAttributes>;
template CHBDataEvent<CSGSpeechHMIDeviceNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSGSpeechHMIDeviceNotificationAttributes>::~CHBDataEvent();

class CSGSpeechHMIDeviceNotificationEvent;

class CSGSpeechHMIDeviceNotificationListener : public CHBEventReceiver {
public:
    CSGSpeechHMIDeviceNotificationListener();
    virtual ~CSGSpeechHMIDeviceNotificationListener();
    virtual void onEvent(CSGSpeechHMIDeviceNotificationEvent *event) = 0;
};

class CSGSpeechHMIDeviceNotificationEvent : public CHBDataEvent<CSGSpeechHMIDeviceNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d08d04");

    CSGSpeechHMIDeviceNotificationEvent();
    virtual ~CSGSpeechHMIDeviceNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_089c9ef0");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_089c9e9c");

private:
    static void deliver(CSGSpeechHMIDeviceNotificationEvent *event, CSGSpeechHMIDeviceNotificationListener *listener) __asm__("FUN_089c9ed4");
};

CSGSpeechHMIDeviceNotificationEvent::CSGSpeechHMIDeviceNotificationEvent()
{
}

CSGSpeechHMIDeviceNotificationEvent::~CSGSpeechHMIDeviceNotificationEvent()
{
}

void *CSGSpeechHMIDeviceNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSGSpeechHMIDeviceNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSGSpeechHMIDeviceNotificationEvent::deliver(CSGSpeechHMIDeviceNotificationEvent *event, CSGSpeechHMIDeviceNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSGSpeechHMIDevice[] __asm__("s_0971dac4");

CSGSpeechHMIDeviceNotificationListener::CSGSpeechHMIDeviceNotificationListener()
{
}

CSGSpeechHMIDeviceNotificationListener::~CSGSpeechHMIDeviceNotificationListener()
{
    leave(interfaceSGSpeechHMIDevice, this);
}

CHBEvent *createCSGSpeechHMIDeviceNotificationEvent() __asm__("FUN_089c9778");
CHBEvent *createCSGSpeechHMIDeviceNotificationEvent()
{
    return new CSGSpeechHMIDeviceNotificationEvent;
}

CHBEvent *createCSGSpeechHMIDeviceResponseEvent(CHBInputStream &stream) __asm__("FUN_089ca280");
CHBEvent *createCSGSpeechHMIDeviceResponseEvent(CHBInputStream &stream)
{
    return new CSGSpeechHMIDeviceResponseEvent(stream);
}

CHBEvent *createCSGSpeechHMIDeviceResponseEvent(const CSGSpeechHMIDeviceResponseEvent &other, int proxy) __asm__("FUN_089ca2b8");
CHBEvent *createCSGSpeechHMIDeviceResponseEvent(const CSGSpeechHMIDeviceResponseEvent &other, int proxy)
{
    return new CSGSpeechHMIDeviceResponseEvent(proxy, other);
}

CHBEvent *createCSGSpeechHMIDeviceRequestEvent(CHBInputStream &stream) __asm__("FUN_089ca5d0");
CHBEvent *createCSGSpeechHMIDeviceRequestEvent(CHBInputStream &stream)
{
    return new CSGSpeechHMIDeviceRequestEvent(stream);
}
