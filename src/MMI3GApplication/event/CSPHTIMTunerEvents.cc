/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN19CSPHTIMTunerRequestC1Ev=0x091ba0c0 _ZN19CSPHTIMTunerRequestC1ER14CHBInputStream=0x091ba128 _ZTV24CSPHTIMTunerRequestEvent=0x099da3f8 _ZN24CSPHTIMTunerRequestEventD1Ev=0x091ba210 _ZN24CSPHTIMTunerRequestEventD0Ev=0x091ba230 _ZN24CSPHTIMTunerRequestEventC1Eii=0x091ba1a8 _ZN24CSPHTIMTunerRequestEventC1ER14CHBInputStream=0x091ba1d8 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN33CSPHTIMTunerEngineeringAttributesC1Ev=0x091b99e8 _ZN33CSPHTIMTunerEngineeringAttributesC1ERKS_=0x091b9e4c _ZN33CSPHTIMTunerEngineeringAttributesC1ER14CHBInputStream=0x091b9d7c _ZN33CSPHTIMTunerEngineeringAttributesD1Ev=0x091b9958 _ZTV25CSPHTIMTunerResponseEvent=0x099da390 _ZN25CSPHTIMTunerResponseEventD1Ev=0x091b99b8 _ZN25CSPHTIMTunerResponseEventD0Ev=0x091b9980 _ZN25CSPHTIMTunerResponseEventC1Eiii=0x091b9a34 _ZN25CSPHTIMTunerResponseEventC1ER14CHBInputStream=0x091b9ddc _ZN25CSPHTIMTunerResponseEventC1EiRKS_=0x091b9efc memcpy=0x08049910 _ZTV12CHBDataEventI21CSPHTIMTunerSAMsgDataE=0x099cb49c _ZN12CHBDataEventI21CSPHTIMTunerSAMsgDataEC2ERKS0_=0x09113cd4 _ZN12CHBDataEventI21CSPHTIMTunerSAMsgDataED2Ev=0x09113d10 _ZN12CHBDataEventI21CSPHTIMTunerSAMsgDataED1Ev=0x09113fec _ZN12CHBDataEventI21CSPHTIMTunerSAMsgDataED0Ev=0x0911400c _ZTV22CSPHTIMTunerSAMsgEvent=0x099cb480 _ZN22CSPHTIMTunerSAMsgEventC1ERK21CSPHTIMTunerSAMsgData=0x09113d30 _ZN22CSPHTIMTunerSAMsgEventD1Ev=0x091143d0 _ZN22CSPHTIMTunerSAMsgEventD0Ev=0x091143f0 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV30CSPHTIMTunerSAMsgEventListener=0x099cb46c _ZN30CSPHTIMTunerSAMsgEventListenerC2Ev=0x09113684 _ZN30CSPHTIMTunerSAMsgEventListenerD2Ev=0x09113664 _ZN30CSPHTIMTunerSAMsgEventListenerD1Ev=0x09113764 _ZN30CSPHTIMTunerSAMsgEventListenerD0Ev=0x09113784 _ZN34CSPHTIMTunerNotificationAttributesC1Ev=0x091b9464 _ZN34CSPHTIMTunerNotificationAttributesD1Ev=0x091b947e _ZTV12CHBDataEventI34CSPHTIMTunerNotificationAttributesE=0x099da318 _ZN12CHBDataEventI34CSPHTIMTunerNotificationAttributesEC2Ev=0x091b9490 _ZN12CHBDataEventI34CSPHTIMTunerNotificationAttributesED2Ev=0x091b94c0 _ZN12CHBDataEventI34CSPHTIMTunerNotificationAttributesED1Ev=0x091b9514 _ZN12CHBDataEventI34CSPHTIMTunerNotificationAttributesED0Ev=0x091b9544 _ZTV29CSPHTIMTunerNotificationEvent=0x099da348 _ZN29CSPHTIMTunerNotificationEventC1Ev=0x091b94f0 _ZN29CSPHTIMTunerNotificationEventD1Ev=0x091b9650 _ZN29CSPHTIMTunerNotificationEventD0Ev=0x091b9670 _ZTV32CSPHTIMTunerNotificationListener=0x099da334 _ZN32CSPHTIMTunerNotificationListenerC2Ev=0x091b957c _ZN32CSPHTIMTunerNotificationListenerD2Ev=0x091b95a0 _ZN32CSPHTIMTunerNotificationListenerD1Ev=0x091b95d8 _ZN32CSPHTIMTunerNotificationListenerD0Ev=0x091b9610 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPHTIMTunerRequest {
public:
    CSPHTIMTunerRequest();
    CSPHTIMTunerRequest(CHBInputStream &stream);

private:
    int m_data[5];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHTIMTunerRequest &request) __asm__("FUN_091ba0d8");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHTIMTunerRequest &request) __asm__("FUN_091ba158");

class CSPHTIMTunerRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d812d4");
    static const CHBEventCreator s_creator __asm__("d_09d812c8");

    CSPHTIMTunerRequestEvent(int service, int request);
    CSPHTIMTunerRequestEvent(CHBInputStream &stream);
    virtual ~CSPHTIMTunerRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091ba25c");
    virtual const CHBEventCreator &creator() const __asm__("FUN_091ba284");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_091ba2cc");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_091ba298");

private:
    CSPHTIMTunerRequest m_request;
};

CSPHTIMTunerRequestEvent::CSPHTIMTunerRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPHTIMTunerRequestEvent::CSPHTIMTunerRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPHTIMTunerRequestEvent::~CSPHTIMTunerRequestEvent()
{
}

void *CSPHTIMTunerRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPHTIMTunerRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHTIMTunerRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPHTIMTunerRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSPHTIMTunerEngineeringAttributes {
public:
    CSPHTIMTunerEngineeringAttributes();
    CSPHTIMTunerEngineeringAttributes(const CSPHTIMTunerEngineeringAttributes &other);
    CSPHTIMTunerEngineeringAttributes(CHBInputStream &stream);
    ~CSPHTIMTunerEngineeringAttributes();

private:
    int m_data[19];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHTIMTunerEngineeringAttributes &response) __asm__("FUN_091b9ccc");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHTIMTunerEngineeringAttributes &response) __asm__("FUN_091b9ba8");

class CSPHTIMTunerResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d812c4");
    static const CHBEventCreator s_creator __asm__("d_09d812b8");

    CSPHTIMTunerResponseEvent(int proxy, int type, int id);
    CSPHTIMTunerResponseEvent(int proxy, const CSPHTIMTunerResponseEvent &other);
    CSPHTIMTunerResponseEvent(CHBInputStream &stream);
    virtual ~CSPHTIMTunerResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091b991c");
    virtual const CHBEventCreator &creator() const __asm__("FUN_091b9944");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_091b9c24");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_091b9d48");

private:
    CSPHTIMTunerEngineeringAttributes m_response;
};

CSPHTIMTunerResponseEvent::CSPHTIMTunerResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPHTIMTunerResponseEvent::CSPHTIMTunerResponseEvent(int proxy, const CSPHTIMTunerResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPHTIMTunerResponseEvent::CSPHTIMTunerResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPHTIMTunerResponseEvent::~CSPHTIMTunerResponseEvent()
{
}

void *CSPHTIMTunerResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPHTIMTunerResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHTIMTunerResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPHTIMTunerResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

struct CSPHTIMTunerSAMsgData {
    int m_data[7];
};

extern template class CHBDataEvent<CSPHTIMTunerSAMsgData>;
template CHBDataEvent<CSPHTIMTunerSAMsgData>::CHBDataEvent(const CSPHTIMTunerSAMsgData &);
template CHBDataEvent<CSPHTIMTunerSAMsgData>::~CHBDataEvent();

class CSPHTIMTunerSAMsgEvent;

class CSPHTIMTunerSAMsgEventListener : public CHBEventReceiver {
public:
    CSPHTIMTunerSAMsgEventListener();
    virtual ~CSPHTIMTunerSAMsgEventListener();
    virtual void onEvent(CSPHTIMTunerSAMsgEvent *event) = 0;
};

class CSPHTIMTunerSAMsgEvent : public CHBDataEvent<CSPHTIMTunerSAMsgData> {
public:
    static const CHBEventType s_type __asm__("d_09d7fe3c");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_09112558");

    CSPHTIMTunerSAMsgEvent(const CSPHTIMTunerSAMsgData &data);
    virtual ~CSPHTIMTunerSAMsgEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0911441c");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_09114444");

private:
    static void deliver(CSPHTIMTunerSAMsgEvent *event, CSPHTIMTunerSAMsgEventListener *listener) __asm__("FUN_0911447c");
};

CSPHTIMTunerSAMsgEvent::CSPHTIMTunerSAMsgEvent(const CSPHTIMTunerSAMsgData &data) : CHBDataEvent<CSPHTIMTunerSAMsgData>(data)
{
}

CSPHTIMTunerSAMsgEvent::~CSPHTIMTunerSAMsgEvent()
{
}

void *CSPHTIMTunerSAMsgEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CSPHTIMTunerSAMsgEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CSPHTIMTunerSAMsgEvent::deliver(CSPHTIMTunerSAMsgEvent *event, CSPHTIMTunerSAMsgEventListener *listener)
{
    listener->onEvent(event);
}

CSPHTIMTunerSAMsgEventListener::CSPHTIMTunerSAMsgEventListener()
{
}

CSPHTIMTunerSAMsgEventListener::~CSPHTIMTunerSAMsgEventListener()
{
}

class CSPHTIMTunerNotificationAttributes {
public:
    CSPHTIMTunerNotificationAttributes();
    ~CSPHTIMTunerNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPHTIMTunerNotificationAttributes>;
template CHBDataEvent<CSPHTIMTunerNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPHTIMTunerNotificationAttributes>::~CHBDataEvent();

class CSPHTIMTunerNotificationEvent;

class CSPHTIMTunerNotificationListener : public CHBEventReceiver {
public:
    CSPHTIMTunerNotificationListener();
    virtual ~CSPHTIMTunerNotificationListener();
    virtual void onEvent(CSPHTIMTunerNotificationEvent *event) = 0;
};

class CSPHTIMTunerNotificationEvent : public CHBDataEvent<CSPHTIMTunerNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d812b4");

    CSPHTIMTunerNotificationEvent();
    virtual ~CSPHTIMTunerNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091b96f0");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_091b969c");

private:
    static void deliver(CSPHTIMTunerNotificationEvent *event, CSPHTIMTunerNotificationListener *listener) __asm__("FUN_091b96d4");
};

CSPHTIMTunerNotificationEvent::CSPHTIMTunerNotificationEvent()
{
}

CSPHTIMTunerNotificationEvent::~CSPHTIMTunerNotificationEvent()
{
}

void *CSPHTIMTunerNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPHTIMTunerNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPHTIMTunerNotificationEvent::deliver(CSPHTIMTunerNotificationEvent *event, CSPHTIMTunerNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPHTIMTuner[] __asm__("d_099da364");

CSPHTIMTunerNotificationListener::CSPHTIMTunerNotificationListener()
{
}

CSPHTIMTunerNotificationListener::~CSPHTIMTunerNotificationListener()
{
    leave(interfaceSPHTIMTuner, this);
}

void CSPHTIMTunerSAMsgEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

CHBEvent *createCSPHTIMTunerSAMsgEvent(const CSPHTIMTunerSAMsgData &data) __asm__("FUN_09113d54");
CHBEvent *createCSPHTIMTunerSAMsgEvent(const CSPHTIMTunerSAMsgData &data)
{
    return new CSPHTIMTunerSAMsgEvent(data);
}

CHBEvent *createCSPHTIMTunerNotificationEvent() __asm__("FUN_091b8de8");
CHBEvent *createCSPHTIMTunerNotificationEvent()
{
    return new CSPHTIMTunerNotificationEvent;
}

CHBEvent *createCSPHTIMTunerResponseEvent(CHBInputStream &stream) __asm__("FUN_091b9e14");
CHBEvent *createCSPHTIMTunerResponseEvent(CHBInputStream &stream)
{
    return new CSPHTIMTunerResponseEvent(stream);
}

CHBEvent *createCSPHTIMTunerResponseEvent(const CSPHTIMTunerResponseEvent &other, int proxy) __asm__("FUN_091b9f38");
CHBEvent *createCSPHTIMTunerResponseEvent(const CSPHTIMTunerResponseEvent &other, int proxy)
{
    return new CSPHTIMTunerResponseEvent(proxy, other);
}

CHBEvent *createCSPHTIMTunerRequestEvent(CHBInputStream &stream) __asm__("FUN_091ba300");
CHBEvent *createCSPHTIMTunerRequestEvent(CHBInputStream &stream)
{
    return new CSPHTIMTunerRequestEvent(stream);
}
