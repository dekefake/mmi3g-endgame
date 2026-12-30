/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN23CSPVCardExchangeRequestC1ER14CHBInputStream=0x091d4258 _ZN23CSPVCardExchangeRequestD1Ev=0x091d4128 _ZTV28CSPVCardExchangeRequestEvent=0x099dc1a8 _ZN28CSPVCardExchangeRequestEventD1Ev=0x091d4178 _ZN28CSPVCardExchangeRequestEventD0Ev=0x091d4140 _ZN28CSPVCardExchangeRequestEventC1ER14CHBInputStream=0x091d4288 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZTV29CSPVCardExchangeResponseEvent=0x099dc158 _ZN29CSPVCardExchangeResponseEventD1Ev=0x091d3edc _ZN29CSPVCardExchangeResponseEventD0Ev=0x091d3efc _ZN29CSPVCardExchangeResponseEventC1Eiii=0x091d3e70 _ZN29CSPVCardExchangeResponseEventC1EiRKS_=0x091d3e94 _ZN29CSPVCardExchangeResponseEventC1ER14CHBInputStream=0x091d3eb8 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPVCardExchangeRequest {
public:
    CSPVCardExchangeRequest(CHBInputStream &stream);
    ~CSPVCardExchangeRequest();

private:
    int m_data[8];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPVCardExchangeRequest &request) __asm__("FUN_091d4200");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPVCardExchangeRequest &request) __asm__("FUN_091d41a8");

class CSPVCardExchangeRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d816c4");
    static const CHBEventCreator s_creator __asm__("d_09d816b8");

    CSPVCardExchangeRequestEvent(CHBInputStream &stream);
    virtual ~CSPVCardExchangeRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091d40ec");
    virtual const CHBEventCreator &creator() const __asm__("FUN_091d4114");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_091d41cc");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_091d4224");

private:
    CSPVCardExchangeRequest m_request;
};

CSPVCardExchangeRequestEvent::CSPVCardExchangeRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPVCardExchangeRequestEvent::~CSPVCardExchangeRequestEvent()
{
}

void *CSPVCardExchangeRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPVCardExchangeRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPVCardExchangeRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPVCardExchangeRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSPVCardExchangeResponse {
};

class CSPVCardExchangeResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d816b4");
    static const CHBEventCreator s_creator __asm__("d_09d816a8");

    CSPVCardExchangeResponseEvent(int proxy, int type, int id);
    CSPVCardExchangeResponseEvent(int proxy, const CSPVCardExchangeResponseEvent &other);
    CSPVCardExchangeResponseEvent(CHBInputStream &stream);
    virtual ~CSPVCardExchangeResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091d3f28");
    virtual const CHBEventCreator &creator() const __asm__("FUN_091d3f50");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_091d3f84");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_091d3f64");

private:
    CSPVCardExchangeResponse m_response;
};

CSPVCardExchangeResponseEvent::CSPVCardExchangeResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPVCardExchangeResponseEvent::CSPVCardExchangeResponseEvent(int proxy, const CSPVCardExchangeResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other)
{
}

CSPVCardExchangeResponseEvent::CSPVCardExchangeResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream)
{
}

CSPVCardExchangeResponseEvent::~CSPVCardExchangeResponseEvent()
{
}

void *CSPVCardExchangeResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPVCardExchangeResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPVCardExchangeResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    return stream;
}

CHBOutputStream &CSPVCardExchangeResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    return stream;
}

CHBEvent *createCSPVCardExchangeRequestEvent(CHBInputStream &stream) __asm__("FUN_091d42c0");
CHBEvent *createCSPVCardExchangeRequestEvent(CHBInputStream &stream)
{
    return new CSPVCardExchangeRequestEvent(stream);
}

CHBEvent *createCSPVCardExchangeResponseEvent(CHBInputStream &stream) __asm__("FUN_091d3fa4");
CHBEvent *createCSPVCardExchangeResponseEvent(CHBInputStream &stream)
{
    return new CSPVCardExchangeResponseEvent(stream);
}

CHBEvent *createCSPVCardExchangeResponseEvent(const CSPVCardExchangeResponseEvent &other, int proxy) __asm__("FUN_091d3fdc");
CHBEvent *createCSPVCardExchangeResponseEvent(const CSPVCardExchangeResponseEvent &other, int proxy)
{
    return new CSPVCardExchangeResponseEvent(proxy, other);
}
