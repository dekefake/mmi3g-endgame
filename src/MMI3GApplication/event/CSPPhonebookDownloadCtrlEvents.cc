/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN31CSPPhonebookDownloadCtrlRequestC1Ev=0x091cc380 _ZN31CSPPhonebookDownloadCtrlRequestC1ER14CHBInputStream=0x091cc40c _ZN31CSPPhonebookDownloadCtrlRequestD1Ev=0x091cc398 _ZTV36CSPPhonebookDownloadCtrlRequestEvent=0x099db718 _ZN36CSPPhonebookDownloadCtrlRequestEventD1Ev=0x091cc4e8 _ZN36CSPPhonebookDownloadCtrlRequestEventD0Ev=0x091cc518 _ZN36CSPPhonebookDownloadCtrlRequestEventC1Eii=0x091cc480 _ZN36CSPPhonebookDownloadCtrlRequestEventC1ER14CHBInputStream=0x091cc4b0 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN32CSPPhonebookDownloadCtrlResponseC1ERKS_=0x091cc020 _ZN32CSPPhonebookDownloadCtrlResponseC1ER14CHBInputStream=0x091cc004 _ZTV37CSPPhonebookDownloadCtrlResponseEvent=0x099db6c0 _ZN37CSPPhonebookDownloadCtrlResponseEventD1Ev=0x091cc148 _ZN37CSPPhonebookDownloadCtrlResponseEventD0Ev=0x091cc168 _ZN37CSPPhonebookDownloadCtrlResponseEventC1Eiii=0x091cc0b0 _ZN37CSPPhonebookDownloadCtrlResponseEventC1EiRKS_=0x091cc0d4 _ZN37CSPPhonebookDownloadCtrlResponseEventC1ER14CHBInputStream=0x091cc110 _ZN46CSPPhonebookDownloadCtrlNotificationAttributesC1Ev=0x091cbc10 _ZN46CSPPhonebookDownloadCtrlNotificationAttributesD1Ev=0x091cbc2a _ZTV12CHBDataEventI46CSPPhonebookDownloadCtrlNotificationAttributesE=0x099db630 _ZN12CHBDataEventI46CSPPhonebookDownloadCtrlNotificationAttributesEC2Ev=0x091cbc3c _ZN12CHBDataEventI46CSPPhonebookDownloadCtrlNotificationAttributesED2Ev=0x091cbc6c _ZN12CHBDataEventI46CSPPhonebookDownloadCtrlNotificationAttributesED1Ev=0x091cbcc0 _ZN12CHBDataEventI46CSPPhonebookDownloadCtrlNotificationAttributesED0Ev=0x091cbcf0 _ZTV41CSPPhonebookDownloadCtrlNotificationEvent=0x099db660 _ZN41CSPPhonebookDownloadCtrlNotificationEventC1Ev=0x091cbc9c _ZN41CSPPhonebookDownloadCtrlNotificationEventD1Ev=0x091cbdfc _ZN41CSPPhonebookDownloadCtrlNotificationEventD0Ev=0x091cbe1c _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV44CSPPhonebookDownloadCtrlNotificationListener=0x099db64c _ZN44CSPPhonebookDownloadCtrlNotificationListenerC2Ev=0x091cbd28 _ZN44CSPPhonebookDownloadCtrlNotificationListenerD2Ev=0x091cbd4c _ZN44CSPPhonebookDownloadCtrlNotificationListenerD1Ev=0x091cbd84 _ZN44CSPPhonebookDownloadCtrlNotificationListenerD0Ev=0x091cbdbc */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPPhonebookDownloadCtrlRequest {
public:
    CSPPhonebookDownloadCtrlRequest();
    CSPPhonebookDownloadCtrlRequest(CHBInputStream &stream);
    ~CSPPhonebookDownloadCtrlRequest();

private:
    int m_data[4];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPPhonebookDownloadCtrlRequest &request) __asm__("FUN_091cc3c0");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPPhonebookDownloadCtrlRequest &request) __asm__("FUN_091cc434");

class CSPPhonebookDownloadCtrlRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d8155c");
    static const CHBEventCreator s_creator __asm__("d_09d81550");

    CSPPhonebookDownloadCtrlRequestEvent(int service, int request);
    CSPPhonebookDownloadCtrlRequestEvent(CHBInputStream &stream);
    virtual ~CSPPhonebookDownloadCtrlRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091cc550");
    virtual const CHBEventCreator &creator() const __asm__("FUN_091cc578");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_091cc5c0");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_091cc58c");

private:
    CSPPhonebookDownloadCtrlRequest m_request;
};

CSPPhonebookDownloadCtrlRequestEvent::CSPPhonebookDownloadCtrlRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPPhonebookDownloadCtrlRequestEvent::CSPPhonebookDownloadCtrlRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPPhonebookDownloadCtrlRequestEvent::~CSPPhonebookDownloadCtrlRequestEvent()
{
}

void *CSPPhonebookDownloadCtrlRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPPhonebookDownloadCtrlRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPPhonebookDownloadCtrlRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPPhonebookDownloadCtrlRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSPPhonebookDownloadCtrlResponse {
public:
    CSPPhonebookDownloadCtrlResponse() {}
    CSPPhonebookDownloadCtrlResponse(const CSPPhonebookDownloadCtrlResponse &other);
    CSPPhonebookDownloadCtrlResponse(CHBInputStream &stream);

private:
    int m_data[6];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPPhonebookDownloadCtrlResponse &response) __asm__("FUN_091cbf9c");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPPhonebookDownloadCtrlResponse &response) __asm__("FUN_091cc048");

class CSPPhonebookDownloadCtrlResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d8154c");
    static const CHBEventCreator s_creator __asm__("d_09d81540");

    CSPPhonebookDownloadCtrlResponseEvent(int proxy, int type, int id);
    CSPPhonebookDownloadCtrlResponseEvent(int proxy, const CSPPhonebookDownloadCtrlResponseEvent &other);
    CSPPhonebookDownloadCtrlResponseEvent(CHBInputStream &stream);
    virtual ~CSPPhonebookDownloadCtrlResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091cc194");
    virtual const CHBEventCreator &creator() const __asm__("FUN_091cc1bc");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_091cc204");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_091cc1d0");

private:
    CSPPhonebookDownloadCtrlResponse m_response;
};

CSPPhonebookDownloadCtrlResponseEvent::CSPPhonebookDownloadCtrlResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPPhonebookDownloadCtrlResponseEvent::CSPPhonebookDownloadCtrlResponseEvent(int proxy, const CSPPhonebookDownloadCtrlResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPPhonebookDownloadCtrlResponseEvent::CSPPhonebookDownloadCtrlResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPPhonebookDownloadCtrlResponseEvent::~CSPPhonebookDownloadCtrlResponseEvent()
{
}

void *CSPPhonebookDownloadCtrlResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPPhonebookDownloadCtrlResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPPhonebookDownloadCtrlResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPPhonebookDownloadCtrlResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSPPhonebookDownloadCtrlNotificationAttributes {
public:
    CSPPhonebookDownloadCtrlNotificationAttributes();
    ~CSPPhonebookDownloadCtrlNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPPhonebookDownloadCtrlNotificationAttributes>;
template CHBDataEvent<CSPPhonebookDownloadCtrlNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPPhonebookDownloadCtrlNotificationAttributes>::~CHBDataEvent();

class CSPPhonebookDownloadCtrlNotificationEvent;

class CSPPhonebookDownloadCtrlNotificationListener : public CHBEventReceiver {
public:
    CSPPhonebookDownloadCtrlNotificationListener();
    virtual ~CSPPhonebookDownloadCtrlNotificationListener();
    virtual void onEvent(CSPPhonebookDownloadCtrlNotificationEvent *event) = 0;
};

class CSPPhonebookDownloadCtrlNotificationEvent : public CHBDataEvent<CSPPhonebookDownloadCtrlNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d8153c");

    CSPPhonebookDownloadCtrlNotificationEvent();
    virtual ~CSPPhonebookDownloadCtrlNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091cbe9c");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_091cbe48");

private:
    static void deliver(CSPPhonebookDownloadCtrlNotificationEvent *event, CSPPhonebookDownloadCtrlNotificationListener *listener) __asm__("FUN_091cbe80");
};

CSPPhonebookDownloadCtrlNotificationEvent::CSPPhonebookDownloadCtrlNotificationEvent()
{
}

CSPPhonebookDownloadCtrlNotificationEvent::~CSPPhonebookDownloadCtrlNotificationEvent()
{
}

void *CSPPhonebookDownloadCtrlNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPPhonebookDownloadCtrlNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPPhonebookDownloadCtrlNotificationEvent::deliver(CSPPhonebookDownloadCtrlNotificationEvent *event, CSPPhonebookDownloadCtrlNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPPhonebookDownloadCtrl[] __asm__("d_099db67c");

CSPPhonebookDownloadCtrlNotificationListener::CSPPhonebookDownloadCtrlNotificationListener()
{
}

CSPPhonebookDownloadCtrlNotificationListener::~CSPPhonebookDownloadCtrlNotificationListener()
{
    leave(interfaceSPPhonebookDownloadCtrl, this);
}

CHBEvent *createCSPPhonebookDownloadCtrlNotificationEvent() __asm__("FUN_091cb614");
CHBEvent *createCSPPhonebookDownloadCtrlNotificationEvent()
{
    return new CSPPhonebookDownloadCtrlNotificationEvent;
}

CHBEvent *createCSPPhonebookDownloadCtrlResponseEvent(CHBInputStream &stream) __asm__("FUN_091cc238");
CHBEvent *createCSPPhonebookDownloadCtrlResponseEvent(CHBInputStream &stream)
{
    return new CSPPhonebookDownloadCtrlResponseEvent(stream);
}

CHBEvent *createCSPPhonebookDownloadCtrlResponseEvent(const CSPPhonebookDownloadCtrlResponseEvent &other, int proxy) __asm__("FUN_091cc270");
CHBEvent *createCSPPhonebookDownloadCtrlResponseEvent(const CSPPhonebookDownloadCtrlResponseEvent &other, int proxy)
{
    return new CSPPhonebookDownloadCtrlResponseEvent(proxy, other);
}

CHBEvent *createCSPPhonebookDownloadCtrlRequestEvent(CHBInputStream &stream) __asm__("FUN_091cc5f4");
CHBEvent *createCSPPhonebookDownloadCtrlRequestEvent(CHBInputStream &stream)
{
    return new CSPPhonebookDownloadCtrlRequestEvent(stream);
}
