/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN15CSGMmeDBRequestC1Ev=0x08456f0c _ZN15CSGMmeDBRequestC1ER14CHBInputStream=0x08456fa8 _ZN15CSGMmeDBRequestD1Ev=0x08456f24 _ZTV20CSGMmeDBRequestEvent=0x0951c518 _ZN20CSGMmeDBRequestEventD1Ev=0x08457094 _ZN20CSGMmeDBRequestEventD0Ev=0x084570c4 _ZN20CSGMmeDBRequestEventC1Eii=0x0845702c _ZN20CSGMmeDBRequestEventC1ER14CHBInputStream=0x0845705c _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN16CSGMmeDBResponseC1Ev=0x08456a5c _ZN16CSGMmeDBResponseC1ERKS_=0x08456a74 _ZN16CSGMmeDBResponseC1ER14CHBInputStream=0x08456b1c _ZN16CSGMmeDBResponseD1Ev=0x08456aa8 _ZTV21CSGMmeDBResponseEvent=0x0951c4d0 _ZN21CSGMmeDBResponseEventD1Ev=0x08456c40 _ZN21CSGMmeDBResponseEventD0Ev=0x08456c70 _ZN21CSGMmeDBResponseEventC1Eiii=0x08456b9c _ZN21CSGMmeDBResponseEventC1EiRKS_=0x08456bcc _ZN21CSGMmeDBResponseEventC1ER14CHBInputStream=0x08456c08 _ZN30CSGMmeDBNotificationAttributesC1Ev=0x0845661c _ZN30CSGMmeDBNotificationAttributesD1Ev=0x08456636 _ZTV12CHBDataEventI30CSGMmeDBNotificationAttributesE=0x0951c460 _ZN12CHBDataEventI30CSGMmeDBNotificationAttributesEC2Ev=0x08456648 _ZN12CHBDataEventI30CSGMmeDBNotificationAttributesED2Ev=0x08456678 _ZN12CHBDataEventI30CSGMmeDBNotificationAttributesED1Ev=0x084566cc _ZN12CHBDataEventI30CSGMmeDBNotificationAttributesED0Ev=0x084566fc _ZTV25CSGMmeDBNotificationEvent=0x0951c490 _ZN25CSGMmeDBNotificationEventC1Ev=0x084566a8 _ZN25CSGMmeDBNotificationEventD1Ev=0x08456808 _ZN25CSGMmeDBNotificationEventD0Ev=0x08456828 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV28CSGMmeDBNotificationListener=0x0951c47c _ZN28CSGMmeDBNotificationListenerC2Ev=0x08456734 _ZN28CSGMmeDBNotificationListenerD2Ev=0x08456758 _ZN28CSGMmeDBNotificationListenerD1Ev=0x08456790 _ZN28CSGMmeDBNotificationListenerD0Ev=0x084567c8 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSGMmeDBRequest {
public:
    CSGMmeDBRequest();
    CSGMmeDBRequest(CHBInputStream &stream);
    ~CSGMmeDBRequest();

private:
    int m_data[5];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGMmeDBRequest &request) __asm__("FUN_08456f4c");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGMmeDBRequest &request) __asm__("FUN_08456fd0");

class CSGMmeDBRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdc5a4");
    static const CHBEventCreator s_creator __asm__("d_09cdc598");

    CSGMmeDBRequestEvent(int service, int request);
    CSGMmeDBRequestEvent(CHBInputStream &stream);
    virtual ~CSGMmeDBRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_084570fc");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08457124");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0845716c");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08457138");

private:
    CSGMmeDBRequest m_request;
};

CSGMmeDBRequestEvent::CSGMmeDBRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSGMmeDBRequestEvent::CSGMmeDBRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSGMmeDBRequestEvent::~CSGMmeDBRequestEvent()
{
}

void *CSGMmeDBRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSGMmeDBRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGMmeDBRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSGMmeDBRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSGMmeDBResponse {
public:
    CSGMmeDBResponse();
    CSGMmeDBResponse(const CSGMmeDBResponse &other);
    CSGMmeDBResponse(CHBInputStream &stream);
    ~CSGMmeDBResponse();

private:
    int m_data[5];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGMmeDBResponse &response) __asm__("FUN_08456ac0");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGMmeDBResponse &response) __asm__("FUN_08456b40");

class CSGMmeDBResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdc594");
    static const CHBEventCreator s_creator __asm__("d_09cdc588");

    CSGMmeDBResponseEvent(int proxy, int type, int id);
    CSGMmeDBResponseEvent(int proxy, const CSGMmeDBResponseEvent &other);
    CSGMmeDBResponseEvent(CHBInputStream &stream);
    virtual ~CSGMmeDBResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08456ca8");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08456cd0");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08456d18");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08456ce4");

private:
    CSGMmeDBResponse m_response;
};

CSGMmeDBResponseEvent::CSGMmeDBResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSGMmeDBResponseEvent::CSGMmeDBResponseEvent(int proxy, const CSGMmeDBResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSGMmeDBResponseEvent::CSGMmeDBResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSGMmeDBResponseEvent::~CSGMmeDBResponseEvent()
{
}

void *CSGMmeDBResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSGMmeDBResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGMmeDBResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSGMmeDBResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSGMmeDBNotificationAttributes {
public:
    CSGMmeDBNotificationAttributes();
    ~CSGMmeDBNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSGMmeDBNotificationAttributes>;
template CHBDataEvent<CSGMmeDBNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSGMmeDBNotificationAttributes>::~CHBDataEvent();

class CSGMmeDBNotificationEvent;

class CSGMmeDBNotificationListener : public CHBEventReceiver {
public:
    CSGMmeDBNotificationListener();
    virtual ~CSGMmeDBNotificationListener();
    virtual void onEvent(CSGMmeDBNotificationEvent *event) = 0;
};

class CSGMmeDBNotificationEvent : public CHBDataEvent<CSGMmeDBNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09cdc584");

    CSGMmeDBNotificationEvent();
    virtual ~CSGMmeDBNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_084568a8");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08456854");

private:
    static void deliver(CSGMmeDBNotificationEvent *event, CSGMmeDBNotificationListener *listener) __asm__("FUN_0845688c");
};

CSGMmeDBNotificationEvent::CSGMmeDBNotificationEvent()
{
}

CSGMmeDBNotificationEvent::~CSGMmeDBNotificationEvent()
{
}

void *CSGMmeDBNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSGMmeDBNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSGMmeDBNotificationEvent::deliver(CSGMmeDBNotificationEvent *event, CSGMmeDBNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSGMmeDB[] __asm__("s_0951c4ac");

CSGMmeDBNotificationListener::CSGMmeDBNotificationListener()
{
}

CSGMmeDBNotificationListener::~CSGMmeDBNotificationListener()
{
    leave(interfaceSGMmeDB, this);
}

CHBEvent *createCSGMmeDBNotificationEvent() __asm__("FUN_08455f94");
CHBEvent *createCSGMmeDBNotificationEvent()
{
    return new CSGMmeDBNotificationEvent;
}

CHBEvent *createCSGMmeDBResponseEvent(CHBInputStream &stream) __asm__("FUN_08456d4c");
CHBEvent *createCSGMmeDBResponseEvent(CHBInputStream &stream)
{
    return new CSGMmeDBResponseEvent(stream);
}

CHBEvent *createCSGMmeDBRequestEvent(CHBInputStream &stream) __asm__("FUN_084571a0");
CHBEvent *createCSGMmeDBRequestEvent(CHBInputStream &stream)
{
    return new CSGMmeDBRequestEvent(stream);
}

CHBEvent *createCSGMmeDBResponseEvent(const CSGMmeDBResponseEvent &other, int proxy) __asm__("FUN_08456d84");
CHBEvent *createCSGMmeDBResponseEvent(const CSGMmeDBResponseEvent &other, int proxy)
{
    return new CSGMmeDBResponseEvent(proxy, other);
}
