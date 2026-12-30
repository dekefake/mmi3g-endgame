/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN25CSPHSwdlDeviceInfoRequestC1ER14CHBInputStream=0x087226ec _ZTV30CSPHSwdlDeviceInfoRequestEvent=0x095d8c94 _ZN30CSPHSwdlDeviceInfoRequestEventD1Ev=0x087227b8 _ZN30CSPHSwdlDeviceInfoRequestEventD0Ev=0x087227d8 _ZN30CSPHSwdlDeviceInfoRequestEventC1Eii=0x0872275c _ZN30CSPHSwdlDeviceInfoRequestEventC1ER14CHBInputStream=0x08722780 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN15CDirectoryEntryC1Ev=0x08721e8c _ZN15CDirectoryEntryC1ERKS_=0x087220d8 _ZN15CDirectoryEntryC1ER14CHBInputStream=0x08722490 _ZN15CDirectoryEntryD1Ev=0x08721d78 _ZTV31CSPHSwdlDeviceInfoResponseEvent=0x095d8c24 _ZN31CSPHSwdlDeviceInfoResponseEventD1Ev=0x08721e5c _ZN31CSPHSwdlDeviceInfoResponseEventD0Ev=0x08721e24 _ZN31CSPHSwdlDeviceInfoResponseEventC1Eiii=0x08721f20 _ZN31CSPHSwdlDeviceInfoResponseEventC1EiRKS_=0x0872228c _ZN31CSPHSwdlDeviceInfoResponseEventC1ER14CHBInputStream=0x08722538 _ZN40CSPHSwdlDeviceInfoNotificationAttributesC1Ev=0x087219cc _ZN40CSPHSwdlDeviceInfoNotificationAttributesD1Ev=0x087219e6 _ZTV12CHBDataEventI40CSPHSwdlDeviceInfoNotificationAttributesE=0x095d8ba0 _ZN12CHBDataEventI40CSPHSwdlDeviceInfoNotificationAttributesEC2Ev=0x087219f8 _ZN12CHBDataEventI40CSPHSwdlDeviceInfoNotificationAttributesED2Ev=0x08721a28 _ZN12CHBDataEventI40CSPHSwdlDeviceInfoNotificationAttributesED1Ev=0x08721a7c _ZN12CHBDataEventI40CSPHSwdlDeviceInfoNotificationAttributesED0Ev=0x08721aac _ZTV35CSPHSwdlDeviceInfoNotificationEvent=0x095d8bd0 _ZN35CSPHSwdlDeviceInfoNotificationEventC1Ev=0x08721a58 _ZN35CSPHSwdlDeviceInfoNotificationEventD1Ev=0x08721bb8 _ZN35CSPHSwdlDeviceInfoNotificationEventD0Ev=0x08721bd8 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV38CSPHSwdlDeviceInfoNotificationListener=0x095d8bbc _ZN38CSPHSwdlDeviceInfoNotificationListenerC2Ev=0x08721ae4 _ZN38CSPHSwdlDeviceInfoNotificationListenerD2Ev=0x08721b08 _ZN38CSPHSwdlDeviceInfoNotificationListenerD1Ev=0x08721b40 _ZN38CSPHSwdlDeviceInfoNotificationListenerD0Ev=0x08721b78 memcpy=0x08049910 _ZTV12CHBDataEventI27CSPHSwdlDeviceInfoSAMsgDataE=0x099c3814 _ZN12CHBDataEventI27CSPHSwdlDeviceInfoSAMsgDataEC2ERKS0_=0x09103350 _ZN12CHBDataEventI27CSPHSwdlDeviceInfoSAMsgDataED2Ev=0x0910338c _ZN12CHBDataEventI27CSPHSwdlDeviceInfoSAMsgDataED1Ev=0x091036ec _ZN12CHBDataEventI27CSPHSwdlDeviceInfoSAMsgDataED0Ev=0x0910370c _ZTV28CSPHSwdlDeviceInfoSAMsgEvent=0x099c37f8 _ZN28CSPHSwdlDeviceInfoSAMsgEventC1ERK27CSPHSwdlDeviceInfoSAMsgData=0x091033ac _ZN28CSPHSwdlDeviceInfoSAMsgEventD1Ev=0x09103ad0 _ZN28CSPHSwdlDeviceInfoSAMsgEventD0Ev=0x09103af0 _ZTV36CSPHSwdlDeviceInfoSAMsgEventListener=0x099c37e4 _ZN36CSPHSwdlDeviceInfoSAMsgEventListenerC2Ev=0x09102868 _ZN36CSPHSwdlDeviceInfoSAMsgEventListenerD2Ev=0x09102848 _ZN36CSPHSwdlDeviceInfoSAMsgEventListenerD1Ev=0x09102948 _ZN36CSPHSwdlDeviceInfoSAMsgEventListenerD0Ev=0x09102968 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPHSwdlDeviceInfoRequest {
public:
    CSPHSwdlDeviceInfoRequest() {}
    CSPHSwdlDeviceInfoRequest(CHBInputStream &stream);

private:
    int m_data[3];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHSwdlDeviceInfoRequest &request) __asm__("FUN_08722698");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHSwdlDeviceInfoRequest &request) __asm__("FUN_08722708");

class CSPHSwdlDeviceInfoRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09cf6540");
    static const CHBEventCreator s_creator __asm__("d_09cf6534");

    CSPHSwdlDeviceInfoRequestEvent(int service, int request);
    CSPHSwdlDeviceInfoRequestEvent(CHBInputStream &stream);
    virtual ~CSPHSwdlDeviceInfoRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08722804");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0872282c");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08722874");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08722840");

private:
    CSPHSwdlDeviceInfoRequest m_request;
};

CSPHSwdlDeviceInfoRequestEvent::CSPHSwdlDeviceInfoRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPHSwdlDeviceInfoRequestEvent::CSPHSwdlDeviceInfoRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPHSwdlDeviceInfoRequestEvent::~CSPHSwdlDeviceInfoRequestEvent()
{
}

void *CSPHSwdlDeviceInfoRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPHSwdlDeviceInfoRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHSwdlDeviceInfoRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPHSwdlDeviceInfoRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CDirectoryEntry {
public:
    CDirectoryEntry();
    CDirectoryEntry(const CDirectoryEntry &other);
    CDirectoryEntry(CHBInputStream &stream);
    ~CDirectoryEntry();

private:
    int m_data[50];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CDirectoryEntry &response) __asm__("FUN_08722308");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CDirectoryEntry &response) __asm__("FUN_08721f50");

class CSPHSwdlDeviceInfoResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09cf6530");
    static const CHBEventCreator s_creator __asm__("d_09cf6524");

    CSPHSwdlDeviceInfoResponseEvent(int proxy, int type, int id);
    CSPHSwdlDeviceInfoResponseEvent(int proxy, const CSPHSwdlDeviceInfoResponseEvent &other);
    CSPHSwdlDeviceInfoResponseEvent(CHBInputStream &stream);
    virtual ~CSPHSwdlDeviceInfoResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08721d3c");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08721d64");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_087220a4");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0872245c");

private:
    CDirectoryEntry m_response;
};

CSPHSwdlDeviceInfoResponseEvent::CSPHSwdlDeviceInfoResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPHSwdlDeviceInfoResponseEvent::CSPHSwdlDeviceInfoResponseEvent(int proxy, const CSPHSwdlDeviceInfoResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPHSwdlDeviceInfoResponseEvent::CSPHSwdlDeviceInfoResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPHSwdlDeviceInfoResponseEvent::~CSPHSwdlDeviceInfoResponseEvent()
{
}

void *CSPHSwdlDeviceInfoResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPHSwdlDeviceInfoResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHSwdlDeviceInfoResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPHSwdlDeviceInfoResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSPHSwdlDeviceInfoNotificationAttributes {
public:
    CSPHSwdlDeviceInfoNotificationAttributes();
    ~CSPHSwdlDeviceInfoNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPHSwdlDeviceInfoNotificationAttributes>;
template CHBDataEvent<CSPHSwdlDeviceInfoNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPHSwdlDeviceInfoNotificationAttributes>::~CHBDataEvent();

class CSPHSwdlDeviceInfoNotificationEvent;

class CSPHSwdlDeviceInfoNotificationListener : public CHBEventReceiver {
public:
    CSPHSwdlDeviceInfoNotificationListener();
    virtual ~CSPHSwdlDeviceInfoNotificationListener();
    virtual void onEvent(CSPHSwdlDeviceInfoNotificationEvent *event) = 0;
};

class CSPHSwdlDeviceInfoNotificationEvent : public CHBDataEvent<CSPHSwdlDeviceInfoNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09cf6520");

    CSPHSwdlDeviceInfoNotificationEvent();
    virtual ~CSPHSwdlDeviceInfoNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08721c58");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08721c04");

private:
    static void deliver(CSPHSwdlDeviceInfoNotificationEvent *event, CSPHSwdlDeviceInfoNotificationListener *listener) __asm__("FUN_08721c3c");
};

CSPHSwdlDeviceInfoNotificationEvent::CSPHSwdlDeviceInfoNotificationEvent()
{
}

CSPHSwdlDeviceInfoNotificationEvent::~CSPHSwdlDeviceInfoNotificationEvent()
{
}

void *CSPHSwdlDeviceInfoNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPHSwdlDeviceInfoNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPHSwdlDeviceInfoNotificationEvent::deliver(CSPHSwdlDeviceInfoNotificationEvent *event, CSPHSwdlDeviceInfoNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPHSwdlDeviceInfo[] __asm__("s_095d8bec");

CSPHSwdlDeviceInfoNotificationListener::CSPHSwdlDeviceInfoNotificationListener()
{
}

CSPHSwdlDeviceInfoNotificationListener::~CSPHSwdlDeviceInfoNotificationListener()
{
    leave(interfaceSPHSwdlDeviceInfo, this);
}

struct CSPHSwdlDeviceInfoSAMsgData {
    char m_data[29];
};

extern template class CHBDataEvent<CSPHSwdlDeviceInfoSAMsgData>;
template CHBDataEvent<CSPHSwdlDeviceInfoSAMsgData>::CHBDataEvent(const CSPHSwdlDeviceInfoSAMsgData &);
template CHBDataEvent<CSPHSwdlDeviceInfoSAMsgData>::~CHBDataEvent();

class CSPHSwdlDeviceInfoSAMsgEvent;

class CSPHSwdlDeviceInfoSAMsgEventListener : public CHBEventReceiver {
public:
    CSPHSwdlDeviceInfoSAMsgEventListener();
    virtual ~CSPHSwdlDeviceInfoSAMsgEventListener();
    virtual void onEvent(CSPHSwdlDeviceInfoSAMsgEvent *event) = 0;
};

class CSPHSwdlDeviceInfoSAMsgEvent : public CHBDataEvent<CSPHSwdlDeviceInfoSAMsgData> {
public:
    static const CHBEventType s_type __asm__("d_09d7fb1c");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_09101290");

    CSPHSwdlDeviceInfoSAMsgEvent(const CSPHSwdlDeviceInfoSAMsgData &data);
    virtual ~CSPHSwdlDeviceInfoSAMsgEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09103b1c");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_09103b44");

private:
    static void deliver(CSPHSwdlDeviceInfoSAMsgEvent *event, CSPHSwdlDeviceInfoSAMsgEventListener *listener) __asm__("FUN_09103b7c");
};

CSPHSwdlDeviceInfoSAMsgEvent::CSPHSwdlDeviceInfoSAMsgEvent(const CSPHSwdlDeviceInfoSAMsgData &data) : CHBDataEvent<CSPHSwdlDeviceInfoSAMsgData>(data)
{
}

CSPHSwdlDeviceInfoSAMsgEvent::~CSPHSwdlDeviceInfoSAMsgEvent()
{
}

void *CSPHSwdlDeviceInfoSAMsgEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CSPHSwdlDeviceInfoSAMsgEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CSPHSwdlDeviceInfoSAMsgEvent::deliver(CSPHSwdlDeviceInfoSAMsgEvent *event, CSPHSwdlDeviceInfoSAMsgEventListener *listener)
{
    listener->onEvent(event);
}

CSPHSwdlDeviceInfoSAMsgEventListener::CSPHSwdlDeviceInfoSAMsgEventListener()
{
}

CSPHSwdlDeviceInfoSAMsgEventListener::~CSPHSwdlDeviceInfoSAMsgEventListener()
{
}

void CSPHSwdlDeviceInfoSAMsgEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

CHBEvent *createCSPHSwdlDeviceInfoNotificationEvent() __asm__("FUN_08720c8c");
CHBEvent *createCSPHSwdlDeviceInfoNotificationEvent()
{
    return new CSPHSwdlDeviceInfoNotificationEvent;
}

CHBEvent *createCSPHSwdlDeviceInfoResponseEvent(CHBInputStream &stream) __asm__("FUN_08722570");
CHBEvent *createCSPHSwdlDeviceInfoResponseEvent(CHBInputStream &stream)
{
    return new CSPHSwdlDeviceInfoResponseEvent(stream);
}

CHBEvent *createCSPHSwdlDeviceInfoRequestEvent(CHBInputStream &stream) __asm__("FUN_087228a8");
CHBEvent *createCSPHSwdlDeviceInfoRequestEvent(CHBInputStream &stream)
{
    return new CSPHSwdlDeviceInfoRequestEvent(stream);
}

CHBEvent *createCSPHSwdlDeviceInfoResponseEvent(const CSPHSwdlDeviceInfoResponseEvent &other, int proxy) __asm__("FUN_087222c8");
CHBEvent *createCSPHSwdlDeviceInfoResponseEvent(const CSPHSwdlDeviceInfoResponseEvent &other, int proxy)
{
    return new CSPHSwdlDeviceInfoResponseEvent(proxy, other);
}

CHBEvent *createCSPHSwdlDeviceInfoSAMsgEvent(const CSPHSwdlDeviceInfoSAMsgData &data) __asm__("FUN_091033d0");
CHBEvent *createCSPHSwdlDeviceInfoSAMsgEvent(const CSPHSwdlDeviceInfoSAMsgData &data)
{
    return new CSPHSwdlDeviceInfoSAMsgEvent(data);
}

void sendCSPHSwdlDeviceInfoSAMsgEvent(const CSPHSwdlDeviceInfoSAMsgData &data) __asm__("FUN_09103408");
void sendCSPHSwdlDeviceInfoSAMsgEvent(const CSPHSwdlDeviceInfoSAMsgData &data)
{
    createCSPHSwdlDeviceInfoSAMsgEvent(data)->send();
}
