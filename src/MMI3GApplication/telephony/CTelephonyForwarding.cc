/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

class CPhonePart13;
class CTelephonyPresCtrlDebug;

class CTelephonyPresCtrlDebug {
public:
    bool traceInit() __asm__("FUN_08984978");
};

class CPhonePart13 {
public:
    int traceInit() __asm__("FUN_089878f0");

    int m_0[8];
    int m_32;
};

extern CHBTraceInfo traceTelephonyPresCtrlDebug __asm__("d_09d068d0");
extern CHBTraceInfo tracePhonePart13 __asm__("d_09d06960");

bool CTelephonyPresCtrlDebug::traceInit()
{
    CHBTrace trace(&traceTelephonyPresCtrlDebug);
    return false;
}

int CPhonePart13::traceInit()
{
    CHBTrace trace(&tracePhonePart13);
    return m_32;
}
