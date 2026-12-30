/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CSWDLProgressEventDataC1ERKS_=0x086ddb4c _ZN22CSWDLProgressEventDataD1Ev=0x086ddb7c _ZTV12CHBDataEventI22CSWDLProgressEventDataE=0x095cedd4 _ZN12CHBDataEventI22CSWDLProgressEventDataEC2ERKS0_=0x086eb848 _ZN12CHBDataEventI22CSWDLProgressEventDataED2Ev=0x086eb818 _ZN12CHBDataEventI22CSWDLProgressEventDataED1Ev=0x086ebf50 _ZN12CHBDataEventI22CSWDLProgressEventDataED0Ev=0x086ebf80 _ZTV44CGSwdlDevCtrlWorkerProgressNotificationEvent=0x095cedb8 _ZN44CGSwdlDevCtrlWorkerProgressNotificationEventC1ERK22CSWDLProgressEventData=0x086eb880 _ZN44CGSwdlDevCtrlWorkerProgressNotificationEventD1Ev=0x086ec114 _ZN44CGSwdlDevCtrlWorkerProgressNotificationEventD0Ev=0x086ec134 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSWDLProgressEventData {
public:
    CSWDLProgressEventData(const CSWDLProgressEventData &other);
    ~CSWDLProgressEventData();

private:
    int m_data[2];
};

extern template class CHBDataEvent<CSWDLProgressEventData>;
template CHBDataEvent<CSWDLProgressEventData>::CHBDataEvent(const CSWDLProgressEventData &);
template CHBDataEvent<CSWDLProgressEventData>::~CHBDataEvent();

class CGSwdlDevCtrlWorkerProgressNotificationEvent : public CHBDataEvent<CSWDLProgressEventData> {
public:
    static const CHBEventType s_type __asm__("d_09ce57ac");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_086aa018");

    CGSwdlDevCtrlWorkerProgressNotificationEvent(const CSWDLProgressEventData &data);
    virtual ~CGSwdlDevCtrlWorkerProgressNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_086ec160");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_086ec188");

private:
    static void deliver(CGSwdlDevCtrlWorkerProgressNotificationEvent *event, CHBEventListener<CGSwdlDevCtrlWorkerProgressNotificationEvent> *listener) __asm__("FUN_086ec1c0");
};

CGSwdlDevCtrlWorkerProgressNotificationEvent::CGSwdlDevCtrlWorkerProgressNotificationEvent(const CSWDLProgressEventData &data) : CHBDataEvent<CSWDLProgressEventData>(data)
{
}

CGSwdlDevCtrlWorkerProgressNotificationEvent::~CGSwdlDevCtrlWorkerProgressNotificationEvent()
{
}

void *CGSwdlDevCtrlWorkerProgressNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CGSwdlDevCtrlWorkerProgressNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CGSwdlDevCtrlWorkerProgressNotificationEvent::deliver(CGSwdlDevCtrlWorkerProgressNotificationEvent *event, CHBEventListener<CGSwdlDevCtrlWorkerProgressNotificationEvent> *listener)
{
    listener->onEvent(event);
}

void CGSwdlDevCtrlWorkerProgressNotificationEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

CHBEvent *createCGSwdlDevCtrlWorkerProgressNotificationEvent(const CSWDLProgressEventData &data) __asm__("FUN_086eb8a4");
CHBEvent *createCGSwdlDevCtrlWorkerProgressNotificationEvent(const CSWDLProgressEventData &data)
{
    return new CGSwdlDevCtrlWorkerProgressNotificationEvent(data);
}
