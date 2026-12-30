/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN22CHddMgrDebugIntRequestC1Ev=0x08538dbc _ZN22CHddMgrDebugIntRequestC1ER14CHBInputStream=0x08538e58 _ZN22CHddMgrDebugIntRequestD1Ev=0x08538dd4 _ZTV27CHddMgrDebugIntRequestEvent=0x0955347c _ZN27CHddMgrDebugIntRequestEventD1Ev=0x08538f5c _ZN27CHddMgrDebugIntRequestEventD0Ev=0x08538f8c _ZN27CHddMgrDebugIntRequestEventC1Eii=0x08538ef4 _ZN27CHddMgrDebugIntRequestEventC1ER14CHBInputStream=0x08538f24 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN23CHddMgrDebugIntResponseC1ERKS_=0x08538a5c _ZN23CHddMgrDebugIntResponseC1ER14CHBInputStream=0x08538a40 _ZTV28CHddMgrDebugIntResponseEvent=0x0955342c _ZN28CHddMgrDebugIntResponseEventD1Ev=0x08538b84 _ZN28CHddMgrDebugIntResponseEventD0Ev=0x08538ba4 _ZN28CHddMgrDebugIntResponseEventC1Eiii=0x08538aec _ZN28CHddMgrDebugIntResponseEventC1EiRKS_=0x08538b10 _ZN28CHddMgrDebugIntResponseEventC1ER14CHBInputStream=0x08538b4c _ZN37CHddMgrDebugIntNotificationAttributesC1Ev=0x0853868c _ZN37CHddMgrDebugIntNotificationAttributesD1Ev=0x085386a6 _ZTV12CHBDataEventI37CHddMgrDebugIntNotificationAttributesE=0x095533ac _ZN12CHBDataEventI37CHddMgrDebugIntNotificationAttributesEC2Ev=0x085386b8 _ZN12CHBDataEventI37CHddMgrDebugIntNotificationAttributesED2Ev=0x085386e8 _ZN12CHBDataEventI37CHddMgrDebugIntNotificationAttributesED1Ev=0x0853873c _ZN12CHBDataEventI37CHddMgrDebugIntNotificationAttributesED0Ev=0x0853876c _ZTV32CHddMgrDebugIntNotificationEvent=0x095533dc _ZN32CHddMgrDebugIntNotificationEventC1Ev=0x08538718 _ZN32CHddMgrDebugIntNotificationEventD1Ev=0x08538878 _ZN32CHddMgrDebugIntNotificationEventD0Ev=0x08538898 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV35CHddMgrDebugIntNotificationListener=0x095533c8 _ZN35CHddMgrDebugIntNotificationListenerC2Ev=0x085387a4 _ZN35CHddMgrDebugIntNotificationListenerD2Ev=0x085387c8 _ZN35CHddMgrDebugIntNotificationListenerD1Ev=0x08538800 _ZN35CHddMgrDebugIntNotificationListenerD0Ev=0x08538838 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CHddMgrDebugIntRequest {
public:
    CHddMgrDebugIntRequest();
    CHddMgrDebugIntRequest(CHBInputStream &stream);
    ~CHddMgrDebugIntRequest();

private:
    int m_data[7];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CHddMgrDebugIntRequest &request) __asm__("FUN_08538dec");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CHddMgrDebugIntRequest &request) __asm__("FUN_08538e88");

class CHddMgrDebugIntRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdfb88");
    static const CHBEventCreator s_creator __asm__("d_09cdfb7c");

    CHddMgrDebugIntRequestEvent(int service, int request);
    CHddMgrDebugIntRequestEvent(CHBInputStream &stream);
    virtual ~CHddMgrDebugIntRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08538fc4");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08538fec");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08539034");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08539000");

private:
    CHddMgrDebugIntRequest m_request;
};

CHddMgrDebugIntRequestEvent::CHddMgrDebugIntRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CHddMgrDebugIntRequestEvent::CHddMgrDebugIntRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CHddMgrDebugIntRequestEvent::~CHddMgrDebugIntRequestEvent()
{
}

void *CHddMgrDebugIntRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CHddMgrDebugIntRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CHddMgrDebugIntRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CHddMgrDebugIntRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CHddMgrDebugIntResponse {
public:
    CHddMgrDebugIntResponse() {}
    CHddMgrDebugIntResponse(const CHddMgrDebugIntResponse &other);
    CHddMgrDebugIntResponse(CHBInputStream &stream);

private:
    int m_data[7];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CHddMgrDebugIntResponse &response) __asm__("FUN_085389dc");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CHddMgrDebugIntResponse &response) __asm__("FUN_08538a88");

class CHddMgrDebugIntResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdfb78");
    static const CHBEventCreator s_creator __asm__("d_09cdfb6c");

    CHddMgrDebugIntResponseEvent(int proxy, int type, int id);
    CHddMgrDebugIntResponseEvent(int proxy, const CHddMgrDebugIntResponseEvent &other);
    CHddMgrDebugIntResponseEvent(CHBInputStream &stream);
    virtual ~CHddMgrDebugIntResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08538bd0");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08538bf8");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08538c40");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08538c0c");

private:
    CHddMgrDebugIntResponse m_response;
};

CHddMgrDebugIntResponseEvent::CHddMgrDebugIntResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CHddMgrDebugIntResponseEvent::CHddMgrDebugIntResponseEvent(int proxy, const CHddMgrDebugIntResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CHddMgrDebugIntResponseEvent::CHddMgrDebugIntResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CHddMgrDebugIntResponseEvent::~CHddMgrDebugIntResponseEvent()
{
}

void *CHddMgrDebugIntResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CHddMgrDebugIntResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CHddMgrDebugIntResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CHddMgrDebugIntResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CHddMgrDebugIntNotificationAttributes {
public:
    CHddMgrDebugIntNotificationAttributes();
    ~CHddMgrDebugIntNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CHddMgrDebugIntNotificationAttributes>;
template CHBDataEvent<CHddMgrDebugIntNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CHddMgrDebugIntNotificationAttributes>::~CHBDataEvent();

class CHddMgrDebugIntNotificationEvent;

class CHddMgrDebugIntNotificationListener : public CHBEventReceiver {
public:
    CHddMgrDebugIntNotificationListener();
    virtual ~CHddMgrDebugIntNotificationListener();
    virtual void onEvent(CHddMgrDebugIntNotificationEvent *event) = 0;
};

class CHddMgrDebugIntNotificationEvent : public CHBDataEvent<CHddMgrDebugIntNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09cdfb68");

    CHddMgrDebugIntNotificationEvent();
    virtual ~CHddMgrDebugIntNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08538918");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_085388c4");

private:
    static void deliver(CHddMgrDebugIntNotificationEvent *event, CHddMgrDebugIntNotificationListener *listener) __asm__("FUN_085388fc");
};

CHddMgrDebugIntNotificationEvent::CHddMgrDebugIntNotificationEvent()
{
}

CHddMgrDebugIntNotificationEvent::~CHddMgrDebugIntNotificationEvent()
{
}

void *CHddMgrDebugIntNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CHddMgrDebugIntNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CHddMgrDebugIntNotificationEvent::deliver(CHddMgrDebugIntNotificationEvent *event, CHddMgrDebugIntNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceHddMgrDebugInt[] __asm__("s_095533f8");

CHddMgrDebugIntNotificationListener::CHddMgrDebugIntNotificationListener()
{
}

CHddMgrDebugIntNotificationListener::~CHddMgrDebugIntNotificationListener()
{
    leave(interfaceHddMgrDebugInt, this);
}

CHBEvent *createCHddMgrDebugIntNotificationEvent() __asm__("FUN_0853803c");
CHBEvent *createCHddMgrDebugIntNotificationEvent()
{
    return new CHddMgrDebugIntNotificationEvent;
}

CHBEvent *createCHddMgrDebugIntResponseEvent(CHBInputStream &stream) __asm__("FUN_08538c74");
CHBEvent *createCHddMgrDebugIntResponseEvent(CHBInputStream &stream)
{
    return new CHddMgrDebugIntResponseEvent(stream);
}

CHBEvent *createCHddMgrDebugIntRequestEvent(CHBInputStream &stream) __asm__("FUN_08539068");
CHBEvent *createCHddMgrDebugIntRequestEvent(CHBInputStream &stream)
{
    return new CHddMgrDebugIntRequestEvent(stream);
}

CHBEvent *createCHddMgrDebugIntResponseEvent(const CHddMgrDebugIntResponseEvent &other, int proxy) __asm__("FUN_08538cac");
CHBEvent *createCHddMgrDebugIntResponseEvent(const CHddMgrDebugIntResponseEvent &other, int proxy)
{
    return new CHddMgrDebugIntResponseEvent(proxy, other);
}
