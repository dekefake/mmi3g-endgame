/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN19CSGTmcWndCmdRequestC1Ev=0x080eef28 _ZN19CSGTmcWndCmdRequestC1ER14CHBInputStream=0x080ef13c _ZN19CSGTmcWndCmdRequestD1Ev=0x080eee74 _ZTV24CSGTmcWndCmdRequestEvent=0x093e67b0 _ZN24CSGTmcWndCmdRequestEventD1Ev=0x080eeef8 _ZN24CSGTmcWndCmdRequestEventD0Ev=0x080eeec0 _ZN24CSGTmcWndCmdRequestEventC1Eii=0x080eef7c _ZN24CSGTmcWndCmdRequestEventC1ER14CHBInputStream=0x080ef1a0 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN19CTmcWindowParameterC1Ev=0x080ee654 _ZN19CTmcWindowParameterC1ERKS_=0x080eebe0 _ZN19CTmcWindowParameterC1ER14CHBInputStream=0x080eeb08 _ZN19CTmcWindowParameterD1Ev=0x080ee5a8 _ZTV25CSGTmcWndCmdResponseEvent=0x093e6748 _ZN25CSGTmcWndCmdResponseEventD1Ev=0x080ee624 _ZN25CSGTmcWndCmdResponseEventD0Ev=0x080ee5ec _ZN25CSGTmcWndCmdResponseEventC1Eiii=0x080ee6a8 _ZN25CSGTmcWndCmdResponseEventC1ER14CHBInputStream=0x080eeb70 _ZN25CSGTmcWndCmdResponseEventC1EiRKS_=0x080eecb0 _ZN34CSGTmcWndCmdNotificationAttributesC1Ev=0x08d5f8e0 _ZN34CSGTmcWndCmdNotificationAttributesD1Ev=0x08d5f8fa _ZTV12CHBDataEventI34CSGTmcWndCmdNotificationAttributesE=0x0983bc10 _ZN12CHBDataEventI34CSGTmcWndCmdNotificationAttributesEC2Ev=0x08d5f90c _ZN12CHBDataEventI34CSGTmcWndCmdNotificationAttributesED2Ev=0x08d5f93c _ZN12CHBDataEventI34CSGTmcWndCmdNotificationAttributesED1Ev=0x08d5f990 _ZN12CHBDataEventI34CSGTmcWndCmdNotificationAttributesED0Ev=0x08d5f9c0 _ZTV29CSGTmcWndCmdNotificationEvent=0x0983bc40 _ZN29CSGTmcWndCmdNotificationEventC1Ev=0x08d5f96c _ZN29CSGTmcWndCmdNotificationEventD1Ev=0x08d5facc _ZN29CSGTmcWndCmdNotificationEventD0Ev=0x08d5faec _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV32CSGTmcWndCmdNotificationListener=0x0983bc2c _ZN32CSGTmcWndCmdNotificationListenerC2Ev=0x08d5f9f8 _ZN32CSGTmcWndCmdNotificationListenerD2Ev=0x08d5fa1c _ZN32CSGTmcWndCmdNotificationListenerD1Ev=0x08d5fa54 _ZN32CSGTmcWndCmdNotificationListenerD0Ev=0x08d5fa8c */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSGTmcWndCmdRequest {
public:
    CSGTmcWndCmdRequest();
    CSGTmcWndCmdRequest(CHBInputStream &stream);
    ~CSGTmcWndCmdRequest();

private:
    int m_data[26];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGTmcWndCmdRequest &request) __asm__("FUN_080ef074");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGTmcWndCmdRequest &request) __asm__("FUN_080eefac");

class CSGTmcWndCmdRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09a6caa4");
    static const CHBEventCreator s_creator __asm__("d_09a6ca98");

    CSGTmcWndCmdRequestEvent(int service, int request);
    CSGTmcWndCmdRequestEvent(CHBInputStream &stream);
    virtual ~CSGTmcWndCmdRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_080eee38");
    virtual const CHBEventCreator &creator() const __asm__("FUN_080eee60");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_080ef040");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_080ef108");

private:
    CSGTmcWndCmdRequest m_request;
};

CSGTmcWndCmdRequestEvent::CSGTmcWndCmdRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSGTmcWndCmdRequestEvent::CSGTmcWndCmdRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSGTmcWndCmdRequestEvent::~CSGTmcWndCmdRequestEvent()
{
}

void *CSGTmcWndCmdRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSGTmcWndCmdRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGTmcWndCmdRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSGTmcWndCmdRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CTmcWindowParameter {
public:
    CTmcWindowParameter();
    CTmcWindowParameter(const CTmcWindowParameter &other);
    CTmcWindowParameter(CHBInputStream &stream);
    ~CTmcWindowParameter();

private:
    int m_data[70];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CTmcWindowParameter &response) __asm__("FUN_080eea34");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CTmcWindowParameter &response) __asm__("FUN_080ee7a8");

class CSGTmcWndCmdResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09a6ca94");
    static const CHBEventCreator s_creator __asm__("d_09a6ca88");

    CSGTmcWndCmdResponseEvent(int proxy, int type, int id);
    CSGTmcWndCmdResponseEvent(int proxy, const CSGTmcWndCmdResponseEvent &other);
    CSGTmcWndCmdResponseEvent(CHBInputStream &stream);
    virtual ~CSGTmcWndCmdResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_080ee56c");
    virtual const CHBEventCreator &creator() const __asm__("FUN_080ee594");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_080ee848");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_080eead4");

private:
    CTmcWindowParameter m_response;
};

CSGTmcWndCmdResponseEvent::CSGTmcWndCmdResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSGTmcWndCmdResponseEvent::CSGTmcWndCmdResponseEvent(int proxy, const CSGTmcWndCmdResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSGTmcWndCmdResponseEvent::CSGTmcWndCmdResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSGTmcWndCmdResponseEvent::~CSGTmcWndCmdResponseEvent()
{
}

void *CSGTmcWndCmdResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSGTmcWndCmdResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGTmcWndCmdResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSGTmcWndCmdResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSGTmcWndCmdNotificationAttributes {
public:
    CSGTmcWndCmdNotificationAttributes();
    ~CSGTmcWndCmdNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSGTmcWndCmdNotificationAttributes>;
template CHBDataEvent<CSGTmcWndCmdNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSGTmcWndCmdNotificationAttributes>::~CHBDataEvent();

class CSGTmcWndCmdNotificationEvent;

class CSGTmcWndCmdNotificationListener : public CHBEventReceiver {
public:
    CSGTmcWndCmdNotificationListener();
    virtual ~CSGTmcWndCmdNotificationListener();
    virtual void onEvent(CSGTmcWndCmdNotificationEvent *event) = 0;
};

class CSGTmcWndCmdNotificationEvent : public CHBDataEvent<CSGTmcWndCmdNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d0f4a0");

    CSGTmcWndCmdNotificationEvent();
    virtual ~CSGTmcWndCmdNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08d5fb6c");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08d5fb18");

private:
    static void deliver(CSGTmcWndCmdNotificationEvent *event, CSGTmcWndCmdNotificationListener *listener) __asm__("FUN_08d5fb50");
};

CSGTmcWndCmdNotificationEvent::CSGTmcWndCmdNotificationEvent()
{
}

CSGTmcWndCmdNotificationEvent::~CSGTmcWndCmdNotificationEvent()
{
}

void *CSGTmcWndCmdNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSGTmcWndCmdNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSGTmcWndCmdNotificationEvent::deliver(CSGTmcWndCmdNotificationEvent *event, CSGTmcWndCmdNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSGTmcWndCmd[] __asm__("s_0983bc5c");

CSGTmcWndCmdNotificationListener::CSGTmcWndCmdNotificationListener()
{
}

CSGTmcWndCmdNotificationListener::~CSGTmcWndCmdNotificationListener()
{
    leave(interfaceSGTmcWndCmd, this);
}

CHBEvent *createCSGTmcWndCmdResponseEvent(CHBInputStream &stream) __asm__("FUN_080eeba8");
CHBEvent *createCSGTmcWndCmdResponseEvent(CHBInputStream &stream)
{
    return new CSGTmcWndCmdResponseEvent(stream);
}

CHBEvent *createCSGTmcWndCmdRequestEvent(CHBInputStream &stream) __asm__("FUN_080ef1d8");
CHBEvent *createCSGTmcWndCmdRequestEvent(CHBInputStream &stream)
{
    return new CSGTmcWndCmdRequestEvent(stream);
}

CHBEvent *createCSGTmcWndCmdNotificationEvent() __asm__("FUN_08d5f0bc");
CHBEvent *createCSGTmcWndCmdNotificationEvent()
{
    return new CSGTmcWndCmdNotificationEvent;
}

CHBEvent *createCSGTmcWndCmdResponseEvent(const CSGTmcWndCmdResponseEvent &other, int proxy) __asm__("FUN_080eecec");
CHBEvent *createCSGTmcWndCmdResponseEvent(const CSGTmcWndCmdResponseEvent &other, int proxy)
{
    return new CSGTmcWndCmdResponseEvent(proxy, other);
}
