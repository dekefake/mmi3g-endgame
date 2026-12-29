/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

class CHBJobGPSBase {
public:
    static int startInWorkerThread() __asm__("FUN_08fa1eb0");
    int isBusy() __asm__("FUN_08fa22b0");
    int isControlOnly() __asm__("FUN_08fa24e0");

    int m_pad[11];
    int m_value;
};

extern int g_value __asm__("d_09a5c8e8");
extern const CHBTraceInfo traceActivateDevCtl __asm__("d_09d77ba4");
extern const CHBTraceInfo traceIsInUse __asm__("d_09d77bbc");
extern const CHBTraceInfo traceStartInWorkerThread __asm__("d_09d77c40");
extern const char sCHBJobGPSBaseIsInUseERRORIODriverAlreadyInUseByO[] __asm__("s_0994ac58");

void swdlDebugLog(const char *, ...) __asm__("FUN_08f9e844");

int CHBJobGPSBase::startInWorkerThread()
{
    CHBTrace trace(&traceStartInWorkerThread);
    return 1;
}

int CHBJobGPSBase::isBusy()
{
    int result = 0;
    CHBTrace trace(&traceIsInUse);
    int result2 = g_value;
    if (result2 && m_value != result2) {
        result = 1;
        trace.info(sCHBJobGPSBaseIsInUseERRORIODriverAlreadyInUseByO);
        swdlDebugLog(sCHBJobGPSBaseIsInUseERRORIODriverAlreadyInUseByO);
    }
    return result;
}

int CHBJobGPSBase::isControlOnly()
{
    CHBTrace trace(&traceActivateDevCtl);
    return 1;
}
