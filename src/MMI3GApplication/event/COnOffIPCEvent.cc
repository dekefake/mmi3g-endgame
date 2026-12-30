/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 memcpy=0x08049910 _ZTV12CHBDataEventI13COnOffIPCDataE=0x0959e404 _ZN12CHBDataEventI13COnOffIPCDataEC2ERKS0_=0x0860085c _ZN12CHBDataEventI13COnOffIPCDataED2Ev=0x08600898 _ZN12CHBDataEventI13COnOffIPCDataED1Ev=0x08600a2c _ZN12CHBDataEventI13COnOffIPCDataED0Ev=0x08600a4c _ZTV14COnOffIPCEvent=0x0959e3e8 _ZN14COnOffIPCEventC1ERK13COnOffIPCData=0x086008b8 _ZN14COnOffIPCEventD1Ev=0x08600b04 _ZN14COnOffIPCEventD0Ev=0x08600b24 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

struct COnOffIPCData {
    int m_data[5];
};

extern template class CHBDataEvent<COnOffIPCData>;
template CHBDataEvent<COnOffIPCData>::CHBDataEvent(const COnOffIPCData &);
template CHBDataEvent<COnOffIPCData>::~CHBDataEvent();

class COnOffIPCEvent : public CHBDataEvent<COnOffIPCData> {
public:
    static const CHBEventType s_type __asm__("d_09ce2d70");

    COnOffIPCEvent(const COnOffIPCData &data);
    virtual ~COnOffIPCEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08600b50");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08600b78");

private:
    static void deliver(COnOffIPCEvent *event, CHBEventListener<COnOffIPCEvent> *listener) __asm__("FUN_08600bb0");
};

COnOffIPCEvent::COnOffIPCEvent(const COnOffIPCData &data) : CHBDataEvent<COnOffIPCData>(data)
{
}

COnOffIPCEvent::~COnOffIPCEvent()
{
}

void *COnOffIPCEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void COnOffIPCEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void COnOffIPCEvent::deliver(COnOffIPCEvent *event, CHBEventListener<COnOffIPCEvent> *listener)
{
    listener->onEvent(event);
}

CHBEvent *createCOnOffIPCEvent(const COnOffIPCData &data) __asm__("FUN_086008dc");
CHBEvent *createCOnOffIPCEvent(const COnOffIPCData &data)
{
    return new COnOffIPCEvent(data);
}
