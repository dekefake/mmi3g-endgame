/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN39CSPHInfotainmentRecorderInternalRequestC1ER14CHBInputStream=0x0918067c _ZTV44CSPHInfotainmentRecorderInternalRequestEvent=0x099d6b80 _ZN44CSPHInfotainmentRecorderInternalRequestEventD1Ev=0x09180714 _ZN44CSPHInfotainmentRecorderInternalRequestEventD0Ev=0x09180734 _ZN44CSPHInfotainmentRecorderInternalRequestEventC1Eii=0x091806b8 _ZN44CSPHInfotainmentRecorderInternalRequestEventC1ER14CHBInputStream=0x091806dc _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZTV45CSPHInfotainmentRecorderInternalResponseEvent=0x099d6b20 _ZN45CSPHInfotainmentRecorderInternalResponseEventD1Ev=0x09180410 _ZN45CSPHInfotainmentRecorderInternalResponseEventD0Ev=0x09180430 _ZN45CSPHInfotainmentRecorderInternalResponseEventC1Eiii=0x091803a4 _ZN45CSPHInfotainmentRecorderInternalResponseEventC1EiRKS_=0x091803c8 _ZN45CSPHInfotainmentRecorderInternalResponseEventC1ER14CHBInputStream=0x091803ec _ZN54CSPHInfotainmentRecorderInternalNotificationAttributesC1Ev=0x09180128 _ZN54CSPHInfotainmentRecorderInternalNotificationAttributesD1Ev=0x09180142 _ZTV12CHBDataEventI54CSPHInfotainmentRecorderInternalNotificationAttributesE=0x099d6a94 _ZN12CHBDataEventI54CSPHInfotainmentRecorderInternalNotificationAttributesEC2Ev=0x09180154 _ZN12CHBDataEventI54CSPHInfotainmentRecorderInternalNotificationAttributesED2Ev=0x09180184 _ZN12CHBDataEventI54CSPHInfotainmentRecorderInternalNotificationAttributesED1Ev=0x091801d8 _ZN12CHBDataEventI54CSPHInfotainmentRecorderInternalNotificationAttributesED0Ev=0x09180208 _ZTV49CSPHInfotainmentRecorderInternalNotificationEvent=0x099d6ab0 _ZN49CSPHInfotainmentRecorderInternalNotificationEventC1Ev=0x091801b4 _ZN49CSPHInfotainmentRecorderInternalNotificationEventD1Ev=0x09180240 _ZN49CSPHInfotainmentRecorderInternalNotificationEventD0Ev=0x09180260 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPHInfotainmentRecorderInternalRequest {
public:
    CSPHInfotainmentRecorderInternalRequest() {}
    CSPHInfotainmentRecorderInternalRequest(CHBInputStream &stream);

private:
    int m_data;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHInfotainmentRecorderInternalRequest &request) __asm__("FUN_0918065c");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHInfotainmentRecorderInternalRequest &request) __asm__("FUN_09180698");

class CSPHInfotainmentRecorderInternalRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d80bb0");
    static const CHBEventCreator s_creator __asm__("d_09d80ba4");

    CSPHInfotainmentRecorderInternalRequestEvent(int service, int request);
    CSPHInfotainmentRecorderInternalRequestEvent(CHBInputStream &stream);
    virtual ~CSPHInfotainmentRecorderInternalRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09180760");
    virtual const CHBEventCreator &creator() const __asm__("FUN_09180788");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_091807d0");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0918079c");

private:
    CSPHInfotainmentRecorderInternalRequest m_request;
};

CSPHInfotainmentRecorderInternalRequestEvent::CSPHInfotainmentRecorderInternalRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPHInfotainmentRecorderInternalRequestEvent::CSPHInfotainmentRecorderInternalRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPHInfotainmentRecorderInternalRequestEvent::~CSPHInfotainmentRecorderInternalRequestEvent()
{
}

void *CSPHInfotainmentRecorderInternalRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPHInfotainmentRecorderInternalRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHInfotainmentRecorderInternalRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPHInfotainmentRecorderInternalRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSPHInfotainmentRecorderInternalResponse {
};

class CSPHInfotainmentRecorderInternalResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d80ba0");
    static const CHBEventCreator s_creator __asm__("d_09d80b94");

    CSPHInfotainmentRecorderInternalResponseEvent(int proxy, int type, int id);
    CSPHInfotainmentRecorderInternalResponseEvent(int proxy, const CSPHInfotainmentRecorderInternalResponseEvent &other);
    CSPHInfotainmentRecorderInternalResponseEvent(CHBInputStream &stream);
    virtual ~CSPHInfotainmentRecorderInternalResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0918045c");
    virtual const CHBEventCreator &creator() const __asm__("FUN_09180484");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_091804b8");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_09180498");

private:
    CSPHInfotainmentRecorderInternalResponse m_response;
};

CSPHInfotainmentRecorderInternalResponseEvent::CSPHInfotainmentRecorderInternalResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPHInfotainmentRecorderInternalResponseEvent::CSPHInfotainmentRecorderInternalResponseEvent(int proxy, const CSPHInfotainmentRecorderInternalResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other)
{
}

CSPHInfotainmentRecorderInternalResponseEvent::CSPHInfotainmentRecorderInternalResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream)
{
}

CSPHInfotainmentRecorderInternalResponseEvent::~CSPHInfotainmentRecorderInternalResponseEvent()
{
}

void *CSPHInfotainmentRecorderInternalResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPHInfotainmentRecorderInternalResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHInfotainmentRecorderInternalResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    return stream;
}

CHBOutputStream &CSPHInfotainmentRecorderInternalResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    return stream;
}

class CSPHInfotainmentRecorderInternalNotificationAttributes {
public:
    CSPHInfotainmentRecorderInternalNotificationAttributes();
    ~CSPHInfotainmentRecorderInternalNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPHInfotainmentRecorderInternalNotificationAttributes>;
template CHBDataEvent<CSPHInfotainmentRecorderInternalNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPHInfotainmentRecorderInternalNotificationAttributes>::~CHBDataEvent();

class CSPHInfotainmentRecorderInternalNotificationEvent : public CHBDataEvent<CSPHInfotainmentRecorderInternalNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d80b90");

    CSPHInfotainmentRecorderInternalNotificationEvent();
    virtual ~CSPHInfotainmentRecorderInternalNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091802e0");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_0918028c");

private:
    static void deliver(CSPHInfotainmentRecorderInternalNotificationEvent *event, CHBEventListener<CSPHInfotainmentRecorderInternalNotificationEvent> *listener) __asm__("FUN_091802c4");
};

CSPHInfotainmentRecorderInternalNotificationEvent::CSPHInfotainmentRecorderInternalNotificationEvent()
{
}

CSPHInfotainmentRecorderInternalNotificationEvent::~CSPHInfotainmentRecorderInternalNotificationEvent()
{
}

void *CSPHInfotainmentRecorderInternalNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPHInfotainmentRecorderInternalNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPHInfotainmentRecorderInternalNotificationEvent::deliver(CSPHInfotainmentRecorderInternalNotificationEvent *event, CHBEventListener<CSPHInfotainmentRecorderInternalNotificationEvent> *listener)
{
    listener->onEvent(event);
}

CHBEvent *createCSPHInfotainmentRecorderInternalNotificationEvent() __asm__("FUN_0917fdbc");
CHBEvent *createCSPHInfotainmentRecorderInternalNotificationEvent()
{
    return new CSPHInfotainmentRecorderInternalNotificationEvent;
}

CHBEvent *createCSPHInfotainmentRecorderInternalRequestEvent(CHBInputStream &stream) __asm__("FUN_09180804");
CHBEvent *createCSPHInfotainmentRecorderInternalRequestEvent(CHBInputStream &stream)
{
    return new CSPHInfotainmentRecorderInternalRequestEvent(stream);
}

CHBEvent *createCSPHInfotainmentRecorderInternalResponseEvent(CHBInputStream &stream) __asm__("FUN_091804d8");
CHBEvent *createCSPHInfotainmentRecorderInternalResponseEvent(CHBInputStream &stream)
{
    return new CSPHInfotainmentRecorderInternalResponseEvent(stream);
}

CHBEvent *createCSPHInfotainmentRecorderInternalResponseEvent(const CSPHInfotainmentRecorderInternalResponseEvent &other, int proxy) __asm__("FUN_09180510");
CHBEvent *createCSPHInfotainmentRecorderInternalResponseEvent(const CSPHInfotainmentRecorderInternalResponseEvent &other, int proxy)
{
    return new CSPHInfotainmentRecorderInternalResponseEvent(proxy, other);
}
