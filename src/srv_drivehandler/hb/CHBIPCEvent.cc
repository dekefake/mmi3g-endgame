/* asmtree-syms: _ZN8CHBEventD2Ev=0x0804eda0 _ZN8CHBEventD1Ev=0x0804ed78 _ZN8CHBEventD0Ev=0x0804ed44 _ZTV8CHBEvent=0x08076a2c _ZN8CHBEventC2Ev=0x0804ee38 _ZN8CHBEventC2ER14CHBInputStream=0x0804edec _ZN11CHBIPCEventD2Ev=0x0804e6d4 _ZN11CHBIPCEventD1Ev=0x0804e6f4 _ZN11CHBIPCEventD0Ev=0x0804e714 _ZTV11CHBIPCEvent=0x080769d8 _ZN11CHBIPCEventC2Ev=0x0804e68c _ZN11CHBIPCEventC2ER14CHBInputStream=0x0804e6b0  _ZdlPv=0x08054dcc */

#include "CHBEvent.h"

CHBIPCEvent::CHBIPCEvent()
{
}

CHBIPCEvent::CHBIPCEvent(CHBInputStream &stream) : CHBEvent(stream)
{
}

CHBIPCEvent::~CHBIPCEvent()
{
}

void *CHBIPCEvent::castTo(const CHBEventType *type)
{
    if (type == &s_type)
        return this;
    return CHBEvent::castTo(type);
}

CHBInputStream &CHBIPCEvent::readHeader(CHBInputStream &stream)
{
    CHBEvent::read(stream);
    return stream;
}

CHBOutputStream &CHBIPCEvent::writeHeader(CHBOutputStream &stream) const
{
    CHBEvent::write(stream);
    return stream;
}

void CHBIPCEvent::dispatch(CHBDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    dispatchType(dispatcher, s_type, deliver);
}

void CHBIPCEvent::deliver(CHBEvent *event, CHBEventTarget *target)
{
    static_cast<CHBEventListener<CHBIPCEvent> *>(target)->onEvent(static_cast<CHBIPCEvent *>(event));
}
