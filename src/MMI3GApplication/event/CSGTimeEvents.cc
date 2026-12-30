/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN14CSGTimeRequestC1Ev=0x08555538 _ZN14CSGTimeRequestC1ER14CHBInputStream=0x08555620 _ZN14CSGTimeRequestD1Ev=0x08555558 _ZTV19CSGTimeRequestEvent=0x0955b2b4 _ZN19CSGTimeRequestEventD1Ev=0x0855575c _ZN19CSGTimeRequestEventD0Ev=0x0855578c _ZN19CSGTimeRequestEventC1Eii=0x085556f4 _ZN19CSGTimeRequestEventC1ER14CHBInputStream=0x08555724 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN15CSGTimeResponseC1Ev=0x08555020 _ZN15CSGTimeResponseC1ERKS_=0x08555038 _ZN15CSGTimeResponseC1ER14CHBInputStream=0x08555174 _ZN15CSGTimeResponseD1Ev=0x085550b4 _ZTV20CSGTimeResponseEvent=0x0955b26c _ZN20CSGTimeResponseEventD1Ev=0x085552e4 _ZN20CSGTimeResponseEventD0Ev=0x08555314 _ZN20CSGTimeResponseEventC1Eiii=0x08555240 _ZN20CSGTimeResponseEventC1EiRKS_=0x08555270 _ZN20CSGTimeResponseEventC1ER14CHBInputStream=0x085552ac _ZN29CSGTimeNotificationAttributesC1Ev=0x090509b4 _ZN29CSGTimeNotificationAttributesD1Ev=0x090509ce _ZTV12CHBDataEventI29CSGTimeNotificationAttributesE=0x09985cb4 _ZN12CHBDataEventI29CSGTimeNotificationAttributesEC2Ev=0x090509e0 _ZN12CHBDataEventI29CSGTimeNotificationAttributesED2Ev=0x09050a10 _ZN12CHBDataEventI29CSGTimeNotificationAttributesED1Ev=0x09050a64 _ZN12CHBDataEventI29CSGTimeNotificationAttributesED0Ev=0x09050a94 _ZTV24CSGTimeNotificationEvent=0x09985cd0 _ZN24CSGTimeNotificationEventC1Ev=0x09050a40 _ZN24CSGTimeNotificationEventD1Ev=0x09050acc _ZN24CSGTimeNotificationEventD0Ev=0x09050aec _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSGTimeRequest {
public:
    CSGTimeRequest();
    CSGTimeRequest(CHBInputStream &stream);
    ~CSGTimeRequest();

private:
    int m_data[23];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGTimeRequest &request) __asm__("FUN_08555584");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGTimeRequest &request) __asm__("FUN_08555658");

class CSGTimeRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09ce0104");
    static const CHBEventCreator s_creator __asm__("d_09ce00f8");

    CSGTimeRequestEvent(int service, int request);
    CSGTimeRequestEvent(CHBInputStream &stream);
    virtual ~CSGTimeRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_085557c4");
    virtual const CHBEventCreator &creator() const __asm__("FUN_085557ec");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08555834");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08555800");

private:
    CSGTimeRequest m_request;
};

CSGTimeRequestEvent::CSGTimeRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSGTimeRequestEvent::CSGTimeRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSGTimeRequestEvent::~CSGTimeRequestEvent()
{
}

void *CSGTimeRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSGTimeRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGTimeRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSGTimeRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSGTimeResponse {
public:
    CSGTimeResponse();
    CSGTimeResponse(const CSGTimeResponse &other);
    CSGTimeResponse(CHBInputStream &stream);
    ~CSGTimeResponse();

private:
    int m_data[22];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGTimeResponse &response) __asm__("FUN_085550cc");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGTimeResponse &response) __asm__("FUN_08555198");

class CSGTimeResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09ce00f4");
    static const CHBEventCreator s_creator __asm__("d_09ce00e8");

    CSGTimeResponseEvent(int proxy, int type, int id);
    CSGTimeResponseEvent(int proxy, const CSGTimeResponseEvent &other);
    CSGTimeResponseEvent(CHBInputStream &stream);
    virtual ~CSGTimeResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0855534c");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08555374");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_085553bc");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08555388");

private:
    CSGTimeResponse m_response;
};

CSGTimeResponseEvent::CSGTimeResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSGTimeResponseEvent::CSGTimeResponseEvent(int proxy, const CSGTimeResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSGTimeResponseEvent::CSGTimeResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSGTimeResponseEvent::~CSGTimeResponseEvent()
{
}

void *CSGTimeResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSGTimeResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGTimeResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSGTimeResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSGTimeNotificationAttributes {
public:
    CSGTimeNotificationAttributes();
    ~CSGTimeNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSGTimeNotificationAttributes>;
template CHBDataEvent<CSGTimeNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSGTimeNotificationAttributes>::~CHBDataEvent();

class CSGTimeNotificationEvent : public CHBDataEvent<CSGTimeNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d7dd38");

    CSGTimeNotificationEvent();
    virtual ~CSGTimeNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09050b6c");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_09050b18");

private:
    static void deliver(CSGTimeNotificationEvent *event, CHBEventListener<CSGTimeNotificationEvent> *listener) __asm__("FUN_09050b50");
};

CSGTimeNotificationEvent::CSGTimeNotificationEvent()
{
}

CSGTimeNotificationEvent::~CSGTimeNotificationEvent()
{
}

void *CSGTimeNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSGTimeNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSGTimeNotificationEvent::deliver(CSGTimeNotificationEvent *event, CHBEventListener<CSGTimeNotificationEvent> *listener)
{
    listener->onEvent(event);
}

CHBEvent *createCSGTimeResponseEvent(CHBInputStream &stream) __asm__("FUN_085553f0");
CHBEvent *createCSGTimeResponseEvent(CHBInputStream &stream)
{
    return new CSGTimeResponseEvent(stream);
}

CHBEvent *createCSGTimeRequestEvent(CHBInputStream &stream) __asm__("FUN_08555868");
CHBEvent *createCSGTimeRequestEvent(CHBInputStream &stream)
{
    return new CSGTimeRequestEvent(stream);
}

CHBEvent *createCSGTimeResponseEvent(const CSGTimeResponseEvent &other, int proxy) __asm__("FUN_08555428");
CHBEvent *createCSGTimeResponseEvent(const CSGTimeResponseEvent &other, int proxy)
{
    return new CSGTimeResponseEvent(proxy, other);
}

CHBEvent *createCSGTimeNotificationEvent() __asm__("FUN_09050414");
CHBEvent *createCSGTimeNotificationEvent()
{
    return new CSGTimeNotificationEvent;
}
