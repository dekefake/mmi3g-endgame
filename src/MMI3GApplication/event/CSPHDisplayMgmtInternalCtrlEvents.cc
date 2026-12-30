/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN34CSPHDisplayMgmtInternalCtrlRequestC1ER14CHBInputStream=0x088d3460 _ZTV39CSPHDisplayMgmtInternalCtrlRequestEvent=0x096a5650 _ZN39CSPHDisplayMgmtInternalCtrlRequestEventD1Ev=0x088d350c _ZN39CSPHDisplayMgmtInternalCtrlRequestEventD0Ev=0x088d352c _ZN39CSPHDisplayMgmtInternalCtrlRequestEventC1Eii=0x088d34b0 _ZN39CSPHDisplayMgmtInternalCtrlRequestEventC1ER14CHBInputStream=0x088d34d4 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZTV40CSPHDisplayMgmtInternalCtrlResponseEvent=0x096a55f4 _ZN40CSPHDisplayMgmtInternalCtrlResponseEventD1Ev=0x088d31e0 _ZN40CSPHDisplayMgmtInternalCtrlResponseEventD0Ev=0x088d3200 _ZN40CSPHDisplayMgmtInternalCtrlResponseEventC1Eiii=0x088d3174 _ZN40CSPHDisplayMgmtInternalCtrlResponseEventC1EiRKS_=0x088d3198 _ZN40CSPHDisplayMgmtInternalCtrlResponseEventC1ER14CHBInputStream=0x088d31bc _ZN49CSPHDisplayMgmtInternalCtrlNotificationAttributesC1Ev=0x088d2ef8 _ZN49CSPHDisplayMgmtInternalCtrlNotificationAttributesD1Ev=0x088d2f12 _ZTV12CHBDataEventI49CSPHDisplayMgmtInternalCtrlNotificationAttributesE=0x096a5570 _ZN12CHBDataEventI49CSPHDisplayMgmtInternalCtrlNotificationAttributesEC2Ev=0x088d2f24 _ZN12CHBDataEventI49CSPHDisplayMgmtInternalCtrlNotificationAttributesED2Ev=0x088d2f54 _ZN12CHBDataEventI49CSPHDisplayMgmtInternalCtrlNotificationAttributesED1Ev=0x088d2fa8 _ZN12CHBDataEventI49CSPHDisplayMgmtInternalCtrlNotificationAttributesED0Ev=0x088d2fd8 _ZTV44CSPHDisplayMgmtInternalCtrlNotificationEvent=0x096a558c _ZN44CSPHDisplayMgmtInternalCtrlNotificationEventC1Ev=0x088d2f84 _ZN44CSPHDisplayMgmtInternalCtrlNotificationEventD1Ev=0x088d3010 _ZN44CSPHDisplayMgmtInternalCtrlNotificationEventD0Ev=0x088d3030 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPHDisplayMgmtInternalCtrlRequest {
public:
    CSPHDisplayMgmtInternalCtrlRequest() {}
    CSPHDisplayMgmtInternalCtrlRequest(CHBInputStream &stream);

private:
    int m_data[2];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHDisplayMgmtInternalCtrlRequest &request) __asm__("FUN_088d342c");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHDisplayMgmtInternalCtrlRequest &request) __asm__("FUN_088d347c");

class CSPHDisplayMgmtInternalCtrlRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d0187c");
    static const CHBEventCreator s_creator __asm__("d_09d01870");

    CSPHDisplayMgmtInternalCtrlRequestEvent(int service, int request);
    CSPHDisplayMgmtInternalCtrlRequestEvent(CHBInputStream &stream);
    virtual ~CSPHDisplayMgmtInternalCtrlRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_088d3558");
    virtual const CHBEventCreator &creator() const __asm__("FUN_088d3580");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_088d35c8");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_088d3594");

private:
    CSPHDisplayMgmtInternalCtrlRequest m_request;
};

CSPHDisplayMgmtInternalCtrlRequestEvent::CSPHDisplayMgmtInternalCtrlRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPHDisplayMgmtInternalCtrlRequestEvent::CSPHDisplayMgmtInternalCtrlRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPHDisplayMgmtInternalCtrlRequestEvent::~CSPHDisplayMgmtInternalCtrlRequestEvent()
{
}

void *CSPHDisplayMgmtInternalCtrlRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPHDisplayMgmtInternalCtrlRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHDisplayMgmtInternalCtrlRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPHDisplayMgmtInternalCtrlRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSPHDisplayMgmtInternalCtrlResponse {
};

class CSPHDisplayMgmtInternalCtrlResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d0186c");
    static const CHBEventCreator s_creator __asm__("d_09d01860");

    CSPHDisplayMgmtInternalCtrlResponseEvent(int proxy, int type, int id);
    CSPHDisplayMgmtInternalCtrlResponseEvent(int proxy, const CSPHDisplayMgmtInternalCtrlResponseEvent &other);
    CSPHDisplayMgmtInternalCtrlResponseEvent(CHBInputStream &stream);
    virtual ~CSPHDisplayMgmtInternalCtrlResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_088d322c");
    virtual const CHBEventCreator &creator() const __asm__("FUN_088d3254");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_088d3288");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_088d3268");

private:
    CSPHDisplayMgmtInternalCtrlResponse m_response;
};

CSPHDisplayMgmtInternalCtrlResponseEvent::CSPHDisplayMgmtInternalCtrlResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPHDisplayMgmtInternalCtrlResponseEvent::CSPHDisplayMgmtInternalCtrlResponseEvent(int proxy, const CSPHDisplayMgmtInternalCtrlResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other)
{
}

CSPHDisplayMgmtInternalCtrlResponseEvent::CSPHDisplayMgmtInternalCtrlResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream)
{
}

CSPHDisplayMgmtInternalCtrlResponseEvent::~CSPHDisplayMgmtInternalCtrlResponseEvent()
{
}

void *CSPHDisplayMgmtInternalCtrlResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPHDisplayMgmtInternalCtrlResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHDisplayMgmtInternalCtrlResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    return stream;
}

CHBOutputStream &CSPHDisplayMgmtInternalCtrlResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    return stream;
}

class CSPHDisplayMgmtInternalCtrlNotificationAttributes {
public:
    CSPHDisplayMgmtInternalCtrlNotificationAttributes();
    ~CSPHDisplayMgmtInternalCtrlNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPHDisplayMgmtInternalCtrlNotificationAttributes>;
template CHBDataEvent<CSPHDisplayMgmtInternalCtrlNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPHDisplayMgmtInternalCtrlNotificationAttributes>::~CHBDataEvent();

class CSPHDisplayMgmtInternalCtrlNotificationEvent : public CHBDataEvent<CSPHDisplayMgmtInternalCtrlNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d0185c");

    CSPHDisplayMgmtInternalCtrlNotificationEvent();
    virtual ~CSPHDisplayMgmtInternalCtrlNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_088d30b0");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_088d305c");

private:
    static void deliver(CSPHDisplayMgmtInternalCtrlNotificationEvent *event, CHBEventListener<CSPHDisplayMgmtInternalCtrlNotificationEvent> *listener) __asm__("FUN_088d3094");
};

CSPHDisplayMgmtInternalCtrlNotificationEvent::CSPHDisplayMgmtInternalCtrlNotificationEvent()
{
}

CSPHDisplayMgmtInternalCtrlNotificationEvent::~CSPHDisplayMgmtInternalCtrlNotificationEvent()
{
}

void *CSPHDisplayMgmtInternalCtrlNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPHDisplayMgmtInternalCtrlNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPHDisplayMgmtInternalCtrlNotificationEvent::deliver(CSPHDisplayMgmtInternalCtrlNotificationEvent *event, CHBEventListener<CSPHDisplayMgmtInternalCtrlNotificationEvent> *listener)
{
    listener->onEvent(event);
}

CHBEvent *createCSPHDisplayMgmtInternalCtrlNotificationEvent() __asm__("FUN_088d2b4c");
CHBEvent *createCSPHDisplayMgmtInternalCtrlNotificationEvent()
{
    return new CSPHDisplayMgmtInternalCtrlNotificationEvent;
}

CHBEvent *createCSPHDisplayMgmtInternalCtrlRequestEvent(CHBInputStream &stream) __asm__("FUN_088d35fc");
CHBEvent *createCSPHDisplayMgmtInternalCtrlRequestEvent(CHBInputStream &stream)
{
    return new CSPHDisplayMgmtInternalCtrlRequestEvent(stream);
}

CHBEvent *createCSPHDisplayMgmtInternalCtrlResponseEvent(CHBInputStream &stream) __asm__("FUN_088d32a8");
CHBEvent *createCSPHDisplayMgmtInternalCtrlResponseEvent(CHBInputStream &stream)
{
    return new CSPHDisplayMgmtInternalCtrlResponseEvent(stream);
}

CHBEvent *createCSPHDisplayMgmtInternalCtrlResponseEvent(const CSPHDisplayMgmtInternalCtrlResponseEvent &other, int proxy) __asm__("FUN_088d32e0");
CHBEvent *createCSPHDisplayMgmtInternalCtrlResponseEvent(const CSPHDisplayMgmtInternalCtrlResponseEvent &other, int proxy)
{
    return new CSPHDisplayMgmtInternalCtrlResponseEvent(proxy, other);
}
