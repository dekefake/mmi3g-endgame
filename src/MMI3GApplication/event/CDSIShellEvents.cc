/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN16CDSIShellRequestC1Ev=0x08706580 _ZN16CDSIShellRequestC1ER14CHBInputStream=0x087065f0 _ZN16CDSIShellRequestD1Ev=0x08706598 _ZTV21CDSIShellRequestEvent=0x095d7510 _ZN21CDSIShellRequestEventD1Ev=0x087066bc _ZN21CDSIShellRequestEventD0Ev=0x087066ec _ZN21CDSIShellRequestEventC1Eii=0x08706654 _ZN21CDSIShellRequestEventC1ER14CHBInputStream=0x08706684 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN17CDSIShellResponseC1ERKS_=0x08706254 _ZN17CDSIShellResponseC1ER14CHBInputStream=0x08706238 _ZTV22CDSIShellResponseEvent=0x095d74c8 _ZN22CDSIShellResponseEventD1Ev=0x08706348 _ZN22CDSIShellResponseEventD0Ev=0x08706368 _ZN22CDSIShellResponseEventC1Eiii=0x087062b0 _ZN22CDSIShellResponseEventC1EiRKS_=0x087062d4 _ZN22CDSIShellResponseEventC1ER14CHBInputStream=0x08706310 _ZN15CDirectoryRangeC1ERKS_=0x08704bd4 _ZN15CDirectoryRangeD1Ev=0x087040f8 _ZTV12CHBDataEventI15CDirectoryRangeE=0x095d6b98 _ZN12CHBDataEventI15CDirectoryRangeEC2ERKS0_=0x08704c08 _ZN12CHBDataEventI15CDirectoryRangeED2Ev=0x08704b84 _ZN12CHBDataEventI15CDirectoryRangeED1Ev=0x08704f34 _ZN12CHBDataEventI15CDirectoryRangeED0Ev=0x08704f64 _ZTV19CDSIShellSAMsgEvent=0x095d6b7c _ZN19CDSIShellSAMsgEventC1ERK15CDirectoryRange=0x08704c40 _ZN19CDSIShellSAMsgEventD1Ev=0x08705334 _ZN19CDSIShellSAMsgEventD0Ev=0x08705354 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV27CDSIShellSAMsgEventListener=0x095d6b68 _ZN27CDSIShellSAMsgEventListenerC2Ev=0x08704a58 _ZN27CDSIShellSAMsgEventListenerD2Ev=0x08704a38 _ZN27CDSIShellSAMsgEventListenerD1Ev=0x08704b38 _ZN27CDSIShellSAMsgEventListenerD0Ev=0x08704b58 _ZN31CDSIShellNotificationAttributesC1Ev=0x08705e6c _ZN31CDSIShellNotificationAttributesD1Ev=0x08705e86 _ZTV12CHBDataEventI31CDSIShellNotificationAttributesE=0x095d7454 _ZN12CHBDataEventI31CDSIShellNotificationAttributesEC2Ev=0x08705e98 _ZN12CHBDataEventI31CDSIShellNotificationAttributesED2Ev=0x08705ec8 _ZN12CHBDataEventI31CDSIShellNotificationAttributesED1Ev=0x08705f1c _ZN12CHBDataEventI31CDSIShellNotificationAttributesED0Ev=0x08705f4c _ZTV26CDSIShellNotificationEvent=0x095d7484 _ZN26CDSIShellNotificationEventC1Ev=0x08705ef8 _ZN26CDSIShellNotificationEventD1Ev=0x08706058 _ZN26CDSIShellNotificationEventD0Ev=0x08706078 _ZTV29CDSIShellNotificationListener=0x095d7470 _ZN29CDSIShellNotificationListenerC2Ev=0x08705f84 _ZN29CDSIShellNotificationListenerD2Ev=0x08705fa8 _ZN29CDSIShellNotificationListenerD1Ev=0x08705fe0 _ZN29CDSIShellNotificationListenerD0Ev=0x08706018 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CDSIShellRequest {
public:
    CDSIShellRequest();
    CDSIShellRequest(CHBInputStream &stream);
    ~CDSIShellRequest();

private:
    int m_data[3];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CDSIShellRequest &request) __asm__("FUN_087065b0");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CDSIShellRequest &request) __asm__("FUN_08706614");

class CDSIShellRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09cf6320");
    static const CHBEventCreator s_creator __asm__("d_09cf6314");

    CDSIShellRequestEvent(int service, int request);
    CDSIShellRequestEvent(CHBInputStream &stream);
    virtual ~CDSIShellRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08706724");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0870674c");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08706794");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08706760");

private:
    CDSIShellRequest m_request;
};

CDSIShellRequestEvent::CDSIShellRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CDSIShellRequestEvent::CDSIShellRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CDSIShellRequestEvent::~CDSIShellRequestEvent()
{
}

void *CDSIShellRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CDSIShellRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CDSIShellRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CDSIShellRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CDSIShellResponse {
public:
    CDSIShellResponse() {}
    CDSIShellResponse(const CDSIShellResponse &other);
    CDSIShellResponse(CHBInputStream &stream);

private:
    int m_data[3];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CDSIShellResponse &response) __asm__("FUN_087061f8");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CDSIShellResponse &response) __asm__("FUN_08706270");

class CDSIShellResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09cf6310");
    static const CHBEventCreator s_creator __asm__("d_09cf6304");

    CDSIShellResponseEvent(int proxy, int type, int id);
    CDSIShellResponseEvent(int proxy, const CDSIShellResponseEvent &other);
    CDSIShellResponseEvent(CHBInputStream &stream);
    virtual ~CDSIShellResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08706394");
    virtual const CHBEventCreator &creator() const __asm__("FUN_087063bc");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08706404");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_087063d0");

private:
    CDSIShellResponse m_response;
};

CDSIShellResponseEvent::CDSIShellResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CDSIShellResponseEvent::CDSIShellResponseEvent(int proxy, const CDSIShellResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CDSIShellResponseEvent::CDSIShellResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CDSIShellResponseEvent::~CDSIShellResponseEvent()
{
}

void *CDSIShellResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CDSIShellResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CDSIShellResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CDSIShellResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CDirectoryRange {
public:
    CDirectoryRange(const CDirectoryRange &other);
    ~CDirectoryRange();

private:
    int m_data[7];
};

extern template class CHBDataEvent<CDirectoryRange>;
template CHBDataEvent<CDirectoryRange>::CHBDataEvent(const CDirectoryRange &);
template CHBDataEvent<CDirectoryRange>::~CHBDataEvent();

class CDSIShellSAMsgEvent;

class CDSIShellSAMsgEventListener : public CHBEventReceiver {
public:
    CDSIShellSAMsgEventListener();
    virtual ~CDSIShellSAMsgEventListener();
    virtual void onEvent(CDSIShellSAMsgEvent *event) = 0;
};

class CDSIShellSAMsgEvent : public CHBDataEvent<CDirectoryRange> {
public:
    static const CHBEventType s_type __asm__("d_09cf6234");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_08703e3c");

    CDSIShellSAMsgEvent(const CDirectoryRange &data);
    virtual ~CDSIShellSAMsgEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08705380");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_087053a8");

private:
    static void deliver(CDSIShellSAMsgEvent *event, CDSIShellSAMsgEventListener *listener) __asm__("FUN_087053e0");
};

CDSIShellSAMsgEvent::CDSIShellSAMsgEvent(const CDirectoryRange &data) : CHBDataEvent<CDirectoryRange>(data)
{
}

CDSIShellSAMsgEvent::~CDSIShellSAMsgEvent()
{
}

void *CDSIShellSAMsgEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CDSIShellSAMsgEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CDSIShellSAMsgEvent::deliver(CDSIShellSAMsgEvent *event, CDSIShellSAMsgEventListener *listener)
{
    listener->onEvent(event);
}

CDSIShellSAMsgEventListener::CDSIShellSAMsgEventListener()
{
}

CDSIShellSAMsgEventListener::~CDSIShellSAMsgEventListener()
{
}

class CDSIShellNotificationAttributes {
public:
    CDSIShellNotificationAttributes();
    ~CDSIShellNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CDSIShellNotificationAttributes>;
template CHBDataEvent<CDSIShellNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CDSIShellNotificationAttributes>::~CHBDataEvent();

class CDSIShellNotificationEvent;

class CDSIShellNotificationListener : public CHBEventReceiver {
public:
    CDSIShellNotificationListener();
    virtual ~CDSIShellNotificationListener();
    virtual void onEvent(CDSIShellNotificationEvent *event) = 0;
};

class CDSIShellNotificationEvent : public CHBDataEvent<CDSIShellNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09cf6300");

    CDSIShellNotificationEvent();
    virtual ~CDSIShellNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_087060f8");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_087060a4");

private:
    static void deliver(CDSIShellNotificationEvent *event, CDSIShellNotificationListener *listener) __asm__("FUN_087060dc");
};

CDSIShellNotificationEvent::CDSIShellNotificationEvent()
{
}

CDSIShellNotificationEvent::~CDSIShellNotificationEvent()
{
}

void *CDSIShellNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CDSIShellNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CDSIShellNotificationEvent::deliver(CDSIShellNotificationEvent *event, CDSIShellNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceDSIShell[] __asm__("s_095d74a0");

CDSIShellNotificationListener::CDSIShellNotificationListener()
{
}

CDSIShellNotificationListener::~CDSIShellNotificationListener()
{
    leave(interfaceDSIShell, this);
}

void CDSIShellSAMsgEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

CHBEvent *createCDSIShellNotificationEvent() __asm__("FUN_087059a4");
CHBEvent *createCDSIShellNotificationEvent()
{
    return new CDSIShellNotificationEvent;
}

CHBEvent *createCDSIShellResponseEvent(CHBInputStream &stream) __asm__("FUN_08706438");
CHBEvent *createCDSIShellResponseEvent(CHBInputStream &stream)
{
    return new CDSIShellResponseEvent(stream);
}

CHBEvent *createCDSIShellRequestEvent(CHBInputStream &stream) __asm__("FUN_087067c8");
CHBEvent *createCDSIShellRequestEvent(CHBInputStream &stream)
{
    return new CDSIShellRequestEvent(stream);
}

CHBEvent *createCDSIShellSAMsgEvent(const CDirectoryRange &data) __asm__("FUN_08704c64");
CHBEvent *createCDSIShellSAMsgEvent(const CDirectoryRange &data)
{
    return new CDSIShellSAMsgEvent(data);
}

CHBEvent *createCDSIShellResponseEvent(const CDSIShellResponseEvent &other, int proxy) __asm__("FUN_08706470");
CHBEvent *createCDSIShellResponseEvent(const CDSIShellResponseEvent &other, int proxy)
{
    return new CDSIShellResponseEvent(proxy, other);
}
