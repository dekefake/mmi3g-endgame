/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN26CSNCNavSpeechOutputRequestC1Ev=0x081cf798 _ZN26CSNCNavSpeechOutputRequestC1ER14CHBInputStream=0x081cf86c _ZN26CSNCNavSpeechOutputRequestD1Ev=0x081cf7c8 _ZTV31CSNCNavSpeechOutputRequestEvent=0x0940eafc _ZN31CSNCNavSpeechOutputRequestEventD1Ev=0x081cf988 _ZN31CSNCNavSpeechOutputRequestEventD0Ev=0x081cf9b8 _ZN31CSNCNavSpeechOutputRequestEventC1Eii=0x081cf920 _ZN31CSNCNavSpeechOutputRequestEventC1ER14CHBInputStream=0x081cf950 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CSNCNavSpeechOutputDataC1Ev=0x081cf130 _ZN23CSNCNavSpeechOutputDataC1ERKS_=0x081cf55c _ZN23CSNCNavSpeechOutputDataC1ER14CHBInputStream=0x081cf28c _ZN23CSNCNavSpeechOutputDataD1Ev=0x081cf180 _ZTV32CSNCNavSpeechOutputResponseEvent=0x0940ea88 _ZN32CSNCNavSpeechOutputResponseEventD1Ev=0x081cf418 _ZN32CSNCNavSpeechOutputResponseEventD0Ev=0x081cf448 _ZN32CSNCNavSpeechOutputResponseEventC1Eiii=0x081cf3b0 _ZN32CSNCNavSpeechOutputResponseEventC1ER14CHBInputStream=0x081cf3e0 _ZN32CSNCNavSpeechOutputResponseEventC1EiRKS_=0x081cf64c _ZN41CSNCNavSpeechOutputNotificationAttributesC1Ev=0x081cede0 _ZN41CSNCNavSpeechOutputNotificationAttributesD1Ev=0x081cedfa _ZTV12CHBDataEventI41CSNCNavSpeechOutputNotificationAttributesE=0x0940ea00 _ZN12CHBDataEventI41CSNCNavSpeechOutputNotificationAttributesEC2Ev=0x081cee0c _ZN12CHBDataEventI41CSNCNavSpeechOutputNotificationAttributesED2Ev=0x081cee3c _ZN12CHBDataEventI41CSNCNavSpeechOutputNotificationAttributesED1Ev=0x081cee90 _ZN12CHBDataEventI41CSNCNavSpeechOutputNotificationAttributesED0Ev=0x081ceec0 _ZTV36CSNCNavSpeechOutputNotificationEvent=0x0940ea30 _ZN36CSNCNavSpeechOutputNotificationEventC1Ev=0x081cee6c _ZN36CSNCNavSpeechOutputNotificationEventD1Ev=0x081cefcc _ZN36CSNCNavSpeechOutputNotificationEventD0Ev=0x081cefec _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV39CSNCNavSpeechOutputNotificationListener=0x0940ea1c _ZN39CSNCNavSpeechOutputNotificationListenerC2Ev=0x081ceef8 _ZN39CSNCNavSpeechOutputNotificationListenerD2Ev=0x081cef1c _ZN39CSNCNavSpeechOutputNotificationListenerD1Ev=0x081cef54 _ZN39CSNCNavSpeechOutputNotificationListenerD0Ev=0x081cef8c */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSNCNavSpeechOutputRequest {
public:
    CSNCNavSpeechOutputRequest();
    CSNCNavSpeechOutputRequest(CHBInputStream &stream);
    ~CSNCNavSpeechOutputRequest();

private:
    int m_data[8];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSNCNavSpeechOutputRequest &request) __asm__("FUN_081cf7fc");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSNCNavSpeechOutputRequest &request) __asm__("FUN_081cf8b0");

class CSNCNavSpeechOutputRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09a76144");
    static const CHBEventCreator s_creator __asm__("d_09a76138");

    CSNCNavSpeechOutputRequestEvent(int service, int request);
    CSNCNavSpeechOutputRequestEvent(CHBInputStream &stream);
    virtual ~CSNCNavSpeechOutputRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_081cf9f0");
    virtual const CHBEventCreator &creator() const __asm__("FUN_081cfa18");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_081cfa60");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_081cfa2c");

private:
    CSNCNavSpeechOutputRequest m_request;
};

CSNCNavSpeechOutputRequestEvent::CSNCNavSpeechOutputRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSNCNavSpeechOutputRequestEvent::CSNCNavSpeechOutputRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSNCNavSpeechOutputRequestEvent::~CSNCNavSpeechOutputRequestEvent()
{
}

void *CSNCNavSpeechOutputRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSNCNavSpeechOutputRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSNCNavSpeechOutputRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSNCNavSpeechOutputRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSNCNavSpeechOutputData {
public:
    CSNCNavSpeechOutputData();
    CSNCNavSpeechOutputData(const CSNCNavSpeechOutputData &other);
    CSNCNavSpeechOutputData(CHBInputStream &stream);
    ~CSNCNavSpeechOutputData();

private:
    int m_data[42];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSNCNavSpeechOutputData &response) __asm__("FUN_081cf1cc");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSNCNavSpeechOutputData &response) __asm__("FUN_081cf2f0");

class CSNCNavSpeechOutputResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09a76134");
    static const CHBEventCreator s_creator __asm__("d_09a76128");

    CSNCNavSpeechOutputResponseEvent(int proxy, int type, int id);
    CSNCNavSpeechOutputResponseEvent(int proxy, const CSNCNavSpeechOutputResponseEvent &other);
    CSNCNavSpeechOutputResponseEvent(CHBInputStream &stream);
    virtual ~CSNCNavSpeechOutputResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_081cf480");
    virtual const CHBEventCreator &creator() const __asm__("FUN_081cf4a8");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_081cf4f0");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_081cf4bc");

private:
    CSNCNavSpeechOutputData m_response;
};

CSNCNavSpeechOutputResponseEvent::CSNCNavSpeechOutputResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSNCNavSpeechOutputResponseEvent::CSNCNavSpeechOutputResponseEvent(int proxy, const CSNCNavSpeechOutputResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSNCNavSpeechOutputResponseEvent::CSNCNavSpeechOutputResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSNCNavSpeechOutputResponseEvent::~CSNCNavSpeechOutputResponseEvent()
{
}

void *CSNCNavSpeechOutputResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSNCNavSpeechOutputResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSNCNavSpeechOutputResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSNCNavSpeechOutputResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSNCNavSpeechOutputNotificationAttributes {
public:
    CSNCNavSpeechOutputNotificationAttributes();
    ~CSNCNavSpeechOutputNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSNCNavSpeechOutputNotificationAttributes>;
template CHBDataEvent<CSNCNavSpeechOutputNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSNCNavSpeechOutputNotificationAttributes>::~CHBDataEvent();

class CSNCNavSpeechOutputNotificationEvent;

class CSNCNavSpeechOutputNotificationListener : public CHBEventReceiver {
public:
    CSNCNavSpeechOutputNotificationListener();
    virtual ~CSNCNavSpeechOutputNotificationListener();
    virtual void onEvent(CSNCNavSpeechOutputNotificationEvent *event) = 0;
};

class CSNCNavSpeechOutputNotificationEvent : public CHBDataEvent<CSNCNavSpeechOutputNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09a76124");

    CSNCNavSpeechOutputNotificationEvent();
    virtual ~CSNCNavSpeechOutputNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_081cf06c");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_081cf018");

private:
    static void deliver(CSNCNavSpeechOutputNotificationEvent *event, CSNCNavSpeechOutputNotificationListener *listener) __asm__("FUN_081cf050");
};

CSNCNavSpeechOutputNotificationEvent::CSNCNavSpeechOutputNotificationEvent()
{
}

CSNCNavSpeechOutputNotificationEvent::~CSNCNavSpeechOutputNotificationEvent()
{
}

void *CSNCNavSpeechOutputNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSNCNavSpeechOutputNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSNCNavSpeechOutputNotificationEvent::deliver(CSNCNavSpeechOutputNotificationEvent *event, CSNCNavSpeechOutputNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSNCNavSpeechOutput[] __asm__("s_0940ea4c");

CSNCNavSpeechOutputNotificationListener::CSNCNavSpeechOutputNotificationListener()
{
}

CSNCNavSpeechOutputNotificationListener::~CSNCNavSpeechOutputNotificationListener()
{
    leave(interfaceSNCNavSpeechOutput, this);
}

CHBEvent *createCSNCNavSpeechOutputNotificationEvent() __asm__("FUN_081ce538");
CHBEvent *createCSNCNavSpeechOutputNotificationEvent()
{
    return new CSNCNavSpeechOutputNotificationEvent;
}

CHBEvent *createCSNCNavSpeechOutputResponseEvent(CHBInputStream &stream) __asm__("FUN_081cf524");
CHBEvent *createCSNCNavSpeechOutputResponseEvent(CHBInputStream &stream)
{
    return new CSNCNavSpeechOutputResponseEvent(stream);
}

CHBEvent *createCSNCNavSpeechOutputRequestEvent(CHBInputStream &stream) __asm__("FUN_081cfa94");
CHBEvent *createCSNCNavSpeechOutputRequestEvent(CHBInputStream &stream)
{
    return new CSNCNavSpeechOutputRequestEvent(stream);
}

CHBEvent *createCSNCNavSpeechOutputResponseEvent(const CSNCNavSpeechOutputResponseEvent &other, int proxy) __asm__("FUN_081cf688");
CHBEvent *createCSNCNavSpeechOutputResponseEvent(const CSNCNavSpeechOutputResponseEvent &other, int proxy)
{
    return new CSNCNavSpeechOutputResponseEvent(proxy, other);
}
