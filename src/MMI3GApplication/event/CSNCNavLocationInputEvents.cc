/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN27CSNCNavLocationInputRequestC1Ev=0x081d9fc0 _ZN27CSNCNavLocationInputRequestC1ER14CHBInputStream=0x081da38c _ZN27CSNCNavLocationInputRequestD1Ev=0x081d9eb4 _ZTV32CSNCNavLocationInputRequestEvent=0x0940f4e4 _ZN32CSNCNavLocationInputRequestEventD1Ev=0x081d9f90 _ZN32CSNCNavLocationInputRequestEventD0Ev=0x081d9f58 _ZN32CSNCNavLocationInputRequestEventC1Eii=0x081da03c _ZN32CSNCNavLocationInputRequestEventC1ER14CHBInputStream=0x081da41c _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN24CSNCNavLocationInputDataC1Ev=0x081d947c _ZN24CSNCNavLocationInputDataC1ERKS_=0x081d9af8 _ZN24CSNCNavLocationInputDataC1ER14CHBInputStream=0x081d99a4 _ZN24CSNCNavLocationInputDataD1Ev=0x081d9334 _ZTV33CSNCNavLocationInputResponseEvent=0x0940f46c _ZN33CSNCNavLocationInputResponseEventD1Ev=0x081d944c _ZN33CSNCNavLocationInputResponseEventD0Ev=0x081d9414 _ZN33CSNCNavLocationInputResponseEventC1Eiii=0x081d954c _ZN33CSNCNavLocationInputResponseEventC1ER14CHBInputStream=0x081d9a88 _ZN33CSNCNavLocationInputResponseEventC1EiRKS_=0x081d9d2c _ZN42CSNCNavLocationInputNotificationAttributesC1Ev=0x081d8fa8 _ZN42CSNCNavLocationInputNotificationAttributesD1Ev=0x081d8fc2 _ZTV12CHBDataEventI42CSNCNavLocationInputNotificationAttributesE=0x0940f3e4 _ZN12CHBDataEventI42CSNCNavLocationInputNotificationAttributesEC2Ev=0x081d8fd4 _ZN12CHBDataEventI42CSNCNavLocationInputNotificationAttributesED2Ev=0x081d9004 _ZN12CHBDataEventI42CSNCNavLocationInputNotificationAttributesED1Ev=0x081d9058 _ZN12CHBDataEventI42CSNCNavLocationInputNotificationAttributesED0Ev=0x081d9088 _ZTV37CSNCNavLocationInputNotificationEvent=0x0940f414 _ZN37CSNCNavLocationInputNotificationEventC1Ev=0x081d9034 _ZN37CSNCNavLocationInputNotificationEventD1Ev=0x081d9194 _ZN37CSNCNavLocationInputNotificationEventD0Ev=0x081d91b4 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV40CSNCNavLocationInputNotificationListener=0x0940f400 _ZN40CSNCNavLocationInputNotificationListenerC2Ev=0x081d90c0 _ZN40CSNCNavLocationInputNotificationListenerD2Ev=0x081d90e4 _ZN40CSNCNavLocationInputNotificationListenerD1Ev=0x081d911c _ZN40CSNCNavLocationInputNotificationListenerD0Ev=0x081d9154 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSNCNavLocationInputRequest {
public:
    CSNCNavLocationInputRequest();
    CSNCNavLocationInputRequest(CHBInputStream &stream);
    ~CSNCNavLocationInputRequest();

private:
    int m_data[78];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSNCNavLocationInputRequest &request) __asm__("FUN_081da1fc");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSNCNavLocationInputRequest &request) __asm__("FUN_081da06c");

class CSNCNavLocationInputRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09a76274");
    static const CHBEventCreator s_creator __asm__("d_09a76268");

    CSNCNavLocationInputRequestEvent(int service, int request);
    CSNCNavLocationInputRequestEvent(CHBInputStream &stream);
    virtual ~CSNCNavLocationInputRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_081d9e78");
    virtual const CHBEventCreator &creator() const __asm__("FUN_081d9ea0");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_081da1c8");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_081da358");

private:
    CSNCNavLocationInputRequest m_request;
};

CSNCNavLocationInputRequestEvent::CSNCNavLocationInputRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSNCNavLocationInputRequestEvent::CSNCNavLocationInputRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSNCNavLocationInputRequestEvent::~CSNCNavLocationInputRequestEvent()
{
}

void *CSNCNavLocationInputRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSNCNavLocationInputRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSNCNavLocationInputRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSNCNavLocationInputRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSNCNavLocationInputData {
public:
    CSNCNavLocationInputData();
    CSNCNavLocationInputData(const CSNCNavLocationInputData &other);
    CSNCNavLocationInputData(CHBInputStream &stream);
    ~CSNCNavLocationInputData();

private:
    int m_data[125];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSNCNavLocationInputData &response) __asm__("FUN_081d9790");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSNCNavLocationInputData &response) __asm__("FUN_081d957c");

class CSNCNavLocationInputResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09a76264");
    static const CHBEventCreator s_creator __asm__("d_09a76258");

    CSNCNavLocationInputResponseEvent(int proxy, int type, int id);
    CSNCNavLocationInputResponseEvent(int proxy, const CSNCNavLocationInputResponseEvent &other);
    CSNCNavLocationInputResponseEvent(CHBInputStream &stream);
    virtual ~CSNCNavLocationInputResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_081d92f8");
    virtual const CHBEventCreator &creator() const __asm__("FUN_081d9320");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_081d975c");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_081d9970");

private:
    CSNCNavLocationInputData m_response;
};

CSNCNavLocationInputResponseEvent::CSNCNavLocationInputResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSNCNavLocationInputResponseEvent::CSNCNavLocationInputResponseEvent(int proxy, const CSNCNavLocationInputResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSNCNavLocationInputResponseEvent::CSNCNavLocationInputResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSNCNavLocationInputResponseEvent::~CSNCNavLocationInputResponseEvent()
{
}

void *CSNCNavLocationInputResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSNCNavLocationInputResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSNCNavLocationInputResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSNCNavLocationInputResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSNCNavLocationInputNotificationAttributes {
public:
    CSNCNavLocationInputNotificationAttributes();
    ~CSNCNavLocationInputNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSNCNavLocationInputNotificationAttributes>;
template CHBDataEvent<CSNCNavLocationInputNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSNCNavLocationInputNotificationAttributes>::~CHBDataEvent();

class CSNCNavLocationInputNotificationEvent;

class CSNCNavLocationInputNotificationListener : public CHBEventReceiver {
public:
    CSNCNavLocationInputNotificationListener();
    virtual ~CSNCNavLocationInputNotificationListener();
    virtual void onEvent(CSNCNavLocationInputNotificationEvent *event) = 0;
};

class CSNCNavLocationInputNotificationEvent : public CHBDataEvent<CSNCNavLocationInputNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09a76254");

    CSNCNavLocationInputNotificationEvent();
    virtual ~CSNCNavLocationInputNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_081d9234");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_081d91e0");

private:
    static void deliver(CSNCNavLocationInputNotificationEvent *event, CSNCNavLocationInputNotificationListener *listener) __asm__("FUN_081d9218");
};

CSNCNavLocationInputNotificationEvent::CSNCNavLocationInputNotificationEvent()
{
}

CSNCNavLocationInputNotificationEvent::~CSNCNavLocationInputNotificationEvent()
{
}

void *CSNCNavLocationInputNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSNCNavLocationInputNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSNCNavLocationInputNotificationEvent::deliver(CSNCNavLocationInputNotificationEvent *event, CSNCNavLocationInputNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSNCNavLocationInput[] __asm__("s_0940f430");

CSNCNavLocationInputNotificationListener::CSNCNavLocationInputNotificationListener()
{
}

CSNCNavLocationInputNotificationListener::~CSNCNavLocationInputNotificationListener()
{
    leave(interfaceSNCNavLocationInput, this);
}

CHBEvent *createCSNCNavLocationInputNotificationEvent() __asm__("FUN_081d7e4c");
CHBEvent *createCSNCNavLocationInputNotificationEvent()
{
    return new CSNCNavLocationInputNotificationEvent;
}

CHBEvent *createCSNCNavLocationInputResponseEvent(CHBInputStream &stream) __asm__("FUN_081d9ac0");
CHBEvent *createCSNCNavLocationInputResponseEvent(CHBInputStream &stream)
{
    return new CSNCNavLocationInputResponseEvent(stream);
}

CHBEvent *createCSNCNavLocationInputRequestEvent(CHBInputStream &stream) __asm__("FUN_081da454");
CHBEvent *createCSNCNavLocationInputRequestEvent(CHBInputStream &stream)
{
    return new CSNCNavLocationInputRequestEvent(stream);
}

CHBEvent *createCSNCNavLocationInputResponseEvent(const CSNCNavLocationInputResponseEvent &other, int proxy) __asm__("FUN_081d9d68");
CHBEvent *createCSNCNavLocationInputResponseEvent(const CSNCNavLocationInputResponseEvent &other, int proxy)
{
    return new CSNCNavLocationInputResponseEvent(proxy, other);
}
