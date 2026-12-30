/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN11CHBTimerKeyD1Ev=0x0809aeae _ZTV12CHBDataEventI11CHBTimerKeyE=0x093d84e0 _ZN12CHBDataEventI11CHBTimerKeyEC2ERKS0_=0x0809abe0 _ZN12CHBDataEventI11CHBTimerKeyED2Ev=0x0809ac10 _ZN12CHBDataEventI11CHBTimerKeyED1Ev=0x0809ad70 _ZN12CHBDataEventI11CHBTimerKeyED0Ev=0x0809ada0 _ZTV13CHBTimerEvent=0x093d84c4 _ZN13CHBTimerEventC1ERK11CHBTimerKey=0x0809ac40 _ZN13CHBTimerEventD1Ev=0x0809add8 _ZN13CHBTimerEventD0Ev=0x0809adf8 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CHBTimerKey {
public:
    ~CHBTimerKey();

private:
    int m_value;
};

extern template class CHBDataEvent<CHBTimerKey>;
template CHBDataEvent<CHBTimerKey>::CHBDataEvent(const CHBTimerKey &);
template CHBDataEvent<CHBTimerKey>::~CHBDataEvent();

class CHBTimerEvent : public CHBDataEvent<CHBTimerKey> {
public:
    static const CHBEventType s_type __asm__("d_09a6b94c");

    CHBTimerEvent(const CHBTimerKey &data);
    virtual ~CHBTimerEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0809ae24");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_0809ae4c");

private:
    static void deliver(CHBTimerEvent *event, CHBEventListener<CHBTimerEvent> *listener) __asm__("FUN_0809ae84");
};

CHBTimerEvent::CHBTimerEvent(const CHBTimerKey &data) : CHBDataEvent<CHBTimerKey>(data)
{
}

CHBTimerEvent::~CHBTimerEvent()
{
}

void *CHBTimerEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CHBTimerEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CHBTimerEvent::deliver(CHBTimerEvent *event, CHBEventListener<CHBTimerEvent> *listener)
{
    listener->onEvent(event);
}

CHBEvent *createCHBTimerEvent(const CHBTimerKey &data) __asm__("FUN_0809ac64");
CHBEvent *createCHBTimerEvent(const CHBTimerKey &data)
{
    return new CHBTimerEvent(data);
}
