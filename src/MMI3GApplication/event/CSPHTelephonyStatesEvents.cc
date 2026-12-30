/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZTV31CSPHTelephonyStatesRequestEvent=0x099da210 _ZN31CSPHTelephonyStatesRequestEventD1Ev=0x091b7e10 _ZN31CSPHTelephonyStatesRequestEventD0Ev=0x091b7e30 _ZN31CSPHTelephonyStatesRequestEventC1ER14CHBInputStream=0x091b7dec _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN27CSPHTelephonyStatesResponseC1ERKS_=0x091b7ad0 _ZN27CSPHTelephonyStatesResponseC1ER14CHBInputStream=0x091b7ab4 _ZTV32CSPHTelephonyStatesResponseEvent=0x099da1bc _ZN32CSPHTelephonyStatesResponseEventD1Ev=0x091b7bb4 _ZN32CSPHTelephonyStatesResponseEventD0Ev=0x091b7bd4 _ZN32CSPHTelephonyStatesResponseEventC1Eiii=0x091b7b1c _ZN32CSPHTelephonyStatesResponseEventC1EiRKS_=0x091b7b40 _ZN32CSPHTelephonyStatesResponseEventC1ER14CHBInputStream=0x091b7b7c _ZN41CSPHTelephonyStatesNotificationAttributesC1Ev=0x091b76f4 _ZN41CSPHTelephonyStatesNotificationAttributesD1Ev=0x091b770e _ZTV12CHBDataEventI41CSPHTelephonyStatesNotificationAttributesE=0x099da134 _ZN12CHBDataEventI41CSPHTelephonyStatesNotificationAttributesEC2Ev=0x091b7720 _ZN12CHBDataEventI41CSPHTelephonyStatesNotificationAttributesED2Ev=0x091b7750 _ZN12CHBDataEventI41CSPHTelephonyStatesNotificationAttributesED1Ev=0x091b77a4 _ZN12CHBDataEventI41CSPHTelephonyStatesNotificationAttributesED0Ev=0x091b77d4 _ZTV36CSPHTelephonyStatesNotificationEvent=0x099da164 _ZN36CSPHTelephonyStatesNotificationEventC1Ev=0x091b7780 _ZN36CSPHTelephonyStatesNotificationEventD1Ev=0x091b78e0 _ZN36CSPHTelephonyStatesNotificationEventD0Ev=0x091b7900 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV39CSPHTelephonyStatesNotificationListener=0x099da150 _ZN39CSPHTelephonyStatesNotificationListenerC2Ev=0x091b780c _ZN39CSPHTelephonyStatesNotificationListenerD2Ev=0x091b7830 _ZN39CSPHTelephonyStatesNotificationListenerD1Ev=0x091b7868 _ZN39CSPHTelephonyStatesNotificationListenerD0Ev=0x091b78a0 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPHTelephonyStatesRequest {
};

class CSPHTelephonyStatesRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d81284");
    static const CHBEventCreator s_creator __asm__("d_09d81278");

    CSPHTelephonyStatesRequestEvent(CHBInputStream &stream);
    virtual ~CSPHTelephonyStatesRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091b7e5c");
    virtual const CHBEventCreator &creator() const __asm__("FUN_091b7e84");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_091b7eb8");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_091b7e98");

private:
    CSPHTelephonyStatesRequest m_request;
};

CSPHTelephonyStatesRequestEvent::CSPHTelephonyStatesRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream)
{
}

CSPHTelephonyStatesRequestEvent::~CSPHTelephonyStatesRequestEvent()
{
}

void *CSPHTelephonyStatesRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPHTelephonyStatesRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHTelephonyStatesRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    return stream;
}

CHBOutputStream &CSPHTelephonyStatesRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    return stream;
}

class CSPHTelephonyStatesResponse {
public:
    CSPHTelephonyStatesResponse() {}
    CSPHTelephonyStatesResponse(const CSPHTelephonyStatesResponse &other);
    CSPHTelephonyStatesResponse(CHBInputStream &stream);

private:
    int m_data[2];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHTelephonyStatesResponse &response) __asm__("FUN_091b7a80");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHTelephonyStatesResponse &response) __asm__("FUN_091b7ae8");

class CSPHTelephonyStatesResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d81274");
    static const CHBEventCreator s_creator __asm__("d_09d81268");

    CSPHTelephonyStatesResponseEvent(int proxy, int type, int id);
    CSPHTelephonyStatesResponseEvent(int proxy, const CSPHTelephonyStatesResponseEvent &other);
    CSPHTelephonyStatesResponseEvent(CHBInputStream &stream);
    virtual ~CSPHTelephonyStatesResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091b7c00");
    virtual const CHBEventCreator &creator() const __asm__("FUN_091b7c28");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_091b7c70");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_091b7c3c");

private:
    CSPHTelephonyStatesResponse m_response;
};

CSPHTelephonyStatesResponseEvent::CSPHTelephonyStatesResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPHTelephonyStatesResponseEvent::CSPHTelephonyStatesResponseEvent(int proxy, const CSPHTelephonyStatesResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPHTelephonyStatesResponseEvent::CSPHTelephonyStatesResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPHTelephonyStatesResponseEvent::~CSPHTelephonyStatesResponseEvent()
{
}

void *CSPHTelephonyStatesResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPHTelephonyStatesResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHTelephonyStatesResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPHTelephonyStatesResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSPHTelephonyStatesNotificationAttributes {
public:
    CSPHTelephonyStatesNotificationAttributes();
    ~CSPHTelephonyStatesNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPHTelephonyStatesNotificationAttributes>;
template CHBDataEvent<CSPHTelephonyStatesNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPHTelephonyStatesNotificationAttributes>::~CHBDataEvent();

class CSPHTelephonyStatesNotificationEvent;

class CSPHTelephonyStatesNotificationListener : public CHBEventReceiver {
public:
    CSPHTelephonyStatesNotificationListener();
    virtual ~CSPHTelephonyStatesNotificationListener();
    virtual void onEvent(CSPHTelephonyStatesNotificationEvent *event) = 0;
};

class CSPHTelephonyStatesNotificationEvent : public CHBDataEvent<CSPHTelephonyStatesNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d81264");

    CSPHTelephonyStatesNotificationEvent();
    virtual ~CSPHTelephonyStatesNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091b7980");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_091b792c");

private:
    static void deliver(CSPHTelephonyStatesNotificationEvent *event, CSPHTelephonyStatesNotificationListener *listener) __asm__("FUN_091b7964");
};

CSPHTelephonyStatesNotificationEvent::CSPHTelephonyStatesNotificationEvent()
{
}

CSPHTelephonyStatesNotificationEvent::~CSPHTelephonyStatesNotificationEvent()
{
}

void *CSPHTelephonyStatesNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPHTelephonyStatesNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPHTelephonyStatesNotificationEvent::deliver(CSPHTelephonyStatesNotificationEvent *event, CSPHTelephonyStatesNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPHTelephonyStates[] __asm__("d_099da180");

CSPHTelephonyStatesNotificationListener::CSPHTelephonyStatesNotificationListener()
{
}

CSPHTelephonyStatesNotificationListener::~CSPHTelephonyStatesNotificationListener()
{
    leave(interfaceSPHTelephonyStates, this);
}

CHBEvent *createCSPHTelephonyStatesNotificationEvent() __asm__("FUN_091b72d4");
CHBEvent *createCSPHTelephonyStatesNotificationEvent()
{
    return new CSPHTelephonyStatesNotificationEvent;
}

CHBEvent *createCSPHTelephonyStatesResponseEvent(CHBInputStream &stream) __asm__("FUN_091b7ca4");
CHBEvent *createCSPHTelephonyStatesResponseEvent(CHBInputStream &stream)
{
    return new CSPHTelephonyStatesResponseEvent(stream);
}

CHBEvent *createCSPHTelephonyStatesResponseEvent(const CSPHTelephonyStatesResponseEvent &other, int proxy) __asm__("FUN_091b7cdc");
CHBEvent *createCSPHTelephonyStatesResponseEvent(const CSPHTelephonyStatesResponseEvent &other, int proxy)
{
    return new CSPHTelephonyStatesResponseEvent(proxy, other);
}

CHBEvent *createCSPHTelephonyStatesRequestEvent(CHBInputStream &stream) __asm__("FUN_091b7ed8");
CHBEvent *createCSPHTelephonyStatesRequestEvent(CHBInputStream &stream)
{
    return new CSPHTelephonyStatesRequestEvent(stream);
}
