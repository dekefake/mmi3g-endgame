/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZTV27CHBMoipShutdownRequestEvent=0x0985a834 _ZN27CHBMoipShutdownRequestEventD1Ev=0x08df2a74 _ZN27CHBMoipShutdownRequestEventD0Ev=0x08df2a94 _ZN27CHBMoipShutdownRequestEventC1ER14CHBInputStream=0x08df2a50 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN23CHBMoipShutdownResponseC1ERKS_=0x08df274c _ZN23CHBMoipShutdownResponseC1ER14CHBInputStream=0x08df2730 _ZTV28CHBMoipShutdownResponseEvent=0x0985a7e4 _ZN28CHBMoipShutdownResponseEventD1Ev=0x08df2818 _ZN28CHBMoipShutdownResponseEventD0Ev=0x08df2838 _ZN28CHBMoipShutdownResponseEventC1Eiii=0x08df2780 _ZN28CHBMoipShutdownResponseEventC1EiRKS_=0x08df27a4 _ZN28CHBMoipShutdownResponseEventC1ER14CHBInputStream=0x08df27e0 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CHBMoipShutdownRequest {
};

class CHBMoipShutdownRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d10314");
    static const CHBEventCreator s_creator __asm__("d_09d10308");

    CHBMoipShutdownRequestEvent(CHBInputStream &stream);
    virtual ~CHBMoipShutdownRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08df2ac0");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08df2ae8");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08df2b1c");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08df2afc");

private:
    CHBMoipShutdownRequest m_request;
};

CHBMoipShutdownRequestEvent::CHBMoipShutdownRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream)
{
}

CHBMoipShutdownRequestEvent::~CHBMoipShutdownRequestEvent()
{
}

void *CHBMoipShutdownRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CHBMoipShutdownRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CHBMoipShutdownRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    return stream;
}

CHBOutputStream &CHBMoipShutdownRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    return stream;
}

class CHBMoipShutdownResponse {
public:
    CHBMoipShutdownResponse() {}
    CHBMoipShutdownResponse(const CHBMoipShutdownResponse &other);
    CHBMoipShutdownResponse(CHBInputStream &stream);

private:
    int m_data;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBMoipShutdownResponse &response) __asm__("FUN_08df2710");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CHBMoipShutdownResponse &response) __asm__("FUN_08df2760");

class CHBMoipShutdownResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d10304");
    static const CHBEventCreator s_creator __asm__("d_09d102f8");

    CHBMoipShutdownResponseEvent(int proxy, int type, int id);
    CHBMoipShutdownResponseEvent(int proxy, const CHBMoipShutdownResponseEvent &other);
    CHBMoipShutdownResponseEvent(CHBInputStream &stream);
    virtual ~CHBMoipShutdownResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08df2864");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08df288c");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08df28d4");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08df28a0");

private:
    CHBMoipShutdownResponse m_response;
};

CHBMoipShutdownResponseEvent::CHBMoipShutdownResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CHBMoipShutdownResponseEvent::CHBMoipShutdownResponseEvent(int proxy, const CHBMoipShutdownResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CHBMoipShutdownResponseEvent::CHBMoipShutdownResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CHBMoipShutdownResponseEvent::~CHBMoipShutdownResponseEvent()
{
}

void *CHBMoipShutdownResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CHBMoipShutdownResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CHBMoipShutdownResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CHBMoipShutdownResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

CHBEvent *createCHBMoipShutdownResponseEvent(CHBInputStream &stream) __asm__("FUN_08df2908");
CHBEvent *createCHBMoipShutdownResponseEvent(CHBInputStream &stream)
{
    return new CHBMoipShutdownResponseEvent(stream);
}

CHBEvent *createCHBMoipShutdownResponseEvent(const CHBMoipShutdownResponseEvent &other, int proxy) __asm__("FUN_08df2940");
CHBEvent *createCHBMoipShutdownResponseEvent(const CHBMoipShutdownResponseEvent &other, int proxy)
{
    return new CHBMoipShutdownResponseEvent(proxy, other);
}

CHBEvent *createCHBMoipShutdownRequestEvent(CHBInputStream &stream) __asm__("FUN_08df2b3c");
CHBEvent *createCHBMoipShutdownRequestEvent(CHBInputStream &stream)
{
    return new CHBMoipShutdownRequestEvent(stream);
}
