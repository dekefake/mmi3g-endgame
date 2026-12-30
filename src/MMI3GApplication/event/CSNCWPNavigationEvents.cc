/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN23CSNCWPNavigationRequestC1Ev=0x081e1048 _ZN23CSNCWPNavigationRequestC1ER14CHBInputStream=0x081e11d0 _ZN23CSNCWPNavigationRequestD1Ev=0x081e1090 _ZTV28CSNCWPNavigationRequestEvent=0x0940fcdc _ZN28CSNCWPNavigationRequestEventD1Ev=0x081e138c _ZN28CSNCWPNavigationRequestEventD0Ev=0x081e13bc _ZN28CSNCWPNavigationRequestEventC1Eii=0x081e1324 _ZN28CSNCWPNavigationRequestEventC1ER14CHBInputStream=0x081e1354 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN18CWPNavigationStateC1Ev=0x081e02d0 _ZN18CWPNavigationStateC1ERKS_=0x081e0c10 _ZN18CWPNavigationStateC1ER14CHBInputStream=0x081e0714 _ZN18CWPNavigationStateD1Ev=0x081e03d4 _ZTV29CSNCWPNavigationResponseEvent=0x0940fc6c _ZN29CSNCWPNavigationResponseEventD1Ev=0x081e0acc _ZN29CSNCWPNavigationResponseEventD0Ev=0x081e0afc _ZN29CSNCWPNavigationResponseEventC1Eiii=0x081e0a64 _ZN29CSNCWPNavigationResponseEventC1ER14CHBInputStream=0x081e0a94 _ZN29CSNCWPNavigationResponseEventC1EiRKS_=0x081e0ec0 _ZN38CSNCWPNavigationNotificationAttributesC1Ev=0x081dff44 _ZN38CSNCWPNavigationNotificationAttributesD1Ev=0x081dff5e _ZTV12CHBDataEventI38CSNCWPNavigationNotificationAttributesE=0x0940fbec _ZN12CHBDataEventI38CSNCWPNavigationNotificationAttributesEC2Ev=0x081dff70 _ZN12CHBDataEventI38CSNCWPNavigationNotificationAttributesED2Ev=0x081dffa0 _ZN12CHBDataEventI38CSNCWPNavigationNotificationAttributesED1Ev=0x081dfff4 _ZN12CHBDataEventI38CSNCWPNavigationNotificationAttributesED0Ev=0x081e0024 _ZTV33CSNCWPNavigationNotificationEvent=0x0940fc1c _ZN33CSNCWPNavigationNotificationEventC1Ev=0x081dffd0 _ZN33CSNCWPNavigationNotificationEventD1Ev=0x081e0130 _ZN33CSNCWPNavigationNotificationEventD0Ev=0x081e0150 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV36CSNCWPNavigationNotificationListener=0x0940fc08 _ZN36CSNCWPNavigationNotificationListenerC2Ev=0x081e005c _ZN36CSNCWPNavigationNotificationListenerD2Ev=0x081e0080 _ZN36CSNCWPNavigationNotificationListenerD1Ev=0x081e00b8 _ZN36CSNCWPNavigationNotificationListenerD0Ev=0x081e00f0 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSNCWPNavigationRequest {
public:
    CSNCWPNavigationRequest();
    CSNCWPNavigationRequest(CHBInputStream &stream);
    ~CSNCWPNavigationRequest();

private:
    int m_data[113];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSNCWPNavigationRequest &request) __asm__("FUN_081e10d8");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSNCWPNavigationRequest &request) __asm__("FUN_081e122c");

class CSNCWPNavigationRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09a763a4");
    static const CHBEventCreator s_creator __asm__("d_09a76398");

    CSNCWPNavigationRequestEvent(int service, int request);
    CSNCWPNavigationRequestEvent(CHBInputStream &stream);
    virtual ~CSNCWPNavigationRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_081e13f4");
    virtual const CHBEventCreator &creator() const __asm__("FUN_081e141c");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_081e1464");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_081e1430");

private:
    CSNCWPNavigationRequest m_request;
};

CSNCWPNavigationRequestEvent::CSNCWPNavigationRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSNCWPNavigationRequestEvent::CSNCWPNavigationRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSNCWPNavigationRequestEvent::~CSNCWPNavigationRequestEvent()
{
}

void *CSNCWPNavigationRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSNCWPNavigationRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSNCWPNavigationRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSNCWPNavigationRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CWPNavigationState {
public:
    CWPNavigationState();
    CWPNavigationState(const CWPNavigationState &other);
    CWPNavigationState(CHBInputStream &stream);
    ~CWPNavigationState();

private:
    int m_data[653];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CWPNavigationState &response) __asm__("FUN_081e04d8");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CWPNavigationState &response) __asm__("FUN_081e0828");

class CSNCWPNavigationResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09a76394");
    static const CHBEventCreator s_creator __asm__("d_09a76388");

    CSNCWPNavigationResponseEvent(int proxy, int type, int id);
    CSNCWPNavigationResponseEvent(int proxy, const CSNCWPNavigationResponseEvent &other);
    CSNCWPNavigationResponseEvent(CHBInputStream &stream);
    virtual ~CSNCWPNavigationResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_081e0b34");
    virtual const CHBEventCreator &creator() const __asm__("FUN_081e0b5c");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_081e0ba4");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_081e0b70");

private:
    CWPNavigationState m_response;
};

CSNCWPNavigationResponseEvent::CSNCWPNavigationResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSNCWPNavigationResponseEvent::CSNCWPNavigationResponseEvent(int proxy, const CSNCWPNavigationResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSNCWPNavigationResponseEvent::CSNCWPNavigationResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSNCWPNavigationResponseEvent::~CSNCWPNavigationResponseEvent()
{
}

void *CSNCWPNavigationResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSNCWPNavigationResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSNCWPNavigationResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSNCWPNavigationResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSNCWPNavigationNotificationAttributes {
public:
    CSNCWPNavigationNotificationAttributes();
    ~CSNCWPNavigationNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSNCWPNavigationNotificationAttributes>;
template CHBDataEvent<CSNCWPNavigationNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSNCWPNavigationNotificationAttributes>::~CHBDataEvent();

class CSNCWPNavigationNotificationEvent;

class CSNCWPNavigationNotificationListener : public CHBEventReceiver {
public:
    CSNCWPNavigationNotificationListener();
    virtual ~CSNCWPNavigationNotificationListener();
    virtual void onEvent(CSNCWPNavigationNotificationEvent *event) = 0;
};

class CSNCWPNavigationNotificationEvent : public CHBDataEvent<CSNCWPNavigationNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09a76384");

    CSNCWPNavigationNotificationEvent();
    virtual ~CSNCWPNavigationNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_081e01d0");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_081e017c");

private:
    static void deliver(CSNCWPNavigationNotificationEvent *event, CSNCWPNavigationNotificationListener *listener) __asm__("FUN_081e01b4");
};

CSNCWPNavigationNotificationEvent::CSNCWPNavigationNotificationEvent()
{
}

CSNCWPNavigationNotificationEvent::~CSNCWPNavigationNotificationEvent()
{
}

void *CSNCWPNavigationNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSNCWPNavigationNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSNCWPNavigationNotificationEvent::deliver(CSNCWPNavigationNotificationEvent *event, CSNCWPNavigationNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSNCWPNavigation[] __asm__("s_0940fc38");

CSNCWPNavigationNotificationListener::CSNCWPNavigationNotificationListener()
{
}

CSNCWPNavigationNotificationListener::~CSNCWPNavigationNotificationListener()
{
    leave(interfaceSNCWPNavigation, this);
}

CHBEvent *createCSNCWPNavigationNotificationEvent() __asm__("FUN_081deccc");
CHBEvent *createCSNCWPNavigationNotificationEvent()
{
    return new CSNCWPNavigationNotificationEvent;
}

CHBEvent *createCSNCWPNavigationResponseEvent(CHBInputStream &stream) __asm__("FUN_081e0bd8");
CHBEvent *createCSNCWPNavigationResponseEvent(CHBInputStream &stream)
{
    return new CSNCWPNavigationResponseEvent(stream);
}

CHBEvent *createCSNCWPNavigationRequestEvent(CHBInputStream &stream) __asm__("FUN_081e1498");
CHBEvent *createCSNCWPNavigationRequestEvent(CHBInputStream &stream)
{
    return new CSNCWPNavigationRequestEvent(stream);
}

CHBEvent *createCSNCWPNavigationResponseEvent(const CSNCWPNavigationResponseEvent &other, int proxy) __asm__("FUN_081e0efc");
CHBEvent *createCSNCWPNavigationResponseEvent(const CSNCWPNavigationResponseEvent &other, int proxy)
{
    return new CSNCWPNavigationResponseEvent(proxy, other);
}
