/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN26CSPShutdownCallbackRequestC1ER14CHBInputStream=0x091ca448 _ZTV31CSPShutdownCallbackRequestEvent=0x099db43c _ZN31CSPShutdownCallbackRequestEventD1Ev=0x091ca4bc _ZN31CSPShutdownCallbackRequestEventD0Ev=0x091ca4dc _ZN31CSPShutdownCallbackRequestEventC1ER14CHBInputStream=0x091ca484 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN27CSPShutdownCallbackResponseC1ERKS_=0x091ca10c _ZN27CSPShutdownCallbackResponseC1ER14CHBInputStream=0x091ca0f0 _ZTV32CSPShutdownCallbackResponseEvent=0x099db3e8 _ZN32CSPShutdownCallbackResponseEventD1Ev=0x091ca1f0 _ZN32CSPShutdownCallbackResponseEventD0Ev=0x091ca210 _ZN32CSPShutdownCallbackResponseEventC1Eiii=0x091ca158 _ZN32CSPShutdownCallbackResponseEventC1EiRKS_=0x091ca17c _ZN32CSPShutdownCallbackResponseEventC1ER14CHBInputStream=0x091ca1b8 _ZN41CSPShutdownCallbackNotificationAttributesC1Ev=0x091c9cf4 _ZN41CSPShutdownCallbackNotificationAttributesD1Ev=0x091c9d0e _ZTV12CHBDataEventI41CSPShutdownCallbackNotificationAttributesE=0x099db360 _ZN12CHBDataEventI41CSPShutdownCallbackNotificationAttributesEC2Ev=0x091c9d20 _ZN12CHBDataEventI41CSPShutdownCallbackNotificationAttributesED2Ev=0x091c9d50 _ZN12CHBDataEventI41CSPShutdownCallbackNotificationAttributesED1Ev=0x091c9da4 _ZN12CHBDataEventI41CSPShutdownCallbackNotificationAttributesED0Ev=0x091c9dd4 _ZTV36CSPShutdownCallbackNotificationEvent=0x099db390 _ZN36CSPShutdownCallbackNotificationEventC1Ev=0x091c9d80 _ZN36CSPShutdownCallbackNotificationEventD1Ev=0x091c9ee0 _ZN36CSPShutdownCallbackNotificationEventD0Ev=0x091c9f00 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV39CSPShutdownCallbackNotificationListener=0x099db37c _ZN39CSPShutdownCallbackNotificationListenerC2Ev=0x091c9e0c _ZN39CSPShutdownCallbackNotificationListenerD2Ev=0x091c9e30 _ZN39CSPShutdownCallbackNotificationListenerD1Ev=0x091c9e68 _ZN39CSPShutdownCallbackNotificationListenerD0Ev=0x091c9ea0 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPShutdownCallbackRequest {
public:
    CSPShutdownCallbackRequest(CHBInputStream &stream);

private:
    int m_data;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPShutdownCallbackRequest &request) __asm__("FUN_091ca428");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPShutdownCallbackRequest &request) __asm__("FUN_091ca464");

class CSPShutdownCallbackRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d8150c");
    static const CHBEventCreator s_creator __asm__("d_09d81500");

    CSPShutdownCallbackRequestEvent(CHBInputStream &stream);
    virtual ~CSPShutdownCallbackRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091ca508");
    virtual const CHBEventCreator &creator() const __asm__("FUN_091ca530");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_091ca578");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_091ca544");

private:
    CSPShutdownCallbackRequest m_request;
};

CSPShutdownCallbackRequestEvent::CSPShutdownCallbackRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPShutdownCallbackRequestEvent::~CSPShutdownCallbackRequestEvent()
{
}

void *CSPShutdownCallbackRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPShutdownCallbackRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPShutdownCallbackRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPShutdownCallbackRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSPShutdownCallbackResponse {
public:
    CSPShutdownCallbackResponse() {}
    CSPShutdownCallbackResponse(const CSPShutdownCallbackResponse &other);
    CSPShutdownCallbackResponse(CHBInputStream &stream);

private:
    int m_data[2];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPShutdownCallbackResponse &response) __asm__("FUN_091ca0bc");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPShutdownCallbackResponse &response) __asm__("FUN_091ca124");

class CSPShutdownCallbackResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d814fc");
    static const CHBEventCreator s_creator __asm__("d_09d814f0");

    CSPShutdownCallbackResponseEvent(int proxy, int type, int id);
    CSPShutdownCallbackResponseEvent(int proxy, const CSPShutdownCallbackResponseEvent &other);
    CSPShutdownCallbackResponseEvent(CHBInputStream &stream);
    virtual ~CSPShutdownCallbackResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091ca23c");
    virtual const CHBEventCreator &creator() const __asm__("FUN_091ca264");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_091ca2ac");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_091ca278");

private:
    CSPShutdownCallbackResponse m_response;
};

CSPShutdownCallbackResponseEvent::CSPShutdownCallbackResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPShutdownCallbackResponseEvent::CSPShutdownCallbackResponseEvent(int proxy, const CSPShutdownCallbackResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPShutdownCallbackResponseEvent::CSPShutdownCallbackResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPShutdownCallbackResponseEvent::~CSPShutdownCallbackResponseEvent()
{
}

void *CSPShutdownCallbackResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPShutdownCallbackResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPShutdownCallbackResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPShutdownCallbackResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSPShutdownCallbackNotificationAttributes {
public:
    CSPShutdownCallbackNotificationAttributes();
    ~CSPShutdownCallbackNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPShutdownCallbackNotificationAttributes>;
template CHBDataEvent<CSPShutdownCallbackNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPShutdownCallbackNotificationAttributes>::~CHBDataEvent();

class CSPShutdownCallbackNotificationEvent;

class CSPShutdownCallbackNotificationListener : public CHBEventReceiver {
public:
    CSPShutdownCallbackNotificationListener();
    virtual ~CSPShutdownCallbackNotificationListener();
    virtual void onEvent(CSPShutdownCallbackNotificationEvent *event) = 0;
};

class CSPShutdownCallbackNotificationEvent : public CHBDataEvent<CSPShutdownCallbackNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d814ec");

    CSPShutdownCallbackNotificationEvent();
    virtual ~CSPShutdownCallbackNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091c9f80");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_091c9f2c");

private:
    static void deliver(CSPShutdownCallbackNotificationEvent *event, CSPShutdownCallbackNotificationListener *listener) __asm__("FUN_091c9f64");
};

CSPShutdownCallbackNotificationEvent::CSPShutdownCallbackNotificationEvent()
{
}

CSPShutdownCallbackNotificationEvent::~CSPShutdownCallbackNotificationEvent()
{
}

void *CSPShutdownCallbackNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPShutdownCallbackNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPShutdownCallbackNotificationEvent::deliver(CSPShutdownCallbackNotificationEvent *event, CSPShutdownCallbackNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPShutdownCallback[] __asm__("d_099db3ac");

CSPShutdownCallbackNotificationListener::CSPShutdownCallbackNotificationListener()
{
}

CSPShutdownCallbackNotificationListener::~CSPShutdownCallbackNotificationListener()
{
    leave(interfaceSPShutdownCallback, this);
}

CHBEvent *createCSPShutdownCallbackNotificationEvent() __asm__("FUN_091c98c8");
CHBEvent *createCSPShutdownCallbackNotificationEvent()
{
    return new CSPShutdownCallbackNotificationEvent;
}

CHBEvent *createCSPShutdownCallbackResponseEvent(CHBInputStream &stream) __asm__("FUN_091ca2e0");
CHBEvent *createCSPShutdownCallbackResponseEvent(CHBInputStream &stream)
{
    return new CSPShutdownCallbackResponseEvent(stream);
}

CHBEvent *createCSPShutdownCallbackResponseEvent(const CSPShutdownCallbackResponseEvent &other, int proxy) __asm__("FUN_091ca318");
CHBEvent *createCSPShutdownCallbackResponseEvent(const CSPShutdownCallbackResponseEvent &other, int proxy)
{
    return new CSPShutdownCallbackResponseEvent(proxy, other);
}

CHBEvent *createCSPShutdownCallbackRequestEvent(CHBInputStream &stream) __asm__("FUN_091ca5ac");
CHBEvent *createCSPShutdownCallbackRequestEvent(CHBInputStream &stream)
{
    return new CSPShutdownCallbackRequestEvent(stream);
}
