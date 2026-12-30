/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZTV41CSPHNetworkMasterDtcCollectorRequestEvent=0x099d8118 _ZN41CSPHNetworkMasterDtcCollectorRequestEventD1Ev=0x09196a0c _ZN41CSPHNetworkMasterDtcCollectorRequestEventD0Ev=0x09196a2c _ZN41CSPHNetworkMasterDtcCollectorRequestEventC1ER14CHBInputStream=0x091969e8 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZTV42CSPHNetworkMasterDtcCollectorResponseEvent=0x099d80bc _ZN42CSPHNetworkMasterDtcCollectorResponseEventD1Ev=0x091967d8 _ZN42CSPHNetworkMasterDtcCollectorResponseEventD0Ev=0x091967f8 _ZN42CSPHNetworkMasterDtcCollectorResponseEventC1Eiii=0x0919676c _ZN42CSPHNetworkMasterDtcCollectorResponseEventC1EiRKS_=0x09196790 _ZN42CSPHNetworkMasterDtcCollectorResponseEventC1ER14CHBInputStream=0x091967b4 _ZN51CSPHNetworkMasterDtcCollectorNotificationAttributesC1Ev=0x093bcd44 _ZN51CSPHNetworkMasterDtcCollectorNotificationAttributesD1Ev=0x093bcd5e _ZTV12CHBDataEventI51CSPHNetworkMasterDtcCollectorNotificationAttributesE=0x09a26a7c _ZN12CHBDataEventI51CSPHNetworkMasterDtcCollectorNotificationAttributesEC2Ev=0x093bcd70 _ZN12CHBDataEventI51CSPHNetworkMasterDtcCollectorNotificationAttributesED2Ev=0x093bcda0 _ZN12CHBDataEventI51CSPHNetworkMasterDtcCollectorNotificationAttributesED1Ev=0x093bcdf4 _ZN12CHBDataEventI51CSPHNetworkMasterDtcCollectorNotificationAttributesED0Ev=0x093bce24 _ZTV46CSPHNetworkMasterDtcCollectorNotificationEvent=0x09a26a98 _ZN46CSPHNetworkMasterDtcCollectorNotificationEventC1Ev=0x093bcdd0 _ZN46CSPHNetworkMasterDtcCollectorNotificationEventD1Ev=0x093bce5c _ZN46CSPHNetworkMasterDtcCollectorNotificationEventD0Ev=0x093bce7c _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPHNetworkMasterDtcCollectorRequest {
};

class CSPHNetworkMasterDtcCollectorRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d80ea8");
    static const CHBEventCreator s_creator __asm__("d_09d80e9c");

    CSPHNetworkMasterDtcCollectorRequestEvent(CHBInputStream &stream);
    virtual ~CSPHNetworkMasterDtcCollectorRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09196a58");
    virtual const CHBEventCreator &creator() const __asm__("FUN_09196a80");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_09196ab4");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_09196a94");

private:
    CSPHNetworkMasterDtcCollectorRequest m_request;
};

CSPHNetworkMasterDtcCollectorRequestEvent::CSPHNetworkMasterDtcCollectorRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream)
{
}

CSPHNetworkMasterDtcCollectorRequestEvent::~CSPHNetworkMasterDtcCollectorRequestEvent()
{
}

void *CSPHNetworkMasterDtcCollectorRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPHNetworkMasterDtcCollectorRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHNetworkMasterDtcCollectorRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    return stream;
}

CHBOutputStream &CSPHNetworkMasterDtcCollectorRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    return stream;
}

class CSPHNetworkMasterDtcCollectorResponse {
};

class CSPHNetworkMasterDtcCollectorResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d80e98");
    static const CHBEventCreator s_creator __asm__("d_09d80e8c");

    CSPHNetworkMasterDtcCollectorResponseEvent(int proxy, int type, int id);
    CSPHNetworkMasterDtcCollectorResponseEvent(int proxy, const CSPHNetworkMasterDtcCollectorResponseEvent &other);
    CSPHNetworkMasterDtcCollectorResponseEvent(CHBInputStream &stream);
    virtual ~CSPHNetworkMasterDtcCollectorResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09196824");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0919684c");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_09196880");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_09196860");

private:
    CSPHNetworkMasterDtcCollectorResponse m_response;
};

CSPHNetworkMasterDtcCollectorResponseEvent::CSPHNetworkMasterDtcCollectorResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPHNetworkMasterDtcCollectorResponseEvent::CSPHNetworkMasterDtcCollectorResponseEvent(int proxy, const CSPHNetworkMasterDtcCollectorResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other)
{
}

CSPHNetworkMasterDtcCollectorResponseEvent::CSPHNetworkMasterDtcCollectorResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream)
{
}

CSPHNetworkMasterDtcCollectorResponseEvent::~CSPHNetworkMasterDtcCollectorResponseEvent()
{
}

void *CSPHNetworkMasterDtcCollectorResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPHNetworkMasterDtcCollectorResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHNetworkMasterDtcCollectorResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    return stream;
}

CHBOutputStream &CSPHNetworkMasterDtcCollectorResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    return stream;
}

class CSPHNetworkMasterDtcCollectorNotificationAttributes {
public:
    CSPHNetworkMasterDtcCollectorNotificationAttributes();
    ~CSPHNetworkMasterDtcCollectorNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPHNetworkMasterDtcCollectorNotificationAttributes>;
template CHBDataEvent<CSPHNetworkMasterDtcCollectorNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPHNetworkMasterDtcCollectorNotificationAttributes>::~CHBDataEvent();

class CSPHNetworkMasterDtcCollectorNotificationEvent : public CHBDataEvent<CSPHNetworkMasterDtcCollectorNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09da9c4c");

    CSPHNetworkMasterDtcCollectorNotificationEvent();
    virtual ~CSPHNetworkMasterDtcCollectorNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_093bcefc");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_093bcea8");

private:
    static void deliver(CSPHNetworkMasterDtcCollectorNotificationEvent *event, CHBEventListener<CSPHNetworkMasterDtcCollectorNotificationEvent> *listener) __asm__("FUN_093bcee0");
};

CSPHNetworkMasterDtcCollectorNotificationEvent::CSPHNetworkMasterDtcCollectorNotificationEvent()
{
}

CSPHNetworkMasterDtcCollectorNotificationEvent::~CSPHNetworkMasterDtcCollectorNotificationEvent()
{
}

void *CSPHNetworkMasterDtcCollectorNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPHNetworkMasterDtcCollectorNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPHNetworkMasterDtcCollectorNotificationEvent::deliver(CSPHNetworkMasterDtcCollectorNotificationEvent *event, CHBEventListener<CSPHNetworkMasterDtcCollectorNotificationEvent> *listener)
{
    listener->onEvent(event);
}

CHBEvent *createCSPHNetworkMasterDtcCollectorNotificationEvent() __asm__("FUN_093bca60");
CHBEvent *createCSPHNetworkMasterDtcCollectorNotificationEvent()
{
    return new CSPHNetworkMasterDtcCollectorNotificationEvent;
}

CHBEvent *createCSPHNetworkMasterDtcCollectorResponseEvent(CHBInputStream &stream) __asm__("FUN_091968a0");
CHBEvent *createCSPHNetworkMasterDtcCollectorResponseEvent(CHBInputStream &stream)
{
    return new CSPHNetworkMasterDtcCollectorResponseEvent(stream);
}

CHBEvent *createCSPHNetworkMasterDtcCollectorResponseEvent(const CSPHNetworkMasterDtcCollectorResponseEvent &other, int proxy) __asm__("FUN_091968d8");
CHBEvent *createCSPHNetworkMasterDtcCollectorResponseEvent(const CSPHNetworkMasterDtcCollectorResponseEvent &other, int proxy)
{
    return new CSPHNetworkMasterDtcCollectorResponseEvent(proxy, other);
}

CHBEvent *createCSPHNetworkMasterDtcCollectorRequestEvent(CHBInputStream &stream) __asm__("FUN_09196ad4");
CHBEvent *createCSPHNetworkMasterDtcCollectorRequestEvent(CHBInputStream &stream)
{
    return new CSPHNetworkMasterDtcCollectorRequestEvent(stream);
}
