/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN40CSGNetworkMasterDiagnosticsClientRequestC1Ev=0x08def7b4 _ZN40CSGNetworkMasterDiagnosticsClientRequestC1ER14CHBInputStream=0x08def800 _ZN40CSGNetworkMasterDiagnosticsClientRequestD1Ev=0x08def7c8 _ZTV45CSGNetworkMasterDiagnosticsClientRequestEvent=0x09859760 _ZN45CSGNetworkMasterDiagnosticsClientRequestEventD1Ev=0x08def8b8 _ZN45CSGNetworkMasterDiagnosticsClientRequestEventD0Ev=0x08def8e8 _ZN45CSGNetworkMasterDiagnosticsClientRequestEventC1Eii=0x08def850 _ZN45CSGNetworkMasterDiagnosticsClientRequestEventC1ER14CHBInputStream=0x08def880 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN41CSGNetworkMasterDiagnosticsClientResponseC1ERKS_=0x08def4d4 _ZN41CSGNetworkMasterDiagnosticsClientResponseC1ER14CHBInputStream=0x08def4b8 _ZTV46CSGNetworkMasterDiagnosticsClientResponseEvent=0x09859700 _ZN46CSGNetworkMasterDiagnosticsClientResponseEventD1Ev=0x08def57c _ZN46CSGNetworkMasterDiagnosticsClientResponseEventD0Ev=0x08def59c _ZN46CSGNetworkMasterDiagnosticsClientResponseEventC1EiRKS_=0x08def508 _ZN46CSGNetworkMasterDiagnosticsClientResponseEventC1ER14CHBInputStream=0x08def544 _ZN55CSGNetworkMasterDiagnosticsClientNotificationAttributesC1Ev=0x08def10c _ZN55CSGNetworkMasterDiagnosticsClientNotificationAttributesD1Ev=0x08def126 _ZTV12CHBDataEventI55CSGNetworkMasterDiagnosticsClientNotificationAttributesE=0x0985965c _ZN12CHBDataEventI55CSGNetworkMasterDiagnosticsClientNotificationAttributesEC2Ev=0x08def138 _ZN12CHBDataEventI55CSGNetworkMasterDiagnosticsClientNotificationAttributesED2Ev=0x08def168 _ZN12CHBDataEventI55CSGNetworkMasterDiagnosticsClientNotificationAttributesED1Ev=0x08def1bc _ZN12CHBDataEventI55CSGNetworkMasterDiagnosticsClientNotificationAttributesED0Ev=0x08def1ec _ZTV50CSGNetworkMasterDiagnosticsClientNotificationEvent=0x0985968c _ZN50CSGNetworkMasterDiagnosticsClientNotificationEventC1Ev=0x08def198 _ZN50CSGNetworkMasterDiagnosticsClientNotificationEventD1Ev=0x08def2f8 _ZN50CSGNetworkMasterDiagnosticsClientNotificationEventD0Ev=0x08def318 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV53CSGNetworkMasterDiagnosticsClientNotificationListener=0x09859678 _ZN53CSGNetworkMasterDiagnosticsClientNotificationListenerC2Ev=0x08def224 _ZN53CSGNetworkMasterDiagnosticsClientNotificationListenerD2Ev=0x08def248 _ZN53CSGNetworkMasterDiagnosticsClientNotificationListenerD1Ev=0x08def280 _ZN53CSGNetworkMasterDiagnosticsClientNotificationListenerD0Ev=0x08def2b8 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSGNetworkMasterDiagnosticsClientRequest {
public:
    CSGNetworkMasterDiagnosticsClientRequest();
    CSGNetworkMasterDiagnosticsClientRequest(CHBInputStream &stream);
    ~CSGNetworkMasterDiagnosticsClientRequest();

private:
    int m_data[8];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGNetworkMasterDiagnosticsClientRequest &request) __asm__("FUN_08def7e0");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGNetworkMasterDiagnosticsClientRequest &request) __asm__("FUN_08def830");

class CSGNetworkMasterDiagnosticsClientRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d10190");
    static const CHBEventCreator s_creator __asm__("d_09d10184");

    CSGNetworkMasterDiagnosticsClientRequestEvent(int service, int request);
    CSGNetworkMasterDiagnosticsClientRequestEvent(CHBInputStream &stream);
    virtual ~CSGNetworkMasterDiagnosticsClientRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08def920");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08def948");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08def990");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08def95c");

private:
    CSGNetworkMasterDiagnosticsClientRequest m_request;
};

CSGNetworkMasterDiagnosticsClientRequestEvent::CSGNetworkMasterDiagnosticsClientRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSGNetworkMasterDiagnosticsClientRequestEvent::CSGNetworkMasterDiagnosticsClientRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSGNetworkMasterDiagnosticsClientRequestEvent::~CSGNetworkMasterDiagnosticsClientRequestEvent()
{
}

void *CSGNetworkMasterDiagnosticsClientRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSGNetworkMasterDiagnosticsClientRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGNetworkMasterDiagnosticsClientRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSGNetworkMasterDiagnosticsClientRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSGNetworkMasterDiagnosticsClientResponse {
public:
    CSGNetworkMasterDiagnosticsClientResponse(const CSGNetworkMasterDiagnosticsClientResponse &other);
    CSGNetworkMasterDiagnosticsClientResponse(CHBInputStream &stream);

private:
    int m_data;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGNetworkMasterDiagnosticsClientResponse &response) __asm__("FUN_08def498");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGNetworkMasterDiagnosticsClientResponse &response) __asm__("FUN_08def4e8");

class CSGNetworkMasterDiagnosticsClientResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d10180");
    static const CHBEventCreator s_creator __asm__("d_09d10174");

    CSGNetworkMasterDiagnosticsClientResponseEvent(int proxy, const CSGNetworkMasterDiagnosticsClientResponseEvent &other);
    CSGNetworkMasterDiagnosticsClientResponseEvent(CHBInputStream &stream);
    virtual ~CSGNetworkMasterDiagnosticsClientResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08def5c8");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08def5f0");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08def638");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08def604");

private:
    CSGNetworkMasterDiagnosticsClientResponse m_response;
};

CSGNetworkMasterDiagnosticsClientResponseEvent::CSGNetworkMasterDiagnosticsClientResponseEvent(int proxy, const CSGNetworkMasterDiagnosticsClientResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSGNetworkMasterDiagnosticsClientResponseEvent::CSGNetworkMasterDiagnosticsClientResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSGNetworkMasterDiagnosticsClientResponseEvent::~CSGNetworkMasterDiagnosticsClientResponseEvent()
{
}

void *CSGNetworkMasterDiagnosticsClientResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSGNetworkMasterDiagnosticsClientResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGNetworkMasterDiagnosticsClientResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSGNetworkMasterDiagnosticsClientResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSGNetworkMasterDiagnosticsClientNotificationAttributes {
public:
    CSGNetworkMasterDiagnosticsClientNotificationAttributes();
    ~CSGNetworkMasterDiagnosticsClientNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSGNetworkMasterDiagnosticsClientNotificationAttributes>;
template CHBDataEvent<CSGNetworkMasterDiagnosticsClientNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSGNetworkMasterDiagnosticsClientNotificationAttributes>::~CHBDataEvent();

class CSGNetworkMasterDiagnosticsClientNotificationEvent;

class CSGNetworkMasterDiagnosticsClientNotificationListener : public CHBEventReceiver {
public:
    CSGNetworkMasterDiagnosticsClientNotificationListener();
    virtual ~CSGNetworkMasterDiagnosticsClientNotificationListener();
    virtual void onEvent(CSGNetworkMasterDiagnosticsClientNotificationEvent *event) = 0;
};

class CSGNetworkMasterDiagnosticsClientNotificationEvent : public CHBDataEvent<CSGNetworkMasterDiagnosticsClientNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d10170");

    CSGNetworkMasterDiagnosticsClientNotificationEvent();
    virtual ~CSGNetworkMasterDiagnosticsClientNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08def398");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08def344");

private:
    static void deliver(CSGNetworkMasterDiagnosticsClientNotificationEvent *event, CSGNetworkMasterDiagnosticsClientNotificationListener *listener) __asm__("FUN_08def37c");
};

CSGNetworkMasterDiagnosticsClientNotificationEvent::CSGNetworkMasterDiagnosticsClientNotificationEvent()
{
}

CSGNetworkMasterDiagnosticsClientNotificationEvent::~CSGNetworkMasterDiagnosticsClientNotificationEvent()
{
}

void *CSGNetworkMasterDiagnosticsClientNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSGNetworkMasterDiagnosticsClientNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSGNetworkMasterDiagnosticsClientNotificationEvent::deliver(CSGNetworkMasterDiagnosticsClientNotificationEvent *event, CSGNetworkMasterDiagnosticsClientNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSGNetworkMasterDiagnosticsClient[] __asm__("s_098596a8");

CSGNetworkMasterDiagnosticsClientNotificationListener::CSGNetworkMasterDiagnosticsClientNotificationListener()
{
}

CSGNetworkMasterDiagnosticsClientNotificationListener::~CSGNetworkMasterDiagnosticsClientNotificationListener()
{
    leave(interfaceSGNetworkMasterDiagnosticsClient, this);
}

CHBEvent *createCSGNetworkMasterDiagnosticsClientNotificationEvent() __asm__("FUN_08deec6c");
CHBEvent *createCSGNetworkMasterDiagnosticsClientNotificationEvent()
{
    return new CSGNetworkMasterDiagnosticsClientNotificationEvent;
}

CHBEvent *createCSGNetworkMasterDiagnosticsClientResponseEvent(CHBInputStream &stream) __asm__("FUN_08def66c");
CHBEvent *createCSGNetworkMasterDiagnosticsClientResponseEvent(CHBInputStream &stream)
{
    return new CSGNetworkMasterDiagnosticsClientResponseEvent(stream);
}

CHBEvent *createCSGNetworkMasterDiagnosticsClientRequestEvent(CHBInputStream &stream) __asm__("FUN_08def9c4");
CHBEvent *createCSGNetworkMasterDiagnosticsClientRequestEvent(CHBInputStream &stream)
{
    return new CSGNetworkMasterDiagnosticsClientRequestEvent(stream);
}

CHBEvent *createCSGNetworkMasterDiagnosticsClientResponseEvent(const CSGNetworkMasterDiagnosticsClientResponseEvent &other, int proxy) __asm__("FUN_08def6a4");
CHBEvent *createCSGNetworkMasterDiagnosticsClientResponseEvent(const CSGNetworkMasterDiagnosticsClientResponseEvent &other, int proxy)
{
    return new CSGNetworkMasterDiagnosticsClientResponseEvent(proxy, other);
}
