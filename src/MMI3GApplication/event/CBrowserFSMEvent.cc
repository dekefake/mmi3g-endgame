/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZTV12CHBDataEventI15CBrowserFSMDataE=0x096571e4 _ZN12CHBDataEventI15CBrowserFSMDataEC2ERKS0_=0x0881e434 _ZN12CHBDataEventI15CBrowserFSMDataED2Ev=0x0881e464 _ZN12CHBDataEventI15CBrowserFSMDataED1Ev=0x0881e518 _ZN12CHBDataEventI15CBrowserFSMDataED0Ev=0x0881e538 _ZTV16CBrowserFSMEvent=0x096571c8 _ZN16CBrowserFSMEventC1ERK15CBrowserFSMData=0x0881e484 _ZN16CBrowserFSMEventD1Ev=0x0881e5f0 _ZN16CBrowserFSMEventD0Ev=0x0881e610 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 */
#include "CHBEvent.h"

#pragma interface

struct CBrowserFSMData {
    int m_value;
};

extern template class CHBDataEvent<CBrowserFSMData>;
template CHBDataEvent<CBrowserFSMData>::CHBDataEvent(const CBrowserFSMData &);
template CHBDataEvent<CBrowserFSMData>::~CHBDataEvent();

class CBrowserFSMEvent : public CHBDataEvent<CBrowserFSMData> {
public:
    static const CHBEventType s_type __asm__("d_09cfc734");

    CBrowserFSMEvent(const CBrowserFSMData &data);
    virtual ~CBrowserFSMEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0881e63c");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_0881e664");

private:
    static void deliver(CBrowserFSMEvent *event, CHBEventListener<CBrowserFSMEvent> *listener) __asm__("FUN_0881e69c");
};

CBrowserFSMEvent::CBrowserFSMEvent(const CBrowserFSMData &data) : CHBDataEvent<CBrowserFSMData>(data)
{
}

CBrowserFSMEvent::~CBrowserFSMEvent()
{
}

void *CBrowserFSMEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CBrowserFSMEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CBrowserFSMEvent::deliver(CBrowserFSMEvent *event, CHBEventListener<CBrowserFSMEvent> *listener)
{
    listener->onEvent(event);
}
