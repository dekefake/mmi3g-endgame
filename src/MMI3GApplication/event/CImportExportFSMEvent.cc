/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZTV12CHBDataEventI20CImportExportFSMDataE=0x095789a0 _ZN12CHBDataEventI20CImportExportFSMDataEC2ERKS0_=0x085a1f70 _ZN12CHBDataEventI20CImportExportFSMDataED2Ev=0x085a1fa0 _ZN12CHBDataEventI20CImportExportFSMDataED1Ev=0x085a2d8c _ZN12CHBDataEventI20CImportExportFSMDataED0Ev=0x085a2dac _ZTV21CImportExportFSMEvent=0x09578984 _ZN21CImportExportFSMEventC1ERK20CImportExportFSMData=0x085a1fc0 _ZN21CImportExportFSMEventD1Ev=0x085a3078 _ZN21CImportExportFSMEventD0Ev=0x085a3098 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV29CImportExportFSMEventListener=0x095789bc _ZN29CImportExportFSMEventListenerC2Ev=0x085a1f00 _ZN29CImportExportFSMEventListenerD2Ev=0x085a1ee0 _ZN29CImportExportFSMEventListenerD1Ev=0x085a1f24 _ZN29CImportExportFSMEventListenerD0Ev=0x085a1f44 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

struct CImportExportFSMData {
    int m_value;
};

extern template class CHBDataEvent<CImportExportFSMData>;
template CHBDataEvent<CImportExportFSMData>::CHBDataEvent(const CImportExportFSMData &);
template CHBDataEvent<CImportExportFSMData>::~CHBDataEvent();

class CImportExportFSMEvent;

class CImportExportFSMEventListener : public CHBEventReceiver {
public:
    CImportExportFSMEventListener();
    virtual ~CImportExportFSMEventListener();
    virtual void onEvent(CImportExportFSMEvent *event) = 0;
};

class CImportExportFSMEvent : public CHBDataEvent<CImportExportFSMData> {
public:
    static const CHBEventType s_type __asm__("d_09ce1474");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_085a1d98");
    static void removeReceiver(CHBEventReceiver *receiver) __asm__("FUN_085a1db4");

    CImportExportFSMEvent(const CImportExportFSMData &data);
    virtual ~CImportExportFSMEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_085a30c4");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_085a30ec");

private:
    static void deliver(CImportExportFSMEvent *event, CImportExportFSMEventListener *listener) __asm__("FUN_085a3124");
};

CImportExportFSMEvent::CImportExportFSMEvent(const CImportExportFSMData &data) : CHBDataEvent<CImportExportFSMData>(data)
{
}

CImportExportFSMEvent::~CImportExportFSMEvent()
{
}

void *CImportExportFSMEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CImportExportFSMEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CImportExportFSMEvent::deliver(CImportExportFSMEvent *event, CImportExportFSMEventListener *listener)
{
    listener->onEvent(event);
}

CImportExportFSMEventListener::CImportExportFSMEventListener()
{
}

CImportExportFSMEventListener::~CImportExportFSMEventListener()
{
}

void CImportExportFSMEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

void CImportExportFSMEvent::removeReceiver(CHBEventReceiver *receiver)
{
    s_type.remove(receiver);
}

CHBEvent *createCImportExportFSMEvent(const CImportExportFSMData &data) __asm__("FUN_085a1fe4");
CHBEvent *createCImportExportFSMEvent(const CImportExportFSMData &data)
{
    return new CImportExportFSMEvent(data);
}
