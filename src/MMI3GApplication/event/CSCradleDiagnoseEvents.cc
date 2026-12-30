/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN23CSCradleDiagnoseRequestC1ER14CHBInputStream=0x0919b480 _ZTV28CSCradleDiagnoseRequestEvent=0x099d8748 _ZN28CSCradleDiagnoseRequestEventD1Ev=0x0919b52c _ZN28CSCradleDiagnoseRequestEventD0Ev=0x0919b54c _ZN28CSCradleDiagnoseRequestEventC1Eii=0x0919b4d0 _ZN28CSCradleDiagnoseRequestEventC1ER14CHBInputStream=0x0919b4f4 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN24CSCradleDiagnoseResponseC1Ev=0x0919afb4 _ZN24CSCradleDiagnoseResponseC1ERKS_=0x0919afcc _ZN24CSCradleDiagnoseResponseC1ER14CHBInputStream=0x0919b08c _ZN24CSCradleDiagnoseResponseD1Ev=0x0919b018 _ZTV29CSCradleDiagnoseResponseEvent=0x099d86f8 _ZN29CSCradleDiagnoseResponseEventD1Ev=0x0919b1bc _ZN29CSCradleDiagnoseResponseEventD0Ev=0x0919b1ec _ZN29CSCradleDiagnoseResponseEventC1Eiii=0x0919b118 _ZN29CSCradleDiagnoseResponseEventC1EiRKS_=0x0919b148 _ZN29CSCradleDiagnoseResponseEventC1ER14CHBInputStream=0x0919b184 _ZN38CSCradleDiagnoseNotificationAttributesC1Ev=0x0919abec _ZN38CSCradleDiagnoseNotificationAttributesD1Ev=0x0919ac06 _ZTV12CHBDataEventI38CSCradleDiagnoseNotificationAttributesE=0x099d8678 _ZN12CHBDataEventI38CSCradleDiagnoseNotificationAttributesEC2Ev=0x0919ac18 _ZN12CHBDataEventI38CSCradleDiagnoseNotificationAttributesED2Ev=0x0919ac48 _ZN12CHBDataEventI38CSCradleDiagnoseNotificationAttributesED1Ev=0x0919ac9c _ZN12CHBDataEventI38CSCradleDiagnoseNotificationAttributesED0Ev=0x0919accc _ZTV33CSCradleDiagnoseNotificationEvent=0x099d86a8 _ZN33CSCradleDiagnoseNotificationEventC1Ev=0x0919ac78 _ZN33CSCradleDiagnoseNotificationEventD1Ev=0x0919add8 _ZN33CSCradleDiagnoseNotificationEventD0Ev=0x0919adf8 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV36CSCradleDiagnoseNotificationListener=0x099d8694 _ZN36CSCradleDiagnoseNotificationListenerC2Ev=0x0919ad04 _ZN36CSCradleDiagnoseNotificationListenerD2Ev=0x0919ad28 _ZN36CSCradleDiagnoseNotificationListenerD1Ev=0x0919ad60 _ZN36CSCradleDiagnoseNotificationListenerD0Ev=0x0919ad98 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSCradleDiagnoseRequest {
public:
    CSCradleDiagnoseRequest() {}
    CSCradleDiagnoseRequest(CHBInputStream &stream);

private:
    int m_data[2];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSCradleDiagnoseRequest &request) __asm__("FUN_0919b44c");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSCradleDiagnoseRequest &request) __asm__("FUN_0919b49c");

class CSCradleDiagnoseRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d80f98");
    static const CHBEventCreator s_creator __asm__("d_09d80f8c");

    CSCradleDiagnoseRequestEvent(int service, int request);
    CSCradleDiagnoseRequestEvent(CHBInputStream &stream);
    virtual ~CSCradleDiagnoseRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0919b578");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0919b5a0");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0919b5e8");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0919b5b4");

private:
    CSCradleDiagnoseRequest m_request;
};

CSCradleDiagnoseRequestEvent::CSCradleDiagnoseRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSCradleDiagnoseRequestEvent::CSCradleDiagnoseRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSCradleDiagnoseRequestEvent::~CSCradleDiagnoseRequestEvent()
{
}

void *CSCradleDiagnoseRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSCradleDiagnoseRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSCradleDiagnoseRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSCradleDiagnoseRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSCradleDiagnoseResponse {
public:
    CSCradleDiagnoseResponse();
    CSCradleDiagnoseResponse(const CSCradleDiagnoseResponse &other);
    CSCradleDiagnoseResponse(CHBInputStream &stream);
    ~CSCradleDiagnoseResponse();

private:
    int m_data[9];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSCradleDiagnoseResponse &response) __asm__("FUN_0919b030");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSCradleDiagnoseResponse &response) __asm__("FUN_0919b0bc");

class CSCradleDiagnoseResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d80f88");
    static const CHBEventCreator s_creator __asm__("d_09d80f7c");

    CSCradleDiagnoseResponseEvent(int proxy, int type, int id);
    CSCradleDiagnoseResponseEvent(int proxy, const CSCradleDiagnoseResponseEvent &other);
    CSCradleDiagnoseResponseEvent(CHBInputStream &stream);
    virtual ~CSCradleDiagnoseResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0919b224");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0919b24c");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0919b294");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0919b260");

private:
    CSCradleDiagnoseResponse m_response;
};

CSCradleDiagnoseResponseEvent::CSCradleDiagnoseResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSCradleDiagnoseResponseEvent::CSCradleDiagnoseResponseEvent(int proxy, const CSCradleDiagnoseResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSCradleDiagnoseResponseEvent::CSCradleDiagnoseResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSCradleDiagnoseResponseEvent::~CSCradleDiagnoseResponseEvent()
{
}

void *CSCradleDiagnoseResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSCradleDiagnoseResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSCradleDiagnoseResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSCradleDiagnoseResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSCradleDiagnoseNotificationAttributes {
public:
    CSCradleDiagnoseNotificationAttributes();
    ~CSCradleDiagnoseNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSCradleDiagnoseNotificationAttributes>;
template CHBDataEvent<CSCradleDiagnoseNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSCradleDiagnoseNotificationAttributes>::~CHBDataEvent();

class CSCradleDiagnoseNotificationEvent;

class CSCradleDiagnoseNotificationListener : public CHBEventReceiver {
public:
    CSCradleDiagnoseNotificationListener();
    virtual ~CSCradleDiagnoseNotificationListener();
    virtual void onEvent(CSCradleDiagnoseNotificationEvent *event) = 0;
};

class CSCradleDiagnoseNotificationEvent : public CHBDataEvent<CSCradleDiagnoseNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d80f78");

    CSCradleDiagnoseNotificationEvent();
    virtual ~CSCradleDiagnoseNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0919ae78");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_0919ae24");

private:
    static void deliver(CSCradleDiagnoseNotificationEvent *event, CSCradleDiagnoseNotificationListener *listener) __asm__("FUN_0919ae5c");
};

CSCradleDiagnoseNotificationEvent::CSCradleDiagnoseNotificationEvent()
{
}

CSCradleDiagnoseNotificationEvent::~CSCradleDiagnoseNotificationEvent()
{
}

void *CSCradleDiagnoseNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSCradleDiagnoseNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSCradleDiagnoseNotificationEvent::deliver(CSCradleDiagnoseNotificationEvent *event, CSCradleDiagnoseNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSCradleDiagnose[] __asm__("d_099d86c4");

CSCradleDiagnoseNotificationListener::CSCradleDiagnoseNotificationListener()
{
}

CSCradleDiagnoseNotificationListener::~CSCradleDiagnoseNotificationListener()
{
    leave(interfaceSCradleDiagnose, this);
}

CHBEvent *createCSCradleDiagnoseNotificationEvent() __asm__("FUN_0919a654");
CHBEvent *createCSCradleDiagnoseNotificationEvent()
{
    return new CSCradleDiagnoseNotificationEvent;
}

CHBEvent *createCSCradleDiagnoseResponseEvent(CHBInputStream &stream) __asm__("FUN_0919b2c8");
CHBEvent *createCSCradleDiagnoseResponseEvent(CHBInputStream &stream)
{
    return new CSCradleDiagnoseResponseEvent(stream);
}

CHBEvent *createCSCradleDiagnoseResponseEvent(const CSCradleDiagnoseResponseEvent &other, int proxy) __asm__("FUN_0919b300");
CHBEvent *createCSCradleDiagnoseResponseEvent(const CSCradleDiagnoseResponseEvent &other, int proxy)
{
    return new CSCradleDiagnoseResponseEvent(proxy, other);
}

CHBEvent *createCSCradleDiagnoseRequestEvent(CHBInputStream &stream) __asm__("FUN_0919b61c");
CHBEvent *createCSCradleDiagnoseRequestEvent(CHBInputStream &stream)
{
    return new CSCradleDiagnoseRequestEvent(stream);
}
