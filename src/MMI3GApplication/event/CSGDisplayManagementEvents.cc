/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN27CSGDisplayManagementRequestC1Ev=0x085f69e8 _ZN27CSGDisplayManagementRequestC1ER14CHBInputStream=0x085f6d88 _ZN27CSGDisplayManagementRequestD1Ev=0x085f6958 _ZTV32CSGDisplayManagementRequestEvent=0x0959a778 _ZN32CSGDisplayManagementRequestEventD1Ev=0x085f69b8 _ZN32CSGDisplayManagementRequestEventD0Ev=0x085f6980 _ZN32CSGDisplayManagementRequestEventC1Eii=0x085f6a0c _ZN32CSGDisplayManagementRequestEventC1ER14CHBInputStream=0x085f6dc0 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN28CSGDisplayManagementResponseC1ERKS_=0x085f6580 _ZN28CSGDisplayManagementResponseC1ER14CHBInputStream=0x085f6564 _ZTV33CSGDisplayManagementResponseEvent=0x0959a724 _ZN33CSGDisplayManagementResponseEventD1Ev=0x085f66cc _ZN33CSGDisplayManagementResponseEventD0Ev=0x085f66ec _ZN33CSGDisplayManagementResponseEventC1Eiii=0x085f6634 _ZN33CSGDisplayManagementResponseEventC1EiRKS_=0x085f6658 _ZN33CSGDisplayManagementResponseEventC1ER14CHBInputStream=0x085f6694 _ZN42CSGDisplayManagementNotificationAttributesC1Ev=0x085f6120 _ZN42CSGDisplayManagementNotificationAttributesD1Ev=0x085f613a _ZTV12CHBDataEventI42CSGDisplayManagementNotificationAttributesE=0x0959a69c _ZN12CHBDataEventI42CSGDisplayManagementNotificationAttributesEC2Ev=0x085f614c _ZN12CHBDataEventI42CSGDisplayManagementNotificationAttributesED2Ev=0x085f617c _ZN12CHBDataEventI42CSGDisplayManagementNotificationAttributesED1Ev=0x085f61d0 _ZN12CHBDataEventI42CSGDisplayManagementNotificationAttributesED0Ev=0x085f6200 _ZTV37CSGDisplayManagementNotificationEvent=0x0959a6cc _ZN37CSGDisplayManagementNotificationEventC1Ev=0x085f61ac _ZN37CSGDisplayManagementNotificationEventD1Ev=0x085f630c _ZN37CSGDisplayManagementNotificationEventD0Ev=0x085f632c _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV40CSGDisplayManagementNotificationListener=0x0959a6b8 _ZN40CSGDisplayManagementNotificationListenerC2Ev=0x085f6238 _ZN40CSGDisplayManagementNotificationListenerD2Ev=0x085f625c _ZN40CSGDisplayManagementNotificationListenerD1Ev=0x085f6294 _ZN40CSGDisplayManagementNotificationListenerD0Ev=0x085f62cc */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSGDisplayManagementRequest {
public:
    CSGDisplayManagementRequest();
    CSGDisplayManagementRequest(CHBInputStream &stream);
    ~CSGDisplayManagementRequest();

private:
    int m_data[19];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGDisplayManagementRequest &request) __asm__("FUN_085f6cb8");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGDisplayManagementRequest &request) __asm__("FUN_085f6aa4");

class CSGDisplayManagementRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09ce28c4");
    static const CHBEventCreator s_creator __asm__("d_09ce28b8");

    CSGDisplayManagementRequestEvent(int service, int request);
    CSGDisplayManagementRequestEvent(CHBInputStream &stream);
    virtual ~CSGDisplayManagementRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_085f6904");
    virtual const CHBEventCreator &creator() const __asm__("FUN_085f692c");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_085f6b40");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_085f6d54");

private:
    CSGDisplayManagementRequest m_request;
};

CSGDisplayManagementRequestEvent::CSGDisplayManagementRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSGDisplayManagementRequestEvent::CSGDisplayManagementRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSGDisplayManagementRequestEvent::~CSGDisplayManagementRequestEvent()
{
}

void *CSGDisplayManagementRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSGDisplayManagementRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGDisplayManagementRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSGDisplayManagementRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSGDisplayManagementResponse {
public:
    CSGDisplayManagementResponse() {}
    CSGDisplayManagementResponse(const CSGDisplayManagementResponse &other);
    CSGDisplayManagementResponse(CHBInputStream &stream);

private:
    int m_data[10];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGDisplayManagementResponse &response) __asm__("FUN_085f64e8");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGDisplayManagementResponse &response) __asm__("FUN_085f65b8");

class CSGDisplayManagementResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09ce28b4");
    static const CHBEventCreator s_creator __asm__("d_09ce28a8");

    CSGDisplayManagementResponseEvent(int proxy, int type, int id);
    CSGDisplayManagementResponseEvent(int proxy, const CSGDisplayManagementResponseEvent &other);
    CSGDisplayManagementResponseEvent(CHBInputStream &stream);
    virtual ~CSGDisplayManagementResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_085f6718");
    virtual const CHBEventCreator &creator() const __asm__("FUN_085f6740");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_085f6788");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_085f6754");

private:
    CSGDisplayManagementResponse m_response;
};

CSGDisplayManagementResponseEvent::CSGDisplayManagementResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSGDisplayManagementResponseEvent::CSGDisplayManagementResponseEvent(int proxy, const CSGDisplayManagementResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSGDisplayManagementResponseEvent::CSGDisplayManagementResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSGDisplayManagementResponseEvent::~CSGDisplayManagementResponseEvent()
{
}

void *CSGDisplayManagementResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSGDisplayManagementResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGDisplayManagementResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSGDisplayManagementResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSGDisplayManagementNotificationAttributes {
public:
    CSGDisplayManagementNotificationAttributes();
    ~CSGDisplayManagementNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSGDisplayManagementNotificationAttributes>;
template CHBDataEvent<CSGDisplayManagementNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSGDisplayManagementNotificationAttributes>::~CHBDataEvent();

class CSGDisplayManagementNotificationEvent;

class CSGDisplayManagementNotificationListener : public CHBEventReceiver {
public:
    CSGDisplayManagementNotificationListener();
    virtual ~CSGDisplayManagementNotificationListener();
    virtual void onEvent(CSGDisplayManagementNotificationEvent *event) = 0;
};

class CSGDisplayManagementNotificationEvent : public CHBDataEvent<CSGDisplayManagementNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09ce28a4");

    CSGDisplayManagementNotificationEvent();
    virtual ~CSGDisplayManagementNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_085f63ac");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_085f6358");

private:
    static void deliver(CSGDisplayManagementNotificationEvent *event, CSGDisplayManagementNotificationListener *listener) __asm__("FUN_085f6390");
};

CSGDisplayManagementNotificationEvent::CSGDisplayManagementNotificationEvent()
{
}

CSGDisplayManagementNotificationEvent::~CSGDisplayManagementNotificationEvent()
{
}

void *CSGDisplayManagementNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSGDisplayManagementNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSGDisplayManagementNotificationEvent::deliver(CSGDisplayManagementNotificationEvent *event, CSGDisplayManagementNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSGDisplayManagement[] __asm__("s_0959a6e8");

CSGDisplayManagementNotificationListener::CSGDisplayManagementNotificationListener()
{
}

CSGDisplayManagementNotificationListener::~CSGDisplayManagementNotificationListener()
{
    leave(interfaceSGDisplayManagement, this);
}

CHBEvent *createCSGDisplayManagementNotificationEvent() __asm__("FUN_085f5460");
CHBEvent *createCSGDisplayManagementNotificationEvent()
{
    return new CSGDisplayManagementNotificationEvent;
}

CHBEvent *createCSGDisplayManagementResponseEvent(CHBInputStream &stream) __asm__("FUN_085f67bc");
CHBEvent *createCSGDisplayManagementResponseEvent(CHBInputStream &stream)
{
    return new CSGDisplayManagementResponseEvent(stream);
}

CHBEvent *createCSGDisplayManagementRequestEvent(CHBInputStream &stream) __asm__("FUN_085f6df8");
CHBEvent *createCSGDisplayManagementRequestEvent(CHBInputStream &stream)
{
    return new CSGDisplayManagementRequestEvent(stream);
}

CHBEvent *createCSGDisplayManagementResponseEvent(const CSGDisplayManagementResponseEvent &other, int proxy) __asm__("FUN_085f67f4");
CHBEvent *createCSGDisplayManagementResponseEvent(const CSGDisplayManagementResponseEvent &other, int proxy)
{
    return new CSGDisplayManagementResponseEvent(proxy, other);
}
