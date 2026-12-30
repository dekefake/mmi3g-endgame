/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN19CWorkerThreadResultC1ERKS_=0x08574968 _ZN19CWorkerThreadResultD1Ev=0x085741c4 _ZTV12CHBDataEventI19CWorkerThreadResultE=0x0956dfa0 _ZN12CHBDataEventI19CWorkerThreadResultEC2ERKS0_=0x08588a2c _ZN12CHBDataEventI19CWorkerThreadResultED2Ev=0x085889fc _ZN12CHBDataEventI19CWorkerThreadResultED1Ev=0x08588c38 _ZN12CHBDataEventI19CWorkerThreadResultED0Ev=0x08588c68 _ZTV23CPNavUpdateCtrlJobEvent=0x0956df84 _ZN23CPNavUpdateCtrlJobEventC1ERK19CWorkerThreadResult=0x08588a64 _ZN23CPNavUpdateCtrlJobEventD1Ev=0x08588dd8 _ZN23CPNavUpdateCtrlJobEventD0Ev=0x08588df8 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CWorkerThreadResult {
public:
    CWorkerThreadResult(const CWorkerThreadResult &other);
    ~CWorkerThreadResult();

private:
    int m_data[12];
};

extern template class CHBDataEvent<CWorkerThreadResult>;
template CHBDataEvent<CWorkerThreadResult>::CHBDataEvent(const CWorkerThreadResult &);
template CHBDataEvent<CWorkerThreadResult>::~CHBDataEvent();

class CPNavUpdateCtrlJobEvent : public CHBDataEvent<CWorkerThreadResult> {
public:
    static const CHBEventType s_type __asm__("d_09ce0bd0");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_0856f964");

    CPNavUpdateCtrlJobEvent(const CWorkerThreadResult &data);
    virtual ~CPNavUpdateCtrlJobEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08588e24");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08588e4c");

private:
    static void deliver(CPNavUpdateCtrlJobEvent *event, CHBEventListener<CPNavUpdateCtrlJobEvent> *listener) __asm__("FUN_08588e84");
};

CPNavUpdateCtrlJobEvent::CPNavUpdateCtrlJobEvent(const CWorkerThreadResult &data) : CHBDataEvent<CWorkerThreadResult>(data)
{
}

CPNavUpdateCtrlJobEvent::~CPNavUpdateCtrlJobEvent()
{
}

void *CPNavUpdateCtrlJobEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CPNavUpdateCtrlJobEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CPNavUpdateCtrlJobEvent::deliver(CPNavUpdateCtrlJobEvent *event, CHBEventListener<CPNavUpdateCtrlJobEvent> *listener)
{
    listener->onEvent(event);
}

void CPNavUpdateCtrlJobEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

CHBEvent *createCPNavUpdateCtrlJobEvent(const CWorkerThreadResult &data) __asm__("FUN_08588a88");
CHBEvent *createCPNavUpdateCtrlJobEvent(const CWorkerThreadResult &data)
{
    return new CPNavUpdateCtrlJobEvent(data);
}

void sendCPNavUpdateCtrlJobEvent(const CWorkerThreadResult &data) __asm__("FUN_08588ac0");
void sendCPNavUpdateCtrlJobEvent(const CWorkerThreadResult &data)
{
    createCPNavUpdateCtrlJobEvent(data)->send();
}
