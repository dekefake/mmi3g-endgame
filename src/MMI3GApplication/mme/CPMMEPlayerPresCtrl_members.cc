/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x095eccd8 .LC1=0x095eccec .LC2=0x095ede80 */
#include "CHBTrace.h"

class CAudioManagementProxy;
class CPMMEPlayerPresCtrl;
class CPMMEPlayerPresCtrlData;
class CPlayerSubCtrl;

class CPMMEPlayerPresCtrl {
public:
    void vf98(int value) __asm__("FUN_0877c9c8");
    void vfa0(CPMMEPlayerPresCtrlData *mMEPlayerPresCtrlData) __asm__("FUN_0877ca14");
    void vf78(CPMMEPlayerPresCtrlData *mMEPlayerPresCtrlData) __asm__("FUN_0877df7c");
    void vf7c(CPMMEPlayerPresCtrlData *mMEPlayerPresCtrlData) __asm__("FUN_0877e2c0");
    void vfdc(int value) __asm__("FUN_0877e314");
    bool responseConnection() __asm__("FUN_0877f4d0");
    CPlayerSubCtrl &active() __asm__("FUN_0877c728");
    CPMMEPlayerPresCtrl *self() __asm__("FUN_0877bb30");

    int m_0[137];
    int m_548;
    int m_552[2817];
    int m_11820;
    int m_11824;
};

class CPlayerSubCtrl {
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
    virtual void vf24(CPMMEPlayerPresCtrlData *);
    virtual void vf28(CPMMEPlayerPresCtrlData *);
    virtual void vf2c();
    virtual void vf30(int);
    virtual void vf34();
    virtual void vf38(CPMMEPlayerPresCtrlData *);
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54(int);
};

class CPMMEPlayerPresCtrlData {
public:
    int m_0;
};

class CAudioManagementProxy {
public:
    static CAudioManagementProxy *getProxy(const char *roleName) __asm__("FUN_0839075c");
    void responseConnection(const int &source, const int &state) __asm__("FUN_08390b34");
};

extern CHBTraceInfo traceMMEPlayerPresCtrl4 __asm__("d_09cf84c8");
extern CHBTraceInfo traceMMEPlayerPresCtrl5 __asm__("d_09cf84e0");
extern CHBTraceInfo traceMMEPlayerPresCtrl2 __asm__("d_09cf85dc");
extern CHBTraceInfo traceMMEPlayerPresCtrl3 __asm__("d_09cf85f4");
extern CHBTraceInfo traceMMEPlayerPresCtrl __asm__("d_09cf8600");

void CPMMEPlayerPresCtrl::vf98(int value)
{
    CHBTrace trace(&traceMMEPlayerPresCtrl);
    active().vf30(value);
}

void CPMMEPlayerPresCtrl::vfa0(CPMMEPlayerPresCtrlData *mMEPlayerPresCtrlData)
{
    CHBTrace trace(&traceMMEPlayerPresCtrl2);
    if (m_548 == 2) {
        trace.info("Set playbackmode %d", mMEPlayerPresCtrlData->m_0);
        active().vf38(mMEPlayerPresCtrlData);
    } else {
        trace.warning(">>CPMMEPlayerPresCtrl::Playbackmodelist is invalid");
    }
}

void CPMMEPlayerPresCtrl::vf78(CPMMEPlayerPresCtrlData *mMEPlayerPresCtrlData)
{
    CHBTrace trace(&traceMMEPlayerPresCtrl3);
    m_11820 = mMEPlayerPresCtrlData->m_0;
    active().vf24(mMEPlayerPresCtrlData);
}

void CPMMEPlayerPresCtrl::vf7c(CPMMEPlayerPresCtrlData *mMEPlayerPresCtrlData)
{
    CHBTrace trace(&traceMMEPlayerPresCtrl4);
    m_11824 = mMEPlayerPresCtrlData->m_0;
    active().vf28(mMEPlayerPresCtrlData);
}

void CPMMEPlayerPresCtrl::vfdc(int value)
{
    CHBTrace trace(&traceMMEPlayerPresCtrl5);
    active().vf54(value);
}

bool CPMMEPlayerPresCtrl::responseConnection()
{
    CAudioManagementProxy::getProxy("AudioManagementDevCtrl")->responseConnection(17, 0);
    return false;
}

CPMMEPlayerPresCtrl *CPMMEPlayerPresCtrl::self()
{
    return this;
}
