/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN21CSNCPowerOnOffRequestC1ER14CHBInputStream=0x08e4e1f8 _ZTV26CSNCPowerOnOffRequestEvent=0x0986cbb0 _ZN26CSNCPowerOnOffRequestEventD1Ev=0x08e4e290 _ZN26CSNCPowerOnOffRequestEventD0Ev=0x08e4e2b0 _ZN26CSNCPowerOnOffRequestEventC1Eii=0x08e4e234 _ZN26CSNCPowerOnOffRequestEventC1ER14CHBInputStream=0x08e4e258 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN22CSNCPowerOnOffResponseC1ERKS_=0x08e4debc _ZN22CSNCPowerOnOffResponseC1ER14CHBInputStream=0x08e4dea0 _ZTV27CSNCPowerOnOffResponseEvent=0x0986cb64 _ZN27CSNCPowerOnOffResponseEventD1Ev=0x08e4dfa0 _ZN27CSNCPowerOnOffResponseEventD0Ev=0x08e4dfc0 _ZN27CSNCPowerOnOffResponseEventC1Eiii=0x08e4df08 _ZN27CSNCPowerOnOffResponseEventC1EiRKS_=0x08e4df2c _ZN27CSNCPowerOnOffResponseEventC1ER14CHBInputStream=0x08e4df68 _ZN36CSNCPowerOnOffNotificationAttributesC1Ev=0x08e4dae0 _ZN36CSNCPowerOnOffNotificationAttributesD1Ev=0x08e4dafa _ZTV12CHBDataEventI36CSNCPowerOnOffNotificationAttributesE=0x0986cae8 _ZN12CHBDataEventI36CSNCPowerOnOffNotificationAttributesEC2Ev=0x08e4db0c _ZN12CHBDataEventI36CSNCPowerOnOffNotificationAttributesED2Ev=0x08e4db3c _ZN12CHBDataEventI36CSNCPowerOnOffNotificationAttributesED1Ev=0x08e4db90 _ZN12CHBDataEventI36CSNCPowerOnOffNotificationAttributesED0Ev=0x08e4dbc0 _ZTV31CSNCPowerOnOffNotificationEvent=0x0986cb18 _ZN31CSNCPowerOnOffNotificationEventC1Ev=0x08e4db6c _ZN31CSNCPowerOnOffNotificationEventD1Ev=0x08e4dccc _ZN31CSNCPowerOnOffNotificationEventD0Ev=0x08e4dcec _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV34CSNCPowerOnOffNotificationListener=0x0986cb04 _ZN34CSNCPowerOnOffNotificationListenerC2Ev=0x08e4dbf8 _ZN34CSNCPowerOnOffNotificationListenerD2Ev=0x08e4dc1c _ZN34CSNCPowerOnOffNotificationListenerD1Ev=0x08e4dc54 _ZN34CSNCPowerOnOffNotificationListenerD0Ev=0x08e4dc8c */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSNCPowerOnOffRequest {
public:
    CSNCPowerOnOffRequest() {}
    CSNCPowerOnOffRequest(CHBInputStream &stream);

private:
    int m_data;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSNCPowerOnOffRequest &request) __asm__("FUN_08e4e1d8");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSNCPowerOnOffRequest &request) __asm__("FUN_08e4e214");

class CSNCPowerOnOffRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d11348");
    static const CHBEventCreator s_creator __asm__("d_09d1133c");

    CSNCPowerOnOffRequestEvent(int service, int request);
    CSNCPowerOnOffRequestEvent(CHBInputStream &stream);
    virtual ~CSNCPowerOnOffRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08e4e2dc");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08e4e304");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08e4e34c");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08e4e318");

private:
    CSNCPowerOnOffRequest m_request;
};

CSNCPowerOnOffRequestEvent::CSNCPowerOnOffRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSNCPowerOnOffRequestEvent::CSNCPowerOnOffRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSNCPowerOnOffRequestEvent::~CSNCPowerOnOffRequestEvent()
{
}

void *CSNCPowerOnOffRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSNCPowerOnOffRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSNCPowerOnOffRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSNCPowerOnOffRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSNCPowerOnOffResponse {
public:
    CSNCPowerOnOffResponse() {}
    CSNCPowerOnOffResponse(const CSNCPowerOnOffResponse &other);
    CSNCPowerOnOffResponse(CHBInputStream &stream);

private:
    int m_data[2];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSNCPowerOnOffResponse &response) __asm__("FUN_08e4de6c");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSNCPowerOnOffResponse &response) __asm__("FUN_08e4ded4");

class CSNCPowerOnOffResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d11338");
    static const CHBEventCreator s_creator __asm__("d_09d1132c");

    CSNCPowerOnOffResponseEvent(int proxy, int type, int id);
    CSNCPowerOnOffResponseEvent(int proxy, const CSNCPowerOnOffResponseEvent &other);
    CSNCPowerOnOffResponseEvent(CHBInputStream &stream);
    virtual ~CSNCPowerOnOffResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08e4dfec");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08e4e014");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08e4e05c");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08e4e028");

private:
    CSNCPowerOnOffResponse m_response;
};

CSNCPowerOnOffResponseEvent::CSNCPowerOnOffResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSNCPowerOnOffResponseEvent::CSNCPowerOnOffResponseEvent(int proxy, const CSNCPowerOnOffResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSNCPowerOnOffResponseEvent::CSNCPowerOnOffResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSNCPowerOnOffResponseEvent::~CSNCPowerOnOffResponseEvent()
{
}

void *CSNCPowerOnOffResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSNCPowerOnOffResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSNCPowerOnOffResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSNCPowerOnOffResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSNCPowerOnOffNotificationAttributes {
public:
    CSNCPowerOnOffNotificationAttributes();
    ~CSNCPowerOnOffNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSNCPowerOnOffNotificationAttributes>;
template CHBDataEvent<CSNCPowerOnOffNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSNCPowerOnOffNotificationAttributes>::~CHBDataEvent();

class CSNCPowerOnOffNotificationEvent;

class CSNCPowerOnOffNotificationListener : public CHBEventReceiver {
public:
    CSNCPowerOnOffNotificationListener();
    virtual ~CSNCPowerOnOffNotificationListener();
    virtual void onEvent(CSNCPowerOnOffNotificationEvent *event) = 0;
};

class CSNCPowerOnOffNotificationEvent : public CHBDataEvent<CSNCPowerOnOffNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d11328");

    CSNCPowerOnOffNotificationEvent();
    virtual ~CSNCPowerOnOffNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08e4dd6c");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08e4dd18");

private:
    static void deliver(CSNCPowerOnOffNotificationEvent *event, CSNCPowerOnOffNotificationListener *listener) __asm__("FUN_08e4dd50");
};

CSNCPowerOnOffNotificationEvent::CSNCPowerOnOffNotificationEvent()
{
}

CSNCPowerOnOffNotificationEvent::~CSNCPowerOnOffNotificationEvent()
{
}

void *CSNCPowerOnOffNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSNCPowerOnOffNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSNCPowerOnOffNotificationEvent::deliver(CSNCPowerOnOffNotificationEvent *event, CSNCPowerOnOffNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSNCPowerOnOff[] __asm__("s_0986cb34");

CSNCPowerOnOffNotificationListener::CSNCPowerOnOffNotificationListener()
{
}

CSNCPowerOnOffNotificationListener::~CSNCPowerOnOffNotificationListener()
{
    leave(interfaceSNCPowerOnOff, this);
}

CHBEvent *createCSNCPowerOnOffNotificationEvent() __asm__("FUN_08e4d5e8");
CHBEvent *createCSNCPowerOnOffNotificationEvent()
{
    return new CSNCPowerOnOffNotificationEvent;
}

CHBEvent *createCSNCPowerOnOffResponseEvent(CHBInputStream &stream) __asm__("FUN_08e4e090");
CHBEvent *createCSNCPowerOnOffResponseEvent(CHBInputStream &stream)
{
    return new CSNCPowerOnOffResponseEvent(stream);
}

CHBEvent *createCSNCPowerOnOffRequestEvent(CHBInputStream &stream) __asm__("FUN_08e4e380");
CHBEvent *createCSNCPowerOnOffRequestEvent(CHBInputStream &stream)
{
    return new CSNCPowerOnOffRequestEvent(stream);
}

CHBEvent *createCSNCPowerOnOffResponseEvent(const CSNCPowerOnOffResponseEvent &other, int proxy) __asm__("FUN_08e4e0c8");
CHBEvent *createCSNCPowerOnOffResponseEvent(const CSNCPowerOnOffResponseEvent &other, int proxy)
{
    return new CSNCPowerOnOffResponseEvent(proxy, other);
}
