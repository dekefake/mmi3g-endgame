/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN24CSPProfileManagerRequestC1Ev=0x091ce5d8 _ZN24CSPProfileManagerRequestC1ER14CHBInputStream=0x091ce670 _ZN24CSPProfileManagerRequestD1Ev=0x091ce5f4 _ZTV29CSPProfileManagerRequestEvent=0x099db9f8 _ZN29CSPProfileManagerRequestEventD1Ev=0x091ce750 _ZN29CSPProfileManagerRequestEventD0Ev=0x091ce780 _ZN29CSPProfileManagerRequestEventC1Eii=0x091ce6e8 _ZN29CSPProfileManagerRequestEventC1ER14CHBInputStream=0x091ce718 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN25CSPProfileManagerResponseC1Ev=0x091ce134 _ZN25CSPProfileManagerResponseC1ERKS_=0x091ce438 _ZN25CSPProfileManagerResponseC1ER14CHBInputStream=0x091ce398 _ZN25CSPProfileManagerResponseD1Ev=0x091ce0b4 _ZTV30CSPProfileManagerResponseEvent=0x099db988 _ZN30CSPProfileManagerResponseEventD1Ev=0x091ce104 _ZN30CSPProfileManagerResponseEventD0Ev=0x091ce0cc _ZN30CSPProfileManagerResponseEventC1Eiii=0x091ce14c _ZN30CSPProfileManagerResponseEventC1ER14CHBInputStream=0x091ce3c8 _ZN30CSPProfileManagerResponseEventC1EiRKS_=0x091ce48c _ZN39CSPProfileManagerNotificationAttributesC1Ev=0x091cdcec _ZN39CSPProfileManagerNotificationAttributesD1Ev=0x091cdd06 _ZTV12CHBDataEventI39CSPProfileManagerNotificationAttributesE=0x099db904 _ZN12CHBDataEventI39CSPProfileManagerNotificationAttributesEC2Ev=0x091cdd18 _ZN12CHBDataEventI39CSPProfileManagerNotificationAttributesED2Ev=0x091cdd48 _ZN12CHBDataEventI39CSPProfileManagerNotificationAttributesED1Ev=0x091cdd9c _ZN12CHBDataEventI39CSPProfileManagerNotificationAttributesED0Ev=0x091cddcc _ZTV34CSPProfileManagerNotificationEvent=0x099db934 _ZN34CSPProfileManagerNotificationEventC1Ev=0x091cdd78 _ZN34CSPProfileManagerNotificationEventD1Ev=0x091cded8 _ZN34CSPProfileManagerNotificationEventD0Ev=0x091cdef8 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV37CSPProfileManagerNotificationListener=0x099db920 _ZN37CSPProfileManagerNotificationListenerC2Ev=0x091cde04 _ZN37CSPProfileManagerNotificationListenerD2Ev=0x091cde28 _ZN37CSPProfileManagerNotificationListenerD1Ev=0x091cde60 _ZN37CSPProfileManagerNotificationListenerD0Ev=0x091cde98 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPProfileManagerRequest {
public:
    CSPProfileManagerRequest();
    CSPProfileManagerRequest(CHBInputStream &stream);
    ~CSPProfileManagerRequest();

private:
    int m_data[5];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPProfileManagerRequest &request) __asm__("FUN_091ce620");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPProfileManagerRequest &request) __asm__("FUN_091ce698");

class CSPProfileManagerRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d815ac");
    static const CHBEventCreator s_creator __asm__("d_09d815a0");

    CSPProfileManagerRequestEvent(int service, int request);
    CSPProfileManagerRequestEvent(CHBInputStream &stream);
    virtual ~CSPProfileManagerRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091ce7b8");
    virtual const CHBEventCreator &creator() const __asm__("FUN_091ce7e0");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_091ce828");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_091ce7f4");

private:
    CSPProfileManagerRequest m_request;
};

CSPProfileManagerRequestEvent::CSPProfileManagerRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPProfileManagerRequestEvent::CSPProfileManagerRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPProfileManagerRequestEvent::~CSPProfileManagerRequestEvent()
{
}

void *CSPProfileManagerRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPProfileManagerRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPProfileManagerRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPProfileManagerRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSPProfileManagerResponse {
public:
    CSPProfileManagerResponse();
    CSPProfileManagerResponse(const CSPProfileManagerResponse &other);
    CSPProfileManagerResponse(CHBInputStream &stream);
    ~CSPProfileManagerResponse();

private:
    int m_data[12];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPProfileManagerResponse &response) __asm__("FUN_091ce2f8");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPProfileManagerResponse &response) __asm__("FUN_091ce1e4");

class CSPProfileManagerResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d8159c");
    static const CHBEventCreator s_creator __asm__("d_09d81590");

    CSPProfileManagerResponseEvent(int proxy, int type, int id);
    CSPProfileManagerResponseEvent(int proxy, const CSPProfileManagerResponseEvent &other);
    CSPProfileManagerResponseEvent(CHBInputStream &stream);
    virtual ~CSPProfileManagerResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091ce078");
    virtual const CHBEventCreator &creator() const __asm__("FUN_091ce0a0");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_091ce250");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_091ce364");

private:
    CSPProfileManagerResponse m_response;
};

CSPProfileManagerResponseEvent::CSPProfileManagerResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPProfileManagerResponseEvent::CSPProfileManagerResponseEvent(int proxy, const CSPProfileManagerResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPProfileManagerResponseEvent::CSPProfileManagerResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPProfileManagerResponseEvent::~CSPProfileManagerResponseEvent()
{
}

void *CSPProfileManagerResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPProfileManagerResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPProfileManagerResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPProfileManagerResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSPProfileManagerNotificationAttributes {
public:
    CSPProfileManagerNotificationAttributes();
    ~CSPProfileManagerNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPProfileManagerNotificationAttributes>;
template CHBDataEvent<CSPProfileManagerNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPProfileManagerNotificationAttributes>::~CHBDataEvent();

class CSPProfileManagerNotificationEvent;

class CSPProfileManagerNotificationListener : public CHBEventReceiver {
public:
    CSPProfileManagerNotificationListener();
    virtual ~CSPProfileManagerNotificationListener();
    virtual void onEvent(CSPProfileManagerNotificationEvent *event) = 0;
};

class CSPProfileManagerNotificationEvent : public CHBDataEvent<CSPProfileManagerNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d8158c");

    CSPProfileManagerNotificationEvent();
    virtual ~CSPProfileManagerNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091cdf78");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_091cdf24");

private:
    static void deliver(CSPProfileManagerNotificationEvent *event, CSPProfileManagerNotificationListener *listener) __asm__("FUN_091cdf5c");
};

CSPProfileManagerNotificationEvent::CSPProfileManagerNotificationEvent()
{
}

CSPProfileManagerNotificationEvent::~CSPProfileManagerNotificationEvent()
{
}

void *CSPProfileManagerNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPProfileManagerNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPProfileManagerNotificationEvent::deliver(CSPProfileManagerNotificationEvent *event, CSPProfileManagerNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPProfileManager[] __asm__("d_099db950");

CSPProfileManagerNotificationListener::CSPProfileManagerNotificationListener()
{
}

CSPProfileManagerNotificationListener::~CSPProfileManagerNotificationListener()
{
    leave(interfaceSPProfileManager, this);
}

CHBEvent *createCSPProfileManagerNotificationEvent() __asm__("FUN_091cd608");
CHBEvent *createCSPProfileManagerNotificationEvent()
{
    return new CSPProfileManagerNotificationEvent;
}

CHBEvent *createCSPProfileManagerResponseEvent(CHBInputStream &stream) __asm__("FUN_091ce400");
CHBEvent *createCSPProfileManagerResponseEvent(CHBInputStream &stream)
{
    return new CSPProfileManagerResponseEvent(stream);
}

CHBEvent *createCSPProfileManagerResponseEvent(const CSPProfileManagerResponseEvent &other, int proxy) __asm__("FUN_091ce4c8");
CHBEvent *createCSPProfileManagerResponseEvent(const CSPProfileManagerResponseEvent &other, int proxy)
{
    return new CSPProfileManagerResponseEvent(proxy, other);
}

CHBEvent *createCSPProfileManagerRequestEvent(CHBInputStream &stream) __asm__("FUN_091ce85c");
CHBEvent *createCSPProfileManagerRequestEvent(CHBInputStream &stream)
{
    return new CSPProfileManagerRequestEvent(stream);
}
