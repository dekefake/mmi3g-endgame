/* asmtree-syms: _ZN11CHBIPCEventD2Ev=0x0804e6d4 _ZN11CHBIPCEventD1Ev=0x0804e6f4 _ZN11CHBIPCEventD0Ev=0x0804e714 _ZTV11CHBIPCEvent=0x080769d8 _ZN11CHBIPCEventC2Ev=0x0804e68c _ZN11CHBIPCEventC2ER14CHBInputStream=0x0804e6b0 _ZN17CHBComponentEventD2Ev=0x0804c544 _ZN17CHBComponentEventD1Ev=0x0804c564 _ZN17CHBComponentEventD0Ev=0x0804c584 _ZTV17CHBComponentEvent=0x0807676c _ZN17CHBComponentEventC2ERK10CHBProcessRK16CHBThreadAddress=0x0804c4ec _ZN17CHBComponentEventC2ER14CHBInputStream=0x0804c498 _ZN10CHBProcessC1ERKS_=0x0804c38e _ZN10CHBProcessC1ER14CHBInputStream=0x0804c348 _ZN16CHBThreadAddressC1ERKS_=0x0804c9ca _ZN16CHBThreadAddressC1ER14CHBInputStream=0x0804c980 _ZdlPv=0x08054dcc */

#include "CHBEvent.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_0805b30c");
int hbCurrentComponent() __asm__("FUN_0804da68");

CHBComponentEvent::CHBComponentEvent(CHBInputStream &stream) : CHBIPCEvent(stream), m_sender(stream), m_receiver(stream)
{
    stream >> m_component;
}

CHBComponentEvent::CHBComponentEvent(const CHBProcess &sender, const CHBThreadAddress &receiver)
    : m_sender(sender), m_receiver(receiver), m_component(hbCurrentComponent())
{
}

CHBComponentEvent::~CHBComponentEvent()
{
}

void CHBComponentEvent::send()
{
    if (!(m_receiver != hbInvalidAddress && m_sender != hbInvalidProcess)) {
        hbAssertFailed(69, "CHBComponentEvent.cpp");
        post(NO_THREAD);
    } else {
        post(m_receiver.thread(), 1);
    }
}

void *CHBComponentEvent::castTo(const CHBEventType *type)
{
    if (type == &s_type)
        return this;
    return CHBIPCEvent::castTo(type);
}

CHBInputStream &CHBComponentEvent::readHeader(CHBInputStream &stream)
{
    return CHBIPCEvent::readHeader(stream) >> m_sender >> m_receiver >> m_component;
}

unsigned short CHBComponentEvent::thread() const
{
    return m_receiver.thread();
}

CHBOutputStream &CHBComponentEvent::writeHeader(CHBOutputStream &stream, int address) const
{
    return CHBIPCEvent::writeHeader(stream) << m_sender << m_receiver << m_component;
}

void CHBComponentEvent::dispatch(CHBDispatcher *dispatcher)
{
    CHBEventListener<CHBComponentEvent> *listener = hbComponentListener();
    if (listener) {
        listener->onEvent(this);
    } else {
        CHBIPCEvent::dispatch(dispatcher);
        dispatchType(dispatcher, s_type, deliver);
    }
}

void CHBComponentEvent::deliver(CHBEvent *event, CHBEventTarget *target)
{
    static_cast<CHBEventListener<CHBComponentEvent> *>(target)->onEvent(static_cast<CHBComponentEvent *>(event));
}
