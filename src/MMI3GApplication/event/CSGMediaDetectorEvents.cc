/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZTV28CSGMediaDetectorRequestEvent=0x0951d4b4 _ZN28CSGMediaDetectorRequestEventD1Ev=0x08469934 _ZN28CSGMediaDetectorRequestEventD0Ev=0x08469954 _ZN28CSGMediaDetectorRequestEventC1ER14CHBInputStream=0x08469910 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN24CSGMediaDetectorResponseC1Ev=0x084691a4 _ZN24CSGMediaDetectorResponseC1ERKS_=0x08469734 _ZN24CSGMediaDetectorResponseC1ER14CHBInputStream=0x08469678 _ZN24CSGMediaDetectorResponseD1Ev=0x084690f8 _ZTV29CSGMediaDetectorResponseEvent=0x0951d444 _ZN29CSGMediaDetectorResponseEventD1Ev=0x08469174 _ZN29CSGMediaDetectorResponseEventD0Ev=0x0846913c _ZN29CSGMediaDetectorResponseEventC1Eiii=0x084691dc _ZN29CSGMediaDetectorResponseEventC1ER14CHBInputStream=0x084696c4 _ZN29CSGMediaDetectorResponseEventC1EiRKS_=0x084697c4 _ZN38CSGMediaDetectorNotificationAttributesC1Ev=0x08468d6c _ZN38CSGMediaDetectorNotificationAttributesD1Ev=0x08468d86 _ZTV12CHBDataEventI38CSGMediaDetectorNotificationAttributesE=0x0951d3c4 _ZN12CHBDataEventI38CSGMediaDetectorNotificationAttributesEC2Ev=0x08468d98 _ZN12CHBDataEventI38CSGMediaDetectorNotificationAttributesED2Ev=0x08468dc8 _ZN12CHBDataEventI38CSGMediaDetectorNotificationAttributesED1Ev=0x08468e1c _ZN12CHBDataEventI38CSGMediaDetectorNotificationAttributesED0Ev=0x08468e4c _ZTV33CSGMediaDetectorNotificationEvent=0x0951d3f4 _ZN33CSGMediaDetectorNotificationEventC1Ev=0x08468df8 _ZN33CSGMediaDetectorNotificationEventD1Ev=0x08468f58 _ZN33CSGMediaDetectorNotificationEventD0Ev=0x08468f78 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV36CSGMediaDetectorNotificationListener=0x0951d3e0 _ZN36CSGMediaDetectorNotificationListenerC2Ev=0x08468e84 _ZN36CSGMediaDetectorNotificationListenerD2Ev=0x08468ea8 _ZN36CSGMediaDetectorNotificationListenerD1Ev=0x08468ee0 _ZN36CSGMediaDetectorNotificationListenerD0Ev=0x08468f18 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSGMediaDetectorRequest {
};

class CSGMediaDetectorRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdc794");
    static const CHBEventCreator s_creator __asm__("d_09cdc788");

    CSGMediaDetectorRequestEvent(CHBInputStream &stream);
    virtual ~CSGMediaDetectorRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08469980");
    virtual const CHBEventCreator &creator() const __asm__("FUN_084699a8");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_084699dc");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_084699bc");

private:
    CSGMediaDetectorRequest m_request;
};

CSGMediaDetectorRequestEvent::CSGMediaDetectorRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream)
{
}

CSGMediaDetectorRequestEvent::~CSGMediaDetectorRequestEvent()
{
}

void *CSGMediaDetectorRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSGMediaDetectorRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGMediaDetectorRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    return stream;
}

CHBOutputStream &CSGMediaDetectorRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    return stream;
}

class CSGMediaDetectorResponse {
public:
    CSGMediaDetectorResponse();
    CSGMediaDetectorResponse(const CSGMediaDetectorResponse &other);
    CSGMediaDetectorResponse(CHBInputStream &stream);
    ~CSGMediaDetectorResponse();

private:
    int m_data[17];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGMediaDetectorResponse &response) __asm__("FUN_084695ec");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGMediaDetectorResponse &response) __asm__("FUN_084692dc");

class CSGMediaDetectorResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdc784");
    static const CHBEventCreator s_creator __asm__("d_09cdc778");

    CSGMediaDetectorResponseEvent(int proxy, int type, int id);
    CSGMediaDetectorResponseEvent(int proxy, const CSGMediaDetectorResponseEvent &other);
    CSGMediaDetectorResponseEvent(CHBInputStream &stream);
    virtual ~CSGMediaDetectorResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_084690bc");
    virtual const CHBEventCreator &creator() const __asm__("FUN_084690e4");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08469334");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08469644");

private:
    CSGMediaDetectorResponse m_response;
};

CSGMediaDetectorResponseEvent::CSGMediaDetectorResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSGMediaDetectorResponseEvent::CSGMediaDetectorResponseEvent(int proxy, const CSGMediaDetectorResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSGMediaDetectorResponseEvent::CSGMediaDetectorResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSGMediaDetectorResponseEvent::~CSGMediaDetectorResponseEvent()
{
}

void *CSGMediaDetectorResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSGMediaDetectorResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGMediaDetectorResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSGMediaDetectorResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSGMediaDetectorNotificationAttributes {
public:
    CSGMediaDetectorNotificationAttributes();
    ~CSGMediaDetectorNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSGMediaDetectorNotificationAttributes>;
template CHBDataEvent<CSGMediaDetectorNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSGMediaDetectorNotificationAttributes>::~CHBDataEvent();

class CSGMediaDetectorNotificationEvent;

class CSGMediaDetectorNotificationListener : public CHBEventReceiver {
public:
    CSGMediaDetectorNotificationListener();
    virtual ~CSGMediaDetectorNotificationListener();
    virtual void onEvent(CSGMediaDetectorNotificationEvent *event) = 0;
};

class CSGMediaDetectorNotificationEvent : public CHBDataEvent<CSGMediaDetectorNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09cdc774");

    CSGMediaDetectorNotificationEvent();
    virtual ~CSGMediaDetectorNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08468ff8");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08468fa4");

private:
    static void deliver(CSGMediaDetectorNotificationEvent *event, CSGMediaDetectorNotificationListener *listener) __asm__("FUN_08468fdc");
};

CSGMediaDetectorNotificationEvent::CSGMediaDetectorNotificationEvent()
{
}

CSGMediaDetectorNotificationEvent::~CSGMediaDetectorNotificationEvent()
{
}

void *CSGMediaDetectorNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSGMediaDetectorNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSGMediaDetectorNotificationEvent::deliver(CSGMediaDetectorNotificationEvent *event, CSGMediaDetectorNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSGMediaDetector[] __asm__("s_0951d410");

CSGMediaDetectorNotificationListener::CSGMediaDetectorNotificationListener()
{
}

CSGMediaDetectorNotificationListener::~CSGMediaDetectorNotificationListener()
{
    leave(interfaceSGMediaDetector, this);
}

CHBEvent *createCSGMediaDetectorNotificationEvent() __asm__("FUN_0846880c");
CHBEvent *createCSGMediaDetectorNotificationEvent()
{
    return new CSGMediaDetectorNotificationEvent;
}

CHBEvent *createCSGMediaDetectorResponseEvent(CHBInputStream &stream) __asm__("FUN_084696fc");
CHBEvent *createCSGMediaDetectorResponseEvent(CHBInputStream &stream)
{
    return new CSGMediaDetectorResponseEvent(stream);
}

CHBEvent *createCSGMediaDetectorResponseEvent(const CSGMediaDetectorResponseEvent &other, int proxy) __asm__("FUN_08469800");
CHBEvent *createCSGMediaDetectorResponseEvent(const CSGMediaDetectorResponseEvent &other, int proxy)
{
    return new CSGMediaDetectorResponseEvent(proxy, other);
}

CHBEvent *createCSGMediaDetectorRequestEvent(CHBInputStream &stream) __asm__("FUN_084699fc");
CHBEvent *createCSGMediaDetectorRequestEvent(CHBInputStream &stream)
{
    return new CSGMediaDetectorRequestEvent(stream);
}
