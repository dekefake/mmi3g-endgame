/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN24CSPAdbEngineeringRequestC1ER14CHBInputStream=0x091220f8 _ZN24CSPAdbEngineeringRequestD1Ev=0x091220ac _ZTV29CSPAdbEngineeringRequestEvent=0x099d17f8 _ZN29CSPAdbEngineeringRequestEventD1Ev=0x09122188 _ZN29CSPAdbEngineeringRequestEventD0Ev=0x091221b8 _ZN29CSPAdbEngineeringRequestEventC1ER14CHBInputStream=0x09122150 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN25CSPAdbEngineeringResponseC1ERKS_=0x09121d90 _ZN25CSPAdbEngineeringResponseC1ER14CHBInputStream=0x09121d74 _ZTV30CSPAdbEngineeringResponseEvent=0x099d17a8 _ZN30CSPAdbEngineeringResponseEventD1Ev=0x09121e74 _ZN30CSPAdbEngineeringResponseEventD0Ev=0x09121e94 _ZN30CSPAdbEngineeringResponseEventC1Eiii=0x09121ddc _ZN30CSPAdbEngineeringResponseEventC1EiRKS_=0x09121e00 _ZN30CSPAdbEngineeringResponseEventC1ER14CHBInputStream=0x09121e3c */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPAdbEngineeringRequest {
public:
    CSPAdbEngineeringRequest(CHBInputStream &stream);
    ~CSPAdbEngineeringRequest();

private:
    int m_data[2];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPAdbEngineeringRequest &request) __asm__("FUN_091220c4");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPAdbEngineeringRequest &request) __asm__("FUN_0912211c");

class CSPAdbEngineeringRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d80220");
    static const CHBEventCreator s_creator __asm__("d_09d80214");

    CSPAdbEngineeringRequestEvent(CHBInputStream &stream);
    virtual ~CSPAdbEngineeringRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091221f0");
    virtual const CHBEventCreator &creator() const __asm__("FUN_09122218");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_09122260");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0912222c");

private:
    CSPAdbEngineeringRequest m_request;
};

CSPAdbEngineeringRequestEvent::CSPAdbEngineeringRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPAdbEngineeringRequestEvent::~CSPAdbEngineeringRequestEvent()
{
}

void *CSPAdbEngineeringRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPAdbEngineeringRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPAdbEngineeringRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPAdbEngineeringRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSPAdbEngineeringResponse {
public:
    CSPAdbEngineeringResponse() {}
    CSPAdbEngineeringResponse(const CSPAdbEngineeringResponse &other);
    CSPAdbEngineeringResponse(CHBInputStream &stream);

private:
    int m_data[2];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPAdbEngineeringResponse &response) __asm__("FUN_09121d40");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPAdbEngineeringResponse &response) __asm__("FUN_09121da8");

class CSPAdbEngineeringResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d80210");
    static const CHBEventCreator s_creator __asm__("d_09d80204");

    CSPAdbEngineeringResponseEvent(int proxy, int type, int id);
    CSPAdbEngineeringResponseEvent(int proxy, const CSPAdbEngineeringResponseEvent &other);
    CSPAdbEngineeringResponseEvent(CHBInputStream &stream);
    virtual ~CSPAdbEngineeringResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09121ec0");
    virtual const CHBEventCreator &creator() const __asm__("FUN_09121ee8");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_09121f30");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_09121efc");

private:
    CSPAdbEngineeringResponse m_response;
};

CSPAdbEngineeringResponseEvent::CSPAdbEngineeringResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPAdbEngineeringResponseEvent::CSPAdbEngineeringResponseEvent(int proxy, const CSPAdbEngineeringResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPAdbEngineeringResponseEvent::CSPAdbEngineeringResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPAdbEngineeringResponseEvent::~CSPAdbEngineeringResponseEvent()
{
}

void *CSPAdbEngineeringResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPAdbEngineeringResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPAdbEngineeringResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPAdbEngineeringResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

CHBEvent *createCSPAdbEngineeringResponseEvent(CHBInputStream &stream) __asm__("FUN_09121f64");
CHBEvent *createCSPAdbEngineeringResponseEvent(CHBInputStream &stream)
{
    return new CSPAdbEngineeringResponseEvent(stream);
}

CHBEvent *createCSPAdbEngineeringResponseEvent(const CSPAdbEngineeringResponseEvent &other, int proxy) __asm__("FUN_09121f9c");
CHBEvent *createCSPAdbEngineeringResponseEvent(const CSPAdbEngineeringResponseEvent &other, int proxy)
{
    return new CSPAdbEngineeringResponseEvent(proxy, other);
}

CHBEvent *createCSPAdbEngineeringRequestEvent(CHBInputStream &stream) __asm__("FUN_09122294");
CHBEvent *createCSPAdbEngineeringRequestEvent(CHBInputStream &stream)
{
    return new CSPAdbEngineeringRequestEvent(stream);
}
