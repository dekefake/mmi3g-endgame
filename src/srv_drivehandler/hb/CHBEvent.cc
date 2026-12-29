/* asmtree-syms: _ZN14IHBRuntimeInfoD2Ev=0x0805b208 _ZN14IHBRuntimeInfoD1Ev=0x0805b220 _ZN14IHBRuntimeInfoD0Ev=0x0805b238 _ZTV14IHBRuntimeInfo=0x08077c84 _ZN14IHBRuntimeInfoC2Ev=0x0805b1f0 _ZN12CHBEventBaseD2Ev=0x0804ed24 _ZN12CHBEventBaseD1Ev=0x0804ee7c _ZN12CHBEventBaseD0Ev=0x0804ee9c _ZTV12CHBEventBase=0x08076a48 _ZN12CHBEventBaseC2Ev=0x0804edc8 _ZN8CHBEventD2Ev=0x0804eda0 _ZN8CHBEventD1Ev=0x0804ed78 _ZN8CHBEventD0Ev=0x0804ed44 _ZTV8CHBEvent=0x08076a2c _ZN8CHBEventC2Ev=0x0804ee38 _ZN8CHBEventC2ER14CHBInputStream=0x0804edec _ZN8CHBEvent8dispatchEP13CHBDispatcher=0x0804ecec _ZN8CHBEvent6castToEPK12CHBEventType=0x0804ecc4 _ZN14IHBRuntimeInfo6castToEPK12CHBEventType=0x0805b254 _ZdlPv=0x08054dcc */

#include "CHBEvent.h"

unsigned hbThreadId() __asm__("FUN_08059818");
void hbAssertFailed(int line, const char *file) __asm__("FUN_0805b30c");

extern unsigned s_sequence __asm__("d_0807f504");
extern const char eventFile[] __asm__("s_08076a5c") = "CHBEvent.cpp";

struct CHBEventHeader {
    unsigned m_sequence;
    unsigned m_thread;
};

CHBEventBase::CHBEventBase()
{
}

CHBEventBase::~CHBEventBase()
{
}

CHBEvent::CHBEvent() : m_target(0), m_next(0), m_sequence(++s_sequence), m_thread(hbThreadId())
{
}

CHBEvent::CHBEvent(CHBInputStream &stream) : m_target(0), m_next(0), m_sequence(0), m_thread(0)
{
    CHBEventHeader header;
    stream.read(&header, sizeof header);
    m_sequence = header.m_sequence;
    m_thread = header.m_thread;
}

CHBEvent::~CHBEvent()
{
    m_target = 0;
    m_sequence = 0;
    m_next = 0;
}

void *CHBEvent::castTo(const CHBEventType *type)
{
    if (type == &s_type)
        return this;
    return IHBRuntimeInfo::castTo(type);
}

void CHBEvent::dispatch(CHBDispatcher *dispatcher)
{
}

void CHBEvent::write(CHBOutputStream &stream) const
{
    CHBEventHeader header;
    header.m_sequence = m_sequence;
    header.m_thread = m_thread;
    stream.write(&header, sizeof header);
}

void CHBEvent::read(CHBInputStream &stream)
{
    CHBEventHeader header;
    stream.read(&header, sizeof header);
    m_sequence = header.m_sequence;
    m_thread = header.m_thread;
}
