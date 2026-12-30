/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN29CHBNetBlockInformationRequestC1Ev=0x08deb23c _ZN29CHBNetBlockInformationRequestC1ER14CHBInputStream=0x08deb2e0 _ZN29CHBNetBlockInformationRequestD1Ev=0x08deb254 _ZTV34CHBNetBlockInformationRequestEvent=0x09859230 _ZN34CHBNetBlockInformationRequestEventD1Ev=0x08deb3ec _ZN34CHBNetBlockInformationRequestEventD0Ev=0x08deb41c _ZN34CHBNetBlockInformationRequestEventC1Eii=0x08deb384 _ZN34CHBNetBlockInformationRequestEventC1ER14CHBInputStream=0x08deb3b4 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN30CHBNetBlockInformationResponseC1Ev=0x08deac6c _ZN30CHBNetBlockInformationResponseC1ERKS_=0x08deaca4 _ZN30CHBNetBlockInformationResponseC1ER14CHBInputStream=0x08deae20 _ZN30CHBNetBlockInformationResponseD1Ev=0x08dead48 _ZTV35CHBNetBlockInformationResponseEvent=0x098591dc _ZN35CHBNetBlockInformationResponseEventD1Ev=0x08deafac _ZN35CHBNetBlockInformationResponseEventD0Ev=0x08deafdc _ZN35CHBNetBlockInformationResponseEventC1Eiii=0x08deaf08 _ZN35CHBNetBlockInformationResponseEventC1EiRKS_=0x08deaf38 _ZN35CHBNetBlockInformationResponseEventC1ER14CHBInputStream=0x08deaf74 _ZN44CHBNetBlockInformationNotificationAttributesC1Ev=0x08dea868 _ZN44CHBNetBlockInformationNotificationAttributesD1Ev=0x08dea882 _ZTV12CHBDataEventI44CHBNetBlockInformationNotificationAttributesE=0x09859150 _ZN12CHBDataEventI44CHBNetBlockInformationNotificationAttributesEC2Ev=0x08dea894 _ZN12CHBDataEventI44CHBNetBlockInformationNotificationAttributesED2Ev=0x08dea8c4 _ZN12CHBDataEventI44CHBNetBlockInformationNotificationAttributesED1Ev=0x08dea918 _ZN12CHBDataEventI44CHBNetBlockInformationNotificationAttributesED0Ev=0x08dea948 _ZTV39CHBNetBlockInformationNotificationEvent=0x09859180 _ZN39CHBNetBlockInformationNotificationEventC1Ev=0x08dea8f4 _ZN39CHBNetBlockInformationNotificationEventD1Ev=0x08deaa54 _ZN39CHBNetBlockInformationNotificationEventD0Ev=0x08deaa74 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV42CHBNetBlockInformationNotificationListener=0x0985916c _ZN42CHBNetBlockInformationNotificationListenerC2Ev=0x08dea980 _ZN42CHBNetBlockInformationNotificationListenerD2Ev=0x08dea9a4 _ZN42CHBNetBlockInformationNotificationListenerD1Ev=0x08dea9dc _ZN42CHBNetBlockInformationNotificationListenerD0Ev=0x08deaa14 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CHBNetBlockInformationRequest {
public:
    CHBNetBlockInformationRequest();
    CHBNetBlockInformationRequest(CHBInputStream &stream);
    ~CHBNetBlockInformationRequest();

private:
    int m_data[11];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBNetBlockInformationRequest &request) __asm__("FUN_08deb26c");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CHBNetBlockInformationRequest &request) __asm__("FUN_08deb310");

class CHBNetBlockInformationRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d100cc");
    static const CHBEventCreator s_creator __asm__("d_09d100c0");

    CHBNetBlockInformationRequestEvent(int service, int request);
    CHBNetBlockInformationRequestEvent(CHBInputStream &stream);
    virtual ~CHBNetBlockInformationRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08deb454");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08deb47c");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08deb4c4");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08deb490");

private:
    CHBNetBlockInformationRequest m_request;
};

CHBNetBlockInformationRequestEvent::CHBNetBlockInformationRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CHBNetBlockInformationRequestEvent::CHBNetBlockInformationRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CHBNetBlockInformationRequestEvent::~CHBNetBlockInformationRequestEvent()
{
}

void *CHBNetBlockInformationRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CHBNetBlockInformationRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CHBNetBlockInformationRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CHBNetBlockInformationRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CHBNetBlockInformationResponse {
public:
    CHBNetBlockInformationResponse();
    CHBNetBlockInformationResponse(const CHBNetBlockInformationResponse &other);
    CHBNetBlockInformationResponse(CHBInputStream &stream);
    ~CHBNetBlockInformationResponse();

private:
    int m_data[15];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBNetBlockInformationResponse &response) __asm__("FUN_08dead80");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CHBNetBlockInformationResponse &response) __asm__("FUN_08deae68");

class CHBNetBlockInformationResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d100bc");
    static const CHBEventCreator s_creator __asm__("d_09d100b0");

    CHBNetBlockInformationResponseEvent(int proxy, int type, int id);
    CHBNetBlockInformationResponseEvent(int proxy, const CHBNetBlockInformationResponseEvent &other);
    CHBNetBlockInformationResponseEvent(CHBInputStream &stream);
    virtual ~CHBNetBlockInformationResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08deb014");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08deb03c");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08deb084");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08deb050");

private:
    CHBNetBlockInformationResponse m_response;
};

CHBNetBlockInformationResponseEvent::CHBNetBlockInformationResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CHBNetBlockInformationResponseEvent::CHBNetBlockInformationResponseEvent(int proxy, const CHBNetBlockInformationResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CHBNetBlockInformationResponseEvent::CHBNetBlockInformationResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CHBNetBlockInformationResponseEvent::~CHBNetBlockInformationResponseEvent()
{
}

void *CHBNetBlockInformationResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CHBNetBlockInformationResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CHBNetBlockInformationResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CHBNetBlockInformationResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CHBNetBlockInformationNotificationAttributes {
public:
    CHBNetBlockInformationNotificationAttributes();
    ~CHBNetBlockInformationNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CHBNetBlockInformationNotificationAttributes>;
template CHBDataEvent<CHBNetBlockInformationNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CHBNetBlockInformationNotificationAttributes>::~CHBDataEvent();

class CHBNetBlockInformationNotificationEvent;

class CHBNetBlockInformationNotificationListener : public CHBEventReceiver {
public:
    CHBNetBlockInformationNotificationListener();
    virtual ~CHBNetBlockInformationNotificationListener();
    virtual void onEvent(CHBNetBlockInformationNotificationEvent *event) = 0;
};

class CHBNetBlockInformationNotificationEvent : public CHBDataEvent<CHBNetBlockInformationNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d100ac");

    CHBNetBlockInformationNotificationEvent();
    virtual ~CHBNetBlockInformationNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08deaaf4");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08deaaa0");

private:
    static void deliver(CHBNetBlockInformationNotificationEvent *event, CHBNetBlockInformationNotificationListener *listener) __asm__("FUN_08deaad8");
};

CHBNetBlockInformationNotificationEvent::CHBNetBlockInformationNotificationEvent()
{
}

CHBNetBlockInformationNotificationEvent::~CHBNetBlockInformationNotificationEvent()
{
}

void *CHBNetBlockInformationNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CHBNetBlockInformationNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CHBNetBlockInformationNotificationEvent::deliver(CHBNetBlockInformationNotificationEvent *event, CHBNetBlockInformationNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceHBNetBlockInformation[] __asm__("s_0985919c");

CHBNetBlockInformationNotificationListener::CHBNetBlockInformationNotificationListener()
{
}

CHBNetBlockInformationNotificationListener::~CHBNetBlockInformationNotificationListener()
{
    leave(interfaceHBNetBlockInformation, this);
}

CHBEvent *createCHBNetBlockInformationNotificationEvent() __asm__("FUN_08dea21c");
CHBEvent *createCHBNetBlockInformationNotificationEvent()
{
    return new CHBNetBlockInformationNotificationEvent;
}

CHBEvent *createCHBNetBlockInformationResponseEvent(CHBInputStream &stream) __asm__("FUN_08deb0b8");
CHBEvent *createCHBNetBlockInformationResponseEvent(CHBInputStream &stream)
{
    return new CHBNetBlockInformationResponseEvent(stream);
}

CHBEvent *createCHBNetBlockInformationRequestEvent(CHBInputStream &stream) __asm__("FUN_08deb4f8");
CHBEvent *createCHBNetBlockInformationRequestEvent(CHBInputStream &stream)
{
    return new CHBNetBlockInformationRequestEvent(stream);
}

CHBEvent *createCHBNetBlockInformationResponseEvent(const CHBNetBlockInformationResponseEvent &other, int proxy) __asm__("FUN_08deb0f0");
CHBEvent *createCHBNetBlockInformationResponseEvent(const CHBNetBlockInformationResponseEvent &other, int proxy)
{
    return new CHBNetBlockInformationResponseEvent(proxy, other);
}
