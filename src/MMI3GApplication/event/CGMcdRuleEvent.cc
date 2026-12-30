/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN8CMcdRuleC1ERKS_=0x084678d0 _ZN8CMcdRuleD1Ev=0x08467b40 _ZTV12CHBDataEventI8CMcdRuleE=0x094f831c _ZN12CHBDataEventI8CMcdRuleEC2ERKS0_=0x083d2310 _ZN12CHBDataEventI8CMcdRuleED2Ev=0x083d2348 _ZN12CHBDataEventI8CMcdRuleED1Ev=0x083d2970 _ZN12CHBDataEventI8CMcdRuleED0Ev=0x083d29a0 _ZTV14CGMcdRuleEvent=0x094f8300 _ZN14CGMcdRuleEventC1ERK8CMcdRule=0x083d2378 _ZN14CGMcdRuleEventD1Ev=0x083d2b14 _ZN14CGMcdRuleEventD0Ev=0x083d2b34 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CMcdRule {
public:
    CMcdRule(const CMcdRule &other);
    ~CMcdRule();

private:
    int m_data[5];
};

extern template class CHBDataEvent<CMcdRule>;
template CHBDataEvent<CMcdRule>::CHBDataEvent(const CMcdRule &);
template CHBDataEvent<CMcdRule>::~CHBDataEvent();

class CGMcdRuleEvent : public CHBDataEvent<CMcdRule> {
public:
    static const CHBEventType s_type __asm__("d_09cdc738");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_083d06f4");

    CGMcdRuleEvent(const CMcdRule &data);
    virtual ~CGMcdRuleEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_083d2b60");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_083d2b88");

private:
    static void deliver(CGMcdRuleEvent *event, CHBEventListener<CGMcdRuleEvent> *listener) __asm__("FUN_083d2bc0");
};

CGMcdRuleEvent::CGMcdRuleEvent(const CMcdRule &data) : CHBDataEvent<CMcdRule>(data)
{
}

CGMcdRuleEvent::~CGMcdRuleEvent()
{
}

void *CGMcdRuleEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CGMcdRuleEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CGMcdRuleEvent::deliver(CGMcdRuleEvent *event, CHBEventListener<CGMcdRuleEvent> *listener)
{
    listener->onEvent(event);
}

void CGMcdRuleEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

CHBEvent *createCGMcdRuleEvent(const CMcdRule &data) __asm__("FUN_083d239c");
CHBEvent *createCGMcdRuleEvent(const CMcdRule &data)
{
    return new CGMcdRuleEvent(data);
}
