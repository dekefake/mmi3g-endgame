/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringD1Ev=0x08077774 */
#include "CHBString.h"
#include "CHBTrace.h"

class CHBTraceArg;
class CHBTraceCommand;
class CPhonePart14;
class CTelStub;
class CTelephonyPresCtrlDebug;

class CHBTraceCommand {
public:
    void getArg(const CHBTraceArg &arg, int &value) __asm__("FUN_0807c07c");
    void getArg(const CHBTraceArg &arg, CHBString &value) __asm__("FUN_0807c09c");
};

class CHBTraceArg {
public:
};

class CTelStub {
public:
    int doGetArg(int) __asm__("FUN_08824d9c");
    void doGetArg2(CHBString &) __asm__("FUN_089842f4");
};

class CPhonePart14 {
public:
    bool getArg() __asm__("FUN_08984508");
};

class CTelephonyPresCtrlDebug {
public:
    bool getArg() __asm__("FUN_089849a8");
};

extern CTelStub *gInst22A __asm__("d_09a5045c");
extern CHBTraceArg s_phonePart14Value2 __asm__("d_09d06494");
extern CHBTraceArg s_telephonyPresCtrlDebugValue2 __asm__("d_09d064a4");
extern CHBTraceCommand s_telephonyPresCtrlDebugValue __asm__("d_09d0661c");
extern CHBTraceCommand s_phonePart14Value __asm__("d_09d067a4");
extern CHBTraceInfo traceTelephonyPresCtrlDebug __asm__("d_09d068b8");

bool CPhonePart14::getArg()
{
    int value = 255;
    s_phonePart14Value.getArg(s_phonePart14Value2, value);
    gInst22A->doGetArg(value);
    return false;
}

bool CTelephonyPresCtrlDebug::getArg()
{
    CHBTrace trace(&traceTelephonyPresCtrlDebug);
    CHBString text;
    s_telephonyPresCtrlDebugValue.getArg(s_telephonyPresCtrlDebugValue2, text);
    gInst22A->doGetArg2(text);
    return false;
}
