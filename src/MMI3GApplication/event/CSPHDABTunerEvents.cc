/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN19CSPHDABTunerRequestC1Ev=0x0916c734 _ZN19CSPHDABTunerRequestC1ER14CHBInputStream=0x0916c85c _ZN19CSPHDABTunerRequestD1Ev=0x0916c74c _ZTV24CSPHDABTunerRequestEvent=0x099d5400 _ZN24CSPHDABTunerRequestEventD1Ev=0x0916c9e0 _ZN24CSPHDABTunerRequestEventD0Ev=0x0916ca10 _ZN24CSPHDABTunerRequestEventC1Eii=0x0916c978 _ZN24CSPHDABTunerRequestEventC1ER14CHBInputStream=0x0916c9a8 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN22CSPHDABTunerAttributesC1Ev=0x0916b844 _ZN22CSPHDABTunerAttributesC1ERKS_=0x0916c2c8 _ZN22CSPHDABTunerAttributesC1ER14CHBInputStream=0x0916c188 _ZN22CSPHDABTunerAttributesD1Ev=0x0916b73c _ZTV25CSPHDABTunerResponseEvent=0x099d5398 _ZN25CSPHDABTunerResponseEventD1Ev=0x0916b814 _ZN25CSPHDABTunerResponseEventD0Ev=0x0916b7dc _ZN25CSPHDABTunerResponseEventC1Eiii=0x0916b904 _ZN25CSPHDABTunerResponseEventC1ER14CHBInputStream=0x0916c258 _ZN25CSPHDABTunerResponseEventC1EiRKS_=0x0916c4bc _ZN21CSPHDABTunerSAMsgDataC1ERKS_=0x090c04d0 _ZN21CSPHDABTunerSAMsgDataD1Ev=0x090bd82c _ZTV12CHBDataEventI21CSPHDABTunerSAMsgDataE=0x099a72c0 _ZN12CHBDataEventI21CSPHDABTunerSAMsgDataEC2ERKS0_=0x090c054c _ZN12CHBDataEventI21CSPHDABTunerSAMsgDataED2Ev=0x090c046c _ZN12CHBDataEventI21CSPHDABTunerSAMsgDataED1Ev=0x090c0cb8 _ZN12CHBDataEventI21CSPHDABTunerSAMsgDataED0Ev=0x090c0ce8 _ZTV22CSPHDABTunerSAMsgEvent=0x099a72a4 _ZN22CSPHDABTunerSAMsgEventC1ERK21CSPHDABTunerSAMsgData=0x090c0584 _ZN22CSPHDABTunerSAMsgEventD1Ev=0x090c10b8 _ZN22CSPHDABTunerSAMsgEventD0Ev=0x090c10d8 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV30CSPHDABTunerSAMsgEventListener=0x099a7290 _ZN30CSPHDABTunerSAMsgEventListenerC2Ev=0x090bf318 _ZN30CSPHDABTunerSAMsgEventListenerD2Ev=0x090bf2f8 _ZN30CSPHDABTunerSAMsgEventListenerD1Ev=0x090bf3f8 _ZN30CSPHDABTunerSAMsgEventListenerD0Ev=0x090bf418 _ZN34CSPHDABTunerNotificationAttributesC1Ev=0x0916b158 _ZN34CSPHDABTunerNotificationAttributesD1Ev=0x0916b172 _ZTV12CHBDataEventI34CSPHDABTunerNotificationAttributesE=0x099d5320 _ZN12CHBDataEventI34CSPHDABTunerNotificationAttributesEC2Ev=0x0916b184 _ZN12CHBDataEventI34CSPHDABTunerNotificationAttributesED2Ev=0x0916b1b4 _ZN12CHBDataEventI34CSPHDABTunerNotificationAttributesED1Ev=0x0916b208 _ZN12CHBDataEventI34CSPHDABTunerNotificationAttributesED0Ev=0x0916b238 _ZTV29CSPHDABTunerNotificationEvent=0x099d5350 _ZN29CSPHDABTunerNotificationEventC1Ev=0x0916b1e4 _ZN29CSPHDABTunerNotificationEventD1Ev=0x0916b344 _ZN29CSPHDABTunerNotificationEventD0Ev=0x0916b364 _ZTV32CSPHDABTunerNotificationListener=0x099d533c _ZN32CSPHDABTunerNotificationListenerC2Ev=0x0916b270 _ZN32CSPHDABTunerNotificationListenerD2Ev=0x0916b294 _ZN32CSPHDABTunerNotificationListenerD1Ev=0x0916b2cc _ZN32CSPHDABTunerNotificationListenerD0Ev=0x0916b304 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPHDABTunerRequest {
public:
    CSPHDABTunerRequest();
    CSPHDABTunerRequest(CHBInputStream &stream);
    ~CSPHDABTunerRequest();

private:
    int m_data[15];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHDABTunerRequest &request) __asm__("FUN_0916c764");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHDABTunerRequest &request) __asm__("FUN_0916c880");

class CSPHDABTunerRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d808b8");
    static const CHBEventCreator s_creator __asm__("d_09d808ac");

    CSPHDABTunerRequestEvent(int service, int request);
    CSPHDABTunerRequestEvent(CHBInputStream &stream);
    virtual ~CSPHDABTunerRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0916ca48");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0916ca70");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0916cab8");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0916ca84");

private:
    CSPHDABTunerRequest m_request;
};

CSPHDABTunerRequestEvent::CSPHDABTunerRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPHDABTunerRequestEvent::CSPHDABTunerRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPHDABTunerRequestEvent::~CSPHDABTunerRequestEvent()
{
}

void *CSPHDABTunerRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPHDABTunerRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHDABTunerRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPHDABTunerRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSPHDABTunerAttributes {
public:
    CSPHDABTunerAttributes();
    CSPHDABTunerAttributes(const CSPHDABTunerAttributes &other);
    CSPHDABTunerAttributes(CHBInputStream &stream);
    ~CSPHDABTunerAttributes();

private:
    int m_data[100];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHDABTunerAttributes &response) __asm__("FUN_0916bf84");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHDABTunerAttributes &response) __asm__("FUN_0916bd0c");

class CSPHDABTunerResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d808a8");
    static const CHBEventCreator s_creator __asm__("d_09d8089c");

    CSPHDABTunerResponseEvent(int proxy, int type, int id);
    CSPHDABTunerResponseEvent(int proxy, const CSPHDABTunerResponseEvent &other);
    CSPHDABTunerResponseEvent(CHBInputStream &stream);
    virtual ~CSPHDABTunerResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0916b700");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0916b728");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0916bedc");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0916c154");

private:
    CSPHDABTunerAttributes m_response;
};

CSPHDABTunerResponseEvent::CSPHDABTunerResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPHDABTunerResponseEvent::CSPHDABTunerResponseEvent(int proxy, const CSPHDABTunerResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPHDABTunerResponseEvent::CSPHDABTunerResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPHDABTunerResponseEvent::~CSPHDABTunerResponseEvent()
{
}

void *CSPHDABTunerResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPHDABTunerResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHDABTunerResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPHDABTunerResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSPHDABTunerSAMsgData {
public:
    CSPHDABTunerSAMsgData(const CSPHDABTunerSAMsgData &other);
    ~CSPHDABTunerSAMsgData();

private:
    int m_data[21];
};

extern template class CHBDataEvent<CSPHDABTunerSAMsgData>;
template CHBDataEvent<CSPHDABTunerSAMsgData>::CHBDataEvent(const CSPHDABTunerSAMsgData &);
template CHBDataEvent<CSPHDABTunerSAMsgData>::~CHBDataEvent();

class CSPHDABTunerSAMsgEvent;

class CSPHDABTunerSAMsgEventListener : public CHBEventReceiver {
public:
    CSPHDABTunerSAMsgEventListener();
    virtual ~CSPHDABTunerSAMsgEventListener();
    virtual void onEvent(CSPHDABTunerSAMsgEvent *event) = 0;
};

class CSPHDABTunerSAMsgEvent : public CHBDataEvent<CSPHDABTunerSAMsgData> {
public:
    static const CHBEventType s_type __asm__("d_09d7ee9c");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_090bd2e4");

    CSPHDABTunerSAMsgEvent(const CSPHDABTunerSAMsgData &data);
    virtual ~CSPHDABTunerSAMsgEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_090c1104");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_090c112c");

private:
    static void deliver(CSPHDABTunerSAMsgEvent *event, CSPHDABTunerSAMsgEventListener *listener) __asm__("FUN_090c1164");
};

CSPHDABTunerSAMsgEvent::CSPHDABTunerSAMsgEvent(const CSPHDABTunerSAMsgData &data) : CHBDataEvent<CSPHDABTunerSAMsgData>(data)
{
}

CSPHDABTunerSAMsgEvent::~CSPHDABTunerSAMsgEvent()
{
}

void *CSPHDABTunerSAMsgEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CSPHDABTunerSAMsgEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CSPHDABTunerSAMsgEvent::deliver(CSPHDABTunerSAMsgEvent *event, CSPHDABTunerSAMsgEventListener *listener)
{
    listener->onEvent(event);
}

CSPHDABTunerSAMsgEventListener::CSPHDABTunerSAMsgEventListener()
{
}

CSPHDABTunerSAMsgEventListener::~CSPHDABTunerSAMsgEventListener()
{
}

class CSPHDABTunerNotificationAttributes {
public:
    CSPHDABTunerNotificationAttributes();
    ~CSPHDABTunerNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPHDABTunerNotificationAttributes>;
template CHBDataEvent<CSPHDABTunerNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPHDABTunerNotificationAttributes>::~CHBDataEvent();

class CSPHDABTunerNotificationEvent;

class CSPHDABTunerNotificationListener : public CHBEventReceiver {
public:
    CSPHDABTunerNotificationListener();
    virtual ~CSPHDABTunerNotificationListener();
    virtual void onEvent(CSPHDABTunerNotificationEvent *event) = 0;
};

class CSPHDABTunerNotificationEvent : public CHBDataEvent<CSPHDABTunerNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d80898");

    CSPHDABTunerNotificationEvent();
    virtual ~CSPHDABTunerNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0916b3e4");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_0916b390");

private:
    static void deliver(CSPHDABTunerNotificationEvent *event, CSPHDABTunerNotificationListener *listener) __asm__("FUN_0916b3c8");
};

CSPHDABTunerNotificationEvent::CSPHDABTunerNotificationEvent()
{
}

CSPHDABTunerNotificationEvent::~CSPHDABTunerNotificationEvent()
{
}

void *CSPHDABTunerNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPHDABTunerNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPHDABTunerNotificationEvent::deliver(CSPHDABTunerNotificationEvent *event, CSPHDABTunerNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPHDABTuner[] __asm__("d_099d536c");

CSPHDABTunerNotificationListener::CSPHDABTunerNotificationListener()
{
}

CSPHDABTunerNotificationListener::~CSPHDABTunerNotificationListener()
{
    leave(interfaceSPHDABTuner, this);
}

void CSPHDABTunerSAMsgEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

CHBEvent *createCSPHDABTunerSAMsgEvent(const CSPHDABTunerSAMsgData &data) __asm__("FUN_090c05a8");
CHBEvent *createCSPHDABTunerSAMsgEvent(const CSPHDABTunerSAMsgData &data)
{
    return new CSPHDABTunerSAMsgEvent(data);
}

CHBEvent *createCSPHDABTunerNotificationEvent() __asm__("FUN_0916a4b4");
CHBEvent *createCSPHDABTunerNotificationEvent()
{
    return new CSPHDABTunerNotificationEvent;
}

CHBEvent *createCSPHDABTunerResponseEvent(CHBInputStream &stream) __asm__("FUN_0916c290");
CHBEvent *createCSPHDABTunerResponseEvent(CHBInputStream &stream)
{
    return new CSPHDABTunerResponseEvent(stream);
}

CHBEvent *createCSPHDABTunerResponseEvent(const CSPHDABTunerResponseEvent &other, int proxy) __asm__("FUN_0916c4f8");
CHBEvent *createCSPHDABTunerResponseEvent(const CSPHDABTunerResponseEvent &other, int proxy)
{
    return new CSPHDABTunerResponseEvent(proxy, other);
}

CHBEvent *createCSPHDABTunerRequestEvent(CHBInputStream &stream) __asm__("FUN_0916caec");
CHBEvent *createCSPHDABTunerRequestEvent(CHBInputStream &stream)
{
    return new CSPHDABTunerRequestEvent(stream);
}

void sendCSPHDABTunerSAMsgEvent(const CSPHDABTunerSAMsgData &data) __asm__("FUN_090c05e0");
void sendCSPHDABTunerSAMsgEvent(const CSPHDABTunerSAMsgData &data)
{
    createCSPHDABTunerSAMsgEvent(data)->send();
}
