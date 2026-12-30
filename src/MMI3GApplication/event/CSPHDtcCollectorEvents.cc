/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZTV28CSPHDtcCollectorRequestEvent=0x099d66c4 _ZN28CSPHDtcCollectorRequestEventD1Ev=0x0917d8e0 _ZN28CSPHDtcCollectorRequestEventD0Ev=0x0917d900 _ZN28CSPHDtcCollectorRequestEventC1ER14CHBInputStream=0x0917d8bc _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZTV29CSPHDtcCollectorResponseEvent=0x099d6674 _ZN29CSPHDtcCollectorResponseEventD1Ev=0x0917d6ac _ZN29CSPHDtcCollectorResponseEventD0Ev=0x0917d6cc _ZN29CSPHDtcCollectorResponseEventC1Eiii=0x0917d640 _ZN29CSPHDtcCollectorResponseEventC1EiRKS_=0x0917d664 _ZN29CSPHDtcCollectorResponseEventC1ER14CHBInputStream=0x0917d688 _ZN38CSPHDtcCollectorNotificationAttributesC1Ev=0x0917d3c4 _ZN38CSPHDtcCollectorNotificationAttributesD1Ev=0x0917d3de _ZTV12CHBDataEventI38CSPHDtcCollectorNotificationAttributesE=0x099d6608 _ZN12CHBDataEventI38CSPHDtcCollectorNotificationAttributesEC2Ev=0x0917d3f0 _ZN12CHBDataEventI38CSPHDtcCollectorNotificationAttributesED2Ev=0x0917d420 _ZN12CHBDataEventI38CSPHDtcCollectorNotificationAttributesED1Ev=0x0917d474 _ZN12CHBDataEventI38CSPHDtcCollectorNotificationAttributesED0Ev=0x0917d4a4 _ZTV33CSPHDtcCollectorNotificationEvent=0x099d6624 _ZN33CSPHDtcCollectorNotificationEventC1Ev=0x0917d450 _ZN33CSPHDtcCollectorNotificationEventD1Ev=0x0917d4dc _ZN33CSPHDtcCollectorNotificationEventD0Ev=0x0917d4fc _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPHDtcCollectorRequest {
};

class CSPHDtcCollectorRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d80b10");
    static const CHBEventCreator s_creator __asm__("d_09d80b04");

    CSPHDtcCollectorRequestEvent(CHBInputStream &stream);
    virtual ~CSPHDtcCollectorRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0917d92c");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0917d954");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0917d988");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0917d968");

private:
    CSPHDtcCollectorRequest m_request;
};

CSPHDtcCollectorRequestEvent::CSPHDtcCollectorRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream)
{
}

CSPHDtcCollectorRequestEvent::~CSPHDtcCollectorRequestEvent()
{
}

void *CSPHDtcCollectorRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPHDtcCollectorRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHDtcCollectorRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    return stream;
}

CHBOutputStream &CSPHDtcCollectorRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    return stream;
}

class CSPHDtcCollectorResponse {
};

class CSPHDtcCollectorResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d80b00");
    static const CHBEventCreator s_creator __asm__("d_09d80af4");

    CSPHDtcCollectorResponseEvent(int proxy, int type, int id);
    CSPHDtcCollectorResponseEvent(int proxy, const CSPHDtcCollectorResponseEvent &other);
    CSPHDtcCollectorResponseEvent(CHBInputStream &stream);
    virtual ~CSPHDtcCollectorResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0917d6f8");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0917d720");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0917d754");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0917d734");

private:
    CSPHDtcCollectorResponse m_response;
};

CSPHDtcCollectorResponseEvent::CSPHDtcCollectorResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPHDtcCollectorResponseEvent::CSPHDtcCollectorResponseEvent(int proxy, const CSPHDtcCollectorResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other)
{
}

CSPHDtcCollectorResponseEvent::CSPHDtcCollectorResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream)
{
}

CSPHDtcCollectorResponseEvent::~CSPHDtcCollectorResponseEvent()
{
}

void *CSPHDtcCollectorResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPHDtcCollectorResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHDtcCollectorResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    return stream;
}

CHBOutputStream &CSPHDtcCollectorResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    return stream;
}

class CSPHDtcCollectorNotificationAttributes {
public:
    CSPHDtcCollectorNotificationAttributes();
    ~CSPHDtcCollectorNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPHDtcCollectorNotificationAttributes>;
template CHBDataEvent<CSPHDtcCollectorNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPHDtcCollectorNotificationAttributes>::~CHBDataEvent();

class CSPHDtcCollectorNotificationEvent : public CHBDataEvent<CSPHDtcCollectorNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d80af0");

    CSPHDtcCollectorNotificationEvent();
    virtual ~CSPHDtcCollectorNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0917d57c");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_0917d528");

private:
    static void deliver(CSPHDtcCollectorNotificationEvent *event, CHBEventListener<CSPHDtcCollectorNotificationEvent> *listener) __asm__("FUN_0917d560");
};

CSPHDtcCollectorNotificationEvent::CSPHDtcCollectorNotificationEvent()
{
}

CSPHDtcCollectorNotificationEvent::~CSPHDtcCollectorNotificationEvent()
{
}

void *CSPHDtcCollectorNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPHDtcCollectorNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPHDtcCollectorNotificationEvent::deliver(CSPHDtcCollectorNotificationEvent *event, CHBEventListener<CSPHDtcCollectorNotificationEvent> *listener)
{
    listener->onEvent(event);
}

CHBEvent *createCSPHDtcCollectorNotificationEvent() __asm__("FUN_0917d0e0");
CHBEvent *createCSPHDtcCollectorNotificationEvent()
{
    return new CSPHDtcCollectorNotificationEvent;
}

CHBEvent *createCSPHDtcCollectorResponseEvent(CHBInputStream &stream) __asm__("FUN_0917d774");
CHBEvent *createCSPHDtcCollectorResponseEvent(CHBInputStream &stream)
{
    return new CSPHDtcCollectorResponseEvent(stream);
}

CHBEvent *createCSPHDtcCollectorResponseEvent(const CSPHDtcCollectorResponseEvent &other, int proxy) __asm__("FUN_0917d7ac");
CHBEvent *createCSPHDtcCollectorResponseEvent(const CSPHDtcCollectorResponseEvent &other, int proxy)
{
    return new CSPHDtcCollectorResponseEvent(proxy, other);
}

CHBEvent *createCSPHDtcCollectorRequestEvent(CHBInputStream &stream) __asm__("FUN_0917d9a8");
CHBEvent *createCSPHDtcCollectorRequestEvent(CHBInputStream &stream)
{
    return new CSPHDtcCollectorRequestEvent(stream);
}
