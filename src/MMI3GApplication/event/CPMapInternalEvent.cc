/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN17CPMapInternalDataC1ERKS_=0x0856d670 _ZN17CPMapInternalDataD1Ev=0x0856d68a _ZTV12CHBDataEventI17CPMapInternalDataE=0x09561bc4 _ZN12CHBDataEventI17CPMapInternalDataEC2ERKS0_=0x0856a500 _ZN12CHBDataEventI17CPMapInternalDataED2Ev=0x0856a4d0 _ZN12CHBDataEventI17CPMapInternalDataED1Ev=0x0856aae0 _ZN12CHBDataEventI17CPMapInternalDataED0Ev=0x0856ab10 _ZTV18CPMapInternalEvent=0x09561ba8 _ZN18CPMapInternalEventC1ERK17CPMapInternalData=0x0856a538 _ZN18CPMapInternalEventD1Ev=0x0856be5c _ZN18CPMapInternalEventD0Ev=0x0856be7c _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CPMapInternalData {
public:
    CPMapInternalData(const CPMapInternalData &other);
    ~CPMapInternalData();

private:
    int m_data[3];
};

extern template class CHBDataEvent<CPMapInternalData>;
template CHBDataEvent<CPMapInternalData>::CHBDataEvent(const CPMapInternalData &);
template CHBDataEvent<CPMapInternalData>::~CHBDataEvent();

class CPMapInternalEvent : public CHBDataEvent<CPMapInternalData> {
public:
    static const CHBEventType s_type __asm__("d_09ce0894");

    CPMapInternalEvent(const CPMapInternalData &data);
    virtual ~CPMapInternalEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0856bea8");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_0856bed0");

private:
    static void deliver(CPMapInternalEvent *event, CHBEventListener<CPMapInternalEvent> *listener) __asm__("FUN_0856bf08");
};

CPMapInternalEvent::CPMapInternalEvent(const CPMapInternalData &data) : CHBDataEvent<CPMapInternalData>(data)
{
}

CPMapInternalEvent::~CPMapInternalEvent()
{
}

void *CPMapInternalEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CPMapInternalEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CPMapInternalEvent::deliver(CPMapInternalEvent *event, CHBEventListener<CPMapInternalEvent> *listener)
{
    listener->onEvent(event);
}

CHBEvent *createCPMapInternalEvent(const CPMapInternalData &data) __asm__("FUN_0856a55c");
CHBEvent *createCPMapInternalEvent(const CPMapInternalData &data)
{
    return new CPMapInternalEvent(data);
}
