/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

class CHBTraceArg;

class CHBTraceCommand {
public:
    void getArg(CHBTraceArg &, const int &) __asm__("FUN_0807c07c");
};

class CTVTunerPresCtrl {
public:
    static int normArea() __asm__("FUN_089af67c");
    static int setEPGMode() __asm__("FUN_089af94c");
    static int incMoved() __asm__("FUN_089afa6c");
    static int startAutostore() __asm__("FUN_089afc18");
    static int stopAutostore() __asm__("FUN_089afc78");
};

extern int g_value __asm__("d_09a5049c");
extern CHBTraceArg g_traceArg3 __asm__("d_09d0811c");
extern CHBTraceCommand g_traceCommand3 __asm__("d_09d0812c");
extern CHBTraceArg g_traceArg2 __asm__("d_09d08184");
extern CHBTraceCommand g_traceCommand2 __asm__("d_09d08194");
extern CHBTraceArg g_traceArg __asm__("d_09d0829c");
extern CHBTraceCommand g_traceCommand __asm__("d_09d082ac");
extern const CHBTraceInfo traceCallbacksStopAutostore __asm__("d_09d083c4");
extern const CHBTraceInfo traceCallbacksStartAutostore __asm__("d_09d083d0");
extern const CHBTraceInfo traceCallbacksIncMoved __asm__("d_09d083e8");
extern const CHBTraceInfo traceCallbacksSetEPGMode __asm__("d_09d0840c");
extern const CHBTraceInfo traceCallbacksNormArea __asm__("d_09d0846c");
extern const char sCallBackNormArea[] __asm__("s_097144d0");
extern const char sCallBackSetEPGModeMode[] __asm__("s_09714564");
extern const char sCallBackIncMovedSteps[] __asm__("s_09714584");
extern const char sCallBackStartAutostore[] __asm__("s_097145f0");
extern const char sCallBackStopAutostore[] __asm__("s_09714608");

int connectTVTuner() __asm__("FUN_089af35c");
void handle(int, const int &) __asm__("FUN_091c114c");
void handle2(int, const int &) __asm__("FUN_091c1278");
void handle3(int, signed char) __asm__("FUN_091c12ec");
void handle4(int) __asm__("FUN_091c13a0");
void handle5(int) __asm__("FUN_091c13c8");

int CTVTunerPresCtrl::normArea()
{
    CHBTrace trace(&traceCallbacksNormArea);
    int value = 0;
    g_traceCommand.getArg(g_traceArg, value);
    if (connectTVTuner() == 1) {
        trace.info(sCallBackNormArea);
        int result = value;
        handle(g_value, result);
    }
    return 0;
}

int CTVTunerPresCtrl::setEPGMode()
{
    CHBTrace trace(&traceCallbacksSetEPGMode);
    int value = 0;
    g_traceCommand2.getArg(g_traceArg2, value);
    if (connectTVTuner() == 1) {
        trace.info(sCallBackSetEPGModeMode, value);
        int result = value;
        handle2(g_value, result);
    }
    return 0;
}

int CTVTunerPresCtrl::incMoved()
{
    CHBTrace trace(&traceCallbacksIncMoved);
    int value = 0;
    g_traceCommand3.getArg(g_traceArg3, value);
    if (connectTVTuner() == 1) {
        trace.info(sCallBackIncMovedSteps, value);
        handle3(g_value, value);
    }
    return 0;
}

int CTVTunerPresCtrl::startAutostore()
{
    CHBTrace trace(&traceCallbacksStartAutostore);
    if (connectTVTuner() == 1) {
        trace.info(sCallBackStartAutostore);
        handle4(g_value);
    }
    return 0;
}

int CTVTunerPresCtrl::stopAutostore()
{
    CHBTrace trace(&traceCallbacksStopAutostore);
    if (connectTVTuner() == 1) {
        trace.info(sCallBackStopAutostore);
        handle5(g_value);
    }
    return 0;
}
