/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN18CGDTCPDebugRequestC1ER14CHBInputStream=0x0844f4dc _ZTV23CGDTCPDebugRequestEvent=0x0951bc18 _ZN23CGDTCPDebugRequestEventD1Ev=0x0844f5e8 _ZN23CGDTCPDebugRequestEventD0Ev=0x0844f608 _ZN23CGDTCPDebugRequestEventC1Eii=0x0844f58c _ZN23CGDTCPDebugRequestEventC1ER14CHBInputStream=0x0844f5b0 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZTV24CGDTCPDebugResponseEvent=0x0951bbcc _ZN24CGDTCPDebugResponseEventD1Ev=0x0844f1fc _ZN24CGDTCPDebugResponseEventD0Ev=0x0844f21c _ZN24CGDTCPDebugResponseEventC1Eiii=0x0844f190 _ZN24CGDTCPDebugResponseEventC1EiRKS_=0x0844f1b4 _ZN24CGDTCPDebugResponseEventC1ER14CHBInputStream=0x0844f1d8 _ZN33CGDTCPDebugNotificationAttributesC1Ev=0x0844ef14 _ZN33CGDTCPDebugNotificationAttributesD1Ev=0x0844ef2e _ZTV12CHBDataEventI33CGDTCPDebugNotificationAttributesE=0x0951bb68 _ZN12CHBDataEventI33CGDTCPDebugNotificationAttributesEC2Ev=0x0844ef40 _ZN12CHBDataEventI33CGDTCPDebugNotificationAttributesED2Ev=0x0844ef70 _ZN12CHBDataEventI33CGDTCPDebugNotificationAttributesED1Ev=0x0844efc4 _ZN12CHBDataEventI33CGDTCPDebugNotificationAttributesED0Ev=0x0844eff4 _ZTV28CGDTCPDebugNotificationEvent=0x0951bb84 _ZN28CGDTCPDebugNotificationEventC1Ev=0x0844efa0 _ZN28CGDTCPDebugNotificationEventD1Ev=0x0844f02c _ZN28CGDTCPDebugNotificationEventD0Ev=0x0844f04c _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CGDTCPDebugRequest {
public:
    CGDTCPDebugRequest() {}
    CGDTCPDebugRequest(CHBInputStream &stream);

private:
    int m_data[8];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CGDTCPDebugRequest &request) __asm__("FUN_0844f448");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CGDTCPDebugRequest &request) __asm__("FUN_0844f4f8");

class CGDTCPDebugRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdc464");
    static const CHBEventCreator s_creator __asm__("d_09cdc458");

    CGDTCPDebugRequestEvent(int service, int request);
    CGDTCPDebugRequestEvent(CHBInputStream &stream);
    virtual ~CGDTCPDebugRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0844f634");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0844f65c");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0844f6a4");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0844f670");

private:
    CGDTCPDebugRequest m_request;
};

CGDTCPDebugRequestEvent::CGDTCPDebugRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CGDTCPDebugRequestEvent::CGDTCPDebugRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CGDTCPDebugRequestEvent::~CGDTCPDebugRequestEvent()
{
}

void *CGDTCPDebugRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CGDTCPDebugRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CGDTCPDebugRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CGDTCPDebugRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CGDTCPDebugResponse {
};

class CGDTCPDebugResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdc454");
    static const CHBEventCreator s_creator __asm__("d_09cdc448");

    CGDTCPDebugResponseEvent(int proxy, int type, int id);
    CGDTCPDebugResponseEvent(int proxy, const CGDTCPDebugResponseEvent &other);
    CGDTCPDebugResponseEvent(CHBInputStream &stream);
    virtual ~CGDTCPDebugResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0844f248");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0844f270");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0844f2a4");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0844f284");

private:
    CGDTCPDebugResponse m_response;
};

CGDTCPDebugResponseEvent::CGDTCPDebugResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CGDTCPDebugResponseEvent::CGDTCPDebugResponseEvent(int proxy, const CGDTCPDebugResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other)
{
}

CGDTCPDebugResponseEvent::CGDTCPDebugResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream)
{
}

CGDTCPDebugResponseEvent::~CGDTCPDebugResponseEvent()
{
}

void *CGDTCPDebugResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CGDTCPDebugResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CGDTCPDebugResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    return stream;
}

CHBOutputStream &CGDTCPDebugResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    return stream;
}

class CGDTCPDebugNotificationAttributes {
public:
    CGDTCPDebugNotificationAttributes();
    ~CGDTCPDebugNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CGDTCPDebugNotificationAttributes>;
template CHBDataEvent<CGDTCPDebugNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CGDTCPDebugNotificationAttributes>::~CHBDataEvent();

class CGDTCPDebugNotificationEvent : public CHBDataEvent<CGDTCPDebugNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09cdc444");

    CGDTCPDebugNotificationEvent();
    virtual ~CGDTCPDebugNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0844f0cc");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_0844f078");

private:
    static void deliver(CGDTCPDebugNotificationEvent *event, CHBEventListener<CGDTCPDebugNotificationEvent> *listener) __asm__("FUN_0844f0b0");
};

CGDTCPDebugNotificationEvent::CGDTCPDebugNotificationEvent()
{
}

CGDTCPDebugNotificationEvent::~CGDTCPDebugNotificationEvent()
{
}

void *CGDTCPDebugNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CGDTCPDebugNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CGDTCPDebugNotificationEvent::deliver(CGDTCPDebugNotificationEvent *event, CHBEventListener<CGDTCPDebugNotificationEvent> *listener)
{
    listener->onEvent(event);
}

CHBEvent *createCGDTCPDebugNotificationEvent() __asm__("FUN_0844e9bc");
CHBEvent *createCGDTCPDebugNotificationEvent()
{
    return new CGDTCPDebugNotificationEvent;
}

CHBEvent *createCGDTCPDebugRequestEvent(CHBInputStream &stream) __asm__("FUN_0844f6d8");
CHBEvent *createCGDTCPDebugRequestEvent(CHBInputStream &stream)
{
    return new CGDTCPDebugRequestEvent(stream);
}

CHBEvent *createCGDTCPDebugResponseEvent(CHBInputStream &stream) __asm__("FUN_0844f2c4");
CHBEvent *createCGDTCPDebugResponseEvent(CHBInputStream &stream)
{
    return new CGDTCPDebugResponseEvent(stream);
}

CHBEvent *createCGDTCPDebugResponseEvent(const CGDTCPDebugResponseEvent &other, int proxy) __asm__("FUN_0844f2fc");
CHBEvent *createCGDTCPDebugResponseEvent(const CGDTCPDebugResponseEvent &other, int proxy)
{
    return new CGDTCPDebugResponseEvent(proxy, other);
}
