/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x095f6df0 .LC1=0x095f7350 .LC2=0x095f7384 .LC3=0x095f73bc .LC4=0x095f73f4 */
#include "CHBTrace.h"

class CPDVDPlayerPresCtrl;
class CPDVDPlayerPresCtrlData;
class CPDVDPlayerPresCtrlItem;
class CPDVDPlayerPresCtrlMember;
class CPDvdPlayer;
class SArm;

class CPDVDPlayerPresCtrlData {
public:
    int m_0;
    int m_4;
};

class CPDVDPlayerPresCtrlMember {
public:
    void doUpdate(CPDVDPlayerPresCtrlData *) __asm__("FUN_087b9950");
};

class CPDVDPlayerPresCtrl {
public:
    void vf24(CPDVDPlayerPresCtrlData *dVDPlayerPresCtrlData) __asm__("FUN_0878fcc4");
    void vf58(CPDVDPlayerPresCtrlData *dVDPlayerPresCtrlData) __asm__("FUN_087905ac");
    void vf74(CPDVDPlayerPresCtrlData *dVDPlayerPresCtrlData) __asm__("FUN_08790620");
    void vf78(CPDVDPlayerPresCtrlData *dVDPlayerPresCtrlData) __asm__("FUN_087906a4");
    void memset() __asm__("FUN_087922c0");
    void doMemset(int, SArm &) __asm__("FUN_0879223c");

    int m_0[2];
    CPDVDPlayerPresCtrlItem *m_8;
    int m_12;
    CPDvdPlayer *m_16;
    int m_20[18];
    CPDVDPlayerPresCtrlMember m_92;
};

class CPDVDPlayerPresCtrlItem {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54(int);
    virtual void vf58();
    virtual void vf5c(int);

    int m_4[105];
    int m_424;
    int m_428[8];
    int m_460;
};

class CPDvdPlayer {
public:
    void setAudioStream(int number) __asm__("FUN_08459004");
    void setSubtitle(int index) __asm__("FUN_08459038");
};

class SArm {
public:
    int m_0[5];
};

void *hbMemset(SArm *, int, unsigned) __asm__("FUN_0804b7cc");
extern CHBTraceInfo traceDVDPlayerPresCtrl3 __asm__("d_09cf8cdc");
extern CHBTraceInfo traceDVDPlayerPresCtrl4 __asm__("d_09cf8d30");
extern CHBTraceInfo traceDVDPlayerPresCtrl __asm__("d_09cf8d3c");
extern CHBTraceInfo traceDVDPlayerPresCtrl2 __asm__("d_09cf8d60");

void CPDVDPlayerPresCtrl::vf24(CPDVDPlayerPresCtrlData *dVDPlayerPresCtrlData)
{
    CHBTrace trace(&traceDVDPlayerPresCtrl);
    trace.warning("[DVDPlayerPresCtrl] requestSetBrowseMode %d not supported for DVD", dVDPlayerPresCtrlData->m_0);
}

void CPDVDPlayerPresCtrl::vf58(CPDVDPlayerPresCtrlData *dVDPlayerPresCtrlData)
{
    CHBTrace trace(&traceDVDPlayerPresCtrl2);
    trace.info("[DVDPlayerPresCtrl] requestFullyQualifiedName %lld", dVDPlayerPresCtrlData->m_0, dVDPlayerPresCtrlData->m_4);
    m_92.doUpdate(dVDPlayerPresCtrlData);
}

void CPDVDPlayerPresCtrl::vf74(CPDVDPlayerPresCtrlData *dVDPlayerPresCtrlData)
{
    CHBTrace trace(&traceDVDPlayerPresCtrl3);
    if (dVDPlayerPresCtrlData->m_0 < m_8->m_424) {
        trace.info("[DVDPlayerPresCtrl] Select audiostream with index %d", dVDPlayerPresCtrlData->m_0);
        m_16->setAudioStream(dVDPlayerPresCtrlData->m_0 + 1);
        m_8->vf54(dVDPlayerPresCtrlData->m_0);
    } else {
        trace.warning("[DVDPlayerPresCtrl] Audio stream index %d out of range!", dVDPlayerPresCtrlData->m_0);
    }
}

void CPDVDPlayerPresCtrl::vf78(CPDVDPlayerPresCtrlData *dVDPlayerPresCtrlData)
{
    CHBTrace trace(&traceDVDPlayerPresCtrl4);
    trace.info("[DVDPlayerPresCtrl] Requesting Subtitle list index: %d", dVDPlayerPresCtrlData->m_0);
    if (dVDPlayerPresCtrlData->m_0 < m_8->m_460)
        m_16->setSubtitle(dVDPlayerPresCtrlData->m_0);
    m_8->vf5c(dVDPlayerPresCtrlData->m_0);
}

void CPDVDPlayerPresCtrl::memset()
{
    SArm arm;
    hbMemset(&arm, 0, 20);
    doMemset(0, arm);
}
