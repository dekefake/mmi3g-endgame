/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN20CSPSwdlConfigRequestC1Ev=0x0860960c _ZN20CSPSwdlConfigRequestC1ER14CHBInputStream=0x08609900 _ZN20CSPSwdlConfigRequestD1Ev=0x08609570 _ZTV25CSPSwdlConfigRequestEvent=0x095a507c _ZN25CSPSwdlConfigRequestEventD1Ev=0x086095dc _ZN25CSPSwdlConfigRequestEventD0Ev=0x086095a4 _ZN25CSPSwdlConfigRequestEventC1Eii=0x08609640 _ZN25CSPSwdlConfigRequestEventC1ER14CHBInputStream=0x08609944 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN21CSPSwdlConfigResponseC1Ev=0x08609048 _ZN21CSPSwdlConfigResponseC1ERKS_=0x0860916c _ZN21CSPSwdlConfigResponseC1ER14CHBInputStream=0x08609354 _ZN21CSPSwdlConfigResponseD1Ev=0x08608f88 _ZTV26CSPSwdlConfigResponseEvent=0x095a5014 _ZN26CSPSwdlConfigResponseEventD1Ev=0x08609018 _ZN26CSPSwdlConfigResponseEventD0Ev=0x08608fe0 _ZN26CSPSwdlConfigResponseEventC1Eiii=0x0860909c _ZN26CSPSwdlConfigResponseEventC1EiRKS_=0x08609238 _ZN26CSPSwdlConfigResponseEventC1ER14CHBInputStream=0x086093b8 _ZN35CSPSwdlConfigNotificationAttributesC1Ev=0x08608bfc _ZN35CSPSwdlConfigNotificationAttributesD1Ev=0x08608c16 _ZTV12CHBDataEventI35CSPSwdlConfigNotificationAttributesE=0x095a4f98 _ZN12CHBDataEventI35CSPSwdlConfigNotificationAttributesEC2Ev=0x08608c28 _ZN12CHBDataEventI35CSPSwdlConfigNotificationAttributesED2Ev=0x08608c58 _ZN12CHBDataEventI35CSPSwdlConfigNotificationAttributesED1Ev=0x08608cac _ZN12CHBDataEventI35CSPSwdlConfigNotificationAttributesED0Ev=0x08608cdc _ZTV30CSPSwdlConfigNotificationEvent=0x095a4fc8 _ZN30CSPSwdlConfigNotificationEventC1Ev=0x08608c88 _ZN30CSPSwdlConfigNotificationEventD1Ev=0x08608de8 _ZN30CSPSwdlConfigNotificationEventD0Ev=0x08608e08 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV33CSPSwdlConfigNotificationListener=0x095a4fb4 _ZN33CSPSwdlConfigNotificationListenerC2Ev=0x08608d14 _ZN33CSPSwdlConfigNotificationListenerD2Ev=0x08608d38 _ZN33CSPSwdlConfigNotificationListenerD1Ev=0x08608d70 _ZN33CSPSwdlConfigNotificationListenerD0Ev=0x08608da8 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPSwdlConfigRequest {
public:
    CSPSwdlConfigRequest();
    CSPSwdlConfigRequest(CHBInputStream &stream);
    ~CSPSwdlConfigRequest();

private:
    int m_data[13];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPSwdlConfigRequest &request) __asm__("FUN_0860985c");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPSwdlConfigRequest &request) __asm__("FUN_086096d4");

class CSPSwdlConfigRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09ce3104");
    static const CHBEventCreator s_creator __asm__("d_09ce30f8");

    CSPSwdlConfigRequestEvent(int service, int request);
    CSPSwdlConfigRequestEvent(CHBInputStream &stream);
    virtual ~CSPSwdlConfigRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08609534");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0860955c");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08609744");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_086098cc");

private:
    CSPSwdlConfigRequest m_request;
};

CSPSwdlConfigRequestEvent::CSPSwdlConfigRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPSwdlConfigRequestEvent::CSPSwdlConfigRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPSwdlConfigRequestEvent::~CSPSwdlConfigRequestEvent()
{
}

void *CSPSwdlConfigRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPSwdlConfigRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPSwdlConfigRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPSwdlConfigRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSPSwdlConfigResponse {
public:
    CSPSwdlConfigResponse();
    CSPSwdlConfigResponse(const CSPSwdlConfigResponse &other);
    CSPSwdlConfigResponse(CHBInputStream &stream);
    ~CSPSwdlConfigResponse();

private:
    int m_data[35];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPSwdlConfigResponse &response) __asm__("FUN_086092b4");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPSwdlConfigResponse &response) __asm__("FUN_086090cc");

class CSPSwdlConfigResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09ce30f4");
    static const CHBEventCreator s_creator __asm__("d_09ce30e8");

    CSPSwdlConfigResponseEvent(int proxy, int type, int id);
    CSPSwdlConfigResponseEvent(int proxy, const CSPSwdlConfigResponseEvent &other);
    CSPSwdlConfigResponseEvent(CHBInputStream &stream);
    virtual ~CSPSwdlConfigResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08608f4c");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08608f74");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08609138");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08609320");

private:
    CSPSwdlConfigResponse m_response;
};

CSPSwdlConfigResponseEvent::CSPSwdlConfigResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPSwdlConfigResponseEvent::CSPSwdlConfigResponseEvent(int proxy, const CSPSwdlConfigResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPSwdlConfigResponseEvent::CSPSwdlConfigResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPSwdlConfigResponseEvent::~CSPSwdlConfigResponseEvent()
{
}

void *CSPSwdlConfigResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPSwdlConfigResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPSwdlConfigResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPSwdlConfigResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSPSwdlConfigNotificationAttributes {
public:
    CSPSwdlConfigNotificationAttributes();
    ~CSPSwdlConfigNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPSwdlConfigNotificationAttributes>;
template CHBDataEvent<CSPSwdlConfigNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPSwdlConfigNotificationAttributes>::~CHBDataEvent();

class CSPSwdlConfigNotificationEvent;

class CSPSwdlConfigNotificationListener : public CHBEventReceiver {
public:
    CSPSwdlConfigNotificationListener();
    virtual ~CSPSwdlConfigNotificationListener();
    virtual void onEvent(CSPSwdlConfigNotificationEvent *event) = 0;
};

class CSPSwdlConfigNotificationEvent : public CHBDataEvent<CSPSwdlConfigNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09ce30e4");

    CSPSwdlConfigNotificationEvent();
    virtual ~CSPSwdlConfigNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08608e88");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08608e34");

private:
    static void deliver(CSPSwdlConfigNotificationEvent *event, CSPSwdlConfigNotificationListener *listener) __asm__("FUN_08608e6c");
};

CSPSwdlConfigNotificationEvent::CSPSwdlConfigNotificationEvent()
{
}

CSPSwdlConfigNotificationEvent::~CSPSwdlConfigNotificationEvent()
{
}

void *CSPSwdlConfigNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPSwdlConfigNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPSwdlConfigNotificationEvent::deliver(CSPSwdlConfigNotificationEvent *event, CSPSwdlConfigNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPSwdlConfig[] __asm__("s_095a4fe4");

CSPSwdlConfigNotificationListener::CSPSwdlConfigNotificationListener()
{
}

CSPSwdlConfigNotificationListener::~CSPSwdlConfigNotificationListener()
{
    leave(interfaceSPSwdlConfig, this);
}

CHBEvent *createCSPSwdlConfigNotificationEvent() __asm__("FUN_08608310");
CHBEvent *createCSPSwdlConfigNotificationEvent()
{
    return new CSPSwdlConfigNotificationEvent;
}

CHBEvent *createCSPSwdlConfigResponseEvent(CHBInputStream &stream) __asm__("FUN_086093f0");
CHBEvent *createCSPSwdlConfigResponseEvent(CHBInputStream &stream)
{
    return new CSPSwdlConfigResponseEvent(stream);
}

CHBEvent *createCSPSwdlConfigRequestEvent(CHBInputStream &stream) __asm__("FUN_0860997c");
CHBEvent *createCSPSwdlConfigRequestEvent(CHBInputStream &stream)
{
    return new CSPSwdlConfigRequestEvent(stream);
}

CHBEvent *createCSPSwdlConfigResponseEvent(const CSPSwdlConfigResponseEvent &other, int proxy) __asm__("FUN_08609274");
CHBEvent *createCSPSwdlConfigResponseEvent(const CSPSwdlConfigResponseEvent &other, int proxy)
{
    return new CSPSwdlConfigResponseEvent(proxy, other);
}
