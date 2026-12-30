/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN27CPersistencyTransactionDataC1ERKS_=0x085164fc _ZN27CPersistencyTransactionDataD1Ev=0x085164e4 _ZTV12CHBDataEventI27CPersistencyTransactionDataE=0x09549c78 _ZN12CHBDataEventI27CPersistencyTransactionDataEC2ERKS0_=0x0851796c _ZN12CHBDataEventI27CPersistencyTransactionDataED2Ev=0x0851793c _ZN12CHBDataEventI27CPersistencyTransactionDataED1Ev=0x08517c6c _ZN12CHBDataEventI27CPersistencyTransactionDataED0Ev=0x08517c9c _ZTV28CPersistencyTransactionEvent=0x09549c5c _ZN28CPersistencyTransactionEventC1ERK27CPersistencyTransactionData=0x085179a4 _ZN28CPersistencyTransactionEventD1Ev=0x08517d8c _ZN28CPersistencyTransactionEventD0Ev=0x08517dac _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CPersistencyTransactionData {
public:
    CPersistencyTransactionData(const CPersistencyTransactionData &other);
    ~CPersistencyTransactionData();

private:
    int m_data[6];
};

extern template class CHBDataEvent<CPersistencyTransactionData>;
template CHBDataEvent<CPersistencyTransactionData>::CHBDataEvent(const CPersistencyTransactionData &);
template CHBDataEvent<CPersistencyTransactionData>::~CHBDataEvent();

class CPersistencyTransactionEvent : public CHBDataEvent<CPersistencyTransactionData> {
public:
    static const CHBEventType s_type __asm__("d_09cdf4a0");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_08513edc");

    CPersistencyTransactionEvent(const CPersistencyTransactionData &data);
    virtual ~CPersistencyTransactionEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08517dd8");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08517e00");

private:
    static void deliver(CPersistencyTransactionEvent *event, CHBEventListener<CPersistencyTransactionEvent> *listener) __asm__("FUN_08517e38");
};

CPersistencyTransactionEvent::CPersistencyTransactionEvent(const CPersistencyTransactionData &data) : CHBDataEvent<CPersistencyTransactionData>(data)
{
}

CPersistencyTransactionEvent::~CPersistencyTransactionEvent()
{
}

void *CPersistencyTransactionEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CPersistencyTransactionEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CPersistencyTransactionEvent::deliver(CPersistencyTransactionEvent *event, CHBEventListener<CPersistencyTransactionEvent> *listener)
{
    listener->onEvent(event);
}

void CPersistencyTransactionEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

CHBEvent *createCPersistencyTransactionEvent(const CPersistencyTransactionData &data) __asm__("FUN_085179c8");
CHBEvent *createCPersistencyTransactionEvent(const CPersistencyTransactionData &data)
{
    return new CPersistencyTransactionEvent(data);
}
