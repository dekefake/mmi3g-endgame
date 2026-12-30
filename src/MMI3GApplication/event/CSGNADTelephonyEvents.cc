/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZTV27CSGNADTelephonyRequestEvent=0x0951d5b8 _ZN27CSGNADTelephonyRequestEventD1Ev=0x0846a8c4 _ZN27CSGNADTelephonyRequestEventD0Ev=0x0846a8e4 _ZN27CSGNADTelephonyRequestEventC1ER14CHBInputStream=0x0846a8a0 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN23CSGNADTelephonyResponseC1Ev=0x0846a440 _ZN23CSGNADTelephonyResponseC1ERKS_=0x0846a544 _ZN23CSGNADTelephonyResponseC1ER14CHBInputStream=0x0846a730 _ZN23CSGNADTelephonyResponseD1Ev=0x0846a3c0 _ZTV28CSGNADTelephonyResponseEvent=0x0951d54c _ZN28CSGNADTelephonyResponseEventD1Ev=0x0846a410 _ZN28CSGNADTelephonyResponseEventD0Ev=0x0846a3d8 _ZN28CSGNADTelephonyResponseEventC1Eiii=0x0846a454 _ZN28CSGNADTelephonyResponseEventC1EiRKS_=0x0846a574 _ZN28CSGNADTelephonyResponseEventC1ER14CHBInputStream=0x0846a760 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSGNADTelephonyRequest {
};

class CSGNADTelephonyRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdc7bc");
    static const CHBEventCreator s_creator __asm__("d_09cdc7b0");

    CSGNADTelephonyRequestEvent(CHBInputStream &stream);
    virtual ~CSGNADTelephonyRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0846a910");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0846a938");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0846a96c");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0846a94c");

private:
    CSGNADTelephonyRequest m_request;
};

CSGNADTelephonyRequestEvent::CSGNADTelephonyRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream)
{
}

CSGNADTelephonyRequestEvent::~CSGNADTelephonyRequestEvent()
{
}

void *CSGNADTelephonyRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSGNADTelephonyRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGNADTelephonyRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    return stream;
}

CHBOutputStream &CSGNADTelephonyRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    return stream;
}

class CSGNADTelephonyResponse {
public:
    CSGNADTelephonyResponse();
    CSGNADTelephonyResponse(const CSGNADTelephonyResponse &other);
    CSGNADTelephonyResponse(CHBInputStream &stream);
    ~CSGNADTelephonyResponse();

private:
    int m_data[6];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGNADTelephonyResponse &response) __asm__("FUN_0846a6d8");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGNADTelephonyResponse &response) __asm__("FUN_0846a4ec");

class CSGNADTelephonyResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdc7ac");
    static const CHBEventCreator s_creator __asm__("d_09cdc7a0");

    CSGNADTelephonyResponseEvent(int proxy, int type, int id);
    CSGNADTelephonyResponseEvent(int proxy, const CSGNADTelephonyResponseEvent &other);
    CSGNADTelephonyResponseEvent(CHBInputStream &stream);
    virtual ~CSGNADTelephonyResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0846a384");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0846a3ac");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0846a510");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0846a6fc");

private:
    CSGNADTelephonyResponse m_response;
};

CSGNADTelephonyResponseEvent::CSGNADTelephonyResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSGNADTelephonyResponseEvent::CSGNADTelephonyResponseEvent(int proxy, const CSGNADTelephonyResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSGNADTelephonyResponseEvent::CSGNADTelephonyResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSGNADTelephonyResponseEvent::~CSGNADTelephonyResponseEvent()
{
}

void *CSGNADTelephonyResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSGNADTelephonyResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGNADTelephonyResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSGNADTelephonyResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

CHBEvent *createCSGNADTelephonyResponseEvent(CHBInputStream &stream) __asm__("FUN_0846a798");
CHBEvent *createCSGNADTelephonyResponseEvent(CHBInputStream &stream)
{
    return new CSGNADTelephonyResponseEvent(stream);
}

CHBEvent *createCSGNADTelephonyResponseEvent(const CSGNADTelephonyResponseEvent &other, int proxy) __asm__("FUN_0846a5b0");
CHBEvent *createCSGNADTelephonyResponseEvent(const CSGNADTelephonyResponseEvent &other, int proxy)
{
    return new CSGNADTelephonyResponseEvent(proxy, other);
}

CHBEvent *createCSGNADTelephonyRequestEvent(CHBInputStream &stream) __asm__("FUN_0846a98c");
CHBEvent *createCSGNADTelephonyRequestEvent(CHBInputStream &stream)
{
    return new CSGNADTelephonyRequestEvent(stream);
}
