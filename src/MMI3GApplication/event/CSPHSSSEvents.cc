/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN14CSPHSSSRequestC1Ev=0x091b1098 _ZN14CSPHSSSRequestC1ER14CHBInputStream=0x091b1108 _ZN14CSPHSSSRequestD1Ev=0x091b10b0 _ZTV19CSPHSSSRequestEvent=0x099d9bf8 _ZN19CSPHSSSRequestEventD1Ev=0x091b11c8 _ZN19CSPHSSSRequestEventD0Ev=0x091b11f8 _ZN19CSPHSSSRequestEventC1Eii=0x091b1160 _ZN19CSPHSSSRequestEventC1ER14CHBInputStream=0x091b1190 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN15CSPHSSSResponseC1Ev=0x091b0ce4 _ZN15CSPHSSSResponseC1ERKS_=0x091b0dc0 _ZN15CSPHSSSResponseC1ER14CHBInputStream=0x091b0f20 _ZN15CSPHSSSResponseD1Ev=0x091b0c50 _ZTV20CSPHSSSResponseEvent=0x099d9b9c _ZN20CSPHSSSResponseEventD1Ev=0x091b0cb4 _ZN20CSPHSSSResponseEventD0Ev=0x091b0c7c _ZN20CSPHSSSResponseEventC1Eiii=0x091b0d0c _ZN20CSPHSSSResponseEventC1EiRKS_=0x091b0e20 _ZN20CSPHSSSResponseEventC1ER14CHBInputStream=0x091b0f58 _ZN16CSPHSSSSAMsgDataC1ERKS_=0x090feb28 _ZN16CSPHSSSSAMsgDataD1Ev=0x090fddb8 _ZTV12CHBDataEventI16CSPHSSSSAMsgDataE=0x099c1f38 _ZN12CHBDataEventI16CSPHSSSSAMsgDataEC2ERKS0_=0x090feb64 _ZN12CHBDataEventI16CSPHSSSSAMsgDataED2Ev=0x090fead0 _ZN12CHBDataEventI16CSPHSSSSAMsgDataED1Ev=0x090fee1c _ZN12CHBDataEventI16CSPHSSSSAMsgDataED0Ev=0x090fee4c _ZTV17CSPHSSSSAMsgEvent=0x099c1f1c _ZN17CSPHSSSSAMsgEventC1ERK16CSPHSSSSAMsgData=0x090feb9c _ZN17CSPHSSSSAMsgEventD1Ev=0x090ff21c _ZN17CSPHSSSSAMsgEventD0Ev=0x090ff23c _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV25CSPHSSSSAMsgEventListener=0x099c1f08 _ZN25CSPHSSSSAMsgEventListenerC2Ev=0x090fe674 _ZN25CSPHSSSSAMsgEventListenerD2Ev=0x090fe654 _ZN25CSPHSSSSAMsgEventListenerD1Ev=0x090fe754 _ZN25CSPHSSSSAMsgEventListenerD0Ev=0x090fe774 _ZN29CSPHSSSNotificationAttributesC1Ev=0x091b084c _ZN29CSPHSSSNotificationAttributesD1Ev=0x091b0866 _ZTV12CHBDataEventI29CSPHSSSNotificationAttributesE=0x099d9b2c _ZN12CHBDataEventI29CSPHSSSNotificationAttributesEC2Ev=0x091b0878 _ZN12CHBDataEventI29CSPHSSSNotificationAttributesED2Ev=0x091b08a8 _ZN12CHBDataEventI29CSPHSSSNotificationAttributesED1Ev=0x091b08fc _ZN12CHBDataEventI29CSPHSSSNotificationAttributesED0Ev=0x091b092c _ZTV24CSPHSSSNotificationEvent=0x099d9b5c _ZN24CSPHSSSNotificationEventC1Ev=0x091b08d8 _ZN24CSPHSSSNotificationEventD1Ev=0x091b0a38 _ZN24CSPHSSSNotificationEventD0Ev=0x091b0a58 _ZTV27CSPHSSSNotificationListener=0x099d9b48 _ZN27CSPHSSSNotificationListenerC2Ev=0x091b0964 _ZN27CSPHSSSNotificationListenerD2Ev=0x091b0988 _ZN27CSPHSSSNotificationListenerD1Ev=0x091b09c0 _ZN27CSPHSSSNotificationListenerD0Ev=0x091b09f8 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPHSSSRequest {
public:
    CSPHSSSRequest();
    CSPHSSSRequest(CHBInputStream &stream);
    ~CSPHSSSRequest();

private:
    int m_data[2];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHSSSRequest &request) __asm__("FUN_091b10d8");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHSSSRequest &request) __asm__("FUN_091b1130");

class CSPHSSSRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d811d8");
    static const CHBEventCreator s_creator __asm__("d_09d811cc");

    CSPHSSSRequestEvent(int service, int request);
    CSPHSSSRequestEvent(CHBInputStream &stream);
    virtual ~CSPHSSSRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091b1230");
    virtual const CHBEventCreator &creator() const __asm__("FUN_091b1258");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_091b12a0");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_091b126c");

private:
    CSPHSSSRequest m_request;
};

CSPHSSSRequestEvent::CSPHSSSRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPHSSSRequestEvent::CSPHSSSRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPHSSSRequestEvent::~CSPHSSSRequestEvent()
{
}

void *CSPHSSSRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPHSSSRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHSSSRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPHSSSRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSPHSSSResponse {
public:
    CSPHSSSResponse();
    CSPHSSSResponse(const CSPHSSSResponse &other);
    CSPHSSSResponse(CHBInputStream &stream);
    ~CSPHSSSResponse();

private:
    int m_data[7];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHSSSResponse &response) __asm__("FUN_091b0e9c");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHSSSResponse &response) __asm__("FUN_091b0d3c");

class CSPHSSSResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d811c8");
    static const CHBEventCreator s_creator __asm__("d_09d811bc");

    CSPHSSSResponseEvent(int proxy, int type, int id);
    CSPHSSSResponseEvent(int proxy, const CSPHSSSResponseEvent &other);
    CSPHSSSResponseEvent(CHBInputStream &stream);
    virtual ~CSPHSSSResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091b0c14");
    virtual const CHBEventCreator &creator() const __asm__("FUN_091b0c3c");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_091b0d8c");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_091b0eec");

private:
    CSPHSSSResponse m_response;
};

CSPHSSSResponseEvent::CSPHSSSResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPHSSSResponseEvent::CSPHSSSResponseEvent(int proxy, const CSPHSSSResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPHSSSResponseEvent::CSPHSSSResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPHSSSResponseEvent::~CSPHSSSResponseEvent()
{
}

void *CSPHSSSResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPHSSSResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHSSSResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPHSSSResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSPHSSSSAMsgData {
public:
    CSPHSSSSAMsgData(const CSPHSSSSAMsgData &other);
    ~CSPHSSSSAMsgData();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPHSSSSAMsgData>;
template CHBDataEvent<CSPHSSSSAMsgData>::CHBDataEvent(const CSPHSSSSAMsgData &);
template CHBDataEvent<CSPHSSSSAMsgData>::~CHBDataEvent();

class CSPHSSSSAMsgEvent;

class CSPHSSSSAMsgEventListener : public CHBEventReceiver {
public:
    CSPHSSSSAMsgEventListener();
    virtual ~CSPHSSSSAMsgEventListener();
    virtual void onEvent(CSPHSSSSAMsgEvent *event) = 0;
};

class CSPHSSSSAMsgEvent : public CHBDataEvent<CSPHSSSSAMsgData> {
public:
    static const CHBEventType s_type __asm__("d_09d7f9dc");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_090fda90");

    CSPHSSSSAMsgEvent(const CSPHSSSSAMsgData &data);
    virtual ~CSPHSSSSAMsgEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_090ff268");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_090ff290");

private:
    static void deliver(CSPHSSSSAMsgEvent *event, CSPHSSSSAMsgEventListener *listener) __asm__("FUN_090ff2c8");
};

CSPHSSSSAMsgEvent::CSPHSSSSAMsgEvent(const CSPHSSSSAMsgData &data) : CHBDataEvent<CSPHSSSSAMsgData>(data)
{
}

CSPHSSSSAMsgEvent::~CSPHSSSSAMsgEvent()
{
}

void *CSPHSSSSAMsgEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CSPHSSSSAMsgEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CSPHSSSSAMsgEvent::deliver(CSPHSSSSAMsgEvent *event, CSPHSSSSAMsgEventListener *listener)
{
    listener->onEvent(event);
}

CSPHSSSSAMsgEventListener::CSPHSSSSAMsgEventListener()
{
}

CSPHSSSSAMsgEventListener::~CSPHSSSSAMsgEventListener()
{
}

class CSPHSSSNotificationAttributes {
public:
    CSPHSSSNotificationAttributes();
    ~CSPHSSSNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPHSSSNotificationAttributes>;
template CHBDataEvent<CSPHSSSNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPHSSSNotificationAttributes>::~CHBDataEvent();

class CSPHSSSNotificationEvent;

class CSPHSSSNotificationListener : public CHBEventReceiver {
public:
    CSPHSSSNotificationListener();
    virtual ~CSPHSSSNotificationListener();
    virtual void onEvent(CSPHSSSNotificationEvent *event) = 0;
};

class CSPHSSSNotificationEvent : public CHBDataEvent<CSPHSSSNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d811b8");

    CSPHSSSNotificationEvent();
    virtual ~CSPHSSSNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091b0ad8");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_091b0a84");

private:
    static void deliver(CSPHSSSNotificationEvent *event, CSPHSSSNotificationListener *listener) __asm__("FUN_091b0abc");
};

CSPHSSSNotificationEvent::CSPHSSSNotificationEvent()
{
}

CSPHSSSNotificationEvent::~CSPHSSSNotificationEvent()
{
}

void *CSPHSSSNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPHSSSNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPHSSSNotificationEvent::deliver(CSPHSSSNotificationEvent *event, CSPHSSSNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPHSSS[] __asm__("d_099d9b78");

CSPHSSSNotificationListener::CSPHSSSNotificationListener()
{
}

CSPHSSSNotificationListener::~CSPHSSSNotificationListener()
{
    leave(interfaceSPHSSS, this);
}

void CSPHSSSSAMsgEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

CHBEvent *createCSPHSSSSAMsgEvent(const CSPHSSSSAMsgData &data) __asm__("FUN_090febc0");
CHBEvent *createCSPHSSSSAMsgEvent(const CSPHSSSSAMsgData &data)
{
    return new CSPHSSSSAMsgEvent(data);
}

CHBEvent *createCSPHSSSNotificationEvent() __asm__("FUN_091b025c");
CHBEvent *createCSPHSSSNotificationEvent()
{
    return new CSPHSSSNotificationEvent;
}

CHBEvent *createCSPHSSSResponseEvent(const CSPHSSSResponseEvent &other, int proxy) __asm__("FUN_091b0e5c");
CHBEvent *createCSPHSSSResponseEvent(const CSPHSSSResponseEvent &other, int proxy)
{
    return new CSPHSSSResponseEvent(proxy, other);
}

CHBEvent *createCSPHSSSResponseEvent(CHBInputStream &stream) __asm__("FUN_091b0f90");
CHBEvent *createCSPHSSSResponseEvent(CHBInputStream &stream)
{
    return new CSPHSSSResponseEvent(stream);
}

CHBEvent *createCSPHSSSRequestEvent(CHBInputStream &stream) __asm__("FUN_091b12d4");
CHBEvent *createCSPHSSSRequestEvent(CHBInputStream &stream)
{
    return new CSPHSSSRequestEvent(stream);
}

void sendCSPHSSSSAMsgEvent(const CSPHSSSSAMsgData &data) __asm__("FUN_090febf8");
void sendCSPHSSSSAMsgEvent(const CSPHSSSSAMsgData &data)
{
    createCSPHSSSSAMsgEvent(data)->send();
}
