/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZTV12CHBDataEventI27CGSceneryAccessorUpdateDataE=0x09830a6c _ZN12CHBDataEventI27CGSceneryAccessorUpdateDataEC2ERKS0_=0x08d17800 _ZN12CHBDataEventI27CGSceneryAccessorUpdateDataED2Ev=0x08d17830 _ZN12CHBDataEventI27CGSceneryAccessorUpdateDataED1Ev=0x08d1926c _ZN12CHBDataEventI27CGSceneryAccessorUpdateDataED0Ev=0x08d1928c _ZTV28CGSceneryAccessorUpdateEvent=0x09830a50 _ZN28CGSceneryAccessorUpdateEventC1ERK27CGSceneryAccessorUpdateData=0x08d17850 _ZN28CGSceneryAccessorUpdateEventD1Ev=0x08d1c060 _ZN28CGSceneryAccessorUpdateEventD0Ev=0x08d1c080 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 memcpy=0x08049910 _ZTV12CHBDataEventI26CGSceneryTileInvisibleDataE=0x09830aa4 _ZN12CHBDataEventI26CGSceneryTileInvisibleDataEC2ERKS0_=0x08d178f8 _ZN12CHBDataEventI26CGSceneryTileInvisibleDataED2Ev=0x08d17934 _ZN12CHBDataEventI26CGSceneryTileInvisibleDataED1Ev=0x08d19220 _ZN12CHBDataEventI26CGSceneryTileInvisibleDataED0Ev=0x08d19240 _ZTV27CGSceneryTileInvisibleEvent=0x09830a88 _ZN27CGSceneryTileInvisibleEventC1ERK26CGSceneryTileInvisibleData=0x08d17954 _ZN27CGSceneryTileInvisibleEventD1Ev=0x08d1bdb0 _ZN27CGSceneryTileInvisibleEventD0Ev=0x08d1bdd0 _ZTV12CHBDataEventI23CGSceneryDataUpdateDataE=0x09830ae4 _ZN12CHBDataEventI23CGSceneryDataUpdateDataEC2ERKS0_=0x08d17ac0 _ZN12CHBDataEventI23CGSceneryDataUpdateDataED2Ev=0x08d17af0 _ZN12CHBDataEventI23CGSceneryDataUpdateDataED1Ev=0x08d18534 _ZN12CHBDataEventI23CGSceneryDataUpdateDataED0Ev=0x08d18554 _ZTV24CGSceneryDataUpdateEvent=0x09830ac8 _ZN24CGSceneryDataUpdateEventC1ERK23CGSceneryDataUpdateData=0x08d17b10 _ZN24CGSceneryDataUpdateEventD1Ev=0x08d1bfb4 _ZN24CGSceneryDataUpdateEventD0Ev=0x08d1bfd4 */
#include "CHBEvent.h"

#pragma interface

struct CGSceneryAccessorUpdateData {
    int m_value;
};

extern template class CHBDataEvent<CGSceneryAccessorUpdateData>;
template CHBDataEvent<CGSceneryAccessorUpdateData>::CHBDataEvent(const CGSceneryAccessorUpdateData &);
template CHBDataEvent<CGSceneryAccessorUpdateData>::~CHBDataEvent();

class CGSceneryAccessorUpdateEvent : public CHBDataEvent<CGSceneryAccessorUpdateData> {
public:
    static const CHBEventType s_type __asm__("d_09d0cbd0");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_08d129e0");

    CGSceneryAccessorUpdateEvent(const CGSceneryAccessorUpdateData &data);
    virtual ~CGSceneryAccessorUpdateEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08d1c0ac");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08d1c0d4");

private:
    static void deliver(CGSceneryAccessorUpdateEvent *event, CHBEventListener<CGSceneryAccessorUpdateEvent> *listener) __asm__("FUN_08d1c174");
};

CGSceneryAccessorUpdateEvent::CGSceneryAccessorUpdateEvent(const CGSceneryAccessorUpdateData &data) : CHBDataEvent<CGSceneryAccessorUpdateData>(data)
{
}

CGSceneryAccessorUpdateEvent::~CGSceneryAccessorUpdateEvent()
{
}

void *CGSceneryAccessorUpdateEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CGSceneryAccessorUpdateEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CGSceneryAccessorUpdateEvent::deliver(CGSceneryAccessorUpdateEvent *event, CHBEventListener<CGSceneryAccessorUpdateEvent> *listener)
{
    listener->onEvent(event);
}

struct CGSceneryTileInvisibleData {
    int m_data[4];
};

extern template class CHBDataEvent<CGSceneryTileInvisibleData>;
template CHBDataEvent<CGSceneryTileInvisibleData>::CHBDataEvent(const CGSceneryTileInvisibleData &);
template CHBDataEvent<CGSceneryTileInvisibleData>::~CHBDataEvent();

class CGSceneryTileInvisibleEvent : public CHBDataEvent<CGSceneryTileInvisibleData> {
public:
    static const CHBEventType s_type __asm__("d_09d0cbc0");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_092a346c");

    CGSceneryTileInvisibleEvent(const CGSceneryTileInvisibleData &data);
    virtual ~CGSceneryTileInvisibleEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08d1bdfc");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08d1be24");

private:
    static void deliver(CGSceneryTileInvisibleEvent *event, CHBEventListener<CGSceneryTileInvisibleEvent> *listener) __asm__("FUN_08d1c10c");
};

CGSceneryTileInvisibleEvent::CGSceneryTileInvisibleEvent(const CGSceneryTileInvisibleData &data) : CHBDataEvent<CGSceneryTileInvisibleData>(data)
{
}

CGSceneryTileInvisibleEvent::~CGSceneryTileInvisibleEvent()
{
}

void *CGSceneryTileInvisibleEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CGSceneryTileInvisibleEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CGSceneryTileInvisibleEvent::deliver(CGSceneryTileInvisibleEvent *event, CHBEventListener<CGSceneryTileInvisibleEvent> *listener)
{
    listener->onEvent(event);
}

struct CGSceneryDataUpdateData {
    int m_value;
};

extern template class CHBDataEvent<CGSceneryDataUpdateData>;
template CHBDataEvent<CGSceneryDataUpdateData>::CHBDataEvent(const CGSceneryDataUpdateData &);
template CHBDataEvent<CGSceneryDataUpdateData>::~CHBDataEvent();

class CGSceneryDataUpdateEvent : public CHBDataEvent<CGSceneryDataUpdateData> {
public:
    static const CHBEventType s_type __asm__("d_09d0cbd4");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_08d33cc8");

    CGSceneryDataUpdateEvent(const CGSceneryDataUpdateData &data);
    virtual ~CGSceneryDataUpdateEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08d1c000");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08d1c028");

private:
    static void deliver(CGSceneryDataUpdateEvent *event, CHBEventListener<CGSceneryDataUpdateEvent> *listener) __asm__("FUN_08d1c15a");
};

CGSceneryDataUpdateEvent::CGSceneryDataUpdateEvent(const CGSceneryDataUpdateData &data) : CHBDataEvent<CGSceneryDataUpdateData>(data)
{
}

CGSceneryDataUpdateEvent::~CGSceneryDataUpdateEvent()
{
}

void *CGSceneryDataUpdateEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CGSceneryDataUpdateEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CGSceneryDataUpdateEvent::deliver(CGSceneryDataUpdateEvent *event, CHBEventListener<CGSceneryDataUpdateEvent> *listener)
{
    listener->onEvent(event);
}

void CGSceneryAccessorUpdateEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

void CGSceneryDataUpdateEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

void CGSceneryTileInvisibleEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}
