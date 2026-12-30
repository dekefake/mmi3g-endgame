/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZTV12CHBDataEventI22CVCardParseJobDoneDataE=0x09691ef0 _ZN12CHBDataEventI22CVCardParseJobDoneDataEC2ERKS0_=0x088a8f9c _ZN12CHBDataEventI22CVCardParseJobDoneDataED2Ev=0x088a8fcc _ZN12CHBDataEventI22CVCardParseJobDoneDataED1Ev=0x088a90b8 _ZN12CHBDataEventI22CVCardParseJobDoneDataED0Ev=0x088a90d8 _ZTV23CVCardParseJobDoneEvent=0x09691ed4 _ZN23CVCardParseJobDoneEventC1ERK22CVCardParseJobDoneData=0x088a8fec _ZN23CVCardParseJobDoneEventD1Ev=0x088a91b4 _ZN23CVCardParseJobDoneEventD0Ev=0x088a91d4 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

struct CVCardParseJobDoneData {
    int m_value;
};

extern template class CHBDataEvent<CVCardParseJobDoneData>;
template CHBDataEvent<CVCardParseJobDoneData>::CHBDataEvent(const CVCardParseJobDoneData &);
template CHBDataEvent<CVCardParseJobDoneData>::~CHBDataEvent();

class CVCardParseJobDoneEvent : public CHBDataEvent<CVCardParseJobDoneData> {
public:
    static const CHBEventType s_type __asm__("d_09d002b8");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_088a0a84");

    CVCardParseJobDoneEvent(const CVCardParseJobDoneData &data);
    virtual ~CVCardParseJobDoneEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_088a9200");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_088a9228");

private:
    static void deliver(CVCardParseJobDoneEvent *event, CHBEventListener<CVCardParseJobDoneEvent> *listener) __asm__("FUN_088a9260");
};

CVCardParseJobDoneEvent::CVCardParseJobDoneEvent(const CVCardParseJobDoneData &data) : CHBDataEvent<CVCardParseJobDoneData>(data)
{
}

CVCardParseJobDoneEvent::~CVCardParseJobDoneEvent()
{
}

void *CVCardParseJobDoneEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CVCardParseJobDoneEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CVCardParseJobDoneEvent::deliver(CVCardParseJobDoneEvent *event, CHBEventListener<CVCardParseJobDoneEvent> *listener)
{
    listener->onEvent(event);
}

void CVCardParseJobDoneEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

CHBEvent *createCVCardParseJobDoneEvent(const CVCardParseJobDoneData &data) __asm__("FUN_088a9010");
CHBEvent *createCVCardParseJobDoneEvent(const CVCardParseJobDoneData &data)
{
    return new CVCardParseJobDoneEvent(data);
}

void sendCVCardParseJobDoneEvent(const CVCardParseJobDoneData &data) __asm__("FUN_088a9048");
void sendCVCardParseJobDoneEvent(const CVCardParseJobDoneData &data)
{
    createCVCardParseJobDoneEvent(data)->send();
}
