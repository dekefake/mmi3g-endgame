/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN20CSGSActiveHMIRequestC1ER14CHBInputStream=0x08dce3d8 _ZN20CSGSActiveHMIRequestD1Ev=0x08dce358 _ZTV25CSGSActiveHMIRequestEvent=0x09851d84 _ZN25CSGSActiveHMIRequestEventD1Ev=0x08dce3a8 _ZN25CSGSActiveHMIRequestEventD0Ev=0x08dce370 _ZN25CSGSActiveHMIRequestEventC1ER14CHBInputStream=0x08dce408 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN21CSGSActiveHMIResponseC1Ev=0x08dce0d0 _ZN21CSGSActiveHMIResponseC1ERKS_=0x08dcdf44 _ZN21CSGSActiveHMIResponseC1ER14CHBInputStream=0x08dce024 _ZN21CSGSActiveHMIResponseD1Ev=0x08dcdeb4 _ZTV26CSGSActiveHMIResponseEvent=0x09851d38 _ZN26CSGSActiveHMIResponseEventD1Ev=0x08dcdf14 _ZN26CSGSActiveHMIResponseEventD0Ev=0x08dcdedc _ZN26CSGSActiveHMIResponseEventC1EiRKS_=0x08dcdfa8 _ZN26CSGSActiveHMIResponseEventC1ER14CHBInputStream=0x08dce060 _ZN26CSGSActiveHMIResponseEventC1Eiii=0x08dce0f8 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSGSActiveHMIRequest {
public:
    CSGSActiveHMIRequest(CHBInputStream &stream);
    ~CSGSActiveHMIRequest();

private:
    int m_data[10];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGSActiveHMIRequest &request) __asm__("FUN_08dce234");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGSActiveHMIRequest &request) __asm__("FUN_08dce274");

class CSGSActiveHMIRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d0faf4");
    static const CHBEventCreator s_creator __asm__("d_09d0fae8");

    CSGSActiveHMIRequestEvent(CHBInputStream &stream);
    virtual ~CSGSActiveHMIRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08dce2b4");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08dce2dc");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08dce324");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08dce2f0");

private:
    CSGSActiveHMIRequest m_request;
};

CSGSActiveHMIRequestEvent::CSGSActiveHMIRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSGSActiveHMIRequestEvent::~CSGSActiveHMIRequestEvent()
{
}

void *CSGSActiveHMIRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSGSActiveHMIRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGSActiveHMIRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSGSActiveHMIRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSGSActiveHMIResponse {
public:
    CSGSActiveHMIResponse();
    CSGSActiveHMIResponse(const CSGSActiveHMIResponse &other);
    CSGSActiveHMIResponse(CHBInputStream &stream);
    ~CSGSActiveHMIResponse();

private:
    int m_data[20];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGSActiveHMIResponse &response) __asm__("FUN_08dcdd40");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGSActiveHMIResponse &response) __asm__("FUN_08dcdda8");

class CSGSActiveHMIResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d0fae4");
    static const CHBEventCreator s_creator __asm__("d_09d0fad8");

    CSGSActiveHMIResponseEvent(int proxy, int type, int id);
    CSGSActiveHMIResponseEvent(int proxy, const CSGSActiveHMIResponseEvent &other);
    CSGSActiveHMIResponseEvent(CHBInputStream &stream);
    virtual ~CSGSActiveHMIResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08dcde10");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08dcde38");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08dcde80");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08dcde4c");

private:
    CSGSActiveHMIResponse m_response;
};

CSGSActiveHMIResponseEvent::CSGSActiveHMIResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSGSActiveHMIResponseEvent::CSGSActiveHMIResponseEvent(int proxy, const CSGSActiveHMIResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSGSActiveHMIResponseEvent::CSGSActiveHMIResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSGSActiveHMIResponseEvent::~CSGSActiveHMIResponseEvent()
{
}

void *CSGSActiveHMIResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSGSActiveHMIResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGSActiveHMIResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSGSActiveHMIResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

CHBEvent *createCSGSActiveHMIResponseEvent(CHBInputStream &stream) __asm__("FUN_08dce098");
CHBEvent *createCSGSActiveHMIResponseEvent(CHBInputStream &stream)
{
    return new CSGSActiveHMIResponseEvent(stream);
}

CHBEvent *createCSGSActiveHMIRequestEvent(CHBInputStream &stream) __asm__("FUN_08dce440");
CHBEvent *createCSGSActiveHMIRequestEvent(CHBInputStream &stream)
{
    return new CSGSActiveHMIRequestEvent(stream);
}

CHBEvent *createCSGSActiveHMIResponseEvent(const CSGSActiveHMIResponseEvent &other, int proxy) __asm__("FUN_08dcdfe4");
CHBEvent *createCSGSActiveHMIResponseEvent(const CSGSActiveHMIResponseEvent &other, int proxy)
{
    return new CSGSActiveHMIResponseEvent(proxy, other);
}
