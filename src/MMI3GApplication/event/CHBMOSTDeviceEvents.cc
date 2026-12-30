/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZTV25CHBMOSTDeviceRequestEvent=0x093d6654 _ZN25CHBMOSTDeviceRequestEventD1Ev=0x08085410 _ZN25CHBMOSTDeviceRequestEventD0Ev=0x08085430 _ZN25CHBMOSTDeviceRequestEventC1ER14CHBInputStream=0x080853ec _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZTV26CHBMOSTDeviceResponseEvent=0x093d6608 _ZN26CHBMOSTDeviceResponseEventD1Ev=0x080851dc _ZN26CHBMOSTDeviceResponseEventD0Ev=0x080851fc _ZN26CHBMOSTDeviceResponseEventC1Eiii=0x08085170 _ZN26CHBMOSTDeviceResponseEventC1EiRKS_=0x08085194 _ZN26CHBMOSTDeviceResponseEventC1ER14CHBInputStream=0x080851b8 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CHBMOSTDeviceRequest {
};

class CHBMOSTDeviceRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09a6b614");
    static const CHBEventCreator s_creator __asm__("d_09a6b608");

    CHBMOSTDeviceRequestEvent(CHBInputStream &stream);
    virtual ~CHBMOSTDeviceRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0808545c");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08085484");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_080854b8");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08085498");

private:
    CHBMOSTDeviceRequest m_request;
};

CHBMOSTDeviceRequestEvent::CHBMOSTDeviceRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream)
{
}

CHBMOSTDeviceRequestEvent::~CHBMOSTDeviceRequestEvent()
{
}

void *CHBMOSTDeviceRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CHBMOSTDeviceRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CHBMOSTDeviceRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    return stream;
}

CHBOutputStream &CHBMOSTDeviceRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    return stream;
}

class CHBMOSTDeviceResponse {
};

class CHBMOSTDeviceResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09a6b604");
    static const CHBEventCreator s_creator __asm__("d_09a6b5f8");

    CHBMOSTDeviceResponseEvent(int proxy, int type, int id);
    CHBMOSTDeviceResponseEvent(int proxy, const CHBMOSTDeviceResponseEvent &other);
    CHBMOSTDeviceResponseEvent(CHBInputStream &stream);
    virtual ~CHBMOSTDeviceResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08085228");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08085250");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08085284");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08085264");

private:
    CHBMOSTDeviceResponse m_response;
};

CHBMOSTDeviceResponseEvent::CHBMOSTDeviceResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CHBMOSTDeviceResponseEvent::CHBMOSTDeviceResponseEvent(int proxy, const CHBMOSTDeviceResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other)
{
}

CHBMOSTDeviceResponseEvent::CHBMOSTDeviceResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream)
{
}

CHBMOSTDeviceResponseEvent::~CHBMOSTDeviceResponseEvent()
{
}

void *CHBMOSTDeviceResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CHBMOSTDeviceResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CHBMOSTDeviceResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    return stream;
}

CHBOutputStream &CHBMOSTDeviceResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    return stream;
}

CHBEvent *createCHBMOSTDeviceResponseEvent(CHBInputStream &stream) __asm__("FUN_080852a4");
CHBEvent *createCHBMOSTDeviceResponseEvent(CHBInputStream &stream)
{
    return new CHBMOSTDeviceResponseEvent(stream);
}

CHBEvent *createCHBMOSTDeviceRequestEvent(CHBInputStream &stream) __asm__("FUN_080854d8");
CHBEvent *createCHBMOSTDeviceRequestEvent(CHBInputStream &stream)
{
    return new CHBMOSTDeviceRequestEvent(stream);
}

CHBEvent *createCHBMOSTDeviceResponseEvent(const CHBMOSTDeviceResponseEvent &other, int proxy) __asm__("FUN_080852dc");
CHBEvent *createCHBMOSTDeviceResponseEvent(const CHBMOSTDeviceResponseEvent &other, int proxy)
{
    return new CHBMOSTDeviceResponseEvent(proxy, other);
}
