/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN31CGSwdlIpcWorkerNotificationDataC1ERKS_=0x08fa5e78 _ZN31CGSwdlIpcWorkerNotificationDataD1Ev=0x08fa5e8c _ZTV12CHBDataEventI31CGSwdlIpcWorkerNotificationDataE=0x0994d888 _ZN12CHBDataEventI31CGSwdlIpcWorkerNotificationDataEC2ERKS0_=0x08fa6038 _ZN12CHBDataEventI31CGSwdlIpcWorkerNotificationDataED2Ev=0x08fa6008 _ZN12CHBDataEventI31CGSwdlIpcWorkerNotificationDataED1Ev=0x08fa656c _ZN12CHBDataEventI31CGSwdlIpcWorkerNotificationDataED0Ev=0x08fa659c _ZTV32CGSwdlIpcWorkerNotificationEvent=0x0994d86c _ZN32CGSwdlIpcWorkerNotificationEventC1ERK31CGSwdlIpcWorkerNotificationData=0x08fa6070 _ZN32CGSwdlIpcWorkerNotificationEventD1Ev=0x08fa6660 _ZN32CGSwdlIpcWorkerNotificationEventD0Ev=0x08fa6680 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CGSwdlIpcWorkerNotificationData {
public:
    CGSwdlIpcWorkerNotificationData(const CGSwdlIpcWorkerNotificationData &other);
    ~CGSwdlIpcWorkerNotificationData();

private:
    int m_data[64];
};

extern template class CHBDataEvent<CGSwdlIpcWorkerNotificationData>;
template CHBDataEvent<CGSwdlIpcWorkerNotificationData>::CHBDataEvent(const CGSwdlIpcWorkerNotificationData &);
template CHBDataEvent<CGSwdlIpcWorkerNotificationData>::~CHBDataEvent();

class CGSwdlIpcWorkerNotificationEvent : public CHBDataEvent<CGSwdlIpcWorkerNotificationData> {
public:
    static const CHBEventType s_type __asm__("d_09d77fec");
    static void removeReceiver(CHBEventReceiver *receiver) __asm__("FUN_08f9ea98");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_08f9eb0c");

    CGSwdlIpcWorkerNotificationEvent(const CGSwdlIpcWorkerNotificationData &data);
    virtual ~CGSwdlIpcWorkerNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08fa66ac");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08fa66d4");

private:
    static void deliver(CGSwdlIpcWorkerNotificationEvent *event, CHBEventListener<CGSwdlIpcWorkerNotificationEvent> *listener) __asm__("FUN_08fa670c");
};

CGSwdlIpcWorkerNotificationEvent::CGSwdlIpcWorkerNotificationEvent(const CGSwdlIpcWorkerNotificationData &data) : CHBDataEvent<CGSwdlIpcWorkerNotificationData>(data)
{
}

CGSwdlIpcWorkerNotificationEvent::~CGSwdlIpcWorkerNotificationEvent()
{
}

void *CGSwdlIpcWorkerNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CGSwdlIpcWorkerNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CGSwdlIpcWorkerNotificationEvent::deliver(CGSwdlIpcWorkerNotificationEvent *event, CHBEventListener<CGSwdlIpcWorkerNotificationEvent> *listener)
{
    listener->onEvent(event);
}

void CGSwdlIpcWorkerNotificationEvent::removeReceiver(CHBEventReceiver *receiver)
{
    s_type.remove(receiver);
}

void CGSwdlIpcWorkerNotificationEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

CHBEvent *createCGSwdlIpcWorkerNotificationEvent(const CGSwdlIpcWorkerNotificationData &data) __asm__("FUN_08fa6094");
CHBEvent *createCGSwdlIpcWorkerNotificationEvent(const CGSwdlIpcWorkerNotificationData &data)
{
    return new CGSwdlIpcWorkerNotificationEvent(data);
}
