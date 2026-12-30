/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN30CSPHDABTunerEngineeringRequestC1ER14CHBInputStream=0x09170a90 _ZTV35CSPHDABTunerEngineeringRequestEvent=0x099d56d4 _ZN35CSPHDABTunerEngineeringRequestEventD1Ev=0x09170bbc _ZN35CSPHDABTunerEngineeringRequestEventD0Ev=0x09170bdc _ZN35CSPHDABTunerEngineeringRequestEventC1Eii=0x09170b60 _ZN35CSPHDABTunerEngineeringRequestEventC1ER14CHBInputStream=0x09170b84 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN33CSPHDABTunerEngineeringAttributesC1Ev=0x0916fe04 _ZN33CSPHDABTunerEngineeringAttributesC1ERKS_=0x0917069c _ZN33CSPHDABTunerEngineeringAttributesC1ER14CHBInputStream=0x09170580 _ZN33CSPHDABTunerEngineeringAttributesD1Ev=0x0916fd3c _ZTV36CSPHDABTunerEngineeringResponseEvent=0x099d5658 _ZN36CSPHDABTunerEngineeringResponseEventD1Ev=0x0916fdd4 _ZN36CSPHDABTunerEngineeringResponseEventD0Ev=0x0916fd9c _ZN36CSPHDABTunerEngineeringResponseEventC1Eiii=0x0916fea0 _ZN36CSPHDABTunerEngineeringResponseEventC1ER14CHBInputStream=0x0917062c _ZN36CSPHDABTunerEngineeringResponseEventC1EiRKS_=0x09170854 _ZN45CSPHDABTunerEngineeringNotificationAttributesC1Ev=0x0916f758 _ZN45CSPHDABTunerEngineeringNotificationAttributesD1Ev=0x0916f772 _ZTV12CHBDataEventI45CSPHDABTunerEngineeringNotificationAttributesE=0x099d55c8 _ZN12CHBDataEventI45CSPHDABTunerEngineeringNotificationAttributesEC2Ev=0x0916f784 _ZN12CHBDataEventI45CSPHDABTunerEngineeringNotificationAttributesED2Ev=0x0916f7b4 _ZN12CHBDataEventI45CSPHDABTunerEngineeringNotificationAttributesED1Ev=0x0916f808 _ZN12CHBDataEventI45CSPHDABTunerEngineeringNotificationAttributesED0Ev=0x0916f838 _ZTV40CSPHDABTunerEngineeringNotificationEvent=0x099d55f8 _ZN40CSPHDABTunerEngineeringNotificationEventC1Ev=0x0916f7e4 _ZN40CSPHDABTunerEngineeringNotificationEventD1Ev=0x0916f944 _ZN40CSPHDABTunerEngineeringNotificationEventD0Ev=0x0916f964 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV43CSPHDABTunerEngineeringNotificationListener=0x099d55e4 _ZN43CSPHDABTunerEngineeringNotificationListenerC2Ev=0x0916f870 _ZN43CSPHDABTunerEngineeringNotificationListenerD2Ev=0x0916f894 _ZN43CSPHDABTunerEngineeringNotificationListenerD1Ev=0x0916f8cc _ZN43CSPHDABTunerEngineeringNotificationListenerD0Ev=0x0916f904 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPHDABTunerEngineeringRequest {
public:
    CSPHDABTunerEngineeringRequest() {}
    CSPHDABTunerEngineeringRequest(CHBInputStream &stream);

private:
    int m_data[11];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHDABTunerEngineeringRequest &request) __asm__("FUN_091709dc");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHDABTunerEngineeringRequest &request) __asm__("FUN_09170aac");

class CSPHDABTunerEngineeringRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d80908");
    static const CHBEventCreator s_creator __asm__("d_09d808fc");

    CSPHDABTunerEngineeringRequestEvent(int service, int request);
    CSPHDABTunerEngineeringRequestEvent(CHBInputStream &stream);
    virtual ~CSPHDABTunerEngineeringRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09170c08");
    virtual const CHBEventCreator &creator() const __asm__("FUN_09170c30");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_09170c78");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_09170c44");

private:
    CSPHDABTunerEngineeringRequest m_request;
};

CSPHDABTunerEngineeringRequestEvent::CSPHDABTunerEngineeringRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPHDABTunerEngineeringRequestEvent::CSPHDABTunerEngineeringRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPHDABTunerEngineeringRequestEvent::~CSPHDABTunerEngineeringRequestEvent()
{
}

void *CSPHDABTunerEngineeringRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPHDABTunerEngineeringRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHDABTunerEngineeringRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPHDABTunerEngineeringRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSPHDABTunerEngineeringAttributes {
public:
    CSPHDABTunerEngineeringAttributes();
    CSPHDABTunerEngineeringAttributes(const CSPHDABTunerEngineeringAttributes &other);
    CSPHDABTunerEngineeringAttributes(CHBInputStream &stream);
    ~CSPHDABTunerEngineeringAttributes();

private:
    int m_data[63];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHDABTunerEngineeringAttributes &response) __asm__("FUN_091703e0");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHDABTunerEngineeringAttributes &response) __asm__("FUN_091701cc");

class CSPHDABTunerEngineeringResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d808f8");
    static const CHBEventCreator s_creator __asm__("d_09d808ec");

    CSPHDABTunerEngineeringResponseEvent(int proxy, int type, int id);
    CSPHDABTunerEngineeringResponseEvent(int proxy, const CSPHDABTunerEngineeringResponseEvent &other);
    CSPHDABTunerEngineeringResponseEvent(CHBInputStream &stream);
    virtual ~CSPHDABTunerEngineeringResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0916fd00");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0916fd28");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_09170338");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0917054c");

private:
    CSPHDABTunerEngineeringAttributes m_response;
};

CSPHDABTunerEngineeringResponseEvent::CSPHDABTunerEngineeringResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPHDABTunerEngineeringResponseEvent::CSPHDABTunerEngineeringResponseEvent(int proxy, const CSPHDABTunerEngineeringResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPHDABTunerEngineeringResponseEvent::CSPHDABTunerEngineeringResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPHDABTunerEngineeringResponseEvent::~CSPHDABTunerEngineeringResponseEvent()
{
}

void *CSPHDABTunerEngineeringResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPHDABTunerEngineeringResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHDABTunerEngineeringResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPHDABTunerEngineeringResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSPHDABTunerEngineeringNotificationAttributes {
public:
    CSPHDABTunerEngineeringNotificationAttributes();
    ~CSPHDABTunerEngineeringNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPHDABTunerEngineeringNotificationAttributes>;
template CHBDataEvent<CSPHDABTunerEngineeringNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPHDABTunerEngineeringNotificationAttributes>::~CHBDataEvent();

class CSPHDABTunerEngineeringNotificationEvent;

class CSPHDABTunerEngineeringNotificationListener : public CHBEventReceiver {
public:
    CSPHDABTunerEngineeringNotificationListener();
    virtual ~CSPHDABTunerEngineeringNotificationListener();
    virtual void onEvent(CSPHDABTunerEngineeringNotificationEvent *event) = 0;
};

class CSPHDABTunerEngineeringNotificationEvent : public CHBDataEvent<CSPHDABTunerEngineeringNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d808e8");

    CSPHDABTunerEngineeringNotificationEvent();
    virtual ~CSPHDABTunerEngineeringNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0916f9e4");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_0916f990");

private:
    static void deliver(CSPHDABTunerEngineeringNotificationEvent *event, CSPHDABTunerEngineeringNotificationListener *listener) __asm__("FUN_0916f9c8");
};

CSPHDABTunerEngineeringNotificationEvent::CSPHDABTunerEngineeringNotificationEvent()
{
}

CSPHDABTunerEngineeringNotificationEvent::~CSPHDABTunerEngineeringNotificationEvent()
{
}

void *CSPHDABTunerEngineeringNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPHDABTunerEngineeringNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPHDABTunerEngineeringNotificationEvent::deliver(CSPHDABTunerEngineeringNotificationEvent *event, CSPHDABTunerEngineeringNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPHDABTunerEngineering[] __asm__("d_099d5614");

CSPHDABTunerEngineeringNotificationListener::CSPHDABTunerEngineeringNotificationListener()
{
}

CSPHDABTunerEngineeringNotificationListener::~CSPHDABTunerEngineeringNotificationListener()
{
    leave(interfaceSPHDABTunerEngineering, this);
}

CHBEvent *createCSPHDABTunerEngineeringNotificationEvent() __asm__("FUN_0916ec10");
CHBEvent *createCSPHDABTunerEngineeringNotificationEvent()
{
    return new CSPHDABTunerEngineeringNotificationEvent;
}

CHBEvent *createCSPHDABTunerEngineeringResponseEvent(CHBInputStream &stream) __asm__("FUN_09170664");
CHBEvent *createCSPHDABTunerEngineeringResponseEvent(CHBInputStream &stream)
{
    return new CSPHDABTunerEngineeringResponseEvent(stream);
}

CHBEvent *createCSPHDABTunerEngineeringResponseEvent(const CSPHDABTunerEngineeringResponseEvent &other, int proxy) __asm__("FUN_09170890");
CHBEvent *createCSPHDABTunerEngineeringResponseEvent(const CSPHDABTunerEngineeringResponseEvent &other, int proxy)
{
    return new CSPHDABTunerEngineeringResponseEvent(proxy, other);
}

CHBEvent *createCSPHDABTunerEngineeringRequestEvent(CHBInputStream &stream) __asm__("FUN_09170cac");
CHBEvent *createCSPHDABTunerEngineeringRequestEvent(CHBInputStream &stream)
{
    return new CSPHDABTunerEngineeringRequestEvent(stream);
}
