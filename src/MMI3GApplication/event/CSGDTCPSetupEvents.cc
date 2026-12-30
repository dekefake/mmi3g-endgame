/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN19CSGDTCPSetupRequestC1Ev=0x0848d720 _ZN19CSGDTCPSetupRequestC1ER14CHBInputStream=0x0848d7d8 _ZN19CSGDTCPSetupRequestD1Ev=0x0848d758 _ZTV24CSGDTCPSetupRequestEvent=0x09523bb0 _ZN24CSGDTCPSetupRequestEventD1Ev=0x0848d8d4 _ZN24CSGDTCPSetupRequestEventD0Ev=0x0848d904 _ZN24CSGDTCPSetupRequestEventC1Eii=0x0848d86c _ZN24CSGDTCPSetupRequestEventC1ER14CHBInputStream=0x0848d89c _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN20CSGDTCPSetupResponseC1Ev=0x0848d2f8 _ZN20CSGDTCPSetupResponseC1ERKS_=0x0848d320 _ZN20CSGDTCPSetupResponseC1ER14CHBInputStream=0x0848d3c0 _ZN20CSGDTCPSetupResponseD1Ev=0x0848d368 _ZTV25CSGDTCPSetupResponseEvent=0x09523b64 _ZN25CSGDTCPSetupResponseEventD1Ev=0x0848d4cc _ZN25CSGDTCPSetupResponseEventD0Ev=0x0848d4fc _ZN25CSGDTCPSetupResponseEventC1Eiii=0x0848d428 _ZN25CSGDTCPSetupResponseEventC1EiRKS_=0x0848d458 _ZN25CSGDTCPSetupResponseEventC1ER14CHBInputStream=0x0848d494 _ZN34CSGDTCPSetupNotificationAttributesC1Ev=0x0848cfa8 _ZN34CSGDTCPSetupNotificationAttributesD1Ev=0x0848cfc2 _ZTV12CHBDataEventI34CSGDTCPSetupNotificationAttributesE=0x09523aec _ZN12CHBDataEventI34CSGDTCPSetupNotificationAttributesEC2Ev=0x0848cfd4 _ZN12CHBDataEventI34CSGDTCPSetupNotificationAttributesED2Ev=0x0848d004 _ZN12CHBDataEventI34CSGDTCPSetupNotificationAttributesED1Ev=0x0848d058 _ZN12CHBDataEventI34CSGDTCPSetupNotificationAttributesED0Ev=0x0848d088 _ZTV29CSGDTCPSetupNotificationEvent=0x09523b1c _ZN29CSGDTCPSetupNotificationEventC1Ev=0x0848d034 _ZN29CSGDTCPSetupNotificationEventD1Ev=0x0848d194 _ZN29CSGDTCPSetupNotificationEventD0Ev=0x0848d1b4 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV32CSGDTCPSetupNotificationListener=0x09523b08 _ZN32CSGDTCPSetupNotificationListenerC2Ev=0x0848d0c0 _ZN32CSGDTCPSetupNotificationListenerD2Ev=0x0848d0e4 _ZN32CSGDTCPSetupNotificationListenerD1Ev=0x0848d11c _ZN32CSGDTCPSetupNotificationListenerD0Ev=0x0848d154 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSGDTCPSetupRequest {
public:
    CSGDTCPSetupRequest();
    CSGDTCPSetupRequest(CHBInputStream &stream);
    ~CSGDTCPSetupRequest();

private:
    int m_data[20];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGDTCPSetupRequest &request) __asm__("FUN_0848d790");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGDTCPSetupRequest &request) __asm__("FUN_0848d824");

class CSGDTCPSetupRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdd03c");
    static const CHBEventCreator s_creator __asm__("d_09cdd030");

    CSGDTCPSetupRequestEvent(int service, int request);
    CSGDTCPSetupRequestEvent(CHBInputStream &stream);
    virtual ~CSGDTCPSetupRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0848d93c");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0848d964");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0848d9ac");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0848d978");

private:
    CSGDTCPSetupRequest m_request;
};

CSGDTCPSetupRequestEvent::CSGDTCPSetupRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSGDTCPSetupRequestEvent::CSGDTCPSetupRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSGDTCPSetupRequestEvent::~CSGDTCPSetupRequestEvent()
{
}

void *CSGDTCPSetupRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSGDTCPSetupRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGDTCPSetupRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSGDTCPSetupRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSGDTCPSetupResponse {
public:
    CSGDTCPSetupResponse();
    CSGDTCPSetupResponse(const CSGDTCPSetupResponse &other);
    CSGDTCPSetupResponse(CHBInputStream &stream);
    ~CSGDTCPSetupResponse();

private:
    int m_data[12];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGDTCPSetupResponse &response) __asm__("FUN_0848d390");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGDTCPSetupResponse &response) __asm__("FUN_0848d3f8");

class CSGDTCPSetupResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdd02c");
    static const CHBEventCreator s_creator __asm__("d_09cdd020");

    CSGDTCPSetupResponseEvent(int proxy, int type, int id);
    CSGDTCPSetupResponseEvent(int proxy, const CSGDTCPSetupResponseEvent &other);
    CSGDTCPSetupResponseEvent(CHBInputStream &stream);
    virtual ~CSGDTCPSetupResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0848d534");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0848d55c");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0848d5a4");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0848d570");

private:
    CSGDTCPSetupResponse m_response;
};

CSGDTCPSetupResponseEvent::CSGDTCPSetupResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSGDTCPSetupResponseEvent::CSGDTCPSetupResponseEvent(int proxy, const CSGDTCPSetupResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSGDTCPSetupResponseEvent::CSGDTCPSetupResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSGDTCPSetupResponseEvent::~CSGDTCPSetupResponseEvent()
{
}

void *CSGDTCPSetupResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSGDTCPSetupResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGDTCPSetupResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSGDTCPSetupResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSGDTCPSetupNotificationAttributes {
public:
    CSGDTCPSetupNotificationAttributes();
    ~CSGDTCPSetupNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSGDTCPSetupNotificationAttributes>;
template CHBDataEvent<CSGDTCPSetupNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSGDTCPSetupNotificationAttributes>::~CHBDataEvent();

class CSGDTCPSetupNotificationEvent;

class CSGDTCPSetupNotificationListener : public CHBEventReceiver {
public:
    CSGDTCPSetupNotificationListener();
    virtual ~CSGDTCPSetupNotificationListener();
    virtual void onEvent(CSGDTCPSetupNotificationEvent *event) = 0;
};

class CSGDTCPSetupNotificationEvent : public CHBDataEvent<CSGDTCPSetupNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09cdd01c");

    CSGDTCPSetupNotificationEvent();
    virtual ~CSGDTCPSetupNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0848d234");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_0848d1e0");

private:
    static void deliver(CSGDTCPSetupNotificationEvent *event, CSGDTCPSetupNotificationListener *listener) __asm__("FUN_0848d218");
};

CSGDTCPSetupNotificationEvent::CSGDTCPSetupNotificationEvent()
{
}

CSGDTCPSetupNotificationEvent::~CSGDTCPSetupNotificationEvent()
{
}

void *CSGDTCPSetupNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSGDTCPSetupNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSGDTCPSetupNotificationEvent::deliver(CSGDTCPSetupNotificationEvent *event, CSGDTCPSetupNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSGDTCPSetup[] __asm__("s_09523b38");

CSGDTCPSetupNotificationListener::CSGDTCPSetupNotificationListener()
{
}

CSGDTCPSetupNotificationListener::~CSGDTCPSetupNotificationListener()
{
    leave(interfaceSGDTCPSetup, this);
}

CHBEvent *createCSGDTCPSetupNotificationEvent() __asm__("FUN_0848c92c");
CHBEvent *createCSGDTCPSetupNotificationEvent()
{
    return new CSGDTCPSetupNotificationEvent;
}

CHBEvent *createCSGDTCPSetupResponseEvent(CHBInputStream &stream) __asm__("FUN_0848d5d8");
CHBEvent *createCSGDTCPSetupResponseEvent(CHBInputStream &stream)
{
    return new CSGDTCPSetupResponseEvent(stream);
}

CHBEvent *createCSGDTCPSetupRequestEvent(CHBInputStream &stream) __asm__("FUN_0848d9e0");
CHBEvent *createCSGDTCPSetupRequestEvent(CHBInputStream &stream)
{
    return new CSGDTCPSetupRequestEvent(stream);
}

CHBEvent *createCSGDTCPSetupResponseEvent(const CSGDTCPSetupResponseEvent &other, int proxy) __asm__("FUN_0848d610");
CHBEvent *createCSGDTCPSetupResponseEvent(const CSGDTCPSetupResponseEvent &other, int proxy)
{
    return new CSGDTCPSetupResponseEvent(proxy, other);
}
