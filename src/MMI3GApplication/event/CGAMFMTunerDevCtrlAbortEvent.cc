/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 memcpy=0x08049910 _ZTV12CHBDataEventI27CGAMFMTunerDevCtrlAbortDataE=0x094929a8 _ZN12CHBDataEventI27CGAMFMTunerDevCtrlAbortDataEC2ERKS0_=0x083597b8 _ZN12CHBDataEventI27CGAMFMTunerDevCtrlAbortDataED2Ev=0x083597f4 _ZN12CHBDataEventI27CGAMFMTunerDevCtrlAbortDataED1Ev=0x083598b8 _ZN12CHBDataEventI27CGAMFMTunerDevCtrlAbortDataED0Ev=0x083598d8 _ZTV28CGAMFMTunerDevCtrlAbortEvent=0x0949298c _ZN28CGAMFMTunerDevCtrlAbortEventC1ERK27CGAMFMTunerDevCtrlAbortData=0x08359814 _ZN28CGAMFMTunerDevCtrlAbortEventD1Ev=0x083599e0 _ZN28CGAMFMTunerDevCtrlAbortEventD0Ev=0x08359a00 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

struct CGAMFMTunerDevCtrlAbortData {
    int m_data[4];
};

extern template class CHBDataEvent<CGAMFMTunerDevCtrlAbortData>;
template CHBDataEvent<CGAMFMTunerDevCtrlAbortData>::CHBDataEvent(const CGAMFMTunerDevCtrlAbortData &);
template CHBDataEvent<CGAMFMTunerDevCtrlAbortData>::~CHBDataEvent();

class CGAMFMTunerDevCtrlAbortEvent : public CHBDataEvent<CGAMFMTunerDevCtrlAbortData> {
public:
    static const CHBEventType s_type __asm__("d_09cd90a8");
    static void removeReceiver(CHBEventReceiver *receiver) __asm__("FUN_083457b4");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_083457d0");

    CGAMFMTunerDevCtrlAbortEvent(const CGAMFMTunerDevCtrlAbortData &data);
    virtual ~CGAMFMTunerDevCtrlAbortEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08359a2c");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08359a54");

private:
    static void deliver(CGAMFMTunerDevCtrlAbortEvent *event, CHBEventListener<CGAMFMTunerDevCtrlAbortEvent> *listener) __asm__("FUN_08359a8c");
};

CGAMFMTunerDevCtrlAbortEvent::CGAMFMTunerDevCtrlAbortEvent(const CGAMFMTunerDevCtrlAbortData &data) : CHBDataEvent<CGAMFMTunerDevCtrlAbortData>(data)
{
}

CGAMFMTunerDevCtrlAbortEvent::~CGAMFMTunerDevCtrlAbortEvent()
{
}

void *CGAMFMTunerDevCtrlAbortEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CGAMFMTunerDevCtrlAbortEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CGAMFMTunerDevCtrlAbortEvent::deliver(CGAMFMTunerDevCtrlAbortEvent *event, CHBEventListener<CGAMFMTunerDevCtrlAbortEvent> *listener)
{
    listener->onEvent(event);
}

void CGAMFMTunerDevCtrlAbortEvent::removeReceiver(CHBEventReceiver *receiver)
{
    s_type.remove(receiver);
}

void CGAMFMTunerDevCtrlAbortEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

CHBEvent *createCGAMFMTunerDevCtrlAbortEvent(const CGAMFMTunerDevCtrlAbortData &data) __asm__("FUN_08359838");
CHBEvent *createCGAMFMTunerDevCtrlAbortEvent(const CGAMFMTunerDevCtrlAbortData &data)
{
    return new CGAMFMTunerDevCtrlAbortEvent(data);
}

void sendCGAMFMTunerDevCtrlAbortEvent(const CGAMFMTunerDevCtrlAbortData &data) __asm__("FUN_08359870");
void sendCGAMFMTunerDevCtrlAbortEvent(const CGAMFMTunerDevCtrlAbortData &data)
{
    createCGAMFMTunerDevCtrlAbortEvent(data)->send();
}
