/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZTV34CtemicbluetoothserviceRequestEvent=0x09723088 _ZN34CtemicbluetoothserviceRequestEventD1Ev=0x089d71fc _ZN34CtemicbluetoothserviceRequestEventD0Ev=0x089d721c _ZN34CtemicbluetoothserviceRequestEventC1ER14CHBInputStream=0x089d71d8 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZTV35CtemicbluetoothserviceResponseEvent=0x09723034 _ZN35CtemicbluetoothserviceResponseEventD1Ev=0x089d6fc8 _ZN35CtemicbluetoothserviceResponseEventD0Ev=0x089d6fe8 _ZN35CtemicbluetoothserviceResponseEventC1Eiii=0x089d6f5c _ZN35CtemicbluetoothserviceResponseEventC1EiRKS_=0x089d6f80 _ZN35CtemicbluetoothserviceResponseEventC1ER14CHBInputStream=0x089d6fa4 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CtemicbluetoothserviceRequest {
};

class CtemicbluetoothserviceRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d08d98");
    static const CHBEventCreator s_creator __asm__("d_09d08d8c");

    CtemicbluetoothserviceRequestEvent(CHBInputStream &stream);
    virtual ~CtemicbluetoothserviceRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_089d7248");
    virtual const CHBEventCreator &creator() const __asm__("FUN_089d7270");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_089d72a4");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_089d7284");

private:
    CtemicbluetoothserviceRequest m_request;
};

CtemicbluetoothserviceRequestEvent::CtemicbluetoothserviceRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream)
{
}

CtemicbluetoothserviceRequestEvent::~CtemicbluetoothserviceRequestEvent()
{
}

void *CtemicbluetoothserviceRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CtemicbluetoothserviceRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CtemicbluetoothserviceRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    return stream;
}

CHBOutputStream &CtemicbluetoothserviceRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    return stream;
}

class CtemicbluetoothserviceResponse {
};

class CtemicbluetoothserviceResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d08d88");
    static const CHBEventCreator s_creator __asm__("d_09d08d7c");

    CtemicbluetoothserviceResponseEvent(int proxy, int type, int id);
    CtemicbluetoothserviceResponseEvent(int proxy, const CtemicbluetoothserviceResponseEvent &other);
    CtemicbluetoothserviceResponseEvent(CHBInputStream &stream);
    virtual ~CtemicbluetoothserviceResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_089d7014");
    virtual const CHBEventCreator &creator() const __asm__("FUN_089d703c");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_089d7070");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_089d7050");

private:
    CtemicbluetoothserviceResponse m_response;
};

CtemicbluetoothserviceResponseEvent::CtemicbluetoothserviceResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CtemicbluetoothserviceResponseEvent::CtemicbluetoothserviceResponseEvent(int proxy, const CtemicbluetoothserviceResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other)
{
}

CtemicbluetoothserviceResponseEvent::CtemicbluetoothserviceResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream)
{
}

CtemicbluetoothserviceResponseEvent::~CtemicbluetoothserviceResponseEvent()
{
}

void *CtemicbluetoothserviceResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CtemicbluetoothserviceResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CtemicbluetoothserviceResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    return stream;
}

CHBOutputStream &CtemicbluetoothserviceResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    return stream;
}

CHBEvent *createCtemicbluetoothserviceResponseEvent(CHBInputStream &stream) __asm__("FUN_089d7090");
CHBEvent *createCtemicbluetoothserviceResponseEvent(CHBInputStream &stream)
{
    return new CtemicbluetoothserviceResponseEvent(stream);
}

CHBEvent *createCtemicbluetoothserviceRequestEvent(CHBInputStream &stream) __asm__("FUN_089d72c4");
CHBEvent *createCtemicbluetoothserviceRequestEvent(CHBInputStream &stream)
{
    return new CtemicbluetoothserviceRequestEvent(stream);
}

CHBEvent *createCtemicbluetoothserviceResponseEvent(const CtemicbluetoothserviceResponseEvent &other, int proxy) __asm__("FUN_089d70c8");
CHBEvent *createCtemicbluetoothserviceResponseEvent(const CtemicbluetoothserviceResponseEvent &other, int proxy)
{
    return new CtemicbluetoothserviceResponseEvent(proxy, other);
}
