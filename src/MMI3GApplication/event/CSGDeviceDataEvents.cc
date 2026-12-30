/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN20CSGDeviceDataRequestC1Ev=0x084d09a4 _ZN20CSGDeviceDataRequestC1ER14CHBInputStream=0x084d0b7c _ZN20CSGDeviceDataRequestD1Ev=0x084d0908 _ZTV25CSGDeviceDataRequestEvent=0x0953ca38 _ZN25CSGDeviceDataRequestEventD1Ev=0x084d0974 _ZN25CSGDeviceDataRequestEventD0Ev=0x084d093c _ZN25CSGDeviceDataRequestEventC1Eii=0x084d09cc _ZN25CSGDeviceDataRequestEventC1ER14CHBInputStream=0x084d0bb8 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN21CSGDeviceDataResponseC1Ev=0x084cfcb8 _ZN21CSGDeviceDataResponseC1ERKS_=0x084d0088 _ZN21CSGDeviceDataResponseC1ER14CHBInputStream=0x084d0694 _ZN21CSGDeviceDataResponseD1Ev=0x084cfbe0 _ZTV26CSGDeviceDataResponseEvent=0x0953c9d0 _ZN26CSGDeviceDataResponseEventD1Ev=0x084cfc88 _ZN26CSGDeviceDataResponseEventD0Ev=0x084cfc50 _ZN26CSGDeviceDataResponseEventC1Eiii=0x084cfd28 _ZN26CSGDeviceDataResponseEventC1EiRKS_=0x084d01b8 _ZN26CSGDeviceDataResponseEventC1ER14CHBInputStream=0x084d0714 _ZN35CSGDeviceDataNotificationAttributesC1Ev=0x084cf6b0 _ZN35CSGDeviceDataNotificationAttributesD1Ev=0x084cf6ca _ZTV12CHBDataEventI35CSGDeviceDataNotificationAttributesE=0x0953c954 _ZN12CHBDataEventI35CSGDeviceDataNotificationAttributesEC2Ev=0x084cf6dc _ZN12CHBDataEventI35CSGDeviceDataNotificationAttributesED2Ev=0x084cf70c _ZN12CHBDataEventI35CSGDeviceDataNotificationAttributesED1Ev=0x084cf760 _ZN12CHBDataEventI35CSGDeviceDataNotificationAttributesED0Ev=0x084cf790 _ZTV30CSGDeviceDataNotificationEvent=0x0953c984 _ZN30CSGDeviceDataNotificationEventC1Ev=0x084cf73c _ZN30CSGDeviceDataNotificationEventD1Ev=0x084cf89c _ZN30CSGDeviceDataNotificationEventD0Ev=0x084cf8bc _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV33CSGDeviceDataNotificationListener=0x0953c970 _ZN33CSGDeviceDataNotificationListenerC2Ev=0x084cf7c8 _ZN33CSGDeviceDataNotificationListenerD2Ev=0x084cf7ec _ZN33CSGDeviceDataNotificationListenerD1Ev=0x084cf824 _ZN33CSGDeviceDataNotificationListenerD0Ev=0x084cf85c */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSGDeviceDataRequest {
public:
    CSGDeviceDataRequest();
    CSGDeviceDataRequest(CHBInputStream &stream);
    ~CSGDeviceDataRequest();

private:
    int m_data[12];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGDeviceDataRequest &request) __asm__("FUN_084d0abc");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGDeviceDataRequest &request) __asm__("FUN_084d09fc");

class CSGDeviceDataRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdea68");
    static const CHBEventCreator s_creator __asm__("d_09cdea5c");

    CSGDeviceDataRequestEvent(int service, int request);
    CSGDeviceDataRequestEvent(CHBInputStream &stream);
    virtual ~CSGDeviceDataRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_084d08cc");
    virtual const CHBEventCreator &creator() const __asm__("FUN_084d08f4");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_084d0a88");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_084d0b48");

private:
    CSGDeviceDataRequest m_request;
};

CSGDeviceDataRequestEvent::CSGDeviceDataRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSGDeviceDataRequestEvent::CSGDeviceDataRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSGDeviceDataRequestEvent::~CSGDeviceDataRequestEvent()
{
}

void *CSGDeviceDataRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSGDeviceDataRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGDeviceDataRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSGDeviceDataRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSGDeviceDataResponse {
public:
    CSGDeviceDataResponse();
    CSGDeviceDataResponse(const CSGDeviceDataResponse &other);
    CSGDeviceDataResponse(CHBInputStream &stream);
    ~CSGDeviceDataResponse();

private:
    int m_data[41];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGDeviceDataResponse &response) __asm__("FUN_084d0558");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGDeviceDataResponse &response) __asm__("FUN_084cff4c");

class CSGDeviceDataResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdea58");
    static const CHBEventCreator s_creator __asm__("d_09cdea4c");

    CSGDeviceDataResponseEvent(int proxy, int type, int id);
    CSGDeviceDataResponseEvent(int proxy, const CSGDeviceDataResponseEvent &other);
    CSGDeviceDataResponseEvent(CHBInputStream &stream);
    virtual ~CSGDeviceDataResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_084cfba4");
    virtual const CHBEventCreator &creator() const __asm__("FUN_084cfbcc");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_084d0054");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_084d0660");

private:
    CSGDeviceDataResponse m_response;
};

CSGDeviceDataResponseEvent::CSGDeviceDataResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSGDeviceDataResponseEvent::CSGDeviceDataResponseEvent(int proxy, const CSGDeviceDataResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSGDeviceDataResponseEvent::CSGDeviceDataResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSGDeviceDataResponseEvent::~CSGDeviceDataResponseEvent()
{
}

void *CSGDeviceDataResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSGDeviceDataResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGDeviceDataResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSGDeviceDataResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSGDeviceDataNotificationAttributes {
public:
    CSGDeviceDataNotificationAttributes();
    ~CSGDeviceDataNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSGDeviceDataNotificationAttributes>;
template CHBDataEvent<CSGDeviceDataNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSGDeviceDataNotificationAttributes>::~CHBDataEvent();

class CSGDeviceDataNotificationEvent;

class CSGDeviceDataNotificationListener : public CHBEventReceiver {
public:
    CSGDeviceDataNotificationListener();
    virtual ~CSGDeviceDataNotificationListener();
    virtual void onEvent(CSGDeviceDataNotificationEvent *event) = 0;
};

class CSGDeviceDataNotificationEvent : public CHBDataEvent<CSGDeviceDataNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09cdea48");

    CSGDeviceDataNotificationEvent();
    virtual ~CSGDeviceDataNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_084cf93c");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_084cf8e8");

private:
    static void deliver(CSGDeviceDataNotificationEvent *event, CSGDeviceDataNotificationListener *listener) __asm__("FUN_084cf920");
};

CSGDeviceDataNotificationEvent::CSGDeviceDataNotificationEvent()
{
}

CSGDeviceDataNotificationEvent::~CSGDeviceDataNotificationEvent()
{
}

void *CSGDeviceDataNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSGDeviceDataNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSGDeviceDataNotificationEvent::deliver(CSGDeviceDataNotificationEvent *event, CSGDeviceDataNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSGDeviceData[] __asm__("s_0953c9a0");

CSGDeviceDataNotificationListener::CSGDeviceDataNotificationListener()
{
}

CSGDeviceDataNotificationListener::~CSGDeviceDataNotificationListener()
{
    leave(interfaceSGDeviceData, this);
}

CHBEvent *createCSGDeviceDataNotificationEvent() __asm__("FUN_084ceb50");
CHBEvent *createCSGDeviceDataNotificationEvent()
{
    return new CSGDeviceDataNotificationEvent;
}

CHBEvent *createCSGDeviceDataResponseEvent(CHBInputStream &stream) __asm__("FUN_084d074c");
CHBEvent *createCSGDeviceDataResponseEvent(CHBInputStream &stream)
{
    return new CSGDeviceDataResponseEvent(stream);
}

CHBEvent *createCSGDeviceDataRequestEvent(CHBInputStream &stream) __asm__("FUN_084d0bf0");
CHBEvent *createCSGDeviceDataRequestEvent(CHBInputStream &stream)
{
    return new CSGDeviceDataRequestEvent(stream);
}

CHBEvent *createCSGDeviceDataResponseEvent(const CSGDeviceDataResponseEvent &other, int proxy) __asm__("FUN_084d01f4");
CHBEvent *createCSGDeviceDataResponseEvent(const CSGDeviceDataResponseEvent &other, int proxy)
{
    return new CSGDeviceDataResponseEvent(proxy, other);
}
