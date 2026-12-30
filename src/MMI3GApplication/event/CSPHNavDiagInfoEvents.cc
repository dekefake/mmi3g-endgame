/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN22CSPHNavDiagInfoRequestC1ER14CHBInputStream=0x0906a034 _ZTV27CSPHNavDiagInfoRequestEvent=0x0998bb44 _ZN27CSPHNavDiagInfoRequestEventD1Ev=0x0906a0cc _ZN27CSPHNavDiagInfoRequestEventD0Ev=0x0906a0ec _ZN27CSPHNavDiagInfoRequestEventC1Eii=0x0906a070 _ZN27CSPHNavDiagInfoRequestEventC1ER14CHBInputStream=0x0906a094 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN23CSPHNavDiagInfoResponseC1Ev=0x09069c98 _ZN23CSPHNavDiagInfoResponseC1ERKS_=0x09069d60 _ZN23CSPHNavDiagInfoResponseC1ER14CHBInputStream=0x09069ea4 _ZN23CSPHNavDiagInfoResponseD1Ev=0x09069c18 _ZTV28CSPHNavDiagInfoResponseEvent=0x0998bad8 _ZN28CSPHNavDiagInfoResponseEventD1Ev=0x09069c68 _ZN28CSPHNavDiagInfoResponseEventD0Ev=0x09069c30 _ZN28CSPHNavDiagInfoResponseEventC1Eiii=0x09069cb0 _ZN28CSPHNavDiagInfoResponseEventC1EiRKS_=0x09069da8 _ZN28CSPHNavDiagInfoResponseEventC1ER14CHBInputStream=0x09069ed4 _ZN37CSPHNavDiagInfoNotificationAttributesC1Ev=0x09069850 _ZN37CSPHNavDiagInfoNotificationAttributesD1Ev=0x0906986a _ZTV12CHBDataEventI37CSPHNavDiagInfoNotificationAttributesE=0x0998ba58 _ZN12CHBDataEventI37CSPHNavDiagInfoNotificationAttributesEC2Ev=0x0906987c _ZN12CHBDataEventI37CSPHNavDiagInfoNotificationAttributesED2Ev=0x090698ac _ZN12CHBDataEventI37CSPHNavDiagInfoNotificationAttributesED1Ev=0x09069900 _ZN12CHBDataEventI37CSPHNavDiagInfoNotificationAttributesED0Ev=0x09069930 _ZTV32CSPHNavDiagInfoNotificationEvent=0x0998ba88 _ZN32CSPHNavDiagInfoNotificationEventC1Ev=0x090698dc _ZN32CSPHNavDiagInfoNotificationEventD1Ev=0x09069a3c _ZN32CSPHNavDiagInfoNotificationEventD0Ev=0x09069a5c _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV35CSPHNavDiagInfoNotificationListener=0x0998ba74 _ZN35CSPHNavDiagInfoNotificationListenerC2Ev=0x09069968 _ZN35CSPHNavDiagInfoNotificationListenerD2Ev=0x0906998c _ZN35CSPHNavDiagInfoNotificationListenerD1Ev=0x090699c4 _ZN35CSPHNavDiagInfoNotificationListenerD0Ev=0x090699fc */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPHNavDiagInfoRequest {
public:
    CSPHNavDiagInfoRequest() {}
    CSPHNavDiagInfoRequest(CHBInputStream &stream);

private:
    int m_data;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHNavDiagInfoRequest &request) __asm__("FUN_0906a014");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHNavDiagInfoRequest &request) __asm__("FUN_0906a050");

class CSPHNavDiagInfoRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d7e0f8");
    static const CHBEventCreator s_creator __asm__("d_09d7e0ec");

    CSPHNavDiagInfoRequestEvent(int service, int request);
    CSPHNavDiagInfoRequestEvent(CHBInputStream &stream);
    virtual ~CSPHNavDiagInfoRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0906a118");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0906a140");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0906a188");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0906a154");

private:
    CSPHNavDiagInfoRequest m_request;
};

CSPHNavDiagInfoRequestEvent::CSPHNavDiagInfoRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPHNavDiagInfoRequestEvent::CSPHNavDiagInfoRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPHNavDiagInfoRequestEvent::~CSPHNavDiagInfoRequestEvent()
{
}

void *CSPHNavDiagInfoRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPHNavDiagInfoRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHNavDiagInfoRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPHNavDiagInfoRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSPHNavDiagInfoResponse {
public:
    CSPHNavDiagInfoResponse();
    CSPHNavDiagInfoResponse(const CSPHNavDiagInfoResponse &other);
    CSPHNavDiagInfoResponse(CHBInputStream &stream);
    ~CSPHNavDiagInfoResponse();

private:
    int m_data[7];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHNavDiagInfoResponse &response) __asm__("FUN_09069e24");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHNavDiagInfoResponse &response) __asm__("FUN_09069ce0");

class CSPHNavDiagInfoResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d7e0e8");
    static const CHBEventCreator s_creator __asm__("d_09d7e0dc");

    CSPHNavDiagInfoResponseEvent(int proxy, int type, int id);
    CSPHNavDiagInfoResponseEvent(int proxy, const CSPHNavDiagInfoResponseEvent &other);
    CSPHNavDiagInfoResponseEvent(CHBInputStream &stream);
    virtual ~CSPHNavDiagInfoResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09069bdc");
    virtual const CHBEventCreator &creator() const __asm__("FUN_09069c04");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_09069d2c");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_09069e70");

private:
    CSPHNavDiagInfoResponse m_response;
};

CSPHNavDiagInfoResponseEvent::CSPHNavDiagInfoResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPHNavDiagInfoResponseEvent::CSPHNavDiagInfoResponseEvent(int proxy, const CSPHNavDiagInfoResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPHNavDiagInfoResponseEvent::CSPHNavDiagInfoResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPHNavDiagInfoResponseEvent::~CSPHNavDiagInfoResponseEvent()
{
}

void *CSPHNavDiagInfoResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPHNavDiagInfoResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHNavDiagInfoResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPHNavDiagInfoResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSPHNavDiagInfoNotificationAttributes {
public:
    CSPHNavDiagInfoNotificationAttributes();
    ~CSPHNavDiagInfoNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPHNavDiagInfoNotificationAttributes>;
template CHBDataEvent<CSPHNavDiagInfoNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPHNavDiagInfoNotificationAttributes>::~CHBDataEvent();

class CSPHNavDiagInfoNotificationEvent;

class CSPHNavDiagInfoNotificationListener : public CHBEventReceiver {
public:
    CSPHNavDiagInfoNotificationListener();
    virtual ~CSPHNavDiagInfoNotificationListener();
    virtual void onEvent(CSPHNavDiagInfoNotificationEvent *event) = 0;
};

class CSPHNavDiagInfoNotificationEvent : public CHBDataEvent<CSPHNavDiagInfoNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d7e0d8");

    CSPHNavDiagInfoNotificationEvent();
    virtual ~CSPHNavDiagInfoNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09069adc");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_09069a88");

private:
    static void deliver(CSPHNavDiagInfoNotificationEvent *event, CSPHNavDiagInfoNotificationListener *listener) __asm__("FUN_09069ac0");
};

CSPHNavDiagInfoNotificationEvent::CSPHNavDiagInfoNotificationEvent()
{
}

CSPHNavDiagInfoNotificationEvent::~CSPHNavDiagInfoNotificationEvent()
{
}

void *CSPHNavDiagInfoNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPHNavDiagInfoNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPHNavDiagInfoNotificationEvent::deliver(CSPHNavDiagInfoNotificationEvent *event, CSPHNavDiagInfoNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPHNavDiagInfo[] __asm__("d_0998baa4");

CSPHNavDiagInfoNotificationListener::CSPHNavDiagInfoNotificationListener()
{
}

CSPHNavDiagInfoNotificationListener::~CSPHNavDiagInfoNotificationListener()
{
    leave(interfaceSPHNavDiagInfo, this);
}

CHBEvent *createCSPHNavDiagInfoNotificationEvent() __asm__("FUN_09069324");
CHBEvent *createCSPHNavDiagInfoNotificationEvent()
{
    return new CSPHNavDiagInfoNotificationEvent;
}

CHBEvent *createCSPHNavDiagInfoResponseEvent(const CSPHNavDiagInfoResponseEvent &other, int proxy) __asm__("FUN_09069de4");
CHBEvent *createCSPHNavDiagInfoResponseEvent(const CSPHNavDiagInfoResponseEvent &other, int proxy)
{
    return new CSPHNavDiagInfoResponseEvent(proxy, other);
}

CHBEvent *createCSPHNavDiagInfoResponseEvent(CHBInputStream &stream) __asm__("FUN_09069f0c");
CHBEvent *createCSPHNavDiagInfoResponseEvent(CHBInputStream &stream)
{
    return new CSPHNavDiagInfoResponseEvent(stream);
}

CHBEvent *createCSPHNavDiagInfoRequestEvent(CHBInputStream &stream) __asm__("FUN_0906a1bc");
CHBEvent *createCSPHNavDiagInfoRequestEvent(CHBInputStream &stream)
{
    return new CSPHNavDiagInfoRequestEvent(stream);
}
