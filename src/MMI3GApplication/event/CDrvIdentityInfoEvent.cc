/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN17CHddDriveIdentityC1ERKS_=0x08536cd8 _ZN17CHddDriveIdentityD1Ev=0x085398ec _ZTV12CHBDataEventI17CHddDriveIdentityE=0x09552e24 _ZN12CHBDataEventI17CHddDriveIdentityEC2ERKS0_=0x08536cec _ZN12CHBDataEventI17CHddDriveIdentityED2Ev=0x0853671c _ZN12CHBDataEventI17CHddDriveIdentityED1Ev=0x08537030 _ZN12CHBDataEventI17CHddDriveIdentityED0Ev=0x08537060 _ZTV21CDrvIdentityInfoEvent=0x09552e08 _ZN21CDrvIdentityInfoEventC1ERK17CHddDriveIdentity=0x08536d24 _ZN21CDrvIdentityInfoEventD1Ev=0x085371fc _ZN21CDrvIdentityInfoEventD0Ev=0x0853721c _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CHddDriveIdentity {
public:
    CHddDriveIdentity(const CHddDriveIdentity &other);
    ~CHddDriveIdentity();

private:
    int m_data[3];
};

extern template class CHBDataEvent<CHddDriveIdentity>;
template CHBDataEvent<CHddDriveIdentity>::CHBDataEvent(const CHddDriveIdentity &);
template CHBDataEvent<CHddDriveIdentity>::~CHBDataEvent();

class CDrvIdentityInfoEvent : public CHBDataEvent<CHddDriveIdentity> {
public:
    static const CHBEventType s_type __asm__("d_09cdfaf4");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_0852e608");
    static void removeReceiver(CHBEventReceiver *receiver) __asm__("FUN_0852e6e8");

    CDrvIdentityInfoEvent(const CHddDriveIdentity &data);
    virtual ~CDrvIdentityInfoEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08537248");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08537270");

private:
    static void deliver(CDrvIdentityInfoEvent *event, CHBEventListener<CDrvIdentityInfoEvent> *listener) __asm__("FUN_08537400");
};

CDrvIdentityInfoEvent::CDrvIdentityInfoEvent(const CHddDriveIdentity &data) : CHBDataEvent<CHddDriveIdentity>(data)
{
}

CDrvIdentityInfoEvent::~CDrvIdentityInfoEvent()
{
}

void *CDrvIdentityInfoEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CDrvIdentityInfoEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CDrvIdentityInfoEvent::deliver(CDrvIdentityInfoEvent *event, CHBEventListener<CDrvIdentityInfoEvent> *listener)
{
    listener->onEvent(event);
}

void CDrvIdentityInfoEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

void CDrvIdentityInfoEvent::removeReceiver(CHBEventReceiver *receiver)
{
    s_type.remove(receiver);
}

CHBEvent *createCDrvIdentityInfoEvent(const CHddDriveIdentity &data) __asm__("FUN_08536d48");
CHBEvent *createCDrvIdentityInfoEvent(const CHddDriveIdentity &data)
{
    return new CDrvIdentityInfoEvent(data);
}
