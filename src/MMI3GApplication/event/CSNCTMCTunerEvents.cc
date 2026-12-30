/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN19CSNCTMCTunerRequestC1Ev=0x081b3ae8 _ZN19CSNCTMCTunerRequestC1ER14CHBInputStream=0x081b3b68 _ZN19CSNCTMCTunerRequestD1Ev=0x081b3b00 _ZTV24CSNCTMCTunerRequestEvent=0x09409770 _ZN24CSNCTMCTunerRequestEventD1Ev=0x081b3c50 _ZN24CSNCTMCTunerRequestEventD0Ev=0x081b3c80 _ZN24CSNCTMCTunerRequestEventC1Eii=0x081b3be8 _ZN24CSNCTMCTunerRequestEventC1ER14CHBInputStream=0x081b3c18 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN20CSNCTMCTunerResponseC1Ev=0x081b334c _ZN20CSNCTMCTunerResponseC1ERKS_=0x081b390c _ZN20CSNCTMCTunerResponseC1ER14CHBInputStream=0x081b3854 _ZN20CSNCTMCTunerResponseD1Ev=0x081b32ac _ZTV25CSNCTMCTunerResponseEvent=0x09409708 _ZN25CSNCTMCTunerResponseEventD1Ev=0x081b331c _ZN25CSNCTMCTunerResponseEventD0Ev=0x081b32e4 _ZN25CSNCTMCTunerResponseEventC1Eiii=0x081b3384 _ZN25CSNCTMCTunerResponseEventC1ER14CHBInputStream=0x081b389c _ZN25CSNCTMCTunerResponseEventC1EiRKS_=0x081b399c _ZN34CSNCTMCTunerNotificationAttributesC1Ev=0x08e4ac20 _ZN34CSNCTMCTunerNotificationAttributesD1Ev=0x08e4ac3a _ZTV12CHBDataEventI34CSNCTMCTunerNotificationAttributesE=0x0986c7a8 _ZN12CHBDataEventI34CSNCTMCTunerNotificationAttributesEC2Ev=0x08e4ac4c _ZN12CHBDataEventI34CSNCTMCTunerNotificationAttributesED2Ev=0x08e4ac7c _ZN12CHBDataEventI34CSNCTMCTunerNotificationAttributesED1Ev=0x08e4acd0 _ZN12CHBDataEventI34CSNCTMCTunerNotificationAttributesED0Ev=0x08e4ad00 _ZTV29CSNCTMCTunerNotificationEvent=0x0986c7d8 _ZN29CSNCTMCTunerNotificationEventC1Ev=0x08e4acac _ZN29CSNCTMCTunerNotificationEventD1Ev=0x08e4ae0c _ZN29CSNCTMCTunerNotificationEventD0Ev=0x08e4ae2c _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV32CSNCTMCTunerNotificationListener=0x0986c7c4 _ZN32CSNCTMCTunerNotificationListenerC2Ev=0x08e4ad38 _ZN32CSNCTMCTunerNotificationListenerD2Ev=0x08e4ad5c _ZN32CSNCTMCTunerNotificationListenerD1Ev=0x08e4ad94 _ZN32CSNCTMCTunerNotificationListenerD0Ev=0x08e4adcc */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSNCTMCTunerRequest {
public:
    CSNCTMCTunerRequest();
    CSNCTMCTunerRequest(CHBInputStream &stream);
    ~CSNCTMCTunerRequest();

private:
    int m_data[10];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSNCTMCTunerRequest &request) __asm__("FUN_081b3b18");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSNCTMCTunerRequest &request) __asm__("FUN_081b3b98");

class CSNCTMCTunerRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09a75de4");
    static const CHBEventCreator s_creator __asm__("d_09a75dd8");

    CSNCTMCTunerRequestEvent(int service, int request);
    CSNCTMCTunerRequestEvent(CHBInputStream &stream);
    virtual ~CSNCTMCTunerRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_081b3cb8");
    virtual const CHBEventCreator &creator() const __asm__("FUN_081b3ce0");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_081b3d28");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_081b3cf4");

private:
    CSNCTMCTunerRequest m_request;
};

CSNCTMCTunerRequestEvent::CSNCTMCTunerRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSNCTMCTunerRequestEvent::CSNCTMCTunerRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSNCTMCTunerRequestEvent::~CSNCTMCTunerRequestEvent()
{
}

void *CSNCTMCTunerRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSNCTMCTunerRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSNCTMCTunerRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSNCTMCTunerRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSNCTMCTunerResponse {
public:
    CSNCTMCTunerResponse();
    CSNCTMCTunerResponse(const CSNCTMCTunerResponse &other);
    CSNCTMCTunerResponse(CHBInputStream &stream);
    ~CSNCTMCTunerResponse();

private:
    int m_data[34];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSNCTMCTunerResponse &response) __asm__("FUN_081b37ac");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSNCTMCTunerResponse &response) __asm__("FUN_081b3484");

class CSNCTMCTunerResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09a75dd4");
    static const CHBEventCreator s_creator __asm__("d_09a75dc8");

    CSNCTMCTunerResponseEvent(int proxy, int type, int id);
    CSNCTMCTunerResponseEvent(int proxy, const CSNCTMCTunerResponseEvent &other);
    CSNCTMCTunerResponseEvent(CHBInputStream &stream);
    virtual ~CSNCTMCTunerResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_081b3270");
    virtual const CHBEventCreator &creator() const __asm__("FUN_081b3298");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_081b34f8");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_081b3820");

private:
    CSNCTMCTunerResponse m_response;
};

CSNCTMCTunerResponseEvent::CSNCTMCTunerResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSNCTMCTunerResponseEvent::CSNCTMCTunerResponseEvent(int proxy, const CSNCTMCTunerResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSNCTMCTunerResponseEvent::CSNCTMCTunerResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSNCTMCTunerResponseEvent::~CSNCTMCTunerResponseEvent()
{
}

void *CSNCTMCTunerResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSNCTMCTunerResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSNCTMCTunerResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSNCTMCTunerResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSNCTMCTunerNotificationAttributes {
public:
    CSNCTMCTunerNotificationAttributes();
    ~CSNCTMCTunerNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSNCTMCTunerNotificationAttributes>;
template CHBDataEvent<CSNCTMCTunerNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSNCTMCTunerNotificationAttributes>::~CHBDataEvent();

class CSNCTMCTunerNotificationEvent;

class CSNCTMCTunerNotificationListener : public CHBEventReceiver {
public:
    CSNCTMCTunerNotificationListener();
    virtual ~CSNCTMCTunerNotificationListener();
    virtual void onEvent(CSNCTMCTunerNotificationEvent *event) = 0;
};

class CSNCTMCTunerNotificationEvent : public CHBDataEvent<CSNCTMCTunerNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d112a8");

    CSNCTMCTunerNotificationEvent();
    virtual ~CSNCTMCTunerNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08e4aeac");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08e4ae58");

private:
    static void deliver(CSNCTMCTunerNotificationEvent *event, CSNCTMCTunerNotificationListener *listener) __asm__("FUN_08e4ae90");
};

CSNCTMCTunerNotificationEvent::CSNCTMCTunerNotificationEvent()
{
}

CSNCTMCTunerNotificationEvent::~CSNCTMCTunerNotificationEvent()
{
}

void *CSNCTMCTunerNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSNCTMCTunerNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSNCTMCTunerNotificationEvent::deliver(CSNCTMCTunerNotificationEvent *event, CSNCTMCTunerNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSNCTMCTuner[] __asm__("s_0986c7f4");

CSNCTMCTunerNotificationListener::CSNCTMCTunerNotificationListener()
{
}

CSNCTMCTunerNotificationListener::~CSNCTMCTunerNotificationListener()
{
    leave(interfaceSNCTMCTuner, this);
}

CHBEvent *createCSNCTMCTunerResponseEvent(CHBInputStream &stream) __asm__("FUN_081b38d4");
CHBEvent *createCSNCTMCTunerResponseEvent(CHBInputStream &stream)
{
    return new CSNCTMCTunerResponseEvent(stream);
}

CHBEvent *createCSNCTMCTunerRequestEvent(CHBInputStream &stream) __asm__("FUN_081b3d5c");
CHBEvent *createCSNCTMCTunerRequestEvent(CHBInputStream &stream)
{
    return new CSNCTMCTunerRequestEvent(stream);
}

CHBEvent *createCSNCTMCTunerNotificationEvent() __asm__("FUN_08e4a5ac");
CHBEvent *createCSNCTMCTunerNotificationEvent()
{
    return new CSNCTMCTunerNotificationEvent;
}

CHBEvent *createCSNCTMCTunerResponseEvent(const CSNCTMCTunerResponseEvent &other, int proxy) __asm__("FUN_081b39d8");
CHBEvent *createCSNCTMCTunerResponseEvent(const CSNCTMCTunerResponseEvent &other, int proxy)
{
    return new CSNCTMCTunerResponseEvent(proxy, other);
}
