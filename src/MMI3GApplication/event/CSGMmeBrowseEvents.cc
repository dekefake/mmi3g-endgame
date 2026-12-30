/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN19CSGMmeBrowseRequestC1Ev=0x0845f7a4 _ZN19CSGMmeBrowseRequestC1ER14CHBInputStream=0x0845f814 _ZN19CSGMmeBrowseRequestD1Ev=0x0845f7bc _ZTV24CSGMmeBrowseRequestEvent=0x0951cc1c _ZN24CSGMmeBrowseRequestEventD1Ev=0x0845f8e0 _ZN24CSGMmeBrowseRequestEventD0Ev=0x0845f910 _ZN24CSGMmeBrowseRequestEventC1Eii=0x0845f878 _ZN24CSGMmeBrowseRequestEventC1ER14CHBInputStream=0x0845f8a8 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN20CSGMmeBrowseResponseC1ERKS_=0x0845f41c _ZN20CSGMmeBrowseResponseC1ER14CHBInputStream=0x0845f400 _ZTV25CSGMmeBrowseResponseEvent=0x0951cbd0 _ZN25CSGMmeBrowseResponseEventD1Ev=0x0845f56c _ZN25CSGMmeBrowseResponseEventD0Ev=0x0845f58c _ZN25CSGMmeBrowseResponseEventC1Eiii=0x0845f4d4 _ZN25CSGMmeBrowseResponseEventC1EiRKS_=0x0845f4f8 _ZN25CSGMmeBrowseResponseEventC1ER14CHBInputStream=0x0845f534 _ZN34CSGMmeBrowseNotificationAttributesC1Ev=0x0845f0d0 _ZN34CSGMmeBrowseNotificationAttributesD1Ev=0x0845f0ea _ZTV12CHBDataEventI34CSGMmeBrowseNotificationAttributesE=0x0951cb6c _ZN12CHBDataEventI34CSGMmeBrowseNotificationAttributesEC2Ev=0x0845f0fc _ZN12CHBDataEventI34CSGMmeBrowseNotificationAttributesED2Ev=0x0845f12c _ZN12CHBDataEventI34CSGMmeBrowseNotificationAttributesED1Ev=0x0845f180 _ZN12CHBDataEventI34CSGMmeBrowseNotificationAttributesED0Ev=0x0845f1b0 _ZTV29CSGMmeBrowseNotificationEvent=0x0951cb88 _ZN29CSGMmeBrowseNotificationEventC1Ev=0x0845f15c _ZN29CSGMmeBrowseNotificationEventD1Ev=0x0845f1e8 _ZN29CSGMmeBrowseNotificationEventD0Ev=0x0845f208 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSGMmeBrowseRequest {
public:
    CSGMmeBrowseRequest();
    CSGMmeBrowseRequest(CHBInputStream &stream);
    ~CSGMmeBrowseRequest();

private:
    int m_data[5];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGMmeBrowseRequest &request) __asm__("FUN_0845f7d4");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGMmeBrowseRequest &request) __asm__("FUN_0845f838");

class CSGMmeBrowseRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdc694");
    static const CHBEventCreator s_creator __asm__("d_09cdc688");

    CSGMmeBrowseRequestEvent(int service, int request);
    CSGMmeBrowseRequestEvent(CHBInputStream &stream);
    virtual ~CSGMmeBrowseRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0845f948");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0845f970");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0845f9b8");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0845f984");

private:
    CSGMmeBrowseRequest m_request;
};

CSGMmeBrowseRequestEvent::CSGMmeBrowseRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSGMmeBrowseRequestEvent::CSGMmeBrowseRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSGMmeBrowseRequestEvent::~CSGMmeBrowseRequestEvent()
{
}

void *CSGMmeBrowseRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSGMmeBrowseRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGMmeBrowseRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSGMmeBrowseRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSGMmeBrowseResponse {
public:
    CSGMmeBrowseResponse() {}
    CSGMmeBrowseResponse(const CSGMmeBrowseResponse &other);
    CSGMmeBrowseResponse(CHBInputStream &stream);

private:
    int m_data[12];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGMmeBrowseResponse &response) __asm__("FUN_0845f388");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGMmeBrowseResponse &response) __asm__("FUN_0845f45c");

class CSGMmeBrowseResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdc684");
    static const CHBEventCreator s_creator __asm__("d_09cdc678");

    CSGMmeBrowseResponseEvent(int proxy, int type, int id);
    CSGMmeBrowseResponseEvent(int proxy, const CSGMmeBrowseResponseEvent &other);
    CSGMmeBrowseResponseEvent(CHBInputStream &stream);
    virtual ~CSGMmeBrowseResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0845f5b8");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0845f5e0");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0845f628");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0845f5f4");

private:
    CSGMmeBrowseResponse m_response;
};

CSGMmeBrowseResponseEvent::CSGMmeBrowseResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSGMmeBrowseResponseEvent::CSGMmeBrowseResponseEvent(int proxy, const CSGMmeBrowseResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSGMmeBrowseResponseEvent::CSGMmeBrowseResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSGMmeBrowseResponseEvent::~CSGMmeBrowseResponseEvent()
{
}

void *CSGMmeBrowseResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSGMmeBrowseResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGMmeBrowseResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSGMmeBrowseResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSGMmeBrowseNotificationAttributes {
public:
    CSGMmeBrowseNotificationAttributes();
    ~CSGMmeBrowseNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSGMmeBrowseNotificationAttributes>;
template CHBDataEvent<CSGMmeBrowseNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSGMmeBrowseNotificationAttributes>::~CHBDataEvent();

class CSGMmeBrowseNotificationEvent : public CHBDataEvent<CSGMmeBrowseNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09cdc674");

    CSGMmeBrowseNotificationEvent();
    virtual ~CSGMmeBrowseNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0845f288");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_0845f234");

private:
    static void deliver(CSGMmeBrowseNotificationEvent *event, CHBEventListener<CSGMmeBrowseNotificationEvent> *listener) __asm__("FUN_0845f26c");
};

CSGMmeBrowseNotificationEvent::CSGMmeBrowseNotificationEvent()
{
}

CSGMmeBrowseNotificationEvent::~CSGMmeBrowseNotificationEvent()
{
}

void *CSGMmeBrowseNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSGMmeBrowseNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSGMmeBrowseNotificationEvent::deliver(CSGMmeBrowseNotificationEvent *event, CHBEventListener<CSGMmeBrowseNotificationEvent> *listener)
{
    listener->onEvent(event);
}

CHBEvent *createCSGMmeBrowseNotificationEvent() __asm__("FUN_0845eb50");
CHBEvent *createCSGMmeBrowseNotificationEvent()
{
    return new CSGMmeBrowseNotificationEvent;
}

CHBEvent *createCSGMmeBrowseResponseEvent(CHBInputStream &stream) __asm__("FUN_0845f65c");
CHBEvent *createCSGMmeBrowseResponseEvent(CHBInputStream &stream)
{
    return new CSGMmeBrowseResponseEvent(stream);
}

CHBEvent *createCSGMmeBrowseRequestEvent(CHBInputStream &stream) __asm__("FUN_0845f9ec");
CHBEvent *createCSGMmeBrowseRequestEvent(CHBInputStream &stream)
{
    return new CSGMmeBrowseRequestEvent(stream);
}

CHBEvent *createCSGMmeBrowseResponseEvent(const CSGMmeBrowseResponseEvent &other, int proxy) __asm__("FUN_0845f694");
CHBEvent *createCSGMmeBrowseResponseEvent(const CSGMmeBrowseResponseEvent &other, int proxy)
{
    return new CSGMmeBrowseResponseEvent(proxy, other);
}
