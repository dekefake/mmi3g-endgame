/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN28CSGHDTunerEngineeringRequestC1Ev=0x08442c78 _ZN28CSGHDTunerEngineeringRequestC1ER14CHBInputStream=0x08442cc4 _ZTV33CSGHDTunerEngineeringRequestEvent=0x0951b0e4 _ZN33CSGHDTunerEngineeringRequestEventD1Ev=0x08442d90 _ZN33CSGHDTunerEngineeringRequestEventD0Ev=0x08442db0 _ZN33CSGHDTunerEngineeringRequestEventC1Eii=0x08442d28 _ZN33CSGHDTunerEngineeringRequestEventC1ER14CHBInputStream=0x08442d58 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN29CSGHDTunerEngineeringResponseC1Ev=0x08442888 _ZN29CSGHDTunerEngineeringResponseC1ERKS_=0x0844291c _ZN29CSGHDTunerEngineeringResponseC1ER14CHBInputStream=0x084428e4 _ZTV34CSGHDTunerEngineeringResponseEvent=0x0951b090 _ZN34CSGHDTunerEngineeringResponseEventD1Ev=0x08442a40 _ZN34CSGHDTunerEngineeringResponseEventD0Ev=0x08442a60 _ZN34CSGHDTunerEngineeringResponseEventC1Eiii=0x0844299c _ZN34CSGHDTunerEngineeringResponseEventC1EiRKS_=0x084429cc _ZN34CSGHDTunerEngineeringResponseEventC1ER14CHBInputStream=0x08442a08 _ZN43CSGHDTunerEngineeringNotificationAttributesC1Ev=0x08fad634 _ZN43CSGHDTunerEngineeringNotificationAttributesD1Ev=0x08fad64e _ZTV12CHBDataEventI43CSGHDTunerEngineeringNotificationAttributesE=0x09951904 _ZN12CHBDataEventI43CSGHDTunerEngineeringNotificationAttributesEC2Ev=0x08fad660 _ZN12CHBDataEventI43CSGHDTunerEngineeringNotificationAttributesED2Ev=0x08fad690 _ZN12CHBDataEventI43CSGHDTunerEngineeringNotificationAttributesED1Ev=0x08fad6e4 _ZN12CHBDataEventI43CSGHDTunerEngineeringNotificationAttributesED0Ev=0x08fad714 _ZTV38CSGHDTunerEngineeringNotificationEvent=0x09951934 _ZN38CSGHDTunerEngineeringNotificationEventC1Ev=0x08fad6c0 _ZN38CSGHDTunerEngineeringNotificationEventD1Ev=0x08fad820 _ZN38CSGHDTunerEngineeringNotificationEventD0Ev=0x08fad840 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV41CSGHDTunerEngineeringNotificationListener=0x09951920 _ZN41CSGHDTunerEngineeringNotificationListenerC2Ev=0x08fad74c _ZN41CSGHDTunerEngineeringNotificationListenerD2Ev=0x08fad770 _ZN41CSGHDTunerEngineeringNotificationListenerD1Ev=0x08fad7a8 _ZN41CSGHDTunerEngineeringNotificationListenerD0Ev=0x08fad7e0 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSGHDTunerEngineeringRequest {
public:
    CSGHDTunerEngineeringRequest();
    CSGHDTunerEngineeringRequest(CHBInputStream &stream);

private:
    int m_data[2];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGHDTunerEngineeringRequest &request) __asm__("FUN_08442c90");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGHDTunerEngineeringRequest &request) __asm__("FUN_08442cf4");

class CSGHDTunerEngineeringRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdc2fc");
    static const CHBEventCreator s_creator __asm__("d_09cdc2f0");

    CSGHDTunerEngineeringRequestEvent(int service, int request);
    CSGHDTunerEngineeringRequestEvent(CHBInputStream &stream);
    virtual ~CSGHDTunerEngineeringRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08442ddc");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08442e04");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08442e4c");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08442e18");

private:
    CSGHDTunerEngineeringRequest m_request;
};

CSGHDTunerEngineeringRequestEvent::CSGHDTunerEngineeringRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSGHDTunerEngineeringRequestEvent::CSGHDTunerEngineeringRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSGHDTunerEngineeringRequestEvent::~CSGHDTunerEngineeringRequestEvent()
{
}

void *CSGHDTunerEngineeringRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSGHDTunerEngineeringRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGHDTunerEngineeringRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSGHDTunerEngineeringRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSGHDTunerEngineeringResponse {
public:
    CSGHDTunerEngineeringResponse();
    CSGHDTunerEngineeringResponse(const CSGHDTunerEngineeringResponse &other);
    CSGHDTunerEngineeringResponse(CHBInputStream &stream);

private:
    int m_data[9];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGHDTunerEngineeringResponse &response) __asm__("FUN_084428b0");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGHDTunerEngineeringResponse &response) __asm__("FUN_08442968");

class CSGHDTunerEngineeringResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdc2ec");
    static const CHBEventCreator s_creator __asm__("d_09cdc2e0");

    CSGHDTunerEngineeringResponseEvent(int proxy, int type, int id);
    CSGHDTunerEngineeringResponseEvent(int proxy, const CSGHDTunerEngineeringResponseEvent &other);
    CSGHDTunerEngineeringResponseEvent(CHBInputStream &stream);
    virtual ~CSGHDTunerEngineeringResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08442a8c");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08442ab4");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08442afc");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08442ac8");

private:
    CSGHDTunerEngineeringResponse m_response;
};

CSGHDTunerEngineeringResponseEvent::CSGHDTunerEngineeringResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSGHDTunerEngineeringResponseEvent::CSGHDTunerEngineeringResponseEvent(int proxy, const CSGHDTunerEngineeringResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSGHDTunerEngineeringResponseEvent::CSGHDTunerEngineeringResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSGHDTunerEngineeringResponseEvent::~CSGHDTunerEngineeringResponseEvent()
{
}

void *CSGHDTunerEngineeringResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSGHDTunerEngineeringResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGHDTunerEngineeringResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSGHDTunerEngineeringResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSGHDTunerEngineeringNotificationAttributes {
public:
    CSGHDTunerEngineeringNotificationAttributes();
    ~CSGHDTunerEngineeringNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSGHDTunerEngineeringNotificationAttributes>;
template CHBDataEvent<CSGHDTunerEngineeringNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSGHDTunerEngineeringNotificationAttributes>::~CHBDataEvent();

class CSGHDTunerEngineeringNotificationEvent;

class CSGHDTunerEngineeringNotificationListener : public CHBEventReceiver {
public:
    CSGHDTunerEngineeringNotificationListener();
    virtual ~CSGHDTunerEngineeringNotificationListener();
    virtual void onEvent(CSGHDTunerEngineeringNotificationEvent *event) = 0;
};

class CSGHDTunerEngineeringNotificationEvent : public CHBDataEvent<CSGHDTunerEngineeringNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d7815c");

    CSGHDTunerEngineeringNotificationEvent();
    virtual ~CSGHDTunerEngineeringNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08fad8c0");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08fad86c");

private:
    static void deliver(CSGHDTunerEngineeringNotificationEvent *event, CSGHDTunerEngineeringNotificationListener *listener) __asm__("FUN_08fad8a4");
};

CSGHDTunerEngineeringNotificationEvent::CSGHDTunerEngineeringNotificationEvent()
{
}

CSGHDTunerEngineeringNotificationEvent::~CSGHDTunerEngineeringNotificationEvent()
{
}

void *CSGHDTunerEngineeringNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSGHDTunerEngineeringNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSGHDTunerEngineeringNotificationEvent::deliver(CSGHDTunerEngineeringNotificationEvent *event, CSGHDTunerEngineeringNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSGHDTunerEngineering[] __asm__("s_09951950");

CSGHDTunerEngineeringNotificationListener::CSGHDTunerEngineeringNotificationListener()
{
}

CSGHDTunerEngineeringNotificationListener::~CSGHDTunerEngineeringNotificationListener()
{
    leave(interfaceSGHDTunerEngineering, this);
}

CHBEvent *createCSGHDTunerEngineeringNotificationEvent() __asm__("FUN_08fad140");
CHBEvent *createCSGHDTunerEngineeringNotificationEvent()
{
    return new CSGHDTunerEngineeringNotificationEvent;
}

CHBEvent *createCSGHDTunerEngineeringResponseEvent(CHBInputStream &stream) __asm__("FUN_08442b30");
CHBEvent *createCSGHDTunerEngineeringResponseEvent(CHBInputStream &stream)
{
    return new CSGHDTunerEngineeringResponseEvent(stream);
}

CHBEvent *createCSGHDTunerEngineeringResponseEvent(const CSGHDTunerEngineeringResponseEvent &other, int proxy) __asm__("FUN_08442b68");
CHBEvent *createCSGHDTunerEngineeringResponseEvent(const CSGHDTunerEngineeringResponseEvent &other, int proxy)
{
    return new CSGHDTunerEngineeringResponseEvent(proxy, other);
}

CHBEvent *createCSGHDTunerEngineeringRequestEvent(CHBInputStream &stream) __asm__("FUN_08442e80");
CHBEvent *createCSGHDTunerEngineeringRequestEvent(CHBInputStream &stream)
{
    return new CSGHDTunerEngineeringRequestEvent(stream);
}
