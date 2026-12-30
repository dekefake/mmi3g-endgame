/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZTV22CSPDiagHddRequestEvent=0x0959a254 _ZN22CSPDiagHddRequestEventD1Ev=0x085f2cc8 _ZN22CSPDiagHddRequestEventD0Ev=0x085f2ce8 _ZN22CSPDiagHddRequestEventC1ER14CHBInputStream=0x085f2ca4 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZTV23CSPDiagHddResponseEvent=0x0959a20c _ZN23CSPDiagHddResponseEventD1Ev=0x085f2a94 _ZN23CSPDiagHddResponseEventD0Ev=0x085f2ab4 _ZN23CSPDiagHddResponseEventC1Eiii=0x085f2a28 _ZN23CSPDiagHddResponseEventC1EiRKS_=0x085f2a4c _ZN23CSPDiagHddResponseEventC1ER14CHBInputStream=0x085f2a70 _ZN32CSPDiagHddNotificationAttributesC1Ev=0x09080f74 _ZN32CSPDiagHddNotificationAttributesD1Ev=0x09080f8e _ZTV12CHBDataEventI32CSPDiagHddNotificationAttributesE=0x0998e7a8 _ZN12CHBDataEventI32CSPDiagHddNotificationAttributesEC2Ev=0x09080fa0 _ZN12CHBDataEventI32CSPDiagHddNotificationAttributesED2Ev=0x09080fd0 _ZN12CHBDataEventI32CSPDiagHddNotificationAttributesED1Ev=0x09081024 _ZN12CHBDataEventI32CSPDiagHddNotificationAttributesED0Ev=0x09081054 _ZTV27CSPDiagHddNotificationEvent=0x0998e7d8 _ZN27CSPDiagHddNotificationEventC1Ev=0x09081000 _ZN27CSPDiagHddNotificationEventD1Ev=0x09081160 _ZN27CSPDiagHddNotificationEventD0Ev=0x09081180 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV30CSPDiagHddNotificationListener=0x0998e7c4 _ZN30CSPDiagHddNotificationListenerC2Ev=0x0908108c _ZN30CSPDiagHddNotificationListenerD2Ev=0x090810b0 _ZN30CSPDiagHddNotificationListenerD1Ev=0x090810e8 _ZN30CSPDiagHddNotificationListenerD0Ev=0x09081120 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPDiagHddRequest {
};

class CSPDiagHddRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09ce2824");
    static const CHBEventCreator s_creator __asm__("d_09ce2818");

    CSPDiagHddRequestEvent(CHBInputStream &stream);
    virtual ~CSPDiagHddRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_085f2d14");
    virtual const CHBEventCreator &creator() const __asm__("FUN_085f2d3c");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_085f2d70");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_085f2d50");

private:
    CSPDiagHddRequest m_request;
};

CSPDiagHddRequestEvent::CSPDiagHddRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream)
{
}

CSPDiagHddRequestEvent::~CSPDiagHddRequestEvent()
{
}

void *CSPDiagHddRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPDiagHddRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPDiagHddRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    return stream;
}

CHBOutputStream &CSPDiagHddRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    return stream;
}

class CSPDiagHddResponse {
};

class CSPDiagHddResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09ce2814");
    static const CHBEventCreator s_creator __asm__("d_09ce2808");

    CSPDiagHddResponseEvent(int proxy, int type, int id);
    CSPDiagHddResponseEvent(int proxy, const CSPDiagHddResponseEvent &other);
    CSPDiagHddResponseEvent(CHBInputStream &stream);
    virtual ~CSPDiagHddResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_085f2ae0");
    virtual const CHBEventCreator &creator() const __asm__("FUN_085f2b08");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_085f2b3c");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_085f2b1c");

private:
    CSPDiagHddResponse m_response;
};

CSPDiagHddResponseEvent::CSPDiagHddResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPDiagHddResponseEvent::CSPDiagHddResponseEvent(int proxy, const CSPDiagHddResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other)
{
}

CSPDiagHddResponseEvent::CSPDiagHddResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream)
{
}

CSPDiagHddResponseEvent::~CSPDiagHddResponseEvent()
{
}

void *CSPDiagHddResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPDiagHddResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPDiagHddResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    return stream;
}

CHBOutputStream &CSPDiagHddResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    return stream;
}

class CSPDiagHddNotificationAttributes {
public:
    CSPDiagHddNotificationAttributes();
    ~CSPDiagHddNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPDiagHddNotificationAttributes>;
template CHBDataEvent<CSPDiagHddNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPDiagHddNotificationAttributes>::~CHBDataEvent();

class CSPDiagHddNotificationEvent;

class CSPDiagHddNotificationListener : public CHBEventReceiver {
public:
    CSPDiagHddNotificationListener();
    virtual ~CSPDiagHddNotificationListener();
    virtual void onEvent(CSPDiagHddNotificationEvent *event) = 0;
};

class CSPDiagHddNotificationEvent : public CHBDataEvent<CSPDiagHddNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d7e468");

    CSPDiagHddNotificationEvent();
    virtual ~CSPDiagHddNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09081200");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_090811ac");

private:
    static void deliver(CSPDiagHddNotificationEvent *event, CSPDiagHddNotificationListener *listener) __asm__("FUN_090811e4");
};

CSPDiagHddNotificationEvent::CSPDiagHddNotificationEvent()
{
}

CSPDiagHddNotificationEvent::~CSPDiagHddNotificationEvent()
{
}

void *CSPDiagHddNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPDiagHddNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPDiagHddNotificationEvent::deliver(CSPDiagHddNotificationEvent *event, CSPDiagHddNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPDiagHdd[] __asm__("d_0998e7f4");

CSPDiagHddNotificationListener::CSPDiagHddNotificationListener()
{
}

CSPDiagHddNotificationListener::~CSPDiagHddNotificationListener()
{
    leave(interfaceSPDiagHdd, this);
}

CHBEvent *createCSPDiagHddNotificationEvent() __asm__("FUN_09080c78");
CHBEvent *createCSPDiagHddNotificationEvent()
{
    return new CSPDiagHddNotificationEvent;
}

CHBEvent *createCSPDiagHddResponseEvent(CHBInputStream &stream) __asm__("FUN_085f2b5c");
CHBEvent *createCSPDiagHddResponseEvent(CHBInputStream &stream)
{
    return new CSPDiagHddResponseEvent(stream);
}

CHBEvent *createCSPDiagHddRequestEvent(CHBInputStream &stream) __asm__("FUN_085f2d90");
CHBEvent *createCSPDiagHddRequestEvent(CHBInputStream &stream)
{
    return new CSPDiagHddRequestEvent(stream);
}

CHBEvent *createCSPDiagHddResponseEvent(const CSPDiagHddResponseEvent &other, int proxy) __asm__("FUN_085f2b94");
CHBEvent *createCSPDiagHddResponseEvent(const CSPDiagHddResponseEvent &other, int proxy)
{
    return new CSPDiagHddResponseEvent(proxy, other);
}
