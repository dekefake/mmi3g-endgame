/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZTV28CSGMostSubsystemRequestEvent=0x098524c4 _ZN28CSGMostSubsystemRequestEventD1Ev=0x08dd4704 _ZN28CSGMostSubsystemRequestEventD0Ev=0x08dd4724 _ZN28CSGMostSubsystemRequestEventC1ER14CHBInputStream=0x08dd46e0 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN24CSGMostSubsystemResponseC1ERKS_=0x08dd43dc _ZN24CSGMostSubsystemResponseC1ER14CHBInputStream=0x08dd43c0 _ZTV29CSGMostSubsystemResponseEvent=0x09852474 _ZN29CSGMostSubsystemResponseEventD1Ev=0x08dd44a8 _ZN29CSGMostSubsystemResponseEventD0Ev=0x08dd44c8 _ZN29CSGMostSubsystemResponseEventC1Eiii=0x08dd4410 _ZN29CSGMostSubsystemResponseEventC1EiRKS_=0x08dd4434 _ZN29CSGMostSubsystemResponseEventC1ER14CHBInputStream=0x08dd4470 _ZN38CSGMostSubsystemNotificationAttributesC1Ev=0x08dd4014 _ZN38CSGMostSubsystemNotificationAttributesD1Ev=0x08dd402e _ZTV12CHBDataEventI38CSGMostSubsystemNotificationAttributesE=0x098523f4 _ZN12CHBDataEventI38CSGMostSubsystemNotificationAttributesEC2Ev=0x08dd4040 _ZN12CHBDataEventI38CSGMostSubsystemNotificationAttributesED2Ev=0x08dd4070 _ZN12CHBDataEventI38CSGMostSubsystemNotificationAttributesED1Ev=0x08dd40c4 _ZN12CHBDataEventI38CSGMostSubsystemNotificationAttributesED0Ev=0x08dd40f4 _ZTV33CSGMostSubsystemNotificationEvent=0x09852424 _ZN33CSGMostSubsystemNotificationEventC1Ev=0x08dd40a0 _ZN33CSGMostSubsystemNotificationEventD1Ev=0x08dd4200 _ZN33CSGMostSubsystemNotificationEventD0Ev=0x08dd4220 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV36CSGMostSubsystemNotificationListener=0x09852410 _ZN36CSGMostSubsystemNotificationListenerC2Ev=0x08dd412c _ZN36CSGMostSubsystemNotificationListenerD2Ev=0x08dd4150 _ZN36CSGMostSubsystemNotificationListenerD1Ev=0x08dd4188 _ZN36CSGMostSubsystemNotificationListenerD0Ev=0x08dd41c0 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSGMostSubsystemRequest {
};

class CSGMostSubsystemRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d0fbc0");
    static const CHBEventCreator s_creator __asm__("d_09d0fbb4");

    CSGMostSubsystemRequestEvent(CHBInputStream &stream);
    virtual ~CSGMostSubsystemRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08dd4750");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08dd4778");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08dd47ac");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08dd478c");

private:
    CSGMostSubsystemRequest m_request;
};

CSGMostSubsystemRequestEvent::CSGMostSubsystemRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream)
{
}

CSGMostSubsystemRequestEvent::~CSGMostSubsystemRequestEvent()
{
}

void *CSGMostSubsystemRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSGMostSubsystemRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGMostSubsystemRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    return stream;
}

CHBOutputStream &CSGMostSubsystemRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    return stream;
}

class CSGMostSubsystemResponse {
public:
    CSGMostSubsystemResponse() {}
    CSGMostSubsystemResponse(const CSGMostSubsystemResponse &other);
    CSGMostSubsystemResponse(CHBInputStream &stream);

private:
    int m_data;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGMostSubsystemResponse &response) __asm__("FUN_08dd43a0");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGMostSubsystemResponse &response) __asm__("FUN_08dd43f0");

class CSGMostSubsystemResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d0fbb0");
    static const CHBEventCreator s_creator __asm__("d_09d0fba4");

    CSGMostSubsystemResponseEvent(int proxy, int type, int id);
    CSGMostSubsystemResponseEvent(int proxy, const CSGMostSubsystemResponseEvent &other);
    CSGMostSubsystemResponseEvent(CHBInputStream &stream);
    virtual ~CSGMostSubsystemResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08dd44f4");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08dd451c");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08dd4564");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08dd4530");

private:
    CSGMostSubsystemResponse m_response;
};

CSGMostSubsystemResponseEvent::CSGMostSubsystemResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSGMostSubsystemResponseEvent::CSGMostSubsystemResponseEvent(int proxy, const CSGMostSubsystemResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSGMostSubsystemResponseEvent::CSGMostSubsystemResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSGMostSubsystemResponseEvent::~CSGMostSubsystemResponseEvent()
{
}

void *CSGMostSubsystemResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSGMostSubsystemResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGMostSubsystemResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSGMostSubsystemResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSGMostSubsystemNotificationAttributes {
public:
    CSGMostSubsystemNotificationAttributes();
    ~CSGMostSubsystemNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSGMostSubsystemNotificationAttributes>;
template CHBDataEvent<CSGMostSubsystemNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSGMostSubsystemNotificationAttributes>::~CHBDataEvent();

class CSGMostSubsystemNotificationEvent;

class CSGMostSubsystemNotificationListener : public CHBEventReceiver {
public:
    CSGMostSubsystemNotificationListener();
    virtual ~CSGMostSubsystemNotificationListener();
    virtual void onEvent(CSGMostSubsystemNotificationEvent *event) = 0;
};

class CSGMostSubsystemNotificationEvent : public CHBDataEvent<CSGMostSubsystemNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d0fba0");

    CSGMostSubsystemNotificationEvent();
    virtual ~CSGMostSubsystemNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08dd42a0");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08dd424c");

private:
    static void deliver(CSGMostSubsystemNotificationEvent *event, CSGMostSubsystemNotificationListener *listener) __asm__("FUN_08dd4284");
};

CSGMostSubsystemNotificationEvent::CSGMostSubsystemNotificationEvent()
{
}

CSGMostSubsystemNotificationEvent::~CSGMostSubsystemNotificationEvent()
{
}

void *CSGMostSubsystemNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSGMostSubsystemNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSGMostSubsystemNotificationEvent::deliver(CSGMostSubsystemNotificationEvent *event, CSGMostSubsystemNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSGMostSubsystem[] __asm__("s_09852440");

CSGMostSubsystemNotificationListener::CSGMostSubsystemNotificationListener()
{
}

CSGMostSubsystemNotificationListener::~CSGMostSubsystemNotificationListener()
{
    leave(interfaceSGMostSubsystem, this);
}

CHBEvent *createCSGMostSubsystemNotificationEvent() __asm__("FUN_08dd3c10");
CHBEvent *createCSGMostSubsystemNotificationEvent()
{
    return new CSGMostSubsystemNotificationEvent;
}

CHBEvent *createCSGMostSubsystemResponseEvent(CHBInputStream &stream) __asm__("FUN_08dd4598");
CHBEvent *createCSGMostSubsystemResponseEvent(CHBInputStream &stream)
{
    return new CSGMostSubsystemResponseEvent(stream);
}

CHBEvent *createCSGMostSubsystemResponseEvent(const CSGMostSubsystemResponseEvent &other, int proxy) __asm__("FUN_08dd45d0");
CHBEvent *createCSGMostSubsystemResponseEvent(const CSGMostSubsystemResponseEvent &other, int proxy)
{
    return new CSGMostSubsystemResponseEvent(proxy, other);
}

CHBEvent *createCSGMostSubsystemRequestEvent(CHBInputStream &stream) __asm__("FUN_08dd47cc");
CHBEvent *createCSGMostSubsystemRequestEvent(CHBInputStream &stream)
{
    return new CSGMostSubsystemRequestEvent(stream);
}
