/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN21CTelephonyNetworkInfoC1Ev=0x084721f8 _ZN21CTelephonyNetworkInfoC1ER14CHBInputStream=0x08472400 _ZN21CTelephonyNetworkInfoD1Ev=0x08472228 _ZTV24CSGTelephonyRequestEvent=0x0951da90 _ZN24CSGTelephonyRequestEventD1Ev=0x08472624 _ZN24CSGTelephonyRequestEventD0Ev=0x08472654 _ZN24CSGTelephonyRequestEventC1Eii=0x084725bc _ZN24CSGTelephonyRequestEventC1ER14CHBInputStream=0x084725ec _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN19CSGTelephonyPayloadC1Ev=0x084710e4 _ZN19CSGTelephonyPayloadC1ERKS_=0x08471580 _ZN19CSGTelephonyPayloadC1ER14CHBInputStream=0x08471cc0 _ZN19CSGTelephonyPayloadD1Ev=0x08470f90 _ZTV25CSGTelephonyResponseEvent=0x0951da28 _ZN25CSGTelephonyResponseEventD1Ev=0x084710b4 _ZN25CSGTelephonyResponseEventD0Ev=0x0847107c _ZN25CSGTelephonyResponseEventC1Eiii=0x084711c0 _ZN25CSGTelephonyResponseEventC1EiRKS_=0x08471834 _ZN25CSGTelephonyResponseEventC1ER14CHBInputStream=0x08471dac _ZN34CSGTelephonyNotificationAttributesC1Ev=0x084708bc _ZN34CSGTelephonyNotificationAttributesD1Ev=0x084708d6 _ZTV12CHBDataEventI34CSGTelephonyNotificationAttributesE=0x0951d9b0 _ZN12CHBDataEventI34CSGTelephonyNotificationAttributesEC2Ev=0x084708e8 _ZN12CHBDataEventI34CSGTelephonyNotificationAttributesED2Ev=0x08470918 _ZN12CHBDataEventI34CSGTelephonyNotificationAttributesED1Ev=0x0847096c _ZN12CHBDataEventI34CSGTelephonyNotificationAttributesED0Ev=0x0847099c _ZTV29CSGTelephonyNotificationEvent=0x0951d9e0 _ZN29CSGTelephonyNotificationEventC1Ev=0x08470948 _ZN29CSGTelephonyNotificationEventD1Ev=0x08470aa8 _ZN29CSGTelephonyNotificationEventD0Ev=0x08470ac8 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV32CSGTelephonyNotificationListener=0x0951d9cc _ZN32CSGTelephonyNotificationListenerC2Ev=0x084709d4 _ZN32CSGTelephonyNotificationListenerD2Ev=0x084709f8 _ZN32CSGTelephonyNotificationListenerD1Ev=0x08470a30 _ZN32CSGTelephonyNotificationListenerD0Ev=0x08470a68 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CTelephonyNetworkInfo {
public:
    CTelephonyNetworkInfo();
    CTelephonyNetworkInfo(CHBInputStream &stream);
    ~CTelephonyNetworkInfo();

private:
    int m_data[30];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CTelephonyNetworkInfo &request) __asm__("FUN_08472280");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CTelephonyNetworkInfo &request) __asm__("FUN_0847243c");

class CSGTelephonyRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdc834");
    static const CHBEventCreator s_creator __asm__("d_09cdc828");

    CSGTelephonyRequestEvent(int service, int request);
    CSGTelephonyRequestEvent(CHBInputStream &stream);
    virtual ~CSGTelephonyRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0847268c");
    virtual const CHBEventCreator &creator() const __asm__("FUN_084726b4");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_084726fc");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_084726c8");

private:
    CTelephonyNetworkInfo m_request;
};

CSGTelephonyRequestEvent::CSGTelephonyRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSGTelephonyRequestEvent::CSGTelephonyRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSGTelephonyRequestEvent::~CSGTelephonyRequestEvent()
{
}

void *CSGTelephonyRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSGTelephonyRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGTelephonyRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSGTelephonyRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSGTelephonyPayload {
public:
    CSGTelephonyPayload();
    CSGTelephonyPayload(const CSGTelephonyPayload &other);
    CSGTelephonyPayload(CHBInputStream &stream);
    ~CSGTelephonyPayload();

private:
    int m_data[137];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGTelephonyPayload &response) __asm__("FUN_08471994");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGTelephonyPayload &response) __asm__("FUN_08471254");

class CSGTelephonyResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdc824");
    static const CHBEventCreator s_creator __asm__("d_09cdc818");

    CSGTelephonyResponseEvent(int proxy, int type, int id);
    CSGTelephonyResponseEvent(int proxy, const CSGTelephonyResponseEvent &other);
    CSGTelephonyResponseEvent(CHBInputStream &stream);
    virtual ~CSGTelephonyResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08470f54");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08470f7c");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0847154c");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08471c8c");

private:
    CSGTelephonyPayload m_response;
};

CSGTelephonyResponseEvent::CSGTelephonyResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSGTelephonyResponseEvent::CSGTelephonyResponseEvent(int proxy, const CSGTelephonyResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSGTelephonyResponseEvent::CSGTelephonyResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSGTelephonyResponseEvent::~CSGTelephonyResponseEvent()
{
}

void *CSGTelephonyResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSGTelephonyResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGTelephonyResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSGTelephonyResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSGTelephonyNotificationAttributes {
public:
    CSGTelephonyNotificationAttributes();
    ~CSGTelephonyNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSGTelephonyNotificationAttributes>;
template CHBDataEvent<CSGTelephonyNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSGTelephonyNotificationAttributes>::~CHBDataEvent();

class CSGTelephonyNotificationEvent;

class CSGTelephonyNotificationListener : public CHBEventReceiver {
public:
    CSGTelephonyNotificationListener();
    virtual ~CSGTelephonyNotificationListener();
    virtual void onEvent(CSGTelephonyNotificationEvent *event) = 0;
};

class CSGTelephonyNotificationEvent : public CHBDataEvent<CSGTelephonyNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09cdc814");

    CSGTelephonyNotificationEvent();
    virtual ~CSGTelephonyNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08470b48");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08470af4");

private:
    static void deliver(CSGTelephonyNotificationEvent *event, CSGTelephonyNotificationListener *listener) __asm__("FUN_08470b2c");
};

CSGTelephonyNotificationEvent::CSGTelephonyNotificationEvent()
{
}

CSGTelephonyNotificationEvent::~CSGTelephonyNotificationEvent()
{
}

void *CSGTelephonyNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSGTelephonyNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSGTelephonyNotificationEvent::deliver(CSGTelephonyNotificationEvent *event, CSGTelephonyNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSGTelephony[] __asm__("s_0951d9fc");

CSGTelephonyNotificationListener::CSGTelephonyNotificationListener()
{
}

CSGTelephonyNotificationListener::~CSGTelephonyNotificationListener()
{
    leave(interfaceSGTelephony, this);
}

CHBEvent *createCSGTelephonyNotificationEvent() __asm__("FUN_0846f918");
CHBEvent *createCSGTelephonyNotificationEvent()
{
    return new CSGTelephonyNotificationEvent;
}

CHBEvent *createCSGTelephonyResponseEvent(CHBInputStream &stream) __asm__("FUN_08471de4");
CHBEvent *createCSGTelephonyResponseEvent(CHBInputStream &stream)
{
    return new CSGTelephonyResponseEvent(stream);
}

CHBEvent *createCSGTelephonyRequestEvent(CHBInputStream &stream) __asm__("FUN_08472730");
CHBEvent *createCSGTelephonyRequestEvent(CHBInputStream &stream)
{
    return new CSGTelephonyRequestEvent(stream);
}

CHBEvent *createCSGTelephonyResponseEvent(const CSGTelephonyResponseEvent &other, int proxy) __asm__("FUN_08471870");
CHBEvent *createCSGTelephonyResponseEvent(const CSGTelephonyResponseEvent &other, int proxy)
{
    return new CSGTelephonyResponseEvent(proxy, other);
}
