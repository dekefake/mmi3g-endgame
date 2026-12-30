/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZTV30CSGDTCPParamLoaderRequestEvent=0x0954f100 _ZN30CSGDTCPParamLoaderRequestEventD1Ev=0x08525488 _ZN30CSGDTCPParamLoaderRequestEventD0Ev=0x085254a8 _ZN30CSGDTCPParamLoaderRequestEventC1Eii=0x08525440 _ZN30CSGDTCPParamLoaderRequestEventC1ER14CHBInputStream=0x08525464 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN26CSGDTCPParamLoaderResponseC1ERKS_=0x0852513c _ZN26CSGDTCPParamLoaderResponseC1ER14CHBInputStream=0x08525120 _ZTV31CSGDTCPParamLoaderResponseEvent=0x0954f0b0 _ZN31CSGDTCPParamLoaderResponseEventD1Ev=0x08525208 _ZN31CSGDTCPParamLoaderResponseEventD0Ev=0x08525228 _ZN31CSGDTCPParamLoaderResponseEventC1Eiii=0x08525170 _ZN31CSGDTCPParamLoaderResponseEventC1EiRKS_=0x08525194 _ZN31CSGDTCPParamLoaderResponseEventC1ER14CHBInputStream=0x085251d0 _ZN40CSGDTCPParamLoaderNotificationAttributesC1Ev=0x08524d74 _ZN40CSGDTCPParamLoaderNotificationAttributesD1Ev=0x08524d8e _ZTV12CHBDataEventI40CSGDTCPParamLoaderNotificationAttributesE=0x0954f02c _ZN12CHBDataEventI40CSGDTCPParamLoaderNotificationAttributesEC2Ev=0x08524da0 _ZN12CHBDataEventI40CSGDTCPParamLoaderNotificationAttributesED2Ev=0x08524dd0 _ZN12CHBDataEventI40CSGDTCPParamLoaderNotificationAttributesED1Ev=0x08524e24 _ZN12CHBDataEventI40CSGDTCPParamLoaderNotificationAttributesED0Ev=0x08524e54 _ZTV35CSGDTCPParamLoaderNotificationEvent=0x0954f05c _ZN35CSGDTCPParamLoaderNotificationEventC1Ev=0x08524e00 _ZN35CSGDTCPParamLoaderNotificationEventD1Ev=0x08524f60 _ZN35CSGDTCPParamLoaderNotificationEventD0Ev=0x08524f80 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV38CSGDTCPParamLoaderNotificationListener=0x0954f048 _ZN38CSGDTCPParamLoaderNotificationListenerC2Ev=0x08524e8c _ZN38CSGDTCPParamLoaderNotificationListenerD2Ev=0x08524eb0 _ZN38CSGDTCPParamLoaderNotificationListenerD1Ev=0x08524ee8 _ZN38CSGDTCPParamLoaderNotificationListenerD0Ev=0x08524f20 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSGDTCPParamLoaderRequest {
};

class CSGDTCPParamLoaderRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdf648");
    static const CHBEventCreator s_creator __asm__("d_09cdf63c");

    CSGDTCPParamLoaderRequestEvent(int service, int request);
    CSGDTCPParamLoaderRequestEvent(CHBInputStream &stream);
    virtual ~CSGDTCPParamLoaderRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_085254d4");
    virtual const CHBEventCreator &creator() const __asm__("FUN_085254fc");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08525530");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08525510");

private:
    CSGDTCPParamLoaderRequest m_request;
};

CSGDTCPParamLoaderRequestEvent::CSGDTCPParamLoaderRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSGDTCPParamLoaderRequestEvent::CSGDTCPParamLoaderRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream)
{
}

CSGDTCPParamLoaderRequestEvent::~CSGDTCPParamLoaderRequestEvent()
{
}

void *CSGDTCPParamLoaderRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSGDTCPParamLoaderRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGDTCPParamLoaderRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    return stream;
}

CHBOutputStream &CSGDTCPParamLoaderRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    return stream;
}

class CSGDTCPParamLoaderResponse {
public:
    CSGDTCPParamLoaderResponse() {}
    CSGDTCPParamLoaderResponse(const CSGDTCPParamLoaderResponse &other);
    CSGDTCPParamLoaderResponse(CHBInputStream &stream);

private:
    int m_data;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGDTCPParamLoaderResponse &response) __asm__("FUN_08525100");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGDTCPParamLoaderResponse &response) __asm__("FUN_08525150");

class CSGDTCPParamLoaderResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdf638");
    static const CHBEventCreator s_creator __asm__("d_09cdf62c");

    CSGDTCPParamLoaderResponseEvent(int proxy, int type, int id);
    CSGDTCPParamLoaderResponseEvent(int proxy, const CSGDTCPParamLoaderResponseEvent &other);
    CSGDTCPParamLoaderResponseEvent(CHBInputStream &stream);
    virtual ~CSGDTCPParamLoaderResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08525254");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0852527c");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_085252c4");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08525290");

private:
    CSGDTCPParamLoaderResponse m_response;
};

CSGDTCPParamLoaderResponseEvent::CSGDTCPParamLoaderResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSGDTCPParamLoaderResponseEvent::CSGDTCPParamLoaderResponseEvent(int proxy, const CSGDTCPParamLoaderResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSGDTCPParamLoaderResponseEvent::CSGDTCPParamLoaderResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSGDTCPParamLoaderResponseEvent::~CSGDTCPParamLoaderResponseEvent()
{
}

void *CSGDTCPParamLoaderResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSGDTCPParamLoaderResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGDTCPParamLoaderResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSGDTCPParamLoaderResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSGDTCPParamLoaderNotificationAttributes {
public:
    CSGDTCPParamLoaderNotificationAttributes();
    ~CSGDTCPParamLoaderNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSGDTCPParamLoaderNotificationAttributes>;
template CHBDataEvent<CSGDTCPParamLoaderNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSGDTCPParamLoaderNotificationAttributes>::~CHBDataEvent();

class CSGDTCPParamLoaderNotificationEvent;

class CSGDTCPParamLoaderNotificationListener : public CHBEventReceiver {
public:
    CSGDTCPParamLoaderNotificationListener();
    virtual ~CSGDTCPParamLoaderNotificationListener();
    virtual void onEvent(CSGDTCPParamLoaderNotificationEvent *event) = 0;
};

class CSGDTCPParamLoaderNotificationEvent : public CHBDataEvent<CSGDTCPParamLoaderNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09cdf628");

    CSGDTCPParamLoaderNotificationEvent();
    virtual ~CSGDTCPParamLoaderNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08525000");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08524fac");

private:
    static void deliver(CSGDTCPParamLoaderNotificationEvent *event, CSGDTCPParamLoaderNotificationListener *listener) __asm__("FUN_08524fe4");
};

CSGDTCPParamLoaderNotificationEvent::CSGDTCPParamLoaderNotificationEvent()
{
}

CSGDTCPParamLoaderNotificationEvent::~CSGDTCPParamLoaderNotificationEvent()
{
}

void *CSGDTCPParamLoaderNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSGDTCPParamLoaderNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSGDTCPParamLoaderNotificationEvent::deliver(CSGDTCPParamLoaderNotificationEvent *event, CSGDTCPParamLoaderNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSGDTCPParamLoader[] __asm__("s_0954f078");

CSGDTCPParamLoaderNotificationListener::CSGDTCPParamLoaderNotificationListener()
{
}

CSGDTCPParamLoaderNotificationListener::~CSGDTCPParamLoaderNotificationListener()
{
    leave(interfaceSGDTCPParamLoader, this);
}

CHBEvent *createCSGDTCPParamLoaderNotificationEvent() __asm__("FUN_085248dc");
CHBEvent *createCSGDTCPParamLoaderNotificationEvent()
{
    return new CSGDTCPParamLoaderNotificationEvent;
}

CHBEvent *createCSGDTCPParamLoaderResponseEvent(CHBInputStream &stream) __asm__("FUN_085252f8");
CHBEvent *createCSGDTCPParamLoaderResponseEvent(CHBInputStream &stream)
{
    return new CSGDTCPParamLoaderResponseEvent(stream);
}

CHBEvent *createCSGDTCPParamLoaderResponseEvent(const CSGDTCPParamLoaderResponseEvent &other, int proxy) __asm__("FUN_08525330");
CHBEvent *createCSGDTCPParamLoaderResponseEvent(const CSGDTCPParamLoaderResponseEvent &other, int proxy)
{
    return new CSGDTCPParamLoaderResponseEvent(proxy, other);
}

CHBEvent *createCSGDTCPParamLoaderRequestEvent(CHBInputStream &stream) __asm__("FUN_08525550");
CHBEvent *createCSGDTCPParamLoaderRequestEvent(CHBInputStream &stream)
{
    return new CSGDTCPParamLoaderRequestEvent(stream);
}
