/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZTV12CHBDataEventI23CBrowserMountJobMsgDataE=0x09658fc4 _ZN12CHBDataEventI23CBrowserMountJobMsgDataEC2ERKS0_=0x088246c8 _ZN12CHBDataEventI23CBrowserMountJobMsgDataED2Ev=0x088246f8 _ZN12CHBDataEventI23CBrowserMountJobMsgDataED1Ev=0x08824a80 _ZN12CHBDataEventI23CBrowserMountJobMsgDataED0Ev=0x08824aa0 _ZTV24CBrowserMountJobMsgEvent=0x09658fa8 _ZN24CBrowserMountJobMsgEventC1ERK23CBrowserMountJobMsgData=0x08824718 _ZN24CBrowserMountJobMsgEventD1Ev=0x08824b7c _ZN24CBrowserMountJobMsgEventD0Ev=0x08824b9c _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

struct CBrowserMountJobMsgData {
    int m_value;
};

extern template class CHBDataEvent<CBrowserMountJobMsgData>;
template CHBDataEvent<CBrowserMountJobMsgData>::CHBDataEvent(const CBrowserMountJobMsgData &);
template CHBDataEvent<CBrowserMountJobMsgData>::~CHBDataEvent();

class CBrowserMountJobMsgEvent : public CHBDataEvent<CBrowserMountJobMsgData> {
public:
    static const CHBEventType s_type __asm__("d_09cfc738");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_0881e78c");
    static void removeReceiver(CHBEventReceiver *receiver) __asm__("FUN_0881e7a8");

    CBrowserMountJobMsgEvent(const CBrowserMountJobMsgData &data);
    virtual ~CBrowserMountJobMsgEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08824bc8");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08824bf0");

private:
    static void deliver(CBrowserMountJobMsgEvent *event, CHBEventListener<CBrowserMountJobMsgEvent> *listener) __asm__("FUN_08824c28");
};

CBrowserMountJobMsgEvent::CBrowserMountJobMsgEvent(const CBrowserMountJobMsgData &data) : CHBDataEvent<CBrowserMountJobMsgData>(data)
{
}

CBrowserMountJobMsgEvent::~CBrowserMountJobMsgEvent()
{
}

void *CBrowserMountJobMsgEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CBrowserMountJobMsgEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CBrowserMountJobMsgEvent::deliver(CBrowserMountJobMsgEvent *event, CHBEventListener<CBrowserMountJobMsgEvent> *listener)
{
    listener->onEvent(event);
}

void CBrowserMountJobMsgEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

void CBrowserMountJobMsgEvent::removeReceiver(CHBEventReceiver *receiver)
{
    s_type.remove(receiver);
}

CHBEvent *createCBrowserMountJobMsgEvent(const CBrowserMountJobMsgData &data) __asm__("FUN_0882473c");
CHBEvent *createCBrowserMountJobMsgEvent(const CBrowserMountJobMsgData &data)
{
    return new CBrowserMountJobMsgEvent(data);
}

void sendCBrowserMountJobMsgEvent(const CBrowserMountJobMsgData &data) __asm__("FUN_08824774");
void sendCBrowserMountJobMsgEvent(const CBrowserMountJobMsgData &data)
{
    createCBrowserMountJobMsgEvent(data)->send();
}
