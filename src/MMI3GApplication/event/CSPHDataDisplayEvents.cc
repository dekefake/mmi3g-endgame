/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN14CDDRequestDataC1Ev=0x09173528 _ZN14CDDRequestDataC1ER14CHBInputStream=0x09173780 _ZN14CDDRequestDataD1Ev=0x09173478 _ZTV27CSPHDataDisplayRequestEvent=0x099d591c _ZN27CSPHDataDisplayRequestEventD1Ev=0x091734f8 _ZN27CSPHDataDisplayRequestEventD0Ev=0x091734c0 _ZN27CSPHDataDisplayRequestEventC1Eii=0x09173558 _ZN27CSPHDataDisplayRequestEventC1ER14CHBInputStream=0x091737c4 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN9CDDValuesC1Ev=0x09172df8 _ZN9CDDValuesC1ERKS_=0x09172e34 _ZN9CDDValuesC1ER14CHBInputStream=0x09172f90 _ZN9CDDValuesD1Ev=0x09172edc _ZTV28CSPHDataDisplayResponseEvent=0x099d58cc _ZN28CSPHDataDisplayResponseEventD1Ev=0x091730f8 _ZN28CSPHDataDisplayResponseEventD0Ev=0x09173128 _ZN28CSPHDataDisplayResponseEventC1Eiii=0x09173054 _ZN28CSPHDataDisplayResponseEventC1EiRKS_=0x09173084 _ZN28CSPHDataDisplayResponseEventC1ER14CHBInputStream=0x091730c0 _ZN24CSPHDataDisplaySAMsgDataC1ERKS_=0x090c3108 _ZN24CSPHDataDisplaySAMsgDataD1Ev=0x090c2fa0 _ZTV12CHBDataEventI24CSPHDataDisplaySAMsgDataE=0x099a8b94 _ZN12CHBDataEventI24CSPHDataDisplaySAMsgDataEC2ERKS0_=0x090c31e0 _ZN12CHBDataEventI24CSPHDataDisplaySAMsgDataED2Ev=0x090c2ff8 _ZN12CHBDataEventI24CSPHDataDisplaySAMsgDataED1Ev=0x090c38bc _ZN12CHBDataEventI24CSPHDataDisplaySAMsgDataED0Ev=0x090c38ec _ZTV25CSPHDataDisplaySAMsgEvent=0x099a8b78 _ZN25CSPHDataDisplaySAMsgEventC1ERK24CSPHDataDisplaySAMsgData=0x090c3218 _ZN25CSPHDataDisplaySAMsgEventD1Ev=0x090c3cbc _ZN25CSPHDataDisplaySAMsgEventD0Ev=0x090c3cdc _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV33CSPHDataDisplaySAMsgEventListener=0x099a8b64 _ZN33CSPHDataDisplaySAMsgEventListenerC2Ev=0x090c2de0 _ZN33CSPHDataDisplaySAMsgEventListenerD2Ev=0x090c2dc0 _ZN33CSPHDataDisplaySAMsgEventListenerD1Ev=0x090c2ec0 _ZN33CSPHDataDisplaySAMsgEventListenerD0Ev=0x090c2ee0 _ZN37CSPHDataDisplayNotificationAttributesC1Ev=0x09172a30 _ZN37CSPHDataDisplayNotificationAttributesD1Ev=0x09172a4a _ZTV12CHBDataEventI37CSPHDataDisplayNotificationAttributesE=0x099d584c _ZN12CHBDataEventI37CSPHDataDisplayNotificationAttributesEC2Ev=0x09172a5c _ZN12CHBDataEventI37CSPHDataDisplayNotificationAttributesED2Ev=0x09172a8c _ZN12CHBDataEventI37CSPHDataDisplayNotificationAttributesED1Ev=0x09172ae0 _ZN12CHBDataEventI37CSPHDataDisplayNotificationAttributesED0Ev=0x09172b10 _ZTV32CSPHDataDisplayNotificationEvent=0x099d587c _ZN32CSPHDataDisplayNotificationEventC1Ev=0x09172abc _ZN32CSPHDataDisplayNotificationEventD1Ev=0x09172c1c _ZN32CSPHDataDisplayNotificationEventD0Ev=0x09172c3c _ZTV35CSPHDataDisplayNotificationListener=0x099d5868 _ZN35CSPHDataDisplayNotificationListenerC2Ev=0x09172b48 _ZN35CSPHDataDisplayNotificationListenerD2Ev=0x09172b6c _ZN35CSPHDataDisplayNotificationListenerD1Ev=0x09172ba4 _ZN35CSPHDataDisplayNotificationListenerD0Ev=0x09172bdc */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CDDRequestData {
public:
    CDDRequestData();
    CDDRequestData(CHBInputStream &stream);
    ~CDDRequestData();

private:
    int m_data[18];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CDDRequestData &request) __asm__("FUN_09173684");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CDDRequestData &request) __asm__("FUN_09173588");

class CSPHDataDisplayRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d80958");
    static const CHBEventCreator s_creator __asm__("d_09d8094c");

    CSPHDataDisplayRequestEvent(int service, int request);
    CSPHDataDisplayRequestEvent(CHBInputStream &stream);
    virtual ~CSPHDataDisplayRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0917343c");
    virtual const CHBEventCreator &creator() const __asm__("FUN_09173464");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_09173650");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0917374c");

private:
    CDDRequestData m_request;
};

CSPHDataDisplayRequestEvent::CSPHDataDisplayRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPHDataDisplayRequestEvent::CSPHDataDisplayRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPHDataDisplayRequestEvent::~CSPHDataDisplayRequestEvent()
{
}

void *CSPHDataDisplayRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPHDataDisplayRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHDataDisplayRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPHDataDisplayRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CDDValues {
public:
    CDDValues();
    CDDValues(const CDDValues &other);
    CDDValues(CHBInputStream &stream);
    ~CDDValues();

private:
    int m_data[17];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CDDValues &response) __asm__("FUN_09172f18");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CDDValues &response) __asm__("FUN_09172fdc");

class CSPHDataDisplayResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d80948");
    static const CHBEventCreator s_creator __asm__("d_09d8093c");

    CSPHDataDisplayResponseEvent(int proxy, int type, int id);
    CSPHDataDisplayResponseEvent(int proxy, const CSPHDataDisplayResponseEvent &other);
    CSPHDataDisplayResponseEvent(CHBInputStream &stream);
    virtual ~CSPHDataDisplayResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09173160");
    virtual const CHBEventCreator &creator() const __asm__("FUN_09173188");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_091731d0");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0917319c");

private:
    CDDValues m_response;
};

CSPHDataDisplayResponseEvent::CSPHDataDisplayResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPHDataDisplayResponseEvent::CSPHDataDisplayResponseEvent(int proxy, const CSPHDataDisplayResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPHDataDisplayResponseEvent::CSPHDataDisplayResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPHDataDisplayResponseEvent::~CSPHDataDisplayResponseEvent()
{
}

void *CSPHDataDisplayResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPHDataDisplayResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHDataDisplayResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPHDataDisplayResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSPHDataDisplaySAMsgData {
public:
    CSPHDataDisplaySAMsgData(const CSPHDataDisplaySAMsgData &other);
    ~CSPHDataDisplaySAMsgData();

private:
    int m_data[25];
};

extern template class CHBDataEvent<CSPHDataDisplaySAMsgData>;
template CHBDataEvent<CSPHDataDisplaySAMsgData>::CHBDataEvent(const CSPHDataDisplaySAMsgData &);
template CHBDataEvent<CSPHDataDisplaySAMsgData>::~CHBDataEvent();

class CSPHDataDisplaySAMsgEvent;

class CSPHDataDisplaySAMsgEventListener : public CHBEventReceiver {
public:
    CSPHDataDisplaySAMsgEventListener();
    virtual ~CSPHDataDisplaySAMsgEventListener();
    virtual void onEvent(CSPHDataDisplaySAMsgEvent *event) = 0;
};

class CSPHDataDisplaySAMsgEvent : public CHBDataEvent<CSPHDataDisplaySAMsgData> {
public:
    static const CHBEventType s_type __asm__("d_09d7ef3c");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_090c1210");

    CSPHDataDisplaySAMsgEvent(const CSPHDataDisplaySAMsgData &data);
    virtual ~CSPHDataDisplaySAMsgEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_090c3d08");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_090c3d30");

private:
    static void deliver(CSPHDataDisplaySAMsgEvent *event, CSPHDataDisplaySAMsgEventListener *listener) __asm__("FUN_090c3d68");
};

CSPHDataDisplaySAMsgEvent::CSPHDataDisplaySAMsgEvent(const CSPHDataDisplaySAMsgData &data) : CHBDataEvent<CSPHDataDisplaySAMsgData>(data)
{
}

CSPHDataDisplaySAMsgEvent::~CSPHDataDisplaySAMsgEvent()
{
}

void *CSPHDataDisplaySAMsgEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CSPHDataDisplaySAMsgEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CSPHDataDisplaySAMsgEvent::deliver(CSPHDataDisplaySAMsgEvent *event, CSPHDataDisplaySAMsgEventListener *listener)
{
    listener->onEvent(event);
}

CSPHDataDisplaySAMsgEventListener::CSPHDataDisplaySAMsgEventListener()
{
}

CSPHDataDisplaySAMsgEventListener::~CSPHDataDisplaySAMsgEventListener()
{
}

class CSPHDataDisplayNotificationAttributes {
public:
    CSPHDataDisplayNotificationAttributes();
    ~CSPHDataDisplayNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPHDataDisplayNotificationAttributes>;
template CHBDataEvent<CSPHDataDisplayNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPHDataDisplayNotificationAttributes>::~CHBDataEvent();

class CSPHDataDisplayNotificationEvent;

class CSPHDataDisplayNotificationListener : public CHBEventReceiver {
public:
    CSPHDataDisplayNotificationListener();
    virtual ~CSPHDataDisplayNotificationListener();
    virtual void onEvent(CSPHDataDisplayNotificationEvent *event) = 0;
};

class CSPHDataDisplayNotificationEvent : public CHBDataEvent<CSPHDataDisplayNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d80938");

    CSPHDataDisplayNotificationEvent();
    virtual ~CSPHDataDisplayNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09172cbc");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_09172c68");

private:
    static void deliver(CSPHDataDisplayNotificationEvent *event, CSPHDataDisplayNotificationListener *listener) __asm__("FUN_09172ca0");
};

CSPHDataDisplayNotificationEvent::CSPHDataDisplayNotificationEvent()
{
}

CSPHDataDisplayNotificationEvent::~CSPHDataDisplayNotificationEvent()
{
}

void *CSPHDataDisplayNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPHDataDisplayNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPHDataDisplayNotificationEvent::deliver(CSPHDataDisplayNotificationEvent *event, CSPHDataDisplayNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPHDataDisplay[] __asm__("d_099d5898");

CSPHDataDisplayNotificationListener::CSPHDataDisplayNotificationListener()
{
}

CSPHDataDisplayNotificationListener::~CSPHDataDisplayNotificationListener()
{
    leave(interfaceSPHDataDisplay, this);
}

void CSPHDataDisplaySAMsgEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

CHBEvent *createCSPHDataDisplaySAMsgEvent(const CSPHDataDisplaySAMsgData &data) __asm__("FUN_090c323c");
CHBEvent *createCSPHDataDisplaySAMsgEvent(const CSPHDataDisplaySAMsgData &data)
{
    return new CSPHDataDisplaySAMsgEvent(data);
}

CHBEvent *createCSPHDataDisplayNotificationEvent() __asm__("FUN_091720a0");
CHBEvent *createCSPHDataDisplayNotificationEvent()
{
    return new CSPHDataDisplayNotificationEvent;
}

CHBEvent *createCSPHDataDisplayResponseEvent(CHBInputStream &stream) __asm__("FUN_09173204");
CHBEvent *createCSPHDataDisplayResponseEvent(CHBInputStream &stream)
{
    return new CSPHDataDisplayResponseEvent(stream);
}

CHBEvent *createCSPHDataDisplayResponseEvent(const CSPHDataDisplayResponseEvent &other, int proxy) __asm__("FUN_0917323c");
CHBEvent *createCSPHDataDisplayResponseEvent(const CSPHDataDisplayResponseEvent &other, int proxy)
{
    return new CSPHDataDisplayResponseEvent(proxy, other);
}

CHBEvent *createCSPHDataDisplayRequestEvent(CHBInputStream &stream) __asm__("FUN_091737fc");
CHBEvent *createCSPHDataDisplayRequestEvent(CHBInputStream &stream)
{
    return new CSPHDataDisplayRequestEvent(stream);
}

void sendCSPHDataDisplaySAMsgEvent(const CSPHDataDisplaySAMsgData &data) __asm__("FUN_090c3274");
void sendCSPHDataDisplaySAMsgEvent(const CSPHDataDisplaySAMsgData &data)
{
    createCSPHDataDisplaySAMsgEvent(data)->send();
}
