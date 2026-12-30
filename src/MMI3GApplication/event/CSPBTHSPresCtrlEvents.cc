/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZTV27CSPBTHSPresCtrlRequestEvent=0x099d9fe0 _ZN27CSPBTHSPresCtrlRequestEventD1Ev=0x091b67d4 _ZN27CSPBTHSPresCtrlRequestEventD0Ev=0x091b67f4 _ZN27CSPBTHSPresCtrlRequestEventC1ER14CHBInputStream=0x091b67b0 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN23CSPBTHSPresCtrlResponseC1Ev=0x091b6388 _ZN23CSPBTHSPresCtrlResponseC1ERKS_=0x091b63a0 _ZN23CSPBTHSPresCtrlResponseC1ER14CHBInputStream=0x091b6444 _ZN23CSPBTHSPresCtrlResponseD1Ev=0x091b63dc _ZTV28CSPBTHSPresCtrlResponseEvent=0x099d9f90 _ZN28CSPBTHSPresCtrlResponseEventD1Ev=0x091b655c _ZN28CSPBTHSPresCtrlResponseEventD0Ev=0x091b658c _ZN28CSPBTHSPresCtrlResponseEventC1Eiii=0x091b64b8 _ZN28CSPBTHSPresCtrlResponseEventC1EiRKS_=0x091b64e8 _ZN28CSPBTHSPresCtrlResponseEventC1ER14CHBInputStream=0x091b6524 _ZN37CSPBTHSPresCtrlNotificationAttributesC1Ev=0x091b6038 _ZN37CSPBTHSPresCtrlNotificationAttributesD1Ev=0x091b6052 _ZTV12CHBDataEventI37CSPBTHSPresCtrlNotificationAttributesE=0x099d9f10 _ZN12CHBDataEventI37CSPBTHSPresCtrlNotificationAttributesEC2Ev=0x091b6064 _ZN12CHBDataEventI37CSPBTHSPresCtrlNotificationAttributesED2Ev=0x091b6094 _ZN12CHBDataEventI37CSPBTHSPresCtrlNotificationAttributesED1Ev=0x091b60e8 _ZN12CHBDataEventI37CSPBTHSPresCtrlNotificationAttributesED0Ev=0x091b6118 _ZTV32CSPBTHSPresCtrlNotificationEvent=0x099d9f40 _ZN32CSPBTHSPresCtrlNotificationEventC1Ev=0x091b60c4 _ZN32CSPBTHSPresCtrlNotificationEventD1Ev=0x091b6224 _ZN32CSPBTHSPresCtrlNotificationEventD0Ev=0x091b6244 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV35CSPBTHSPresCtrlNotificationListener=0x099d9f2c _ZN35CSPBTHSPresCtrlNotificationListenerC2Ev=0x091b6150 _ZN35CSPBTHSPresCtrlNotificationListenerD2Ev=0x091b6174 _ZN35CSPBTHSPresCtrlNotificationListenerD1Ev=0x091b61ac _ZN35CSPBTHSPresCtrlNotificationListenerD0Ev=0x091b61e4 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPBTHSPresCtrlRequest {
};

class CSPBTHSPresCtrlRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d81234");
    static const CHBEventCreator s_creator __asm__("d_09d81228");

    CSPBTHSPresCtrlRequestEvent(CHBInputStream &stream);
    virtual ~CSPBTHSPresCtrlRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091b6820");
    virtual const CHBEventCreator &creator() const __asm__("FUN_091b6848");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_091b687c");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_091b685c");

private:
    CSPBTHSPresCtrlRequest m_request;
};

CSPBTHSPresCtrlRequestEvent::CSPBTHSPresCtrlRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream)
{
}

CSPBTHSPresCtrlRequestEvent::~CSPBTHSPresCtrlRequestEvent()
{
}

void *CSPBTHSPresCtrlRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPBTHSPresCtrlRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPBTHSPresCtrlRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    return stream;
}

CHBOutputStream &CSPBTHSPresCtrlRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    return stream;
}

class CSPBTHSPresCtrlResponse {
public:
    CSPBTHSPresCtrlResponse();
    CSPBTHSPresCtrlResponse(const CSPBTHSPresCtrlResponse &other);
    CSPBTHSPresCtrlResponse(CHBInputStream &stream);
    ~CSPBTHSPresCtrlResponse();

private:
    int m_data[4];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPBTHSPresCtrlResponse &response) __asm__("FUN_091b63f4");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPBTHSPresCtrlResponse &response) __asm__("FUN_091b6468");

class CSPBTHSPresCtrlResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d81224");
    static const CHBEventCreator s_creator __asm__("d_09d81218");

    CSPBTHSPresCtrlResponseEvent(int proxy, int type, int id);
    CSPBTHSPresCtrlResponseEvent(int proxy, const CSPBTHSPresCtrlResponseEvent &other);
    CSPBTHSPresCtrlResponseEvent(CHBInputStream &stream);
    virtual ~CSPBTHSPresCtrlResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091b65c4");
    virtual const CHBEventCreator &creator() const __asm__("FUN_091b65ec");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_091b6634");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_091b6600");

private:
    CSPBTHSPresCtrlResponse m_response;
};

CSPBTHSPresCtrlResponseEvent::CSPBTHSPresCtrlResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPBTHSPresCtrlResponseEvent::CSPBTHSPresCtrlResponseEvent(int proxy, const CSPBTHSPresCtrlResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPBTHSPresCtrlResponseEvent::CSPBTHSPresCtrlResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPBTHSPresCtrlResponseEvent::~CSPBTHSPresCtrlResponseEvent()
{
}

void *CSPBTHSPresCtrlResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPBTHSPresCtrlResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPBTHSPresCtrlResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPBTHSPresCtrlResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSPBTHSPresCtrlNotificationAttributes {
public:
    CSPBTHSPresCtrlNotificationAttributes();
    ~CSPBTHSPresCtrlNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPBTHSPresCtrlNotificationAttributes>;
template CHBDataEvent<CSPBTHSPresCtrlNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPBTHSPresCtrlNotificationAttributes>::~CHBDataEvent();

class CSPBTHSPresCtrlNotificationEvent;

class CSPBTHSPresCtrlNotificationListener : public CHBEventReceiver {
public:
    CSPBTHSPresCtrlNotificationListener();
    virtual ~CSPBTHSPresCtrlNotificationListener();
    virtual void onEvent(CSPBTHSPresCtrlNotificationEvent *event) = 0;
};

class CSPBTHSPresCtrlNotificationEvent : public CHBDataEvent<CSPBTHSPresCtrlNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d81214");

    CSPBTHSPresCtrlNotificationEvent();
    virtual ~CSPBTHSPresCtrlNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091b62c4");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_091b6270");

private:
    static void deliver(CSPBTHSPresCtrlNotificationEvent *event, CSPBTHSPresCtrlNotificationListener *listener) __asm__("FUN_091b62a8");
};

CSPBTHSPresCtrlNotificationEvent::CSPBTHSPresCtrlNotificationEvent()
{
}

CSPBTHSPresCtrlNotificationEvent::~CSPBTHSPresCtrlNotificationEvent()
{
}

void *CSPBTHSPresCtrlNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPBTHSPresCtrlNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPBTHSPresCtrlNotificationEvent::deliver(CSPBTHSPresCtrlNotificationEvent *event, CSPBTHSPresCtrlNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPBTHSPresCtrl[] __asm__("d_099d9f5c");

CSPBTHSPresCtrlNotificationListener::CSPBTHSPresCtrlNotificationListener()
{
}

CSPBTHSPresCtrlNotificationListener::~CSPBTHSPresCtrlNotificationListener()
{
    leave(interfaceSPBTHSPresCtrl, this);
}

CHBEvent *createCSPBTHSPresCtrlNotificationEvent() __asm__("FUN_091b5bbc");
CHBEvent *createCSPBTHSPresCtrlNotificationEvent()
{
    return new CSPBTHSPresCtrlNotificationEvent;
}

CHBEvent *createCSPBTHSPresCtrlResponseEvent(CHBInputStream &stream) __asm__("FUN_091b6668");
CHBEvent *createCSPBTHSPresCtrlResponseEvent(CHBInputStream &stream)
{
    return new CSPBTHSPresCtrlResponseEvent(stream);
}

CHBEvent *createCSPBTHSPresCtrlResponseEvent(const CSPBTHSPresCtrlResponseEvent &other, int proxy) __asm__("FUN_091b66a0");
CHBEvent *createCSPBTHSPresCtrlResponseEvent(const CSPBTHSPresCtrlResponseEvent &other, int proxy)
{
    return new CSPBTHSPresCtrlResponseEvent(proxy, other);
}

CHBEvent *createCSPBTHSPresCtrlRequestEvent(CHBInputStream &stream) __asm__("FUN_091b689c");
CHBEvent *createCSPBTHSPresCtrlRequestEvent(CHBInputStream &stream)
{
    return new CSPBTHSPresCtrlRequestEvent(stream);
}
