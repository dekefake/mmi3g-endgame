/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN34CSPHBluetoothPrioManagementRequestC1ER14CHBInputStream=0x0913cbe8 _ZTV39CSPHBluetoothPrioManagementRequestEvent=0x099d3208 _ZN39CSPHBluetoothPrioManagementRequestEventD1Ev=0x0913cca0 _ZN39CSPHBluetoothPrioManagementRequestEventD0Ev=0x0913ccc0 _ZN39CSPHBluetoothPrioManagementRequestEventC1Eii=0x0913cc44 _ZN39CSPHBluetoothPrioManagementRequestEventC1ER14CHBInputStream=0x0913cc68 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN35CSPHBluetoothPrioManagementResponseC1Ev=0x0913c6cc _ZN35CSPHBluetoothPrioManagementResponseC1ERKS_=0x0913c810 _ZN35CSPHBluetoothPrioManagementResponseC1ER14CHBInputStream=0x0913c9f4 _ZN35CSPHBluetoothPrioManagementResponseD1Ev=0x0913c638 _ZTV40CSPHBluetoothPrioManagementResponseEvent=0x099d3184 _ZN40CSPHBluetoothPrioManagementResponseEventD1Ev=0x0913c69c _ZN40CSPHBluetoothPrioManagementResponseEventD0Ev=0x0913c664 _ZN40CSPHBluetoothPrioManagementResponseEventC1Eiii=0x0913c6ec _ZN40CSPHBluetoothPrioManagementResponseEventC1EiRKS_=0x0913c874 _ZN40CSPHBluetoothPrioManagementResponseEventC1ER14CHBInputStream=0x0913ca2c _ZN49CSPHBluetoothPrioManagementNotificationAttributesC1Ev=0x0913c234 _ZN49CSPHBluetoothPrioManagementNotificationAttributesD1Ev=0x0913c24e _ZTV12CHBDataEventI49CSPHBluetoothPrioManagementNotificationAttributesE=0x099d30ec _ZN12CHBDataEventI49CSPHBluetoothPrioManagementNotificationAttributesEC2Ev=0x0913c260 _ZN12CHBDataEventI49CSPHBluetoothPrioManagementNotificationAttributesED2Ev=0x0913c290 _ZN12CHBDataEventI49CSPHBluetoothPrioManagementNotificationAttributesED1Ev=0x0913c2e4 _ZN12CHBDataEventI49CSPHBluetoothPrioManagementNotificationAttributesED0Ev=0x0913c314 _ZTV44CSPHBluetoothPrioManagementNotificationEvent=0x099d311c _ZN44CSPHBluetoothPrioManagementNotificationEventC1Ev=0x0913c2c0 _ZN44CSPHBluetoothPrioManagementNotificationEventD1Ev=0x0913c420 _ZN44CSPHBluetoothPrioManagementNotificationEventD0Ev=0x0913c440 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV47CSPHBluetoothPrioManagementNotificationListener=0x099d3108 _ZN47CSPHBluetoothPrioManagementNotificationListenerC2Ev=0x0913c34c _ZN47CSPHBluetoothPrioManagementNotificationListenerD2Ev=0x0913c370 _ZN47CSPHBluetoothPrioManagementNotificationListenerD1Ev=0x0913c3a8 _ZN47CSPHBluetoothPrioManagementNotificationListenerD0Ev=0x0913c3e0 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPHBluetoothPrioManagementRequest {
public:
    CSPHBluetoothPrioManagementRequest() {}
    CSPHBluetoothPrioManagementRequest(CHBInputStream &stream);

private:
    int m_data[3];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHBluetoothPrioManagementRequest &request) __asm__("FUN_0913cba8");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHBluetoothPrioManagementRequest &request) __asm__("FUN_0913cc04");

class CSPHBluetoothPrioManagementRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d804a8");
    static const CHBEventCreator s_creator __asm__("d_09d8049c");

    CSPHBluetoothPrioManagementRequestEvent(int service, int request);
    CSPHBluetoothPrioManagementRequestEvent(CHBInputStream &stream);
    virtual ~CSPHBluetoothPrioManagementRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0913ccec");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0913cd14");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0913cd5c");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0913cd28");

private:
    CSPHBluetoothPrioManagementRequest m_request;
};

CSPHBluetoothPrioManagementRequestEvent::CSPHBluetoothPrioManagementRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPHBluetoothPrioManagementRequestEvent::CSPHBluetoothPrioManagementRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPHBluetoothPrioManagementRequestEvent::~CSPHBluetoothPrioManagementRequestEvent()
{
}

void *CSPHBluetoothPrioManagementRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPHBluetoothPrioManagementRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHBluetoothPrioManagementRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPHBluetoothPrioManagementRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSPHBluetoothPrioManagementResponse {
public:
    CSPHBluetoothPrioManagementResponse();
    CSPHBluetoothPrioManagementResponse(const CSPHBluetoothPrioManagementResponse &other);
    CSPHBluetoothPrioManagementResponse(CHBInputStream &stream);
    ~CSPHBluetoothPrioManagementResponse();

private:
    int m_data[8];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHBluetoothPrioManagementResponse &response) __asm__("FUN_0913c964");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHBluetoothPrioManagementResponse &response) __asm__("FUN_0913c780");

class CSPHBluetoothPrioManagementResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d80498");
    static const CHBEventCreator s_creator __asm__("d_09d8048c");

    CSPHBluetoothPrioManagementResponseEvent(int proxy, int type, int id);
    CSPHBluetoothPrioManagementResponseEvent(int proxy, const CSPHBluetoothPrioManagementResponseEvent &other);
    CSPHBluetoothPrioManagementResponseEvent(CHBInputStream &stream);
    virtual ~CSPHBluetoothPrioManagementResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0913c5fc");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0913c624");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0913c7dc");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0913c9c0");

private:
    CSPHBluetoothPrioManagementResponse m_response;
};

CSPHBluetoothPrioManagementResponseEvent::CSPHBluetoothPrioManagementResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPHBluetoothPrioManagementResponseEvent::CSPHBluetoothPrioManagementResponseEvent(int proxy, const CSPHBluetoothPrioManagementResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPHBluetoothPrioManagementResponseEvent::CSPHBluetoothPrioManagementResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPHBluetoothPrioManagementResponseEvent::~CSPHBluetoothPrioManagementResponseEvent()
{
}

void *CSPHBluetoothPrioManagementResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPHBluetoothPrioManagementResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHBluetoothPrioManagementResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPHBluetoothPrioManagementResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSPHBluetoothPrioManagementNotificationAttributes {
public:
    CSPHBluetoothPrioManagementNotificationAttributes();
    ~CSPHBluetoothPrioManagementNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPHBluetoothPrioManagementNotificationAttributes>;
template CHBDataEvent<CSPHBluetoothPrioManagementNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPHBluetoothPrioManagementNotificationAttributes>::~CHBDataEvent();

class CSPHBluetoothPrioManagementNotificationEvent;

class CSPHBluetoothPrioManagementNotificationListener : public CHBEventReceiver {
public:
    CSPHBluetoothPrioManagementNotificationListener();
    virtual ~CSPHBluetoothPrioManagementNotificationListener();
    virtual void onEvent(CSPHBluetoothPrioManagementNotificationEvent *event) = 0;
};

class CSPHBluetoothPrioManagementNotificationEvent : public CHBDataEvent<CSPHBluetoothPrioManagementNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d80488");

    CSPHBluetoothPrioManagementNotificationEvent();
    virtual ~CSPHBluetoothPrioManagementNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0913c4c0");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_0913c46c");

private:
    static void deliver(CSPHBluetoothPrioManagementNotificationEvent *event, CSPHBluetoothPrioManagementNotificationListener *listener) __asm__("FUN_0913c4a4");
};

CSPHBluetoothPrioManagementNotificationEvent::CSPHBluetoothPrioManagementNotificationEvent()
{
}

CSPHBluetoothPrioManagementNotificationEvent::~CSPHBluetoothPrioManagementNotificationEvent()
{
}

void *CSPHBluetoothPrioManagementNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPHBluetoothPrioManagementNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPHBluetoothPrioManagementNotificationEvent::deliver(CSPHBluetoothPrioManagementNotificationEvent *event, CSPHBluetoothPrioManagementNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPHBluetoothPrioManagement[] __asm__("d_099d3138");

CSPHBluetoothPrioManagementNotificationListener::CSPHBluetoothPrioManagementNotificationListener()
{
}

CSPHBluetoothPrioManagementNotificationListener::~CSPHBluetoothPrioManagementNotificationListener()
{
    leave(interfaceSPHBluetoothPrioManagement, this);
}

CHBEvent *createCSPHBluetoothPrioManagementNotificationEvent() __asm__("FUN_0913bce8");
CHBEvent *createCSPHBluetoothPrioManagementNotificationEvent()
{
    return new CSPHBluetoothPrioManagementNotificationEvent;
}

CHBEvent *createCSPHBluetoothPrioManagementResponseEvent(const CSPHBluetoothPrioManagementResponseEvent &other, int proxy) __asm__("FUN_0913c8b0");
CHBEvent *createCSPHBluetoothPrioManagementResponseEvent(const CSPHBluetoothPrioManagementResponseEvent &other, int proxy)
{
    return new CSPHBluetoothPrioManagementResponseEvent(proxy, other);
}

CHBEvent *createCSPHBluetoothPrioManagementResponseEvent(CHBInputStream &stream) __asm__("FUN_0913ca64");
CHBEvent *createCSPHBluetoothPrioManagementResponseEvent(CHBInputStream &stream)
{
    return new CSPHBluetoothPrioManagementResponseEvent(stream);
}

CHBEvent *createCSPHBluetoothPrioManagementRequestEvent(CHBInputStream &stream) __asm__("FUN_0913cd90");
CHBEvent *createCSPHBluetoothPrioManagementRequestEvent(CHBInputStream &stream)
{
    return new CSPHBluetoothPrioManagementRequestEvent(stream);
}
