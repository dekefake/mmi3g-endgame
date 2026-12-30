/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZTV22CSPDiagSerRequestEvent=0x0959a418 _ZN22CSPDiagSerRequestEventD1Ev=0x085f42f0 _ZN22CSPDiagSerRequestEventD0Ev=0x085f4310 _ZN22CSPDiagSerRequestEventC1Eii=0x085f42a8 _ZN22CSPDiagSerRequestEventC1ER14CHBInputStream=0x085f42cc _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN18CSPDiagSerResponseC1ERKS_=0x085f3f7c _ZN18CSPDiagSerResponseC1ER14CHBInputStream=0x085f3f60 _ZTV23CSPDiagSerResponseEvent=0x0959a3d0 _ZN23CSPDiagSerResponseEventD1Ev=0x085f4070 _ZN23CSPDiagSerResponseEventD0Ev=0x085f4090 _ZN23CSPDiagSerResponseEventC1Eiii=0x085f3fd8 _ZN23CSPDiagSerResponseEventC1EiRKS_=0x085f3ffc _ZN23CSPDiagSerResponseEventC1ER14CHBInputStream=0x085f4038 _ZN32CSPDiagSerNotificationAttributesC1Ev=0x085f3b94 _ZN32CSPDiagSerNotificationAttributesD1Ev=0x085f3bae _ZTV12CHBDataEventI32CSPDiagSerNotificationAttributesE=0x0959a35c _ZN12CHBDataEventI32CSPDiagSerNotificationAttributesEC2Ev=0x085f3bc0 _ZN12CHBDataEventI32CSPDiagSerNotificationAttributesED2Ev=0x085f3bf0 _ZN12CHBDataEventI32CSPDiagSerNotificationAttributesED1Ev=0x085f3c44 _ZN12CHBDataEventI32CSPDiagSerNotificationAttributesED0Ev=0x085f3c74 _ZTV27CSPDiagSerNotificationEvent=0x0959a38c _ZN27CSPDiagSerNotificationEventC1Ev=0x085f3c20 _ZN27CSPDiagSerNotificationEventD1Ev=0x085f3d80 _ZN27CSPDiagSerNotificationEventD0Ev=0x085f3da0 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV30CSPDiagSerNotificationListener=0x0959a378 _ZN30CSPDiagSerNotificationListenerC2Ev=0x085f3cac _ZN30CSPDiagSerNotificationListenerD2Ev=0x085f3cd0 _ZN30CSPDiagSerNotificationListenerD1Ev=0x085f3d08 _ZN30CSPDiagSerNotificationListenerD0Ev=0x085f3d40 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPDiagSerRequest {
};

class CSPDiagSerRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09ce2874");
    static const CHBEventCreator s_creator __asm__("d_09ce2868");

    CSPDiagSerRequestEvent(int service, int request);
    CSPDiagSerRequestEvent(CHBInputStream &stream);
    virtual ~CSPDiagSerRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_085f433c");
    virtual const CHBEventCreator &creator() const __asm__("FUN_085f4364");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_085f4398");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_085f4378");

private:
    CSPDiagSerRequest m_request;
};

CSPDiagSerRequestEvent::CSPDiagSerRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPDiagSerRequestEvent::CSPDiagSerRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream)
{
}

CSPDiagSerRequestEvent::~CSPDiagSerRequestEvent()
{
}

void *CSPDiagSerRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPDiagSerRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPDiagSerRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    return stream;
}

CHBOutputStream &CSPDiagSerRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    return stream;
}

class CSPDiagSerResponse {
public:
    CSPDiagSerResponse() {}
    CSPDiagSerResponse(const CSPDiagSerResponse &other);
    CSPDiagSerResponse(CHBInputStream &stream);

private:
    int m_data[3];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPDiagSerResponse &response) __asm__("FUN_085f3f20");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPDiagSerResponse &response) __asm__("FUN_085f3f98");

class CSPDiagSerResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09ce2864");
    static const CHBEventCreator s_creator __asm__("d_09ce2858");

    CSPDiagSerResponseEvent(int proxy, int type, int id);
    CSPDiagSerResponseEvent(int proxy, const CSPDiagSerResponseEvent &other);
    CSPDiagSerResponseEvent(CHBInputStream &stream);
    virtual ~CSPDiagSerResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_085f40bc");
    virtual const CHBEventCreator &creator() const __asm__("FUN_085f40e4");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_085f412c");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_085f40f8");

private:
    CSPDiagSerResponse m_response;
};

CSPDiagSerResponseEvent::CSPDiagSerResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPDiagSerResponseEvent::CSPDiagSerResponseEvent(int proxy, const CSPDiagSerResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPDiagSerResponseEvent::CSPDiagSerResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPDiagSerResponseEvent::~CSPDiagSerResponseEvent()
{
}

void *CSPDiagSerResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPDiagSerResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPDiagSerResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPDiagSerResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSPDiagSerNotificationAttributes {
public:
    CSPDiagSerNotificationAttributes();
    ~CSPDiagSerNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPDiagSerNotificationAttributes>;
template CHBDataEvent<CSPDiagSerNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPDiagSerNotificationAttributes>::~CHBDataEvent();

class CSPDiagSerNotificationEvent;

class CSPDiagSerNotificationListener : public CHBEventReceiver {
public:
    CSPDiagSerNotificationListener();
    virtual ~CSPDiagSerNotificationListener();
    virtual void onEvent(CSPDiagSerNotificationEvent *event) = 0;
};

class CSPDiagSerNotificationEvent : public CHBDataEvent<CSPDiagSerNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09ce2854");

    CSPDiagSerNotificationEvent();
    virtual ~CSPDiagSerNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_085f3e20");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_085f3dcc");

private:
    static void deliver(CSPDiagSerNotificationEvent *event, CSPDiagSerNotificationListener *listener) __asm__("FUN_085f3e04");
};

CSPDiagSerNotificationEvent::CSPDiagSerNotificationEvent()
{
}

CSPDiagSerNotificationEvent::~CSPDiagSerNotificationEvent()
{
}

void *CSPDiagSerNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPDiagSerNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPDiagSerNotificationEvent::deliver(CSPDiagSerNotificationEvent *event, CSPDiagSerNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPDiagSer[] __asm__("s_0959a3a8");

CSPDiagSerNotificationListener::CSPDiagSerNotificationListener()
{
}

CSPDiagSerNotificationListener::~CSPDiagSerNotificationListener()
{
    leave(interfaceSPDiagSer, this);
}

CHBEvent *createCSPDiagSerNotificationEvent() __asm__("FUN_085f35cc");
CHBEvent *createCSPDiagSerNotificationEvent()
{
    return new CSPDiagSerNotificationEvent;
}

CHBEvent *createCSPDiagSerResponseEvent(CHBInputStream &stream) __asm__("FUN_085f4160");
CHBEvent *createCSPDiagSerResponseEvent(CHBInputStream &stream)
{
    return new CSPDiagSerResponseEvent(stream);
}

CHBEvent *createCSPDiagSerResponseEvent(const CSPDiagSerResponseEvent &other, int proxy) __asm__("FUN_085f4198");
CHBEvent *createCSPDiagSerResponseEvent(const CSPDiagSerResponseEvent &other, int proxy)
{
    return new CSPDiagSerResponseEvent(proxy, other);
}

CHBEvent *createCSPDiagSerRequestEvent(CHBInputStream &stream) __asm__("FUN_085f43b8");
CHBEvent *createCSPDiagSerRequestEvent(CHBInputStream &stream)
{
    return new CSPDiagSerRequestEvent(stream);
}
