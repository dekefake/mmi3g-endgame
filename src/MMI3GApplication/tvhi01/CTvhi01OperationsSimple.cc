/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x0994edc0 .LC1=0x0994edf0 .LC2=0x0994ee1c .LC3=0x0994f1cc */
#include "CHBTrace.h"

class CPNADTelLogDevListener;
class CSourceAdapter;
class CSourceAdapterData;
class CSourceAdapterItem;
class CSourceAdapterItem2;
class CTVNormAreaAdapter;
class CTVNormAreaAdapterData;
class CTVNormAreaAdapterItem;
class CTelLogDevEvent;

class CPNADTelLogDevListener {
public:
    void vf08(const CTelLogDevEvent &telLogDevEvent) __asm__("FUN_0842448c");
    void processEvent(const CTelLogDevEvent &event) __asm__("FUN_0840accc");
};

class CSourceAdapterData {
public:
    unsigned char m_0;
};

class CSourceAdapter {
public:
    void vf08(CSourceAdapterData *sourceAdapterData) __asm__("FUN_08fa916c");
    void vf0c() __asm__("FUN_08fa91dc");
    void vf10(CSourceAdapterData *sourceAdapterData) __asm__("FUN_08fa922c");

    int m_0[2];
    CSourceAdapterItem *m_8;
    int m_12;
    CSourceAdapterItem2 *m_16;
};

class CSourceAdapterItem {
public:
    int send(int operation) __asm__("FUN_08c65774");
    int doUpdate(unsigned char) __asm__("FUN_08fa8ff8");
    int doUpdate() __asm__("FUN_09020e80");
};

class CSourceAdapterItem2 {
public:
    int send(unsigned opType) __asm__("FUN_08c5ae20");
    int doUpdate(unsigned char) __asm__("FUN_08fa9050");
    int doUpdate() __asm__("FUN_09021094");
};

class CTVNormAreaAdapterData {
public:
    unsigned char m_0;
};

class CTVNormAreaAdapter {
public:
    void vf08(CTVNormAreaAdapterData *tVNormAreaAdapterData) __asm__("FUN_08fa9854");

    int m_0[2];
    CTVNormAreaAdapterItem *m_8;
};

class CTVNormAreaAdapterItem {
public:
    int send(unsigned opType) __asm__("FUN_08c5ae20");
    int doUpdate(unsigned char) __asm__("FUN_08fa9740");
    int doUpdate() __asm__("FUN_090227a8");
};

extern CHBTraceInfo traceNADTelLogDevListener __asm__("d_09cdb69c");
extern CHBTraceInfo traceSourceAdapter __asm__("d_09d78074");
extern CHBTraceInfo traceTVNormAreaAdapter __asm__("d_09d7808c");

void CPNADTelLogDevListener::vf08(const CTelLogDevEvent &telLogDevEvent)
{
    CHBTrace trace(&traceNADTelLogDevListener);
    processEvent(telLogDevEvent);
}

void CSourceAdapter::vf08(CSourceAdapterData *sourceAdapterData)
{
    CHBTrace trace(&traceSourceAdapter);
    trace.info("CSourceAdapter: requestSwitchSource Source=%d ", sourceAdapterData->m_0);
    m_8->doUpdate(sourceAdapterData->m_0);
    m_8->doUpdate();
    m_8->send(2);
}

void CSourceAdapter::vf0c()
{
    CHBTrace trace(&traceSourceAdapter);
    trace.info("CSourceAdapter: requestStopSwitchSource ");
    m_8->send(1);
}

void CSourceAdapter::vf10(CSourceAdapterData *sourceAdapterData)
{
    CHBTrace trace(&traceSourceAdapter);
    trace.info("CSourceAdapter: requestSetAudioFormatTV AudioFormatTV=0x%.2X ", sourceAdapterData->m_0);
    m_16->doUpdate(sourceAdapterData->m_0);
    m_16->doUpdate();
    m_16->send(0);
}

void CTVNormAreaAdapter::vf08(CTVNormAreaAdapterData *tVNormAreaAdapterData)
{
    CHBTrace trace(&traceTVNormAreaAdapter);
    trace.info("CTVNormAreaAdapter: requestSetTVNormArea TVNormArea=0x%X ", tVNormAreaAdapterData->m_0);
    m_8->doUpdate(tVNormAreaAdapterData->m_0);
    m_8->doUpdate();
    m_8->send(0);
}
