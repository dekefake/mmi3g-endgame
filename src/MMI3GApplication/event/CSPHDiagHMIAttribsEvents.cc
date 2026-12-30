/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZTV30CSPHDiagHMIAttribsRequestEvent=0x099d5d24 _ZN30CSPHDiagHMIAttribsRequestEventD1Ev=0x091765bc _ZN30CSPHDiagHMIAttribsRequestEventD0Ev=0x091765dc _ZN30CSPHDiagHMIAttribsRequestEventC1ER14CHBInputStream=0x09176598 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN26CSPHDiagHMIAttribsResponseC1Ev=0x09176030 _ZN26CSPHDiagHMIAttribsResponseC1ERKS_=0x09176048 _ZN26CSPHDiagHMIAttribsResponseC1ER14CHBInputStream=0x091761a4 _ZN26CSPHDiagHMIAttribsResponseD1Ev=0x091760c0 _ZTV31CSPHDiagHMIAttribsResponseEvent=0x099d5cd4 _ZN31CSPHDiagHMIAttribsResponseEventD1Ev=0x09176344 _ZN31CSPHDiagHMIAttribsResponseEventD0Ev=0x09176374 _ZN31CSPHDiagHMIAttribsResponseEventC1Eiii=0x091762a0 _ZN31CSPHDiagHMIAttribsResponseEventC1EiRKS_=0x091762d0 _ZN31CSPHDiagHMIAttribsResponseEventC1ER14CHBInputStream=0x0917630c _ZN40CSPHDiagHMIAttribsNotificationAttributesC1Ev=0x09175b3c _ZN40CSPHDiagHMIAttribsNotificationAttributesD1Ev=0x09175b56 _ZTV12CHBDataEventI40CSPHDiagHMIAttribsNotificationAttributesE=0x099d5c50 _ZN12CHBDataEventI40CSPHDiagHMIAttribsNotificationAttributesEC2Ev=0x09175b68 _ZN12CHBDataEventI40CSPHDiagHMIAttribsNotificationAttributesED2Ev=0x09175b98 _ZN12CHBDataEventI40CSPHDiagHMIAttribsNotificationAttributesED1Ev=0x09175bec _ZN12CHBDataEventI40CSPHDiagHMIAttribsNotificationAttributesED0Ev=0x09175c1c _ZTV35CSPHDiagHMIAttribsNotificationEvent=0x099d5c80 _ZN35CSPHDiagHMIAttribsNotificationEventC1Ev=0x09175bc8 _ZN35CSPHDiagHMIAttribsNotificationEventD1Ev=0x09175d28 _ZN35CSPHDiagHMIAttribsNotificationEventD0Ev=0x09175d48 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV38CSPHDiagHMIAttribsNotificationListener=0x099d5c6c _ZN38CSPHDiagHMIAttribsNotificationListenerC2Ev=0x09175c54 _ZN38CSPHDiagHMIAttribsNotificationListenerD2Ev=0x09175c78 _ZN38CSPHDiagHMIAttribsNotificationListenerD1Ev=0x09175cb0 _ZN38CSPHDiagHMIAttribsNotificationListenerD0Ev=0x09175ce8 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPHDiagHMIAttribsRequest {
};

class CSPHDiagHMIAttribsRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d809f8");
    static const CHBEventCreator s_creator __asm__("d_09d809ec");

    CSPHDiagHMIAttribsRequestEvent(CHBInputStream &stream);
    virtual ~CSPHDiagHMIAttribsRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09176608");
    virtual const CHBEventCreator &creator() const __asm__("FUN_09176630");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_09176664");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_09176644");

private:
    CSPHDiagHMIAttribsRequest m_request;
};

CSPHDiagHMIAttribsRequestEvent::CSPHDiagHMIAttribsRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream)
{
}

CSPHDiagHMIAttribsRequestEvent::~CSPHDiagHMIAttribsRequestEvent()
{
}

void *CSPHDiagHMIAttribsRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPHDiagHMIAttribsRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHDiagHMIAttribsRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    return stream;
}

CHBOutputStream &CSPHDiagHMIAttribsRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    return stream;
}

class CSPHDiagHMIAttribsResponse {
public:
    CSPHDiagHMIAttribsResponse();
    CSPHDiagHMIAttribsResponse(const CSPHDiagHMIAttribsResponse &other);
    CSPHDiagHMIAttribsResponse(CHBInputStream &stream);
    ~CSPHDiagHMIAttribsResponse();

private:
    int m_data[19];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHDiagHMIAttribsResponse &response) __asm__("FUN_091760d8");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHDiagHMIAttribsResponse &response) __asm__("FUN_091761d4");

class CSPHDiagHMIAttribsResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d809e8");
    static const CHBEventCreator s_creator __asm__("d_09d809dc");

    CSPHDiagHMIAttribsResponseEvent(int proxy, int type, int id);
    CSPHDiagHMIAttribsResponseEvent(int proxy, const CSPHDiagHMIAttribsResponseEvent &other);
    CSPHDiagHMIAttribsResponseEvent(CHBInputStream &stream);
    virtual ~CSPHDiagHMIAttribsResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091763ac");
    virtual const CHBEventCreator &creator() const __asm__("FUN_091763d4");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0917641c");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_091763e8");

private:
    CSPHDiagHMIAttribsResponse m_response;
};

CSPHDiagHMIAttribsResponseEvent::CSPHDiagHMIAttribsResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPHDiagHMIAttribsResponseEvent::CSPHDiagHMIAttribsResponseEvent(int proxy, const CSPHDiagHMIAttribsResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPHDiagHMIAttribsResponseEvent::CSPHDiagHMIAttribsResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPHDiagHMIAttribsResponseEvent::~CSPHDiagHMIAttribsResponseEvent()
{
}

void *CSPHDiagHMIAttribsResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPHDiagHMIAttribsResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHDiagHMIAttribsResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPHDiagHMIAttribsResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSPHDiagHMIAttribsNotificationAttributes {
public:
    CSPHDiagHMIAttribsNotificationAttributes();
    ~CSPHDiagHMIAttribsNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPHDiagHMIAttribsNotificationAttributes>;
template CHBDataEvent<CSPHDiagHMIAttribsNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPHDiagHMIAttribsNotificationAttributes>::~CHBDataEvent();

class CSPHDiagHMIAttribsNotificationEvent;

class CSPHDiagHMIAttribsNotificationListener : public CHBEventReceiver {
public:
    CSPHDiagHMIAttribsNotificationListener();
    virtual ~CSPHDiagHMIAttribsNotificationListener();
    virtual void onEvent(CSPHDiagHMIAttribsNotificationEvent *event) = 0;
};

class CSPHDiagHMIAttribsNotificationEvent : public CHBDataEvent<CSPHDiagHMIAttribsNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d809d8");

    CSPHDiagHMIAttribsNotificationEvent();
    virtual ~CSPHDiagHMIAttribsNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09175dc8");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_09175d74");

private:
    static void deliver(CSPHDiagHMIAttribsNotificationEvent *event, CSPHDiagHMIAttribsNotificationListener *listener) __asm__("FUN_09175dac");
};

CSPHDiagHMIAttribsNotificationEvent::CSPHDiagHMIAttribsNotificationEvent()
{
}

CSPHDiagHMIAttribsNotificationEvent::~CSPHDiagHMIAttribsNotificationEvent()
{
}

void *CSPHDiagHMIAttribsNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPHDiagHMIAttribsNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPHDiagHMIAttribsNotificationEvent::deliver(CSPHDiagHMIAttribsNotificationEvent *event, CSPHDiagHMIAttribsNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPHDiagHMIAttribs[] __asm__("d_099d5c9c");

CSPHDiagHMIAttribsNotificationListener::CSPHDiagHMIAttribsNotificationListener()
{
}

CSPHDiagHMIAttribsNotificationListener::~CSPHDiagHMIAttribsNotificationListener()
{
    leave(interfaceSPHDiagHMIAttribs, this);
}

CHBEvent *createCSPHDiagHMIAttribsNotificationEvent() __asm__("FUN_09175600");
CHBEvent *createCSPHDiagHMIAttribsNotificationEvent()
{
    return new CSPHDiagHMIAttribsNotificationEvent;
}

CHBEvent *createCSPHDiagHMIAttribsResponseEvent(CHBInputStream &stream) __asm__("FUN_09176450");
CHBEvent *createCSPHDiagHMIAttribsResponseEvent(CHBInputStream &stream)
{
    return new CSPHDiagHMIAttribsResponseEvent(stream);
}

CHBEvent *createCSPHDiagHMIAttribsResponseEvent(const CSPHDiagHMIAttribsResponseEvent &other, int proxy) __asm__("FUN_09176488");
CHBEvent *createCSPHDiagHMIAttribsResponseEvent(const CSPHDiagHMIAttribsResponseEvent &other, int proxy)
{
    return new CSPHDiagHMIAttribsResponseEvent(proxy, other);
}

CHBEvent *createCSPHDiagHMIAttribsRequestEvent(CHBInputStream &stream) __asm__("FUN_09176684");
CHBEvent *createCSPHDiagHMIAttribsRequestEvent(CHBInputStream &stream)
{
    return new CSPHDiagHMIAttribsRequestEvent(stream);
}
