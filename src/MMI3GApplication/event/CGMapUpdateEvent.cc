/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN15CGMapUpdateDataC1ERKS_=0x08126c7a _ZN15CGMapUpdateDataD1Ev=0x08126c6c _ZTV12CHBDataEventI15CGMapUpdateDataE=0x093ec2c4 _ZN12CHBDataEventI15CGMapUpdateDataEC2ERKS0_=0x08126a64 _ZN12CHBDataEventI15CGMapUpdateDataED2Ev=0x08126a34 _ZN12CHBDataEventI15CGMapUpdateDataED1Ev=0x08126b24 _ZN12CHBDataEventI15CGMapUpdateDataED0Ev=0x08126b54 _ZTV16CGMapUpdateEvent=0x093ec2a8 _ZN16CGMapUpdateEventC1ERK15CGMapUpdateData=0x08126a9c _ZN16CGMapUpdateEventD1Ev=0x08126b8c _ZN16CGMapUpdateEventD0Ev=0x08126bac _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CGMapUpdateData {
public:
    CGMapUpdateData(const CGMapUpdateData &other);
    ~CGMapUpdateData();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CGMapUpdateData>;
template CHBDataEvent<CGMapUpdateData>::CHBDataEvent(const CGMapUpdateData &);
template CHBDataEvent<CGMapUpdateData>::~CHBDataEvent();

class CGMapUpdateEvent : public CHBDataEvent<CGMapUpdateData> {
public:
    static const CHBEventType s_type __asm__("d_09a6cdf8");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_0810f754");

    CGMapUpdateEvent(const CGMapUpdateData &data);
    virtual ~CGMapUpdateEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08126bd8");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08126c00");

private:
    static void deliver(CGMapUpdateEvent *event, CHBEventListener<CGMapUpdateEvent> *listener) __asm__("FUN_08126c38");
};

CGMapUpdateEvent::CGMapUpdateEvent(const CGMapUpdateData &data) : CHBDataEvent<CGMapUpdateData>(data)
{
}

CGMapUpdateEvent::~CGMapUpdateEvent()
{
}

void *CGMapUpdateEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CGMapUpdateEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CGMapUpdateEvent::deliver(CGMapUpdateEvent *event, CHBEventListener<CGMapUpdateEvent> *listener)
{
    listener->onEvent(event);
}

void CGMapUpdateEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

CHBEvent *createCGMapUpdateEvent(const CGMapUpdateData &data) __asm__("FUN_08126ac0");
CHBEvent *createCGMapUpdateEvent(const CGMapUpdateData &data)
{
    return new CGMapUpdateEvent(data);
}
