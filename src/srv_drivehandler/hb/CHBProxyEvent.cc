/* asmtree-syms: _ZN11CHBIPCEventD2Ev=0x0804e6d4 _ZN11CHBIPCEventD1Ev=0x0804e6f4 _ZN11CHBIPCEventD0Ev=0x0804e714 _ZTV11CHBIPCEvent=0x080769d8 _ZN11CHBIPCEventC2Ev=0x0804e68c _ZN11CHBIPCEventC2ER14CHBInputStream=0x0804e6b0 _ZN13CHBProxyEventD2Ev=0x0804c00c _ZN13CHBProxyEventD1Ev=0x0804c02c _ZN13CHBProxyEventD0Ev=0x0804c04c _ZTV13CHBProxyEvent=0x080766fc _ZN13CHBProxyEventC2ERK10CHBProcess=0x0804bfd4 _ZN13CHBProxyEventC2ER14CHBInputStream=0x0804bf9c _ZN10CHBProcessC1ERKS_=0x0804c38e _ZN10CHBProcessC1ER14CHBInputStream=0x0804c348 _ZN16CHBThreadAddressC1ERKS_=0x0804c9ca _ZN16CHBThreadAddressC1ER14CHBInputStream=0x0804c980 _ZdlPv=0x08054dcc */

#include "CHBEvent.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_0805b30c");

extern const char proxyEventFile[] __asm__("s_08076740") = "CHBProxyEvent.cpp";

CHBProxyEvent::CHBProxyEvent(CHBInputStream &stream) : CHBIPCEvent(stream), m_receiver(stream)
{
}

CHBProxyEvent::CHBProxyEvent(const CHBProcess &receiver) : m_receiver(receiver)
{
}

CHBProxyEvent::~CHBProxyEvent()
{
}

void CHBProxyEvent::send()
{
    if (!m_receiver.isValid()) {
        hbAssertFailed(59, proxyEventFile);
        post(NO_THREAD);
    } else {
        post(m_receiver.thread(), 1);
    }
}

void *CHBProxyEvent::castTo(const CHBEventType *type)
{
    if (type == &s_type)
        return this;
    return CHBIPCEvent::castTo(type);
}

CHBInputStream &CHBProxyEvent::readHeader(CHBInputStream &stream)
{
    return CHBIPCEvent::readHeader(stream) >> m_receiver;
}

unsigned short CHBProxyEvent::thread() const
{
    return m_receiver.thread();
}

CHBOutputStream &CHBProxyEvent::writeHeader(CHBOutputStream &stream, int address) const
{
    return CHBIPCEvent::writeHeader(stream) << m_receiver;
}

void CHBProxyEvent::dispatch(CHBDispatcher *dispatcher)
{
    CHBEventListener<CHBProxyEvent> *listener = hbProxyListener();
    if (listener) {
        listener->onEvent(this);
    } else {
        CHBIPCEvent::dispatch(dispatcher);
        dispatchType(dispatcher, s_type, deliver);
    }
}

void CHBProxyEvent::deliver(CHBEvent *event, CHBEventTarget *target)
{
    static_cast<CHBEventListener<CHBProxyEvent> *>(target)->onEvent(static_cast<CHBProxyEvent *>(event));
}
