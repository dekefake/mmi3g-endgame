/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZTV30CHBDaemonInterfaceRequestEvent=0x09801448 _ZN30CHBDaemonInterfaceRequestEventD1Ev=0x08c55cd4 _ZN30CHBDaemonInterfaceRequestEventD0Ev=0x08c55cf4 _ZN30CHBDaemonInterfaceRequestEventC1ER14CHBInputStream=0x08c55cb0 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZTV31CHBDaemonInterfaceResponseEvent=0x098013f8 _ZN31CHBDaemonInterfaceResponseEventD1Ev=0x08c55aa0 _ZN31CHBDaemonInterfaceResponseEventD0Ev=0x08c55ac0 _ZN31CHBDaemonInterfaceResponseEventC1Eiii=0x08c55a34 _ZN31CHBDaemonInterfaceResponseEventC1EiRKS_=0x08c55a58 _ZN31CHBDaemonInterfaceResponseEventC1ER14CHBInputStream=0x08c55a7c */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CHBDaemonInterfaceRequest {
};

class CHBDaemonInterfaceRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d0a774");
    static const CHBEventCreator s_creator __asm__("d_09d0a768");

    CHBDaemonInterfaceRequestEvent(CHBInputStream &stream);
    virtual ~CHBDaemonInterfaceRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08c55d20");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08c55d48");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08c55d7c");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08c55d5c");

private:
    CHBDaemonInterfaceRequest m_request;
};

CHBDaemonInterfaceRequestEvent::CHBDaemonInterfaceRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream)
{
}

CHBDaemonInterfaceRequestEvent::~CHBDaemonInterfaceRequestEvent()
{
}

void *CHBDaemonInterfaceRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CHBDaemonInterfaceRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CHBDaemonInterfaceRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    return stream;
}

CHBOutputStream &CHBDaemonInterfaceRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    return stream;
}

class CHBDaemonInterfaceResponse {
};

class CHBDaemonInterfaceResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d0a764");
    static const CHBEventCreator s_creator __asm__("d_09d0a758");

    CHBDaemonInterfaceResponseEvent(int proxy, int type, int id);
    CHBDaemonInterfaceResponseEvent(int proxy, const CHBDaemonInterfaceResponseEvent &other);
    CHBDaemonInterfaceResponseEvent(CHBInputStream &stream);
    virtual ~CHBDaemonInterfaceResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08c55aec");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08c55b14");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08c55b48");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08c55b28");

private:
    CHBDaemonInterfaceResponse m_response;
};

CHBDaemonInterfaceResponseEvent::CHBDaemonInterfaceResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CHBDaemonInterfaceResponseEvent::CHBDaemonInterfaceResponseEvent(int proxy, const CHBDaemonInterfaceResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other)
{
}

CHBDaemonInterfaceResponseEvent::CHBDaemonInterfaceResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream)
{
}

CHBDaemonInterfaceResponseEvent::~CHBDaemonInterfaceResponseEvent()
{
}

void *CHBDaemonInterfaceResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CHBDaemonInterfaceResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CHBDaemonInterfaceResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    return stream;
}

CHBOutputStream &CHBDaemonInterfaceResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    return stream;
}

CHBEvent *createCHBDaemonInterfaceResponseEvent(CHBInputStream &stream) __asm__("FUN_08c55b68");
CHBEvent *createCHBDaemonInterfaceResponseEvent(CHBInputStream &stream)
{
    return new CHBDaemonInterfaceResponseEvent(stream);
}

CHBEvent *createCHBDaemonInterfaceRequestEvent(CHBInputStream &stream) __asm__("FUN_08c55d9c");
CHBEvent *createCHBDaemonInterfaceRequestEvent(CHBInputStream &stream)
{
    return new CHBDaemonInterfaceRequestEvent(stream);
}

CHBEvent *createCHBDaemonInterfaceResponseEvent(const CHBDaemonInterfaceResponseEvent &other, int proxy) __asm__("FUN_08c55ba0");
CHBEvent *createCHBDaemonInterfaceResponseEvent(const CHBDaemonInterfaceResponseEvent &other, int proxy)
{
    return new CHBDaemonInterfaceResponseEvent(proxy, other);
}
