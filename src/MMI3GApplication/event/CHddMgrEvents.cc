/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN20CHddPartitionDetailsC1ERKS_=0x08535a64 _ZN20CHddPartitionDetailsD1Ev=0x0852c1f0 _ZTV12CHBDataEventI20CHddPartitionDetailsE=0x09552d28 _ZN12CHBDataEventI20CHddPartitionDetailsEC2ERKS0_=0x08535a98 _ZN12CHBDataEventI20CHddPartitionDetailsED2Ev=0x08534408 _ZN12CHBDataEventI20CHddPartitionDetailsED1Ev=0x08535718 _ZN12CHBDataEventI20CHddPartitionDetailsED0Ev=0x08535748 _ZTV30CHddMgrAccessPartitionExtEvent=0x09552d0c _ZN30CHddMgrAccessPartitionExtEventC1ERK20CHddPartitionDetails=0x08535ad0 _ZN30CHddMgrAccessPartitionExtEventD1Ev=0x08536388 _ZN30CHddMgrAccessPartitionExtEventD0Ev=0x085363a8 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN17CHddPartitionListC1ERKS_=0x08535780 _ZN17CHddPartitionListD1Ev=0x0852c198 _ZTV12CHBDataEventI17CHddPartitionListE=0x09552dd0 _ZN12CHBDataEventI17CHddPartitionListEC2ERKS0_=0x085357b0 _ZN12CHBDataEventI17CHddPartitionListED2Ev=0x08534700 _ZN12CHBDataEventI17CHddPartitionListED1Ev=0x08534730 _ZN12CHBDataEventI17CHddPartitionListED0Ev=0x08534760 _ZTV18CHddMgrAccessEvent=0x09552db4 _ZN18CHddMgrAccessEventC1ERK17CHddPartitionList=0x085357e8 _ZN18CHddMgrAccessEventD1Ev=0x08536434 _ZN18CHddMgrAccessEventD0Ev=0x08536454 memcpy=0x08049910 _ZTV12CHBDataEventI15CHddMgrInfoDataE=0x09552e5c _ZN12CHBDataEventI15CHddMgrInfoDataEC2ERKS0_=0x0853674c _ZN12CHBDataEventI15CHddMgrInfoDataED2Ev=0x08536788 _ZN12CHBDataEventI15CHddMgrInfoDataED1Ev=0x08536c8c _ZN12CHBDataEventI15CHddMgrInfoDataED0Ev=0x08536cac _ZTV16CHddMgrInfoEvent=0x09552e40 _ZN16CHddMgrInfoEventC1ERK15CHddMgrInfoData=0x085367a8 _ZN16CHddMgrInfoEventD1Ev=0x085372a8 _ZN16CHddMgrInfoEventD0Ev=0x085372c8 _ZN20CConnectionLostEventC1ERKS_=0x08533864 _ZN20CConnectionLostEventD1Ev=0x08533876 _ZTV12CHBDataEventI20CConnectionLostEventE=0x09553fc0 _ZN12CHBDataEventI20CConnectionLostEventEC2ERKS0_=0x0853d3e8 _ZN12CHBDataEventI20CConnectionLostEventED2Ev=0x0853d3b8 _ZN12CHBDataEventI20CConnectionLostEventED1Ev=0x0853d964 _ZN12CHBDataEventI20CConnectionLostEventED0Ev=0x0853d994 _ZTV26CHddMgrConnectionLostEvent=0x09553fa4 _ZN26CHddMgrConnectionLostEventC1ERK20CConnectionLostEvent=0x0853d420 _ZN26CHddMgrConnectionLostEventD1Ev=0x0853db58 _ZN26CHddMgrConnectionLostEventD0Ev=0x0853db78 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CHddPartitionDetails {
public:
    CHddPartitionDetails(const CHddPartitionDetails &other);
    ~CHddPartitionDetails();

private:
    int m_data[20];
};

extern template class CHBDataEvent<CHddPartitionDetails>;
template CHBDataEvent<CHddPartitionDetails>::CHBDataEvent(const CHddPartitionDetails &);
template CHBDataEvent<CHddPartitionDetails>::~CHBDataEvent();

class CHddMgrAccessPartitionExtEvent : public CHBDataEvent<CHddPartitionDetails> {
public:
    static const CHBEventType s_type __asm__("d_09cdfa44");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_0852e598");
    static void removeReceiver(CHBEventReceiver *receiver) __asm__("FUN_0852e678");

    CHddMgrAccessPartitionExtEvent(const CHddPartitionDetails &data);
    virtual ~CHddMgrAccessPartitionExtEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_085363d4");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_085363fc");

private:
    static void deliver(CHddMgrAccessPartitionExtEvent *event, CHBEventListener<CHddMgrAccessPartitionExtEvent> *listener) __asm__("FUN_085365a6");
};

CHddMgrAccessPartitionExtEvent::CHddMgrAccessPartitionExtEvent(const CHddPartitionDetails &data) : CHBDataEvent<CHddPartitionDetails>(data)
{
}

CHddMgrAccessPartitionExtEvent::~CHddMgrAccessPartitionExtEvent()
{
}

void *CHddMgrAccessPartitionExtEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CHddMgrAccessPartitionExtEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CHddMgrAccessPartitionExtEvent::deliver(CHddMgrAccessPartitionExtEvent *event, CHBEventListener<CHddMgrAccessPartitionExtEvent> *listener)
{
    listener->onEvent(event);
}

class CHddPartitionList {
public:
    CHddPartitionList(const CHddPartitionList &other);
    ~CHddPartitionList();

private:
    int m_data[16];
};

extern template class CHBDataEvent<CHddPartitionList>;
template CHBDataEvent<CHddPartitionList>::CHBDataEvent(const CHddPartitionList &);
template CHBDataEvent<CHddPartitionList>::~CHBDataEvent();

class CHddMgrAccessEvent : public CHBDataEvent<CHddPartitionList> {
public:
    static const CHBEventType s_type __asm__("d_09cdfa48");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_0852e57c");
    static void removeReceiver(CHBEventReceiver *receiver) __asm__("FUN_0852e65c");

    CHddMgrAccessEvent(const CHddPartitionList &data);
    virtual ~CHddMgrAccessEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08536480");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_085364a8");

private:
    static void deliver(CHddMgrAccessEvent *event, CHBEventListener<CHddMgrAccessEvent> *listener) __asm__("FUN_085365c0");
};

CHddMgrAccessEvent::CHddMgrAccessEvent(const CHddPartitionList &data) : CHBDataEvent<CHddPartitionList>(data)
{
}

CHddMgrAccessEvent::~CHddMgrAccessEvent()
{
}

void *CHddMgrAccessEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CHddMgrAccessEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CHddMgrAccessEvent::deliver(CHddMgrAccessEvent *event, CHBEventListener<CHddMgrAccessEvent> *listener)
{
    listener->onEvent(event);
}

struct CHddMgrInfoData {
    int m_data[60];
};

extern template class CHBDataEvent<CHddMgrInfoData>;
template CHBDataEvent<CHddMgrInfoData>::CHBDataEvent(const CHddMgrInfoData &);
template CHBDataEvent<CHddMgrInfoData>::~CHBDataEvent();

class CHddMgrInfoEvent : public CHBDataEvent<CHddMgrInfoData> {
public:
    static const CHBEventType s_type __asm__("d_09cdfafc");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_0852e560");
    static void removeReceiver(CHBEventReceiver *receiver) __asm__("FUN_0852e640");

    CHddMgrInfoEvent(const CHddMgrInfoData &data);
    virtual ~CHddMgrInfoEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_085372f4");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_0853731c");

private:
    static void deliver(CHddMgrInfoEvent *event, CHBEventListener<CHddMgrInfoEvent> *listener) __asm__("FUN_0853741a");
};

CHddMgrInfoEvent::CHddMgrInfoEvent(const CHddMgrInfoData &data) : CHBDataEvent<CHddMgrInfoData>(data)
{
}

CHddMgrInfoEvent::~CHddMgrInfoEvent()
{
}

void *CHddMgrInfoEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CHddMgrInfoEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CHddMgrInfoEvent::deliver(CHddMgrInfoEvent *event, CHBEventListener<CHddMgrInfoEvent> *listener)
{
    listener->onEvent(event);
}

class CConnectionLostEvent {
public:
    CConnectionLostEvent(const CConnectionLostEvent &other);
    ~CConnectionLostEvent();

private:
    int m_data;
};

extern template class CHBDataEvent<CConnectionLostEvent>;
template CHBDataEvent<CConnectionLostEvent>::CHBDataEvent(const CConnectionLostEvent &);
template CHBDataEvent<CConnectionLostEvent>::~CHBDataEvent();

class CHddMgrConnectionLostEvent : public CHBDataEvent<CConnectionLostEvent> {
public:
    static const CHBEventType s_type __asm__("d_09cdfa38");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_0852e5ec");
    static void removeReceiver(CHBEventReceiver *receiver) __asm__("FUN_0852e6cc");

    CHddMgrConnectionLostEvent(const CConnectionLostEvent &data);
    virtual ~CHddMgrConnectionLostEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0853dba4");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_0853dbcc");

private:
    static void deliver(CHddMgrConnectionLostEvent *event, CHBEventListener<CHddMgrConnectionLostEvent> *listener) __asm__("FUN_0853dc04");
};

CHddMgrConnectionLostEvent::CHddMgrConnectionLostEvent(const CConnectionLostEvent &data) : CHBDataEvent<CConnectionLostEvent>(data)
{
}

CHddMgrConnectionLostEvent::~CHddMgrConnectionLostEvent()
{
}

void *CHddMgrConnectionLostEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CHddMgrConnectionLostEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CHddMgrConnectionLostEvent::deliver(CHddMgrConnectionLostEvent *event, CHBEventListener<CHddMgrConnectionLostEvent> *listener)
{
    listener->onEvent(event);
}

void CHddMgrInfoEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

void CHddMgrAccessEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

void CHddMgrAccessPartitionExtEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

void CHddMgrConnectionLostEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

void CHddMgrInfoEvent::removeReceiver(CHBEventReceiver *receiver)
{
    s_type.remove(receiver);
}

void CHddMgrAccessEvent::removeReceiver(CHBEventReceiver *receiver)
{
    s_type.remove(receiver);
}

void CHddMgrAccessPartitionExtEvent::removeReceiver(CHBEventReceiver *receiver)
{
    s_type.remove(receiver);
}

void CHddMgrConnectionLostEvent::removeReceiver(CHBEventReceiver *receiver)
{
    s_type.remove(receiver);
}

CHBEvent *createCHddMgrAccessEvent(const CHddPartitionList &data) __asm__("FUN_0853580c");
CHBEvent *createCHddMgrAccessEvent(const CHddPartitionList &data)
{
    return new CHddMgrAccessEvent(data);
}

CHBEvent *createCHddMgrAccessPartitionExtEvent(const CHddPartitionDetails &data) __asm__("FUN_08535af4");
CHBEvent *createCHddMgrAccessPartitionExtEvent(const CHddPartitionDetails &data)
{
    return new CHddMgrAccessPartitionExtEvent(data);
}

CHBEvent *createCHddMgrInfoEvent(const CHddMgrInfoData &data) __asm__("FUN_085367cc");
CHBEvent *createCHddMgrInfoEvent(const CHddMgrInfoData &data)
{
    return new CHddMgrInfoEvent(data);
}

CHBEvent *createCHddMgrConnectionLostEvent(const CConnectionLostEvent &data) __asm__("FUN_0853d444");
CHBEvent *createCHddMgrConnectionLostEvent(const CConnectionLostEvent &data)
{
    return new CHddMgrConnectionLostEvent(data);
}
