/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN28CSPHTunerAnnouncementRequestC1ER14CHBInputStream=0x091be89c _ZTV33CSPHTunerAnnouncementRequestEvent=0x099da8b8 _ZN33CSPHTunerAnnouncementRequestEventD1Ev=0x091be944 _ZN33CSPHTunerAnnouncementRequestEventD0Ev=0x091be964 _ZN33CSPHTunerAnnouncementRequestEventC1Eii=0x091be8e8 _ZN33CSPHTunerAnnouncementRequestEventC1ER14CHBInputStream=0x091be90c _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN29CSPHTunerAnnouncementResponseC1Ev=0x091be454 _ZN29CSPHTunerAnnouncementResponseC1ERKS_=0x091be46c _ZN29CSPHTunerAnnouncementResponseC1ER14CHBInputStream=0x091be504 _ZN29CSPHTunerAnnouncementResponseD1Ev=0x091be4a0 _ZTV34CSPHTunerAnnouncementResponseEvent=0x099da864 _ZN34CSPHTunerAnnouncementResponseEventD1Ev=0x091be618 _ZN34CSPHTunerAnnouncementResponseEventD0Ev=0x091be648 _ZN34CSPHTunerAnnouncementResponseEventC1Eiii=0x091be574 _ZN34CSPHTunerAnnouncementResponseEventC1EiRKS_=0x091be5a4 _ZN34CSPHTunerAnnouncementResponseEventC1ER14CHBInputStream=0x091be5e0 _ZN43CSPHTunerAnnouncementNotificationAttributesC1Ev=0x091be0c8 _ZN43CSPHTunerAnnouncementNotificationAttributesD1Ev=0x091be0e2 _ZTV12CHBDataEventI43CSPHTunerAnnouncementNotificationAttributesE=0x099da7d8 _ZN12CHBDataEventI43CSPHTunerAnnouncementNotificationAttributesEC2Ev=0x091be0f4 _ZN12CHBDataEventI43CSPHTunerAnnouncementNotificationAttributesED2Ev=0x091be124 _ZN12CHBDataEventI43CSPHTunerAnnouncementNotificationAttributesED1Ev=0x091be178 _ZN12CHBDataEventI43CSPHTunerAnnouncementNotificationAttributesED0Ev=0x091be1a8 _ZTV38CSPHTunerAnnouncementNotificationEvent=0x099da808 _ZN38CSPHTunerAnnouncementNotificationEventC1Ev=0x091be154 _ZN38CSPHTunerAnnouncementNotificationEventD1Ev=0x091be2b4 _ZN38CSPHTunerAnnouncementNotificationEventD0Ev=0x091be2d4 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV41CSPHTunerAnnouncementNotificationListener=0x099da7f4 _ZN41CSPHTunerAnnouncementNotificationListenerC2Ev=0x091be1e0 _ZN41CSPHTunerAnnouncementNotificationListenerD2Ev=0x091be204 _ZN41CSPHTunerAnnouncementNotificationListenerD1Ev=0x091be23c _ZN41CSPHTunerAnnouncementNotificationListenerD0Ev=0x091be274 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPHTunerAnnouncementRequest {
public:
    CSPHTunerAnnouncementRequest() {}
    CSPHTunerAnnouncementRequest(CHBInputStream &stream);

private:
    int m_data;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHTunerAnnouncementRequest &request) __asm__("FUN_091be86c");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHTunerAnnouncementRequest &request) __asm__("FUN_091be8b8");

class CSPHTunerAnnouncementRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d8137c");
    static const CHBEventCreator s_creator __asm__("d_09d81370");

    CSPHTunerAnnouncementRequestEvent(int service, int request);
    CSPHTunerAnnouncementRequestEvent(CHBInputStream &stream);
    virtual ~CSPHTunerAnnouncementRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091be990");
    virtual const CHBEventCreator &creator() const __asm__("FUN_091be9b8");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_091bea00");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_091be9cc");

private:
    CSPHTunerAnnouncementRequest m_request;
};

CSPHTunerAnnouncementRequestEvent::CSPHTunerAnnouncementRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPHTunerAnnouncementRequestEvent::CSPHTunerAnnouncementRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPHTunerAnnouncementRequestEvent::~CSPHTunerAnnouncementRequestEvent()
{
}

void *CSPHTunerAnnouncementRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPHTunerAnnouncementRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHTunerAnnouncementRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPHTunerAnnouncementRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSPHTunerAnnouncementResponse {
public:
    CSPHTunerAnnouncementResponse();
    CSPHTunerAnnouncementResponse(const CSPHTunerAnnouncementResponse &other);
    CSPHTunerAnnouncementResponse(CHBInputStream &stream);
    ~CSPHTunerAnnouncementResponse();

private:
    int m_data[3];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHTunerAnnouncementResponse &response) __asm__("FUN_091be4b8");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHTunerAnnouncementResponse &response) __asm__("FUN_091be528");

class CSPHTunerAnnouncementResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d8136c");
    static const CHBEventCreator s_creator __asm__("d_09d81360");

    CSPHTunerAnnouncementResponseEvent(int proxy, int type, int id);
    CSPHTunerAnnouncementResponseEvent(int proxy, const CSPHTunerAnnouncementResponseEvent &other);
    CSPHTunerAnnouncementResponseEvent(CHBInputStream &stream);
    virtual ~CSPHTunerAnnouncementResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091be680");
    virtual const CHBEventCreator &creator() const __asm__("FUN_091be6a8");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_091be6f0");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_091be6bc");

private:
    CSPHTunerAnnouncementResponse m_response;
};

CSPHTunerAnnouncementResponseEvent::CSPHTunerAnnouncementResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPHTunerAnnouncementResponseEvent::CSPHTunerAnnouncementResponseEvent(int proxy, const CSPHTunerAnnouncementResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPHTunerAnnouncementResponseEvent::CSPHTunerAnnouncementResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPHTunerAnnouncementResponseEvent::~CSPHTunerAnnouncementResponseEvent()
{
}

void *CSPHTunerAnnouncementResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPHTunerAnnouncementResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHTunerAnnouncementResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPHTunerAnnouncementResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSPHTunerAnnouncementNotificationAttributes {
public:
    CSPHTunerAnnouncementNotificationAttributes();
    ~CSPHTunerAnnouncementNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPHTunerAnnouncementNotificationAttributes>;
template CHBDataEvent<CSPHTunerAnnouncementNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPHTunerAnnouncementNotificationAttributes>::~CHBDataEvent();

class CSPHTunerAnnouncementNotificationEvent;

class CSPHTunerAnnouncementNotificationListener : public CHBEventReceiver {
public:
    CSPHTunerAnnouncementNotificationListener();
    virtual ~CSPHTunerAnnouncementNotificationListener();
    virtual void onEvent(CSPHTunerAnnouncementNotificationEvent *event) = 0;
};

class CSPHTunerAnnouncementNotificationEvent : public CHBDataEvent<CSPHTunerAnnouncementNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d8135c");

    CSPHTunerAnnouncementNotificationEvent();
    virtual ~CSPHTunerAnnouncementNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091be354");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_091be300");

private:
    static void deliver(CSPHTunerAnnouncementNotificationEvent *event, CSPHTunerAnnouncementNotificationListener *listener) __asm__("FUN_091be338");
};

CSPHTunerAnnouncementNotificationEvent::CSPHTunerAnnouncementNotificationEvent()
{
}

CSPHTunerAnnouncementNotificationEvent::~CSPHTunerAnnouncementNotificationEvent()
{
}

void *CSPHTunerAnnouncementNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPHTunerAnnouncementNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPHTunerAnnouncementNotificationEvent::deliver(CSPHTunerAnnouncementNotificationEvent *event, CSPHTunerAnnouncementNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPHTunerAnnouncement[] __asm__("d_099da824");

CSPHTunerAnnouncementNotificationListener::CSPHTunerAnnouncementNotificationListener()
{
}

CSPHTunerAnnouncementNotificationListener::~CSPHTunerAnnouncementNotificationListener()
{
    leave(interfaceSPHTunerAnnouncement, this);
}

CHBEvent *createCSPHTunerAnnouncementNotificationEvent() __asm__("FUN_091bdb88");
CHBEvent *createCSPHTunerAnnouncementNotificationEvent()
{
    return new CSPHTunerAnnouncementNotificationEvent;
}

CHBEvent *createCSPHTunerAnnouncementResponseEvent(CHBInputStream &stream) __asm__("FUN_091be724");
CHBEvent *createCSPHTunerAnnouncementResponseEvent(CHBInputStream &stream)
{
    return new CSPHTunerAnnouncementResponseEvent(stream);
}

CHBEvent *createCSPHTunerAnnouncementResponseEvent(const CSPHTunerAnnouncementResponseEvent &other, int proxy) __asm__("FUN_091be75c");
CHBEvent *createCSPHTunerAnnouncementResponseEvent(const CSPHTunerAnnouncementResponseEvent &other, int proxy)
{
    return new CSPHTunerAnnouncementResponseEvent(proxy, other);
}

CHBEvent *createCSPHTunerAnnouncementRequestEvent(CHBInputStream &stream) __asm__("FUN_091bea34");
CHBEvent *createCSPHTunerAnnouncementRequestEvent(CHBInputStream &stream)
{
    return new CSPHTunerAnnouncementRequestEvent(stream);
}
