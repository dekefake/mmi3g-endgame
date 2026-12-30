/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZTV12CHBDataEventI29CPhonebookDownloadCtrlFSMDataE=0x099e5a44 _ZN12CHBDataEventI29CPhonebookDownloadCtrlFSMDataEC2ERKS0_=0x0921e2b8 _ZN12CHBDataEventI29CPhonebookDownloadCtrlFSMDataED2Ev=0x0921e2e8 _ZN12CHBDataEventI29CPhonebookDownloadCtrlFSMDataED1Ev=0x0922173c _ZN12CHBDataEventI29CPhonebookDownloadCtrlFSMDataED0Ev=0x0922175c _ZTV30CPhonebookDownloadCtrlFSMEvent=0x099e5a28 _ZN30CPhonebookDownloadCtrlFSMEventC1ERK29CPhonebookDownloadCtrlFSMData=0x0921e308 _ZN30CPhonebookDownloadCtrlFSMEventD1Ev=0x09221814 _ZN30CPhonebookDownloadCtrlFSMEventD0Ev=0x09221834 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV38CPhonebookDownloadCtrlFSMEventListener=0x099e5a60 _ZN38CPhonebookDownloadCtrlFSMEventListenerC2Ev=0x0921d7a4 _ZN38CPhonebookDownloadCtrlFSMEventListenerD2Ev=0x0921d784 _ZN38CPhonebookDownloadCtrlFSMEventListenerD1Ev=0x0921d7c8 _ZN38CPhonebookDownloadCtrlFSMEventListenerD0Ev=0x0921d7e8 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

struct CPhonebookDownloadCtrlFSMData {
    int m_value;
};

extern template class CHBDataEvent<CPhonebookDownloadCtrlFSMData>;
template CHBDataEvent<CPhonebookDownloadCtrlFSMData>::CHBDataEvent(const CPhonebookDownloadCtrlFSMData &);
template CHBDataEvent<CPhonebookDownloadCtrlFSMData>::~CHBDataEvent();

class CPhonebookDownloadCtrlFSMEvent;

class CPhonebookDownloadCtrlFSMEventListener : public CHBEventReceiver {
public:
    CPhonebookDownloadCtrlFSMEventListener();
    virtual ~CPhonebookDownloadCtrlFSMEventListener();
    virtual void onEvent(CPhonebookDownloadCtrlFSMEvent *event) = 0;
};

class CPhonebookDownloadCtrlFSMEvent : public CHBDataEvent<CPhonebookDownloadCtrlFSMData> {
public:
    static const CHBEventType s_type __asm__("d_09d834fc");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_0921d528");
    static void removeReceiver(CHBEventReceiver *receiver) __asm__("FUN_0921d544");

    CPhonebookDownloadCtrlFSMEvent(const CPhonebookDownloadCtrlFSMData &data);
    virtual ~CPhonebookDownloadCtrlFSMEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09221860");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_09221888");

private:
    static void deliver(CPhonebookDownloadCtrlFSMEvent *event, CPhonebookDownloadCtrlFSMEventListener *listener) __asm__("FUN_092218c0");
};

CPhonebookDownloadCtrlFSMEvent::CPhonebookDownloadCtrlFSMEvent(const CPhonebookDownloadCtrlFSMData &data) : CHBDataEvent<CPhonebookDownloadCtrlFSMData>(data)
{
}

CPhonebookDownloadCtrlFSMEvent::~CPhonebookDownloadCtrlFSMEvent()
{
}

void *CPhonebookDownloadCtrlFSMEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CPhonebookDownloadCtrlFSMEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CPhonebookDownloadCtrlFSMEvent::deliver(CPhonebookDownloadCtrlFSMEvent *event, CPhonebookDownloadCtrlFSMEventListener *listener)
{
    listener->onEvent(event);
}

CPhonebookDownloadCtrlFSMEventListener::CPhonebookDownloadCtrlFSMEventListener()
{
}

CPhonebookDownloadCtrlFSMEventListener::~CPhonebookDownloadCtrlFSMEventListener()
{
}

void CPhonebookDownloadCtrlFSMEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

void CPhonebookDownloadCtrlFSMEvent::removeReceiver(CHBEventReceiver *receiver)
{
    s_type.remove(receiver);
}

CHBEvent *createCPhonebookDownloadCtrlFSMEvent(const CPhonebookDownloadCtrlFSMData &data) __asm__("FUN_0921e32c");
CHBEvent *createCPhonebookDownloadCtrlFSMEvent(const CPhonebookDownloadCtrlFSMData &data)
{
    return new CPhonebookDownloadCtrlFSMEvent(data);
}
