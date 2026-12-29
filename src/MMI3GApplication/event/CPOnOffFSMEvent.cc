/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZTV12CHBDataEventI14CPOnOffFSMDataE=0x096b1014 _ZN12CHBDataEventI14CPOnOffFSMDataEC2ERKS0_=0x088ec5cc _ZN12CHBDataEventI14CPOnOffFSMDataED2Ev=0x088ec5fc _ZN12CHBDataEventI14CPOnOffFSMDataED1Ev=0x088f1514 _ZN12CHBDataEventI14CPOnOffFSMDataED0Ev=0x088f1534 _ZTV15CPOnOffFSMEvent=0x096b0ff8 _ZN15CPOnOffFSMEventC1ERK14CPOnOffFSMData=0x088ec61c _ZN15CPOnOffFSMEventD1Ev=0x088f15ec _ZN15CPOnOffFSMEventD0Ev=0x088f160c _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 */
#include "CHBEvent.h"

#pragma interface

struct CPOnOffFSMData {
    int m_value;
};

extern template class CHBDataEvent<CPOnOffFSMData>;
template CHBDataEvent<CPOnOffFSMData>::CHBDataEvent(const CPOnOffFSMData &);
template CHBDataEvent<CPOnOffFSMData>::~CHBDataEvent();

class CPOnOffFSMEvent : public CHBDataEvent<CPOnOffFSMData> {
public:
    static const CHBEventType s_type __asm__("d_09d026d0");

    CPOnOffFSMEvent(const CPOnOffFSMData &data);
    virtual ~CPOnOffFSMEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_088f1638");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_088f1660");

private:
    static void deliver(CPOnOffFSMEvent *event, CHBEventListener<CPOnOffFSMEvent> *listener) __asm__("FUN_088f1698");
};

CPOnOffFSMEvent::CPOnOffFSMEvent(const CPOnOffFSMData &data) : CHBDataEvent<CPOnOffFSMData>(data)
{
}

CPOnOffFSMEvent::~CPOnOffFSMEvent()
{
}

void *CPOnOffFSMEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CPOnOffFSMEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CPOnOffFSMEvent::deliver(CPOnOffFSMEvent *event, CHBEventListener<CPOnOffFSMEvent> *listener)
{
    listener->onEvent(event);
}
