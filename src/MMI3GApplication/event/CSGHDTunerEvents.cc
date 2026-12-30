/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN17CSGHDTunerRequestC1Ev=0x08443a60 _ZN17CSGHDTunerRequestC1ER14CHBInputStream=0x08443aac _ZN17CSGHDTunerRequestD1Ev=0x08443adc _ZTV22CSGHDTunerRequestEvent=0x0951b1cc _ZN22CSGHDTunerRequestEventD1Ev=0x08443b90 _ZN22CSGHDTunerRequestEventD0Ev=0x08443bc0 _ZN22CSGHDTunerRequestEventC1Eii=0x08443b28 _ZN22CSGHDTunerRequestEventC1ER14CHBInputStream=0x08443b58 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN18CSGHDTunerResponseC1Ev=0x08443628 _ZN18CSGHDTunerResponseC1ERKS_=0x08443640 _ZN18CSGHDTunerResponseC1ER14CHBInputStream=0x084436c8 _ZN18CSGHDTunerResponseD1Ev=0x0844367c _ZTV23CSGHDTunerResponseEvent=0x0951b184 _ZN23CSGHDTunerResponseEventD1Ev=0x084437d0 _ZN23CSGHDTunerResponseEventD0Ev=0x08443800 _ZN23CSGHDTunerResponseEventC1Eiii=0x0844372c _ZN23CSGHDTunerResponseEventC1EiRKS_=0x0844375c _ZN23CSGHDTunerResponseEventC1ER14CHBInputStream=0x08443798 _ZN32CSGHDTunerNotificationAttributesC1Ev=0x08fadebc _ZN32CSGHDTunerNotificationAttributesD1Ev=0x08faded6 _ZTV12CHBDataEventI32CSGHDTunerNotificationAttributesE=0x099519d4 _ZN12CHBDataEventI32CSGHDTunerNotificationAttributesEC2Ev=0x08fadee8 _ZN12CHBDataEventI32CSGHDTunerNotificationAttributesED2Ev=0x08fadf18 _ZN12CHBDataEventI32CSGHDTunerNotificationAttributesED1Ev=0x08fadf6c _ZN12CHBDataEventI32CSGHDTunerNotificationAttributesED0Ev=0x08fadf9c _ZTV27CSGHDTunerNotificationEvent=0x09951a04 _ZN27CSGHDTunerNotificationEventC1Ev=0x08fadf48 _ZN27CSGHDTunerNotificationEventD1Ev=0x08fae0a8 _ZN27CSGHDTunerNotificationEventD0Ev=0x08fae0c8 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV30CSGHDTunerNotificationListener=0x099519f0 _ZN30CSGHDTunerNotificationListenerC2Ev=0x08fadfd4 _ZN30CSGHDTunerNotificationListenerD2Ev=0x08fadff8 _ZN30CSGHDTunerNotificationListenerD1Ev=0x08fae030 _ZN30CSGHDTunerNotificationListenerD0Ev=0x08fae068 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSGHDTunerRequest {
public:
    CSGHDTunerRequest();
    CSGHDTunerRequest(CHBInputStream &stream);
    ~CSGHDTunerRequest();

private:
    int m_data[4];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGHDTunerRequest &request) __asm__("FUN_08443a78");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGHDTunerRequest &request) __asm__("FUN_08443af4");

class CSGHDTunerRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdc324");
    static const CHBEventCreator s_creator __asm__("d_09cdc318");

    CSGHDTunerRequestEvent(int service, int request);
    CSGHDTunerRequestEvent(CHBInputStream &stream);
    virtual ~CSGHDTunerRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08443bf8");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08443c20");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08443c68");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08443c34");

private:
    CSGHDTunerRequest m_request;
};

CSGHDTunerRequestEvent::CSGHDTunerRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSGHDTunerRequestEvent::CSGHDTunerRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSGHDTunerRequestEvent::~CSGHDTunerRequestEvent()
{
}

void *CSGHDTunerRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSGHDTunerRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGHDTunerRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSGHDTunerRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSGHDTunerResponse {
public:
    CSGHDTunerResponse();
    CSGHDTunerResponse(const CSGHDTunerResponse &other);
    CSGHDTunerResponse(CHBInputStream &stream);
    ~CSGHDTunerResponse();

private:
    int m_data[8];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGHDTunerResponse &response) __asm__("FUN_08443694");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGHDTunerResponse &response) __asm__("FUN_084436f8");

class CSGHDTunerResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdc314");
    static const CHBEventCreator s_creator __asm__("d_09cdc308");

    CSGHDTunerResponseEvent(int proxy, int type, int id);
    CSGHDTunerResponseEvent(int proxy, const CSGHDTunerResponseEvent &other);
    CSGHDTunerResponseEvent(CHBInputStream &stream);
    virtual ~CSGHDTunerResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08443838");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08443860");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_084438a8");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08443874");

private:
    CSGHDTunerResponse m_response;
};

CSGHDTunerResponseEvent::CSGHDTunerResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSGHDTunerResponseEvent::CSGHDTunerResponseEvent(int proxy, const CSGHDTunerResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSGHDTunerResponseEvent::CSGHDTunerResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSGHDTunerResponseEvent::~CSGHDTunerResponseEvent()
{
}

void *CSGHDTunerResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSGHDTunerResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGHDTunerResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSGHDTunerResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSGHDTunerNotificationAttributes {
public:
    CSGHDTunerNotificationAttributes();
    ~CSGHDTunerNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSGHDTunerNotificationAttributes>;
template CHBDataEvent<CSGHDTunerNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSGHDTunerNotificationAttributes>::~CHBDataEvent();

class CSGHDTunerNotificationEvent;

class CSGHDTunerNotificationListener : public CHBEventReceiver {
public:
    CSGHDTunerNotificationListener();
    virtual ~CSGHDTunerNotificationListener();
    virtual void onEvent(CSGHDTunerNotificationEvent *event) = 0;
};

class CSGHDTunerNotificationEvent : public CHBDataEvent<CSGHDTunerNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d78188");

    CSGHDTunerNotificationEvent();
    virtual ~CSGHDTunerNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08fae148");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08fae0f4");

private:
    static void deliver(CSGHDTunerNotificationEvent *event, CSGHDTunerNotificationListener *listener) __asm__("FUN_08fae12c");
};

CSGHDTunerNotificationEvent::CSGHDTunerNotificationEvent()
{
}

CSGHDTunerNotificationEvent::~CSGHDTunerNotificationEvent()
{
}

void *CSGHDTunerNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSGHDTunerNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSGHDTunerNotificationEvent::deliver(CSGHDTunerNotificationEvent *event, CSGHDTunerNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSGHDTuner[] __asm__("s_09951a20");

CSGHDTunerNotificationListener::CSGHDTunerNotificationListener()
{
}

CSGHDTunerNotificationListener::~CSGHDTunerNotificationListener()
{
    leave(interfaceSGHDTuner, this);
}

CHBEvent *createCSGHDTunerNotificationEvent() __asm__("FUN_08fad9c8");
CHBEvent *createCSGHDTunerNotificationEvent()
{
    return new CSGHDTunerNotificationEvent;
}

CHBEvent *createCSGHDTunerResponseEvent(CHBInputStream &stream) __asm__("FUN_084438dc");
CHBEvent *createCSGHDTunerResponseEvent(CHBInputStream &stream)
{
    return new CSGHDTunerResponseEvent(stream);
}

CHBEvent *createCSGHDTunerResponseEvent(const CSGHDTunerResponseEvent &other, int proxy) __asm__("FUN_08443914");
CHBEvent *createCSGHDTunerResponseEvent(const CSGHDTunerResponseEvent &other, int proxy)
{
    return new CSGHDTunerResponseEvent(proxy, other);
}

CHBEvent *createCSGHDTunerRequestEvent(CHBInputStream &stream) __asm__("FUN_08443c9c");
CHBEvent *createCSGHDTunerRequestEvent(CHBInputStream &stream)
{
    return new CSGHDTunerRequestEvent(stream);
}
