/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN21CWorkerThreadInfoDataC1ERKS_=0x085e6304 _ZN21CWorkerThreadInfoDataD1Ev=0x085e5eb4 _ZTV12CHBDataEventI21CWorkerThreadInfoDataE=0x09595104 _ZN12CHBDataEventI21CWorkerThreadInfoDataEC2ERKS0_=0x085e6318 _ZN12CHBDataEventI21CWorkerThreadInfoDataED2Ev=0x085e62d4 _ZN12CHBDataEventI21CWorkerThreadInfoDataED1Ev=0x085e6420 _ZN12CHBDataEventI21CWorkerThreadInfoDataED0Ev=0x085e6450 _ZTV22CWorkerThreadInfoEvent=0x095950e8 _ZN22CWorkerThreadInfoEventC1ERK21CWorkerThreadInfoData=0x085e6350 _ZN22CWorkerThreadInfoEventD1Ev=0x085e655c _ZN22CWorkerThreadInfoEventD0Ev=0x085e657c _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CWorkerThreadInfoData {
public:
    CWorkerThreadInfoData(const CWorkerThreadInfoData &other);
    ~CWorkerThreadInfoData();

private:
    int m_data;
};

extern template class CHBDataEvent<CWorkerThreadInfoData>;
template CHBDataEvent<CWorkerThreadInfoData>::CHBDataEvent(const CWorkerThreadInfoData &);
template CHBDataEvent<CWorkerThreadInfoData>::~CHBDataEvent();

class CWorkerThreadInfoEvent : public CHBDataEvent<CWorkerThreadInfoData> {
public:
    static const CHBEventType s_type __asm__("d_09ce1f6c");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_085e4f90");
    static void removeReceiver(CHBEventReceiver *receiver) __asm__("FUN_085e4fec");

    CWorkerThreadInfoEvent(const CWorkerThreadInfoData &data);
    virtual ~CWorkerThreadInfoEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_085e65a8");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_085e65d0");

private:
    static void deliver(CWorkerThreadInfoEvent *event, CHBEventListener<CWorkerThreadInfoEvent> *listener) __asm__("FUN_085e6608");
};

CWorkerThreadInfoEvent::CWorkerThreadInfoEvent(const CWorkerThreadInfoData &data) : CHBDataEvent<CWorkerThreadInfoData>(data)
{
}

CWorkerThreadInfoEvent::~CWorkerThreadInfoEvent()
{
}

void *CWorkerThreadInfoEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CWorkerThreadInfoEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CWorkerThreadInfoEvent::deliver(CWorkerThreadInfoEvent *event, CHBEventListener<CWorkerThreadInfoEvent> *listener)
{
    listener->onEvent(event);
}

void CWorkerThreadInfoEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

void CWorkerThreadInfoEvent::removeReceiver(CHBEventReceiver *receiver)
{
    s_type.remove(receiver);
}

CHBEvent *createCWorkerThreadInfoEvent(const CWorkerThreadInfoData &data) __asm__("FUN_085e6374");
CHBEvent *createCWorkerThreadInfoEvent(const CWorkerThreadInfoData &data)
{
    return new CWorkerThreadInfoEvent(data);
}

void sendCWorkerThreadInfoEvent(const CWorkerThreadInfoData &data) __asm__("FUN_085e63ac");
void sendCWorkerThreadInfoEvent(const CWorkerThreadInfoData &data)
{
    createCWorkerThreadInfoEvent(data)->send();
}
