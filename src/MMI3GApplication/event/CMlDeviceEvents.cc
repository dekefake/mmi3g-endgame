/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 memcpy=0x08049910 _ZN22CMlDeviceInfoQueryDataD1Ev=0x085def24 _ZTV12CHBDataEventI22CMlDeviceInfoQueryDataE=0x09592c64 _ZN12CHBDataEventI22CMlDeviceInfoQueryDataEC2ERKS0_=0x085df084 _ZN12CHBDataEventI22CMlDeviceInfoQueryDataED2Ev=0x085df0c0 _ZN12CHBDataEventI22CMlDeviceInfoQueryDataED1Ev=0x085df1fc _ZN12CHBDataEventI22CMlDeviceInfoQueryDataED0Ev=0x085df22c _ZTV23CMlDeviceInfoQueryEvent=0x09592c48 _ZN23CMlDeviceInfoQueryEventC1ERK22CMlDeviceInfoQueryData=0x085df0f0 _ZN23CMlDeviceInfoQueryEventD1Ev=0x085df264 _ZN23CMlDeviceInfoQueryEventD0Ev=0x085df284 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN26CMlDeviceInfoListeningDataC1ERKS_=0x085df500 _ZN26CMlDeviceInfoListeningDataD1Ev=0x085df340 _ZTV12CHBDataEventI26CMlDeviceInfoListeningDataE=0x09592cd8 _ZN12CHBDataEventI26CMlDeviceInfoListeningDataEC2ERKS0_=0x085df514 _ZN12CHBDataEventI26CMlDeviceInfoListeningDataED2Ev=0x085df4d0 _ZN12CHBDataEventI26CMlDeviceInfoListeningDataED1Ev=0x085df7ac _ZN12CHBDataEventI26CMlDeviceInfoListeningDataED0Ev=0x085df7dc _ZTV27CMlDeviceInfoListeningEvent=0x09592cbc _ZN27CMlDeviceInfoListeningEventC1ERK26CMlDeviceInfoListeningData=0x085df54c _ZN27CMlDeviceInfoListeningEventD1Ev=0x085df8cc _ZN27CMlDeviceInfoListeningEventD0Ev=0x085df8ec */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CMlDeviceInfoQueryData {
public:
    ~CMlDeviceInfoQueryData();

private:
    char m_data[378];
};

extern template class CHBDataEvent<CMlDeviceInfoQueryData>;
template CHBDataEvent<CMlDeviceInfoQueryData>::CHBDataEvent(const CMlDeviceInfoQueryData &);
template CHBDataEvent<CMlDeviceInfoQueryData>::~CHBDataEvent();

class CMlDeviceInfoQueryEvent : public CHBDataEvent<CMlDeviceInfoQueryData> {
public:
    static const CHBEventType s_type __asm__("d_09ce1d38");
    static void removeReceiver(CHBEventReceiver *receiver) __asm__("FUN_085dccf8");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_085dd3bc");

    CMlDeviceInfoQueryEvent(const CMlDeviceInfoQueryData &data);
    virtual ~CMlDeviceInfoQueryEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_085df2b0");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_085df2d8");

private:
    static void deliver(CMlDeviceInfoQueryEvent *event, CHBEventListener<CMlDeviceInfoQueryEvent> *listener) __asm__("FUN_085df310");
};

CMlDeviceInfoQueryEvent::CMlDeviceInfoQueryEvent(const CMlDeviceInfoQueryData &data) : CHBDataEvent<CMlDeviceInfoQueryData>(data)
{
}

CMlDeviceInfoQueryEvent::~CMlDeviceInfoQueryEvent()
{
}

void *CMlDeviceInfoQueryEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CMlDeviceInfoQueryEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CMlDeviceInfoQueryEvent::deliver(CMlDeviceInfoQueryEvent *event, CHBEventListener<CMlDeviceInfoQueryEvent> *listener)
{
    listener->onEvent(event);
}

class CMlDeviceInfoListeningData {
public:
    CMlDeviceInfoListeningData(const CMlDeviceInfoListeningData &other);
    ~CMlDeviceInfoListeningData();

private:
    int m_data;
};

extern template class CHBDataEvent<CMlDeviceInfoListeningData>;
template CHBDataEvent<CMlDeviceInfoListeningData>::CHBDataEvent(const CMlDeviceInfoListeningData &);
template CHBDataEvent<CMlDeviceInfoListeningData>::~CHBDataEvent();

class CMlDeviceInfoListeningEvent : public CHBDataEvent<CMlDeviceInfoListeningData> {
public:
    static const CHBEventType s_type __asm__("d_09ce1d3c");
    static void removeReceiver(CHBEventReceiver *receiver) __asm__("FUN_085dcd14");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_085dd3a0");

    CMlDeviceInfoListeningEvent(const CMlDeviceInfoListeningData &data);
    virtual ~CMlDeviceInfoListeningEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_085df918");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_085df940");

private:
    static void deliver(CMlDeviceInfoListeningEvent *event, CHBEventListener<CMlDeviceInfoListeningEvent> *listener) __asm__("FUN_085df978");
};

CMlDeviceInfoListeningEvent::CMlDeviceInfoListeningEvent(const CMlDeviceInfoListeningData &data) : CHBDataEvent<CMlDeviceInfoListeningData>(data)
{
}

CMlDeviceInfoListeningEvent::~CMlDeviceInfoListeningEvent()
{
}

void *CMlDeviceInfoListeningEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CMlDeviceInfoListeningEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CMlDeviceInfoListeningEvent::deliver(CMlDeviceInfoListeningEvent *event, CHBEventListener<CMlDeviceInfoListeningEvent> *listener)
{
    listener->onEvent(event);
}

void CMlDeviceInfoQueryEvent::removeReceiver(CHBEventReceiver *receiver)
{
    s_type.remove(receiver);
}

void CMlDeviceInfoListeningEvent::removeReceiver(CHBEventReceiver *receiver)
{
    s_type.remove(receiver);
}

void CMlDeviceInfoListeningEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

void CMlDeviceInfoQueryEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

CHBEvent *createCMlDeviceInfoQueryEvent(const CMlDeviceInfoQueryData &data) __asm__("FUN_085df114");
CHBEvent *createCMlDeviceInfoQueryEvent(const CMlDeviceInfoQueryData &data)
{
    return new CMlDeviceInfoQueryEvent(data);
}

CHBEvent *createCMlDeviceInfoListeningEvent(const CMlDeviceInfoListeningData &data) __asm__("FUN_085df570");
CHBEvent *createCMlDeviceInfoListeningEvent(const CMlDeviceInfoListeningData &data)
{
    return new CMlDeviceInfoListeningEvent(data);
}
