/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN13CGDTCPRequestC1Ev=0x08452430 _ZN13CGDTCPRequestC1ER14CHBInputStream=0x084526b8 _ZN13CGDTCPRequestD1Ev=0x084523b0 _ZTV18CGDTCPRequestEvent=0x0951bf58 _ZN18CGDTCPRequestEventD1Ev=0x08452400 _ZN18CGDTCPRequestEventD0Ev=0x084523c8 _ZN18CGDTCPRequestEventC1Eii=0x08452448 _ZN18CGDTCPRequestEventC1ER14CHBInputStream=0x084526e8 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN14CGDTCPResponseC1Ev=0x08451db8 _ZN14CGDTCPResponseC1ERKS_=0x08451de0 _ZN14CGDTCPResponseC1ER14CHBInputStream=0x08451f38 _ZN14CGDTCPResponseD1Ev=0x08451e80 _ZTV19CGDTCPResponseEvent=0x0951bf14 _ZN19CGDTCPResponseEventD1Ev=0x084520a8 _ZN19CGDTCPResponseEventD0Ev=0x084520d8 _ZN19CGDTCPResponseEventC1Eiii=0x08452004 _ZN19CGDTCPResponseEventC1EiRKS_=0x08452034 _ZN19CGDTCPResponseEventC1ER14CHBInputStream=0x08452070 _ZN28CGDTCPNotificationAttributesC1Ev=0x08451a2c _ZN28CGDTCPNotificationAttributesD1Ev=0x08451a46 _ZTV12CHBDataEventI28CGDTCPNotificationAttributesE=0x0951bea8 _ZN12CHBDataEventI28CGDTCPNotificationAttributesEC2Ev=0x08451a58 _ZN12CHBDataEventI28CGDTCPNotificationAttributesED2Ev=0x08451a88 _ZN12CHBDataEventI28CGDTCPNotificationAttributesED1Ev=0x08451adc _ZN12CHBDataEventI28CGDTCPNotificationAttributesED0Ev=0x08451b0c _ZTV23CGDTCPNotificationEvent=0x0951bed8 _ZN23CGDTCPNotificationEventC1Ev=0x08451ab8 _ZN23CGDTCPNotificationEventD1Ev=0x08451c18 _ZN23CGDTCPNotificationEventD0Ev=0x08451c38 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV26CGDTCPNotificationListener=0x0951bec4 _ZN26CGDTCPNotificationListenerC2Ev=0x08451b44 _ZN26CGDTCPNotificationListenerD2Ev=0x08451b68 _ZN26CGDTCPNotificationListenerD1Ev=0x08451ba0 _ZN26CGDTCPNotificationListenerD0Ev=0x08451bd8 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CGDTCPRequest {
public:
    CGDTCPRequest();
    CGDTCPRequest(CHBInputStream &stream);
    ~CGDTCPRequest();

private:
    int m_data[10];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CGDTCPRequest &request) __asm__("FUN_08452604");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CGDTCPRequest &request) __asm__("FUN_084524dc");

class CGDTCPRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdc4b4");
    static const CHBEventCreator s_creator __asm__("d_09cdc4a8");

    CGDTCPRequestEvent(int service, int request);
    CGDTCPRequestEvent(CHBInputStream &stream);
    virtual ~CGDTCPRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08452374");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0845239c");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0845255c");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08452684");

private:
    CGDTCPRequest m_request;
};

CGDTCPRequestEvent::CGDTCPRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CGDTCPRequestEvent::CGDTCPRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CGDTCPRequestEvent::~CGDTCPRequestEvent()
{
}

void *CGDTCPRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CGDTCPRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CGDTCPRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CGDTCPRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CGDTCPResponse {
public:
    CGDTCPResponse();
    CGDTCPResponse(const CGDTCPResponse &other);
    CGDTCPResponse(CHBInputStream &stream);
    ~CGDTCPResponse();

private:
    int m_data[13];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CGDTCPResponse &response) __asm__("FUN_08451ea8");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CGDTCPResponse &response) __asm__("FUN_08451f74");

class CGDTCPResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdc4a4");
    static const CHBEventCreator s_creator __asm__("d_09cdc498");

    CGDTCPResponseEvent(int proxy, int type, int id);
    CGDTCPResponseEvent(int proxy, const CGDTCPResponseEvent &other);
    CGDTCPResponseEvent(CHBInputStream &stream);
    virtual ~CGDTCPResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08452110");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08452138");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08452180");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0845214c");

private:
    CGDTCPResponse m_response;
};

CGDTCPResponseEvent::CGDTCPResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CGDTCPResponseEvent::CGDTCPResponseEvent(int proxy, const CGDTCPResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CGDTCPResponseEvent::CGDTCPResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CGDTCPResponseEvent::~CGDTCPResponseEvent()
{
}

void *CGDTCPResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CGDTCPResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CGDTCPResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CGDTCPResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CGDTCPNotificationAttributes {
public:
    CGDTCPNotificationAttributes();
    ~CGDTCPNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CGDTCPNotificationAttributes>;
template CHBDataEvent<CGDTCPNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CGDTCPNotificationAttributes>::~CHBDataEvent();

class CGDTCPNotificationEvent;

class CGDTCPNotificationListener : public CHBEventReceiver {
public:
    CGDTCPNotificationListener();
    virtual ~CGDTCPNotificationListener();
    virtual void onEvent(CGDTCPNotificationEvent *event) = 0;
};

class CGDTCPNotificationEvent : public CHBDataEvent<CGDTCPNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09cdc494");

    CGDTCPNotificationEvent();
    virtual ~CGDTCPNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08451cb8");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08451c64");

private:
    static void deliver(CGDTCPNotificationEvent *event, CGDTCPNotificationListener *listener) __asm__("FUN_08451c9c");
};

CGDTCPNotificationEvent::CGDTCPNotificationEvent()
{
}

CGDTCPNotificationEvent::~CGDTCPNotificationEvent()
{
}

void *CGDTCPNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CGDTCPNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CGDTCPNotificationEvent::deliver(CGDTCPNotificationEvent *event, CGDTCPNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceGDTCP[] __asm__("s_0951bef4");

CGDTCPNotificationListener::CGDTCPNotificationListener()
{
}

CGDTCPNotificationListener::~CGDTCPNotificationListener()
{
    leave(interfaceGDTCP, this);
}

CHBEvent *createCGDTCPNotificationEvent() __asm__("FUN_084511f8");
CHBEvent *createCGDTCPNotificationEvent()
{
    return new CGDTCPNotificationEvent;
}

CHBEvent *createCGDTCPResponseEvent(CHBInputStream &stream) __asm__("FUN_084521b4");
CHBEvent *createCGDTCPResponseEvent(CHBInputStream &stream)
{
    return new CGDTCPResponseEvent(stream);
}

CHBEvent *createCGDTCPRequestEvent(CHBInputStream &stream) __asm__("FUN_08452720");
CHBEvent *createCGDTCPRequestEvent(CHBInputStream &stream)
{
    return new CGDTCPRequestEvent(stream);
}

CHBEvent *createCGDTCPResponseEvent(const CGDTCPResponseEvent &other, int proxy) __asm__("FUN_084521ec");
CHBEvent *createCGDTCPResponseEvent(const CGDTCPResponseEvent &other, int proxy)
{
    return new CGDTCPResponseEvent(proxy, other);
}
