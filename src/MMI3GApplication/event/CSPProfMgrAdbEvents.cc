/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN20CSPProfMgrAdbRequestC1Ev=0x091d0ac0 _ZN20CSPProfMgrAdbRequestC1ER14CHBInputStream=0x091d0b10 _ZN20CSPProfMgrAdbRequestD1Ev=0x091d0ad8 _ZTV25CSPProfMgrAdbRequestEvent=0x099dbca4 _ZN25CSPProfMgrAdbRequestEventD1Ev=0x091d0bbc _ZN25CSPProfMgrAdbRequestEventD0Ev=0x091d0bec _ZN25CSPProfMgrAdbRequestEventC1Eii=0x091d0b54 _ZN25CSPProfMgrAdbRequestEventC1ER14CHBInputStream=0x091d0b84 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN21CSPProfMgrAdbResponseC1ERKS_=0x091d0730 _ZN21CSPProfMgrAdbResponseC1ER14CHBInputStream=0x091d0714 _ZTV26CSPProfMgrAdbResponseEvent=0x099dbc58 _ZN26CSPProfMgrAdbResponseEventD1Ev=0x091d0888 _ZN26CSPProfMgrAdbResponseEventD0Ev=0x091d08a8 _ZN26CSPProfMgrAdbResponseEventC1Eiii=0x091d07f0 _ZN26CSPProfMgrAdbResponseEventC1EiRKS_=0x091d0814 _ZN26CSPProfMgrAdbResponseEventC1ER14CHBInputStream=0x091d0850 _ZN35CSPProfMgrAdbNotificationAttributesC1Ev=0x091d02c4 _ZN35CSPProfMgrAdbNotificationAttributesD1Ev=0x091d02de _ZTV12CHBDataEventI35CSPProfMgrAdbNotificationAttributesE=0x099dbbdc _ZN12CHBDataEventI35CSPProfMgrAdbNotificationAttributesEC2Ev=0x091d02f0 _ZN12CHBDataEventI35CSPProfMgrAdbNotificationAttributesED2Ev=0x091d0320 _ZN12CHBDataEventI35CSPProfMgrAdbNotificationAttributesED1Ev=0x091d0374 _ZN12CHBDataEventI35CSPProfMgrAdbNotificationAttributesED0Ev=0x091d03a4 _ZTV30CSPProfMgrAdbNotificationEvent=0x099dbc0c _ZN30CSPProfMgrAdbNotificationEventC1Ev=0x091d0350 _ZN30CSPProfMgrAdbNotificationEventD1Ev=0x091d04b0 _ZN30CSPProfMgrAdbNotificationEventD0Ev=0x091d04d0 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV33CSPProfMgrAdbNotificationListener=0x099dbbf8 _ZN33CSPProfMgrAdbNotificationListenerC2Ev=0x091d03dc _ZN33CSPProfMgrAdbNotificationListenerD2Ev=0x091d0400 _ZN33CSPProfMgrAdbNotificationListenerD1Ev=0x091d0438 _ZN33CSPProfMgrAdbNotificationListenerD0Ev=0x091d0470 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPProfMgrAdbRequest {
public:
    CSPProfMgrAdbRequest();
    CSPProfMgrAdbRequest(CHBInputStream &stream);
    ~CSPProfMgrAdbRequest();

private:
    int m_data;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPProfMgrAdbRequest &request) __asm__("FUN_091d0af0");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPProfMgrAdbRequest &request) __asm__("FUN_091d0b34");

class CSPProfMgrAdbRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d815fc");
    static const CHBEventCreator s_creator __asm__("d_09d815f0");

    CSPProfMgrAdbRequestEvent(int service, int request);
    CSPProfMgrAdbRequestEvent(CHBInputStream &stream);
    virtual ~CSPProfMgrAdbRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091d0c24");
    virtual const CHBEventCreator &creator() const __asm__("FUN_091d0c4c");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_091d0c94");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_091d0c60");

private:
    CSPProfMgrAdbRequest m_request;
};

CSPProfMgrAdbRequestEvent::CSPProfMgrAdbRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPProfMgrAdbRequestEvent::CSPProfMgrAdbRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPProfMgrAdbRequestEvent::~CSPProfMgrAdbRequestEvent()
{
}

void *CSPProfMgrAdbRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPProfMgrAdbRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPProfMgrAdbRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPProfMgrAdbRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSPProfMgrAdbResponse {
public:
    CSPProfMgrAdbResponse() {}
    CSPProfMgrAdbResponse(const CSPProfMgrAdbResponse &other);
    CSPProfMgrAdbResponse(CHBInputStream &stream);

private:
    int m_data[10];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPProfMgrAdbResponse &response) __asm__("FUN_091d068c");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPProfMgrAdbResponse &response) __asm__("FUN_091d0768");

class CSPProfMgrAdbResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d815ec");
    static const CHBEventCreator s_creator __asm__("d_09d815e0");

    CSPProfMgrAdbResponseEvent(int proxy, int type, int id);
    CSPProfMgrAdbResponseEvent(int proxy, const CSPProfMgrAdbResponseEvent &other);
    CSPProfMgrAdbResponseEvent(CHBInputStream &stream);
    virtual ~CSPProfMgrAdbResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091d08d4");
    virtual const CHBEventCreator &creator() const __asm__("FUN_091d08fc");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_091d0944");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_091d0910");

private:
    CSPProfMgrAdbResponse m_response;
};

CSPProfMgrAdbResponseEvent::CSPProfMgrAdbResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPProfMgrAdbResponseEvent::CSPProfMgrAdbResponseEvent(int proxy, const CSPProfMgrAdbResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPProfMgrAdbResponseEvent::CSPProfMgrAdbResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPProfMgrAdbResponseEvent::~CSPProfMgrAdbResponseEvent()
{
}

void *CSPProfMgrAdbResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPProfMgrAdbResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPProfMgrAdbResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPProfMgrAdbResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSPProfMgrAdbNotificationAttributes {
public:
    CSPProfMgrAdbNotificationAttributes();
    ~CSPProfMgrAdbNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPProfMgrAdbNotificationAttributes>;
template CHBDataEvent<CSPProfMgrAdbNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPProfMgrAdbNotificationAttributes>::~CHBDataEvent();

class CSPProfMgrAdbNotificationEvent;

class CSPProfMgrAdbNotificationListener : public CHBEventReceiver {
public:
    CSPProfMgrAdbNotificationListener();
    virtual ~CSPProfMgrAdbNotificationListener();
    virtual void onEvent(CSPProfMgrAdbNotificationEvent *event) = 0;
};

class CSPProfMgrAdbNotificationEvent : public CHBDataEvent<CSPProfMgrAdbNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d815dc");

    CSPProfMgrAdbNotificationEvent();
    virtual ~CSPProfMgrAdbNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091d0550");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_091d04fc");

private:
    static void deliver(CSPProfMgrAdbNotificationEvent *event, CSPProfMgrAdbNotificationListener *listener) __asm__("FUN_091d0534");
};

CSPProfMgrAdbNotificationEvent::CSPProfMgrAdbNotificationEvent()
{
}

CSPProfMgrAdbNotificationEvent::~CSPProfMgrAdbNotificationEvent()
{
}

void *CSPProfMgrAdbNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPProfMgrAdbNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPProfMgrAdbNotificationEvent::deliver(CSPProfMgrAdbNotificationEvent *event, CSPProfMgrAdbNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPProfMgrAdb[] __asm__("d_099dbc28");

CSPProfMgrAdbNotificationListener::CSPProfMgrAdbNotificationListener()
{
}

CSPProfMgrAdbNotificationListener::~CSPProfMgrAdbNotificationListener()
{
    leave(interfaceSPProfMgrAdb, this);
}

CHBEvent *createCSPProfMgrAdbNotificationEvent() __asm__("FUN_091cfc8c");
CHBEvent *createCSPProfMgrAdbNotificationEvent()
{
    return new CSPProfMgrAdbNotificationEvent;
}

CHBEvent *createCSPProfMgrAdbResponseEvent(CHBInputStream &stream) __asm__("FUN_091d0978");
CHBEvent *createCSPProfMgrAdbResponseEvent(CHBInputStream &stream)
{
    return new CSPProfMgrAdbResponseEvent(stream);
}

CHBEvent *createCSPProfMgrAdbResponseEvent(const CSPProfMgrAdbResponseEvent &other, int proxy) __asm__("FUN_091d09b0");
CHBEvent *createCSPProfMgrAdbResponseEvent(const CSPProfMgrAdbResponseEvent &other, int proxy)
{
    return new CSPProfMgrAdbResponseEvent(proxy, other);
}

CHBEvent *createCSPProfMgrAdbRequestEvent(CHBInputStream &stream) __asm__("FUN_091d0cc8");
CHBEvent *createCSPProfMgrAdbRequestEvent(CHBInputStream &stream)
{
    return new CSPProfMgrAdbRequestEvent(stream);
}
