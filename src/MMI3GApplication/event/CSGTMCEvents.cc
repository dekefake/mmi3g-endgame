/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN13CSGTMCRequestC1Ev=0x0810f0d8 _ZN13CSGTMCRequestC1ER14CHBInputStream=0x0810f220 _ZN13CSGTMCRequestD1Ev=0x0810f048 _ZTV18CSGTMCRequestEvent=0x093e8d84 _ZN18CSGTMCRequestEventD1Ev=0x0810f0a8 _ZN18CSGTMCRequestEventD0Ev=0x0810f070 _ZN18CSGTMCRequestEventC1Eii=0x0810f100 _ZN18CSGTMCRequestEventC1ER14CHBInputStream=0x0810f25c _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN14CSGTMCResponseC1Ev=0x0810e674 _ZN14CSGTMCResponseC1ERKS_=0x0810edf0 _ZN14CSGTMCResponseC1ER14CHBInputStream=0x0810ed1c _ZN14CSGTMCResponseD1Ev=0x0810e5b8 _ZTV19CSGTMCResponseEvent=0x093e8d2c _ZN19CSGTMCResponseEventD1Ev=0x0810e644 _ZN19CSGTMCResponseEventD0Ev=0x0810e60c _ZN19CSGTMCResponseEventC1Eiii=0x0810e6c4 _ZN19CSGTMCResponseEventC1ER14CHBInputStream=0x0810ed80 _ZN19CSGTMCResponseEventC1EiRKS_=0x0810eec0 _ZN28CSGTMCNotificationAttributesC1Ev=0x08da4fe4 _ZN28CSGTMCNotificationAttributesD1Ev=0x08da4ffe _ZTV12CHBDataEventI28CSGTMCNotificationAttributesE=0x0984d7ec _ZN12CHBDataEventI28CSGTMCNotificationAttributesEC2Ev=0x08da5010 _ZN12CHBDataEventI28CSGTMCNotificationAttributesED2Ev=0x08da5040 _ZN12CHBDataEventI28CSGTMCNotificationAttributesED1Ev=0x08da5094 _ZN12CHBDataEventI28CSGTMCNotificationAttributesED0Ev=0x08da50c4 _ZTV23CSGTMCNotificationEvent=0x0984d81c _ZN23CSGTMCNotificationEventC1Ev=0x08da5070 _ZN23CSGTMCNotificationEventD1Ev=0x08da51d0 _ZN23CSGTMCNotificationEventD0Ev=0x08da51f0 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV26CSGTMCNotificationListener=0x0984d808 _ZN26CSGTMCNotificationListenerC2Ev=0x08da50fc _ZN26CSGTMCNotificationListenerD2Ev=0x08da5120 _ZN26CSGTMCNotificationListenerD1Ev=0x08da5158 _ZN26CSGTMCNotificationListenerD0Ev=0x08da5190 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSGTMCRequest {
public:
    CSGTMCRequest();
    CSGTMCRequest(CHBInputStream &stream);
    ~CSGTMCRequest();

private:
    int m_data[16];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGTMCRequest &request) __asm__("FUN_0810f1a8");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGTMCRequest &request) __asm__("FUN_0810f130");

class CSGTMCRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09a6cbf0");
    static const CHBEventCreator s_creator __asm__("d_09a6cbe4");

    CSGTMCRequestEvent(int service, int request);
    CSGTMCRequestEvent(CHBInputStream &stream);
    virtual ~CSGTMCRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0810f00c");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0810f034");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0810f174");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0810f1ec");

private:
    CSGTMCRequest m_request;
};

CSGTMCRequestEvent::CSGTMCRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSGTMCRequestEvent::CSGTMCRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSGTMCRequestEvent::~CSGTMCRequestEvent()
{
}

void *CSGTMCRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSGTMCRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGTMCRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSGTMCRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSGTMCResponse {
public:
    CSGTMCResponse();
    CSGTMCResponse(const CSGTMCResponse &other);
    CSGTMCResponse(CHBInputStream &stream);
    ~CSGTMCResponse();

private:
    int m_data[65];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGTMCResponse &response) __asm__("FUN_0810ec60");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGTMCResponse &response) __asm__("FUN_0810e914");

class CSGTMCResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09a6cbe0");
    static const CHBEventCreator s_creator __asm__("d_09a6cbd4");

    CSGTMCResponseEvent(int proxy, int type, int id);
    CSGTMCResponseEvent(int proxy, const CSGTMCResponseEvent &other);
    CSGTMCResponseEvent(CHBInputStream &stream);
    virtual ~CSGTMCResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0810e57c");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0810e5a4");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0810e99c");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0810ece8");

private:
    CSGTMCResponse m_response;
};

CSGTMCResponseEvent::CSGTMCResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSGTMCResponseEvent::CSGTMCResponseEvent(int proxy, const CSGTMCResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSGTMCResponseEvent::CSGTMCResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSGTMCResponseEvent::~CSGTMCResponseEvent()
{
}

void *CSGTMCResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSGTMCResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGTMCResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSGTMCResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSGTMCNotificationAttributes {
public:
    CSGTMCNotificationAttributes();
    ~CSGTMCNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSGTMCNotificationAttributes>;
template CHBDataEvent<CSGTMCNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSGTMCNotificationAttributes>::~CHBDataEvent();

class CSGTMCNotificationEvent;

class CSGTMCNotificationListener : public CHBEventReceiver {
public:
    CSGTMCNotificationListener();
    virtual ~CSGTMCNotificationListener();
    virtual void onEvent(CSGTMCNotificationEvent *event) = 0;
};

class CSGTMCNotificationEvent : public CHBDataEvent<CSGTMCNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d0f930");

    CSGTMCNotificationEvent();
    virtual ~CSGTMCNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08da5270");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08da521c");

private:
    static void deliver(CSGTMCNotificationEvent *event, CSGTMCNotificationListener *listener) __asm__("FUN_08da5254");
};

CSGTMCNotificationEvent::CSGTMCNotificationEvent()
{
}

CSGTMCNotificationEvent::~CSGTMCNotificationEvent()
{
}

void *CSGTMCNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSGTMCNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSGTMCNotificationEvent::deliver(CSGTMCNotificationEvent *event, CSGTMCNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSGTMC[] __asm__("s_0984d838");

CSGTMCNotificationListener::CSGTMCNotificationListener()
{
}

CSGTMCNotificationListener::~CSGTMCNotificationListener()
{
    leave(interfaceSGTMC, this);
}

CHBEvent *createCSGTMCRequestEvent(CHBInputStream &stream) __asm__("FUN_0810f294");
CHBEvent *createCSGTMCRequestEvent(CHBInputStream &stream)
{
    return new CSGTMCRequestEvent(stream);
}

CHBEvent *createCSGTMCNotificationEvent() __asm__("FUN_08da492c");
CHBEvent *createCSGTMCNotificationEvent()
{
    return new CSGTMCNotificationEvent;
}

CHBEvent *createCSGTMCResponseEvent(CHBInputStream &stream) __asm__("FUN_0810edb8");
CHBEvent *createCSGTMCResponseEvent(CHBInputStream &stream)
{
    return new CSGTMCResponseEvent(stream);
}

CHBEvent *createCSGTMCResponseEvent(const CSGTMCResponseEvent &other, int proxy) __asm__("FUN_0810eefc");
CHBEvent *createCSGTMCResponseEvent(const CSGTMCResponseEvent &other, int proxy)
{
    return new CSGTMCResponseEvent(proxy, other);
}
