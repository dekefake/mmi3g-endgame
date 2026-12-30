/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZTV12CHBDataEventI20CDABTunerIPCheckDataE=0x096989ac _ZN12CHBDataEventI20CDABTunerIPCheckDataEC2ERKS0_=0x088bbcdc _ZN12CHBDataEventI20CDABTunerIPCheckDataED2Ev=0x088bbd0c _ZN12CHBDataEventI20CDABTunerIPCheckDataED1Ev=0x088bbf30 _ZN12CHBDataEventI20CDABTunerIPCheckDataED0Ev=0x088bbf50 _ZTV21CDABTunerIPCheckEvent=0x09698990 _ZN21CDABTunerIPCheckEventC1ERK20CDABTunerIPCheckData=0x088bbd2c _ZN21CDABTunerIPCheckEventD1Ev=0x088bc058 _ZN21CDABTunerIPCheckEventD0Ev=0x088bc078 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

struct CDABTunerIPCheckData {
    int m_value;
};

extern template class CHBDataEvent<CDABTunerIPCheckData>;
template CHBDataEvent<CDABTunerIPCheckData>::CHBDataEvent(const CDABTunerIPCheckData &);
template CHBDataEvent<CDABTunerIPCheckData>::~CHBDataEvent();

class CDABTunerIPCheckEvent : public CHBDataEvent<CDABTunerIPCheckData> {
public:
    static const CHBEventType s_type __asm__("d_09d00958");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_088aec84");

    CDABTunerIPCheckEvent(const CDABTunerIPCheckData &data);
    virtual ~CDABTunerIPCheckEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_088bc0a4");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_088bc0cc");

private:
    static void deliver(CDABTunerIPCheckEvent *event, CHBEventListener<CDABTunerIPCheckEvent> *listener) __asm__("FUN_088bc104");
};

CDABTunerIPCheckEvent::CDABTunerIPCheckEvent(const CDABTunerIPCheckData &data) : CHBDataEvent<CDABTunerIPCheckData>(data)
{
}

CDABTunerIPCheckEvent::~CDABTunerIPCheckEvent()
{
}

void *CDABTunerIPCheckEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CDABTunerIPCheckEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CDABTunerIPCheckEvent::deliver(CDABTunerIPCheckEvent *event, CHBEventListener<CDABTunerIPCheckEvent> *listener)
{
    listener->onEvent(event);
}

void CDABTunerIPCheckEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

CHBEvent *createCDABTunerIPCheckEvent(const CDABTunerIPCheckData &data) __asm__("FUN_088bbd50");
CHBEvent *createCDABTunerIPCheckEvent(const CDABTunerIPCheckData &data)
{
    return new CDABTunerIPCheckEvent(data);
}

void sendCDABTunerIPCheckEvent(const CDABTunerIPCheckData &data) __asm__("FUN_088bbd88");
void sendCDABTunerIPCheckEvent(const CDABTunerIPCheckData &data)
{
    createCDABTunerIPCheckEvent(data)->send();
}
