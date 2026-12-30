/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN25CHBMOSTDiagnosticsRequestC1ER14CHBInputStream=0x08ded9cc _ZN25CHBMOSTDiagnosticsRequestD1Ev=0x08ded864 _ZTV30CHBMOSTDiagnosticsRequestEvent=0x09859448 _ZN30CHBMOSTDiagnosticsRequestEventD1Ev=0x08ded8b4 _ZN30CHBMOSTDiagnosticsRequestEventD0Ev=0x08ded87c _ZN30CHBMOSTDiagnosticsRequestEventC1ER14CHBInputStream=0x08ded9fc _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN26CHBMOSTDiagnosticsResponseC1Ev=0x08ded22c _ZN26CHBMOSTDiagnosticsResponseC1ERKS_=0x08ded264 _ZN26CHBMOSTDiagnosticsResponseC1ER14CHBInputStream=0x08ded3d8 _ZN26CHBMOSTDiagnosticsResponseD1Ev=0x08ded308 _ZTV31CHBMOSTDiagnosticsResponseEvent=0x098593f8 _ZN31CHBMOSTDiagnosticsResponseEventD1Ev=0x08ded55c _ZN31CHBMOSTDiagnosticsResponseEventD0Ev=0x08ded58c _ZN31CHBMOSTDiagnosticsResponseEventC1Eiii=0x08ded4b8 _ZN31CHBMOSTDiagnosticsResponseEventC1EiRKS_=0x08ded4e8 _ZN31CHBMOSTDiagnosticsResponseEventC1ER14CHBInputStream=0x08ded524 _ZN40CHBMOSTDiagnosticsNotificationAttributesC1Ev=0x08decedc _ZN40CHBMOSTDiagnosticsNotificationAttributesD1Ev=0x08decef6 _ZTV12CHBDataEventI40CHBMOSTDiagnosticsNotificationAttributesE=0x09859374 _ZN12CHBDataEventI40CHBMOSTDiagnosticsNotificationAttributesEC2Ev=0x08decf08 _ZN12CHBDataEventI40CHBMOSTDiagnosticsNotificationAttributesED2Ev=0x08decf38 _ZN12CHBDataEventI40CHBMOSTDiagnosticsNotificationAttributesED1Ev=0x08decf8c _ZN12CHBDataEventI40CHBMOSTDiagnosticsNotificationAttributesED0Ev=0x08decfbc _ZTV35CHBMOSTDiagnosticsNotificationEvent=0x098593a4 _ZN35CHBMOSTDiagnosticsNotificationEventC1Ev=0x08decf68 _ZN35CHBMOSTDiagnosticsNotificationEventD1Ev=0x08ded0c8 _ZN35CHBMOSTDiagnosticsNotificationEventD0Ev=0x08ded0e8 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV38CHBMOSTDiagnosticsNotificationListener=0x09859390 _ZN38CHBMOSTDiagnosticsNotificationListenerC2Ev=0x08decff4 _ZN38CHBMOSTDiagnosticsNotificationListenerD2Ev=0x08ded018 _ZN38CHBMOSTDiagnosticsNotificationListenerD1Ev=0x08ded050 _ZN38CHBMOSTDiagnosticsNotificationListenerD0Ev=0x08ded088 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CHBMOSTDiagnosticsRequest {
public:
    CHBMOSTDiagnosticsRequest(CHBInputStream &stream);
    ~CHBMOSTDiagnosticsRequest();

private:
    int m_data[6];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBMOSTDiagnosticsRequest &request) __asm__("FUN_08ded958");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CHBMOSTDiagnosticsRequest &request) __asm__("FUN_08ded8e4");

class CHBMOSTDiagnosticsRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d1011c");
    static const CHBEventCreator s_creator __asm__("d_09d10110");

    CHBMOSTDiagnosticsRequestEvent(CHBInputStream &stream);
    virtual ~CHBMOSTDiagnosticsRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08ded828");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08ded850");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08ded924");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08ded998");

private:
    CHBMOSTDiagnosticsRequest m_request;
};

CHBMOSTDiagnosticsRequestEvent::CHBMOSTDiagnosticsRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CHBMOSTDiagnosticsRequestEvent::~CHBMOSTDiagnosticsRequestEvent()
{
}

void *CHBMOSTDiagnosticsRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CHBMOSTDiagnosticsRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CHBMOSTDiagnosticsRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CHBMOSTDiagnosticsRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CHBMOSTDiagnosticsResponse {
public:
    CHBMOSTDiagnosticsResponse();
    CHBMOSTDiagnosticsResponse(const CHBMOSTDiagnosticsResponse &other);
    CHBMOSTDiagnosticsResponse(CHBInputStream &stream);
    ~CHBMOSTDiagnosticsResponse();

private:
    int m_data[22];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBMOSTDiagnosticsResponse &response) __asm__("FUN_08ded340");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CHBMOSTDiagnosticsResponse &response) __asm__("FUN_08ded420");

class CHBMOSTDiagnosticsResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d1010c");
    static const CHBEventCreator s_creator __asm__("d_09d10100");

    CHBMOSTDiagnosticsResponseEvent(int proxy, int type, int id);
    CHBMOSTDiagnosticsResponseEvent(int proxy, const CHBMOSTDiagnosticsResponseEvent &other);
    CHBMOSTDiagnosticsResponseEvent(CHBInputStream &stream);
    virtual ~CHBMOSTDiagnosticsResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08ded5c4");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08ded5ec");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08ded634");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08ded600");

private:
    CHBMOSTDiagnosticsResponse m_response;
};

CHBMOSTDiagnosticsResponseEvent::CHBMOSTDiagnosticsResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CHBMOSTDiagnosticsResponseEvent::CHBMOSTDiagnosticsResponseEvent(int proxy, const CHBMOSTDiagnosticsResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CHBMOSTDiagnosticsResponseEvent::CHBMOSTDiagnosticsResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CHBMOSTDiagnosticsResponseEvent::~CHBMOSTDiagnosticsResponseEvent()
{
}

void *CHBMOSTDiagnosticsResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CHBMOSTDiagnosticsResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CHBMOSTDiagnosticsResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CHBMOSTDiagnosticsResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CHBMOSTDiagnosticsNotificationAttributes {
public:
    CHBMOSTDiagnosticsNotificationAttributes();
    ~CHBMOSTDiagnosticsNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CHBMOSTDiagnosticsNotificationAttributes>;
template CHBDataEvent<CHBMOSTDiagnosticsNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CHBMOSTDiagnosticsNotificationAttributes>::~CHBDataEvent();

class CHBMOSTDiagnosticsNotificationEvent;

class CHBMOSTDiagnosticsNotificationListener : public CHBEventReceiver {
public:
    CHBMOSTDiagnosticsNotificationListener();
    virtual ~CHBMOSTDiagnosticsNotificationListener();
    virtual void onEvent(CHBMOSTDiagnosticsNotificationEvent *event) = 0;
};

class CHBMOSTDiagnosticsNotificationEvent : public CHBDataEvent<CHBMOSTDiagnosticsNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d100fc");

    CHBMOSTDiagnosticsNotificationEvent();
    virtual ~CHBMOSTDiagnosticsNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08ded168");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08ded114");

private:
    static void deliver(CHBMOSTDiagnosticsNotificationEvent *event, CHBMOSTDiagnosticsNotificationListener *listener) __asm__("FUN_08ded14c");
};

CHBMOSTDiagnosticsNotificationEvent::CHBMOSTDiagnosticsNotificationEvent()
{
}

CHBMOSTDiagnosticsNotificationEvent::~CHBMOSTDiagnosticsNotificationEvent()
{
}

void *CHBMOSTDiagnosticsNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CHBMOSTDiagnosticsNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CHBMOSTDiagnosticsNotificationEvent::deliver(CHBMOSTDiagnosticsNotificationEvent *event, CHBMOSTDiagnosticsNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceHBMOSTDiagnostics[] __asm__("s_098593c0");

CHBMOSTDiagnosticsNotificationListener::CHBMOSTDiagnosticsNotificationListener()
{
}

CHBMOSTDiagnosticsNotificationListener::~CHBMOSTDiagnosticsNotificationListener()
{
    leave(interfaceHBMOSTDiagnostics, this);
}

CHBEvent *createCHBMOSTDiagnosticsNotificationEvent() __asm__("FUN_08dec8e8");
CHBEvent *createCHBMOSTDiagnosticsNotificationEvent()
{
    return new CHBMOSTDiagnosticsNotificationEvent;
}

CHBEvent *createCHBMOSTDiagnosticsResponseEvent(CHBInputStream &stream) __asm__("FUN_08ded668");
CHBEvent *createCHBMOSTDiagnosticsResponseEvent(CHBInputStream &stream)
{
    return new CHBMOSTDiagnosticsResponseEvent(stream);
}

CHBEvent *createCHBMOSTDiagnosticsRequestEvent(CHBInputStream &stream) __asm__("FUN_08deda34");
CHBEvent *createCHBMOSTDiagnosticsRequestEvent(CHBInputStream &stream)
{
    return new CHBMOSTDiagnosticsRequestEvent(stream);
}

CHBEvent *createCHBMOSTDiagnosticsResponseEvent(const CHBMOSTDiagnosticsResponseEvent &other, int proxy) __asm__("FUN_08ded6a0");
CHBEvent *createCHBMOSTDiagnosticsResponseEvent(const CHBMOSTDiagnosticsResponseEvent &other, int proxy)
{
    return new CHBMOSTDiagnosticsResponseEvent(proxy, other);
}
