/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN19CDriveLoaderMessageC1ERKS_=0x083cfc40 _ZN19CDriveLoaderMessageD1Ev=0x083cfc74 _ZTV12CHBDataEventI19CDriveLoaderMessageE=0x094f7a50 _ZN12CHBDataEventI19CDriveLoaderMessageEC2ERKS0_=0x083cffbc _ZN12CHBDataEventI19CDriveLoaderMessageED2Ev=0x083cff8c _ZN12CHBDataEventI19CDriveLoaderMessageED1Ev=0x083d049c _ZN12CHBDataEventI19CDriveLoaderMessageED0Ev=0x083d04cc _ZTV20CGInternalDriveEvent=0x094f7a34 _ZN20CGInternalDriveEventC1ERK19CDriveLoaderMessage=0x083cfff4 _ZN20CGInternalDriveEventD1Ev=0x083d05d8 _ZN20CGInternalDriveEventD0Ev=0x083d05f8 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CDriveLoaderMessage {
public:
    CDriveLoaderMessage(const CDriveLoaderMessage &other);
    ~CDriveLoaderMessage();

private:
    int m_data[69];
};

extern template class CHBDataEvent<CDriveLoaderMessage>;
template CHBDataEvent<CDriveLoaderMessage>::CHBDataEvent(const CDriveLoaderMessage &);
template CHBDataEvent<CDriveLoaderMessage>::~CHBDataEvent();

class CGInternalDriveEvent : public CHBDataEvent<CDriveLoaderMessage> {
public:
    static const CHBEventType s_type __asm__("d_09cd9f74");
    static void removeReceiver(CHBEventReceiver *receiver) __asm__("FUN_083ce040");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_083ce178");

    CGInternalDriveEvent(const CDriveLoaderMessage &data);
    virtual ~CGInternalDriveEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_083d0624");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_083d064c");

private:
    static void deliver(CGInternalDriveEvent *event, CHBEventListener<CGInternalDriveEvent> *listener) __asm__("FUN_083d0684");
};

CGInternalDriveEvent::CGInternalDriveEvent(const CDriveLoaderMessage &data) : CHBDataEvent<CDriveLoaderMessage>(data)
{
}

CGInternalDriveEvent::~CGInternalDriveEvent()
{
}

void *CGInternalDriveEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CGInternalDriveEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CGInternalDriveEvent::deliver(CGInternalDriveEvent *event, CHBEventListener<CGInternalDriveEvent> *listener)
{
    listener->onEvent(event);
}

void CGInternalDriveEvent::removeReceiver(CHBEventReceiver *receiver)
{
    s_type.remove(receiver);
}

void CGInternalDriveEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

CHBEvent *createCGInternalDriveEvent(const CDriveLoaderMessage &data) __asm__("FUN_083d0018");
CHBEvent *createCGInternalDriveEvent(const CDriveLoaderMessage &data)
{
    return new CGInternalDriveEvent(data);
}
