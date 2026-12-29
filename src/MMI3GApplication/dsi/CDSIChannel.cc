/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CHBRecordColumnD1Ev=0x0805f374 _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZdlPv=0x0807e414 _ZN11CDSIChannelD1Ev=0x086ff1ec _ZN11CDSIChannelD2Ev=0x086ff260 _ZN11CDSIChannelC2Ei=0x086ff700 _ZTV11CDSIChannel=0x095d55ec */
#include "CHBTrace.h"

#pragma interface

class CDSIChannel;

class CItemList {
public:
    void append(CDSIChannel *const *) __asm__("FUN_0805f580");
};

class CIGLayerUpdateGListenerList : public CItemList {
public:
    void remove(CDSIChannel *const *) __asm__("FUN_0807bf28");
};

class CHBRecordColumn {
public:
    ~CHBRecordColumn();
};

class CDSIChannel {
public:
    CDSIChannel(int value);
    virtual void v0();
    virtual ~CDSIChannel();

    CHBRecordColumn m_recordColumn;
    int m_pad[3];
    CHBRecordColumn m_recordColumn2;
    int m_pad2[3];
    int m_value;
    int m_value2;
};

class CDSIChannelData {
public:
    int m_pad;
    CIGLayerUpdateGListenerList m_igLayerUpdateGListenerList;
};

class CDSIChannelData2 {
public:
    int m_pad;
    CItemList m_itemList;
};

extern CIGLayerUpdateGListenerList g_igLayerUpdateGListenerList __asm__("d_09cf60ac");
extern const CHBTraceInfo traceDestructor __asm__("d_09cf60c8");
extern const CHBTraceInfo traceConstructor __asm__("d_09cf60d4");
extern const char sDestructed[] __asm__("s_095d5678");
extern const char sConstructing[] __asm__("s_095d5814");

void handle(CHBRecordColumn *) __asm__("FUN_086ff10c");
void handle2(CHBRecordColumn *) __asm__("FUN_086ff12c");
void remove(CDSIChannelData *dsiChannelData, CDSIChannel *dsiChannel) __asm__("FUN_086ff14c");
void append(CDSIChannelData2 *dsiChannelData2, CDSIChannel *dsiChannel) __asm__("FUN_086ff2d4");

void remove(CDSIChannelData *dsiChannelData, CDSIChannel *dsiChannel)
{
    dsiChannelData->m_igLayerUpdateGListenerList.remove(&dsiChannel);
}

CDSIChannel::~CDSIChannel()
{
    CHBTrace trace(&traceDestructor);
    CDSIChannel *dsiChannel = this;
    g_igLayerUpdateGListenerList.remove(&dsiChannel);
    trace.info(sDestructed);
}

void append(CDSIChannelData2 *dsiChannelData2, CDSIChannel *dsiChannel)
{
    dsiChannelData2->m_itemList.append(&dsiChannel);
}

CDSIChannel::CDSIChannel(int value)
{
    handle(&m_recordColumn);
    handle2(&m_recordColumn2);
    CHBTrace trace(&traceConstructor);
    trace.info(sConstructing);
    m_value = 0;
    CDSIChannel *dsiChannel = this;
    m_value2 = value;
    g_igLayerUpdateGListenerList.append(&dsiChannel);
}
