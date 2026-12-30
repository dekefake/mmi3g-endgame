/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN15CKeyPanelBufferC1ERKS_=0x085fd05c _ZN15CKeyPanelBufferD1Ev=0x085fd074 _ZTV12CHBDataEventI15CKeyPanelBufferE=0x0959b528 _ZN12CHBDataEventI15CKeyPanelBufferEC2ERKS0_=0x085fc1f4 _ZN12CHBDataEventI15CKeyPanelBufferED2Ev=0x085fc1c4 _ZN12CHBDataEventI15CKeyPanelBufferED1Ev=0x085fc3f8 _ZN12CHBDataEventI15CKeyPanelBufferED0Ev=0x085fc428 _ZTV32CKeyPanelWorkerNotificationEvent=0x0959b50c _ZN32CKeyPanelWorkerNotificationEventC1ERK15CKeyPanelBuffer=0x085fc22c _ZN32CKeyPanelWorkerNotificationEventD1Ev=0x085fc4ec _ZN32CKeyPanelWorkerNotificationEventD0Ev=0x085fc50c _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CKeyPanelBuffer {
public:
    CKeyPanelBuffer(const CKeyPanelBuffer &other);
    ~CKeyPanelBuffer();

private:
    int m_data[64];
};

extern template class CHBDataEvent<CKeyPanelBuffer>;
template CHBDataEvent<CKeyPanelBuffer>::CHBDataEvent(const CKeyPanelBuffer &);
template CHBDataEvent<CKeyPanelBuffer>::~CHBDataEvent();

class CKeyPanelWorkerNotificationEvent : public CHBDataEvent<CKeyPanelBuffer> {
public:
    static const CHBEventType s_type __asm__("d_09ce2b28");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_085fc5ec");
    static void removeReceiver(CHBEventReceiver *receiver) __asm__("FUN_085fc608");

    CKeyPanelWorkerNotificationEvent(const CKeyPanelBuffer &data);
    virtual ~CKeyPanelWorkerNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_085fc538");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_085fc560");

private:
    static void deliver(CKeyPanelWorkerNotificationEvent *event, CHBEventListener<CKeyPanelWorkerNotificationEvent> *listener) __asm__("FUN_085fc598");
};

CKeyPanelWorkerNotificationEvent::CKeyPanelWorkerNotificationEvent(const CKeyPanelBuffer &data) : CHBDataEvent<CKeyPanelBuffer>(data)
{
}

CKeyPanelWorkerNotificationEvent::~CKeyPanelWorkerNotificationEvent()
{
}

void *CKeyPanelWorkerNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CKeyPanelWorkerNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CKeyPanelWorkerNotificationEvent::deliver(CKeyPanelWorkerNotificationEvent *event, CHBEventListener<CKeyPanelWorkerNotificationEvent> *listener)
{
    listener->onEvent(event);
}

void CKeyPanelWorkerNotificationEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

void CKeyPanelWorkerNotificationEvent::removeReceiver(CHBEventReceiver *receiver)
{
    s_type.remove(receiver);
}

CHBEvent *createCKeyPanelWorkerNotificationEvent(const CKeyPanelBuffer &data) __asm__("FUN_085fc250");
CHBEvent *createCKeyPanelWorkerNotificationEvent(const CKeyPanelBuffer &data)
{
    return new CKeyPanelWorkerNotificationEvent(data);
}
