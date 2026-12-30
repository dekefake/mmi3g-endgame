/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN12CNdrInfoDataC1ERKS_=0x08542ebc _ZN12CNdrInfoDataD1Ev=0x08542cb0 _ZTV12CHBDataEventI12CNdrInfoDataE=0x09554c10 _ZN12CHBDataEventI12CNdrInfoDataEC2ERKS0_=0x08542ee0 _ZN12CHBDataEventI12CNdrInfoDataED2Ev=0x08542e8c _ZN12CHBDataEventI12CNdrInfoDataED1Ev=0x085430e0 _ZN12CHBDataEventI12CNdrInfoDataED0Ev=0x08543110 _ZTV13CNdrInfoEvent=0x09554bf4 _ZN13CNdrInfoEventC1ERK12CNdrInfoData=0x08542f18 _ZN13CNdrInfoEventD1Ev=0x085431d4 _ZN13CNdrInfoEventD0Ev=0x085431f4 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CNdrInfoData {
public:
    CNdrInfoData(const CNdrInfoData &other);
    ~CNdrInfoData();

private:
    int m_data[10];
};

extern template class CHBDataEvent<CNdrInfoData>;
template CHBDataEvent<CNdrInfoData>::CHBDataEvent(const CNdrInfoData &);
template CHBDataEvent<CNdrInfoData>::~CHBDataEvent();

class CNdrInfoEvent : public CHBDataEvent<CNdrInfoData> {
public:
    static const CHBEventType s_type __asm__("d_09cdfe28");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_08540f54");

    CNdrInfoEvent(const CNdrInfoData &data);
    virtual ~CNdrInfoEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08543220");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08543248");

private:
    static void deliver(CNdrInfoEvent *event, CHBEventListener<CNdrInfoEvent> *listener) __asm__("FUN_08543280");
};

CNdrInfoEvent::CNdrInfoEvent(const CNdrInfoData &data) : CHBDataEvent<CNdrInfoData>(data)
{
}

CNdrInfoEvent::~CNdrInfoEvent()
{
}

void *CNdrInfoEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CNdrInfoEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CNdrInfoEvent::deliver(CNdrInfoEvent *event, CHBEventListener<CNdrInfoEvent> *listener)
{
    listener->onEvent(event);
}

void CNdrInfoEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

CHBEvent *createCNdrInfoEvent(const CNdrInfoData &data) __asm__("FUN_08542f3c");
CHBEvent *createCNdrInfoEvent(const CNdrInfoData &data)
{
    return new CNdrInfoEvent(data);
}
