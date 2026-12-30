/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN31CSPHAMFMTunerEngineeringRequestC1Ev=0x09130f5c _ZN31CSPHAMFMTunerEngineeringRequestC1ER14CHBInputStream=0x09131030 _ZTV36CSPHAMFMTunerEngineeringRequestEvent=0x099d2590 _ZN36CSPHAMFMTunerEngineeringRequestEventD1Ev=0x09131184 _ZN36CSPHAMFMTunerEngineeringRequestEventD0Ev=0x091311a4 _ZN36CSPHAMFMTunerEngineeringRequestEventC1Eii=0x0913111c _ZN36CSPHAMFMTunerEngineeringRequestEventC1ER14CHBInputStream=0x0913114c _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN34CSPHAMFMTunerEngineeringAttributesC1Ev=0x09130574 _ZN34CSPHAMFMTunerEngineeringAttributesC1ERKS_=0x09130640 _ZN34CSPHAMFMTunerEngineeringAttributesC1ER14CHBInputStream=0x091309f8 _ZN34CSPHAMFMTunerEngineeringAttributesD1Ev=0x09130830 _ZTV37CSPHAMFMTunerEngineeringResponseEvent=0x099d2538 _ZN37CSPHAMFMTunerEngineeringResponseEventD1Ev=0x09130d08 _ZN37CSPHAMFMTunerEngineeringResponseEventD0Ev=0x09130d38 _ZN37CSPHAMFMTunerEngineeringResponseEventC1Eiii=0x09130c64 _ZN37CSPHAMFMTunerEngineeringResponseEventC1EiRKS_=0x09130c94 _ZN37CSPHAMFMTunerEngineeringResponseEventC1ER14CHBInputStream=0x09130cd0 _ZN46CSPHAMFMTunerEngineeringNotificationAttributesC1Ev=0x0912fedc _ZN46CSPHAMFMTunerEngineeringNotificationAttributesD1Ev=0x0912fef6 _ZTV12CHBDataEventI46CSPHAMFMTunerEngineeringNotificationAttributesE=0x099d24a8 _ZN12CHBDataEventI46CSPHAMFMTunerEngineeringNotificationAttributesEC2Ev=0x0912ff08 _ZN12CHBDataEventI46CSPHAMFMTunerEngineeringNotificationAttributesED2Ev=0x0912ff38 _ZN12CHBDataEventI46CSPHAMFMTunerEngineeringNotificationAttributesED1Ev=0x0912ff8c _ZN12CHBDataEventI46CSPHAMFMTunerEngineeringNotificationAttributesED0Ev=0x0912ffbc _ZTV41CSPHAMFMTunerEngineeringNotificationEvent=0x099d24d8 _ZN41CSPHAMFMTunerEngineeringNotificationEventC1Ev=0x0912ff68 _ZN41CSPHAMFMTunerEngineeringNotificationEventD1Ev=0x091300c8 _ZN41CSPHAMFMTunerEngineeringNotificationEventD0Ev=0x091300e8 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV44CSPHAMFMTunerEngineeringNotificationListener=0x099d24c4 _ZN44CSPHAMFMTunerEngineeringNotificationListenerC2Ev=0x0912fff4 _ZN44CSPHAMFMTunerEngineeringNotificationListenerD2Ev=0x09130018 _ZN44CSPHAMFMTunerEngineeringNotificationListenerD1Ev=0x09130050 _ZN44CSPHAMFMTunerEngineeringNotificationListenerD0Ev=0x09130088 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPHAMFMTunerEngineeringRequest {
public:
    CSPHAMFMTunerEngineeringRequest();
    CSPHAMFMTunerEngineeringRequest(CHBInputStream &stream);

private:
    int m_data[16];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHAMFMTunerEngineeringRequest &request) __asm__("FUN_09130f74");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHAMFMTunerEngineeringRequest &request) __asm__("FUN_09131060");

class CSPHAMFMTunerEngineeringRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d80368");
    static const CHBEventCreator s_creator __asm__("d_09d8035c");

    CSPHAMFMTunerEngineeringRequestEvent(int service, int request);
    CSPHAMFMTunerEngineeringRequestEvent(CHBInputStream &stream);
    virtual ~CSPHAMFMTunerEngineeringRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091311d0");
    virtual const CHBEventCreator &creator() const __asm__("FUN_091311f8");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_09131240");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0913120c");

private:
    CSPHAMFMTunerEngineeringRequest m_request;
};

CSPHAMFMTunerEngineeringRequestEvent::CSPHAMFMTunerEngineeringRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPHAMFMTunerEngineeringRequestEvent::CSPHAMFMTunerEngineeringRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPHAMFMTunerEngineeringRequestEvent::~CSPHAMFMTunerEngineeringRequestEvent()
{
}

void *CSPHAMFMTunerEngineeringRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPHAMFMTunerEngineeringRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHAMFMTunerEngineeringRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPHAMFMTunerEngineeringRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSPHAMFMTunerEngineeringAttributes {
public:
    CSPHAMFMTunerEngineeringAttributes();
    CSPHAMFMTunerEngineeringAttributes(const CSPHAMFMTunerEngineeringAttributes &other);
    CSPHAMFMTunerEngineeringAttributes(CHBInputStream &stream);
    ~CSPHAMFMTunerEngineeringAttributes();

private:
    int m_data[78];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHAMFMTunerEngineeringAttributes &response) __asm__("FUN_0913086c");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHAMFMTunerEngineeringAttributes &response) __asm__("FUN_09130ad8");

class CSPHAMFMTunerEngineeringResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d80358");
    static const CHBEventCreator s_creator __asm__("d_09d8034c");

    CSPHAMFMTunerEngineeringResponseEvent(int proxy, int type, int id);
    CSPHAMFMTunerEngineeringResponseEvent(int proxy, const CSPHAMFMTunerEngineeringResponseEvent &other);
    CSPHAMFMTunerEngineeringResponseEvent(CHBInputStream &stream);
    virtual ~CSPHAMFMTunerEngineeringResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09130d70");
    virtual const CHBEventCreator &creator() const __asm__("FUN_09130d98");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_09130de0");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_09130dac");

private:
    CSPHAMFMTunerEngineeringAttributes m_response;
};

CSPHAMFMTunerEngineeringResponseEvent::CSPHAMFMTunerEngineeringResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPHAMFMTunerEngineeringResponseEvent::CSPHAMFMTunerEngineeringResponseEvent(int proxy, const CSPHAMFMTunerEngineeringResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPHAMFMTunerEngineeringResponseEvent::CSPHAMFMTunerEngineeringResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPHAMFMTunerEngineeringResponseEvent::~CSPHAMFMTunerEngineeringResponseEvent()
{
}

void *CSPHAMFMTunerEngineeringResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPHAMFMTunerEngineeringResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHAMFMTunerEngineeringResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPHAMFMTunerEngineeringResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSPHAMFMTunerEngineeringNotificationAttributes {
public:
    CSPHAMFMTunerEngineeringNotificationAttributes();
    ~CSPHAMFMTunerEngineeringNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPHAMFMTunerEngineeringNotificationAttributes>;
template CHBDataEvent<CSPHAMFMTunerEngineeringNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPHAMFMTunerEngineeringNotificationAttributes>::~CHBDataEvent();

class CSPHAMFMTunerEngineeringNotificationEvent;

class CSPHAMFMTunerEngineeringNotificationListener : public CHBEventReceiver {
public:
    CSPHAMFMTunerEngineeringNotificationListener();
    virtual ~CSPHAMFMTunerEngineeringNotificationListener();
    virtual void onEvent(CSPHAMFMTunerEngineeringNotificationEvent *event) = 0;
};

class CSPHAMFMTunerEngineeringNotificationEvent : public CHBDataEvent<CSPHAMFMTunerEngineeringNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d80348");

    CSPHAMFMTunerEngineeringNotificationEvent();
    virtual ~CSPHAMFMTunerEngineeringNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09130168");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_09130114");

private:
    static void deliver(CSPHAMFMTunerEngineeringNotificationEvent *event, CSPHAMFMTunerEngineeringNotificationListener *listener) __asm__("FUN_0913014c");
};

CSPHAMFMTunerEngineeringNotificationEvent::CSPHAMFMTunerEngineeringNotificationEvent()
{
}

CSPHAMFMTunerEngineeringNotificationEvent::~CSPHAMFMTunerEngineeringNotificationEvent()
{
}

void *CSPHAMFMTunerEngineeringNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPHAMFMTunerEngineeringNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPHAMFMTunerEngineeringNotificationEvent::deliver(CSPHAMFMTunerEngineeringNotificationEvent *event, CSPHAMFMTunerEngineeringNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPHAMFMTunerEngineering[] __asm__("d_099d24f4");

CSPHAMFMTunerEngineeringNotificationListener::CSPHAMFMTunerEngineeringNotificationListener()
{
}

CSPHAMFMTunerEngineeringNotificationListener::~CSPHAMFMTunerEngineeringNotificationListener()
{
    leave(interfaceSPHAMFMTunerEngineering, this);
}

CHBEvent *createCSPHAMFMTunerEngineeringNotificationEvent() __asm__("FUN_0912f408");
CHBEvent *createCSPHAMFMTunerEngineeringNotificationEvent()
{
    return new CSPHAMFMTunerEngineeringNotificationEvent;
}

CHBEvent *createCSPHAMFMTunerEngineeringResponseEvent(CHBInputStream &stream) __asm__("FUN_09130e14");
CHBEvent *createCSPHAMFMTunerEngineeringResponseEvent(CHBInputStream &stream)
{
    return new CSPHAMFMTunerEngineeringResponseEvent(stream);
}

CHBEvent *createCSPHAMFMTunerEngineeringResponseEvent(const CSPHAMFMTunerEngineeringResponseEvent &other, int proxy) __asm__("FUN_09130e4c");
CHBEvent *createCSPHAMFMTunerEngineeringResponseEvent(const CSPHAMFMTunerEngineeringResponseEvent &other, int proxy)
{
    return new CSPHAMFMTunerEngineeringResponseEvent(proxy, other);
}

CHBEvent *createCSPHAMFMTunerEngineeringRequestEvent(CHBInputStream &stream) __asm__("FUN_09131274");
CHBEvent *createCSPHAMFMTunerEngineeringRequestEvent(CHBInputStream &stream)
{
    return new CSPHAMFMTunerEngineeringRequestEvent(stream);
}
