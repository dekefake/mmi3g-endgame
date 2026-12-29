/* asmtree-syms: _ZN8CHBEventD2Ev=0x0804eda0 _ZN8CHBEventD1Ev=0x0804ed78 _ZN8CHBEventD0Ev=0x0804ed44 _ZTV8CHBEvent=0x08076a2c _ZN8CHBEventC2Ev=0x0804ee38 _ZN8CHBEventC2ER14CHBInputStream=0x0804edec _ZN16CHBInternalEventD2Ev=0x0804e190 _ZN16CHBInternalEventD1Ev=0x0804e1b0 _ZN16CHBInternalEventD0Ev=0x0804e1d0 _ZTV16CHBInternalEvent=0x080751ac _ZN16CHBInternalEventC2Ev=0x0804e16c  _ZdlPv=0x08054dcc */

#include "CHBEvent.h"

CHBInternalEvent::CHBInternalEvent()
{
}

CHBInternalEvent::~CHBInternalEvent()
{
}

void *CHBInternalEvent::castTo(const CHBEventType *type)
{
    if (type == &s_type)
        return this;
    return CHBEvent::castTo(type);
}
