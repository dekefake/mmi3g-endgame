/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x096f8dfc .LC1=0x096f8e48 */
#include "CHBTrace.h"

class CHBTraceArg;
class CHBTraceCommand;
class CTelStub;
class CTelephonyPresCtrlDebug;

class CHBTraceCommand {
public:
    void getArg(const CHBTraceArg &arg, int &value) __asm__("FUN_0807c07c");
};

class CHBTraceArg {
public:
};

class CTelStub {
public:
    int telPower(const int &on) __asm__("FUN_08825050");
};

class CTelephonyPresCtrlDebug {
public:
    bool info() __asm__("FUN_089846b4");
};

extern CTelStub *gInst22A __asm__("d_09a5045c");
extern CHBTraceArg s_telephonyPresCtrlDebugValue2 __asm__("d_09d064f4");
extern CHBTraceCommand s_telephonyPresCtrlDebugValue __asm__("d_09d066fc");
extern CHBTraceInfo traceTelephonyPresCtrlDebug __asm__("d_09d06918");

bool CTelephonyPresCtrlDebug::info()
{
    CHBTrace trace(&traceTelephonyPresCtrlDebug);
    int value = 0;
    s_telephonyPresCtrlDebugValue.getArg(s_telephonyPresCtrlDebugValue2, value);
    if ((unsigned)value > 3) {
        trace.info("=====> Callback switchPhonePower has been called with invalid parameter %d", value);
    } else {
        int value2 = value;
        gInst22A->telPower(value2);
        trace.info("=====> Callback switchPhonePower has been called with parameter %d", value);
    }
    return false;
}
