/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZTV12CHBDataEventI15CTmcDataFSMDataE=0x093e5a90 _ZN12CHBDataEventI15CTmcDataFSMDataEC2ERKS0_=0x080e87ac _ZN12CHBDataEventI15CTmcDataFSMDataED2Ev=0x080e87dc _ZN12CHBDataEventI15CTmcDataFSMDataED1Ev=0x080e888c _ZN12CHBDataEventI15CTmcDataFSMDataED0Ev=0x080e88ac _ZTV16CTmcDataFSMEvent=0x093e5a74 _ZN16CTmcDataFSMEventC1ERK15CTmcDataFSMData=0x080e87fc _ZN16CTmcDataFSMEventD1Ev=0x080e8964 _ZN16CTmcDataFSMEventD0Ev=0x080e8984 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 */
#include "CHBEvent.h"

#pragma interface

struct CTmcDataFSMData {
    int m_value;
};

extern template class CHBDataEvent<CTmcDataFSMData>;
template CHBDataEvent<CTmcDataFSMData>::CHBDataEvent(const CTmcDataFSMData &);
template CHBDataEvent<CTmcDataFSMData>::~CHBDataEvent();

class CTmcDataFSMEvent : public CHBDataEvent<CTmcDataFSMData> {
public:
    static const CHBEventType s_type __asm__("d_09a6c974");

    CTmcDataFSMEvent(const CTmcDataFSMData &data);
    virtual ~CTmcDataFSMEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_080e89b0");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_080e89d8");

private:
    static void deliver(CTmcDataFSMEvent *event, CHBEventListener<CTmcDataFSMEvent> *listener) __asm__("FUN_080e8a10");
};

CTmcDataFSMEvent::CTmcDataFSMEvent(const CTmcDataFSMData &data) : CHBDataEvent<CTmcDataFSMData>(data)
{
}

CTmcDataFSMEvent::~CTmcDataFSMEvent()
{
}

void *CTmcDataFSMEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CTmcDataFSMEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CTmcDataFSMEvent::deliver(CTmcDataFSMEvent *event, CHBEventListener<CTmcDataFSMEvent> *listener)
{
    listener->onEvent(event);
}
