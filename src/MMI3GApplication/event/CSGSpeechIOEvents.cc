/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZTV23CSGSpeechIORequestEvent=0x0971d794 _ZN23CSGSpeechIORequestEventD1Ev=0x089c8af0 _ZN23CSGSpeechIORequestEventD0Ev=0x089c8b10 _ZN23CSGSpeechIORequestEventC1ER14CHBInputStream=0x089c8acc _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZTV24CSGSpeechIOResponseEvent=0x0971d748 _ZN24CSGSpeechIOResponseEventD1Ev=0x089c88bc _ZN24CSGSpeechIOResponseEventD0Ev=0x089c88dc _ZN24CSGSpeechIOResponseEventC1Eiii=0x089c8850 _ZN24CSGSpeechIOResponseEventC1EiRKS_=0x089c8874 _ZN24CSGSpeechIOResponseEventC1ER14CHBInputStream=0x089c8898 _ZN33CSGSpeechIONotificationAttributesC1Ev=0x089c85d4 _ZN33CSGSpeechIONotificationAttributesD1Ev=0x089c85ee _ZTV12CHBDataEventI33CSGSpeechIONotificationAttributesE=0x0971d6e4 _ZN12CHBDataEventI33CSGSpeechIONotificationAttributesEC2Ev=0x089c8600 _ZN12CHBDataEventI33CSGSpeechIONotificationAttributesED2Ev=0x089c8630 _ZN12CHBDataEventI33CSGSpeechIONotificationAttributesED1Ev=0x089c8684 _ZN12CHBDataEventI33CSGSpeechIONotificationAttributesED0Ev=0x089c86b4 _ZTV28CSGSpeechIONotificationEvent=0x0971d700 _ZN28CSGSpeechIONotificationEventC1Ev=0x089c8660 _ZN28CSGSpeechIONotificationEventD1Ev=0x089c86ec _ZN28CSGSpeechIONotificationEventD0Ev=0x089c870c _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSGSpeechIORequest {
};

class CSGSpeechIORequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d08cc8");
    static const CHBEventCreator s_creator __asm__("d_09d08cbc");

    CSGSpeechIORequestEvent(CHBInputStream &stream);
    virtual ~CSGSpeechIORequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_089c8b3c");
    virtual const CHBEventCreator &creator() const __asm__("FUN_089c8b64");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_089c8b98");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_089c8b78");

private:
    CSGSpeechIORequest m_request;
};

CSGSpeechIORequestEvent::CSGSpeechIORequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream)
{
}

CSGSpeechIORequestEvent::~CSGSpeechIORequestEvent()
{
}

void *CSGSpeechIORequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSGSpeechIORequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGSpeechIORequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    return stream;
}

CHBOutputStream &CSGSpeechIORequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    return stream;
}

class CSGSpeechIOResponse {
};

class CSGSpeechIOResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d08cb8");
    static const CHBEventCreator s_creator __asm__("d_09d08cac");

    CSGSpeechIOResponseEvent(int proxy, int type, int id);
    CSGSpeechIOResponseEvent(int proxy, const CSGSpeechIOResponseEvent &other);
    CSGSpeechIOResponseEvent(CHBInputStream &stream);
    virtual ~CSGSpeechIOResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_089c8908");
    virtual const CHBEventCreator &creator() const __asm__("FUN_089c8930");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_089c8964");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_089c8944");

private:
    CSGSpeechIOResponse m_response;
};

CSGSpeechIOResponseEvent::CSGSpeechIOResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSGSpeechIOResponseEvent::CSGSpeechIOResponseEvent(int proxy, const CSGSpeechIOResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other)
{
}

CSGSpeechIOResponseEvent::CSGSpeechIOResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream)
{
}

CSGSpeechIOResponseEvent::~CSGSpeechIOResponseEvent()
{
}

void *CSGSpeechIOResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSGSpeechIOResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGSpeechIOResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    return stream;
}

CHBOutputStream &CSGSpeechIOResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    return stream;
}

class CSGSpeechIONotificationAttributes {
public:
    CSGSpeechIONotificationAttributes();
    ~CSGSpeechIONotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSGSpeechIONotificationAttributes>;
template CHBDataEvent<CSGSpeechIONotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSGSpeechIONotificationAttributes>::~CHBDataEvent();

class CSGSpeechIONotificationEvent : public CHBDataEvent<CSGSpeechIONotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d08ca8");

    CSGSpeechIONotificationEvent();
    virtual ~CSGSpeechIONotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_089c878c");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_089c8738");

private:
    static void deliver(CSGSpeechIONotificationEvent *event, CHBEventListener<CSGSpeechIONotificationEvent> *listener) __asm__("FUN_089c8770");
};

CSGSpeechIONotificationEvent::CSGSpeechIONotificationEvent()
{
}

CSGSpeechIONotificationEvent::~CSGSpeechIONotificationEvent()
{
}

void *CSGSpeechIONotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSGSpeechIONotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSGSpeechIONotificationEvent::deliver(CSGSpeechIONotificationEvent *event, CHBEventListener<CSGSpeechIONotificationEvent> *listener)
{
    listener->onEvent(event);
}

CHBEvent *createCSGSpeechIONotificationEvent() __asm__("FUN_089c82f0");
CHBEvent *createCSGSpeechIONotificationEvent()
{
    return new CSGSpeechIONotificationEvent;
}

CHBEvent *createCSGSpeechIOResponseEvent(CHBInputStream &stream) __asm__("FUN_089c8984");
CHBEvent *createCSGSpeechIOResponseEvent(CHBInputStream &stream)
{
    return new CSGSpeechIOResponseEvent(stream);
}

CHBEvent *createCSGSpeechIOResponseEvent(const CSGSpeechIOResponseEvent &other, int proxy) __asm__("FUN_089c89bc");
CHBEvent *createCSGSpeechIOResponseEvent(const CSGSpeechIOResponseEvent &other, int proxy)
{
    return new CSGSpeechIOResponseEvent(proxy, other);
}

CHBEvent *createCSGSpeechIORequestEvent(CHBInputStream &stream) __asm__("FUN_089c8bb8");
CHBEvent *createCSGSpeechIORequestEvent(CHBInputStream &stream)
{
    return new CSGSpeechIORequestEvent(stream);
}
