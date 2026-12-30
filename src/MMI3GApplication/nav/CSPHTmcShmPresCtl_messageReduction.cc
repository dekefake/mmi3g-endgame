/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CSPHTmcShmPresCtl.h"

struct CConsoleCommand;
struct CConsoleArg;

extern CConsoleCommand reductionCommand __asm__("d_09ce15a4");
extern CConsoleArg reductionUpperBound __asm__("d_09ce1594");
extern CConsoleArg reductionLowerBound __asm__("d_09ce1584");
extern CConsoleArg reductionTimer __asm__("d_09ce1574");
extern CConsoleArg reductionFactor __asm__("d_09ce1564");
extern CConsoleArg reductionDivisor __asm__("d_09ce1554");

extern const CHBTraceInfo traceTmcMemory __asm__("d_09ce15f4");
extern const char textReduction[] __asm__("s_0957b3b4");
extern CSPHTmcShmPresCtl *tmcPresentationController __asm__("d_09a37bb8");

void getArgInt(CConsoleCommand *cmd, CConsoleArg *arg, int *out) __asm__("FUN_0807c07c");

int CSPHTmcShmPresCtl::setMessageReductionConsole()
{
    int upperBound = 0;
    int lowerBound = 0;
    int timer = 0;
    int factor = 0;
    int divisor = 0;
    getArgInt(&reductionCommand, &reductionUpperBound, &upperBound);
    getArgInt(&reductionCommand, &reductionLowerBound, &lowerBound);
    getArgInt(&reductionCommand, &reductionTimer, &timer);
    getArgInt(&reductionCommand, &reductionFactor, &factor);
    getArgInt(&reductionCommand, &reductionDivisor, &divisor);
    {
        CHBTrace trace(&traceTmcMemory);
        trace.info(textReduction, upperBound, lowerBound, timer, factor, divisor);
        tmcPresentationController->m_maxMessages = upperBound;
        tmcPresentationController->m_minMessages = lowerBound;
        tmcPresentationController->m_updateDelay = timer;
        tmcPresentationController->m_delayFactor = factor;
        tmcPresentationController->m_delayDivisor = divisor;
    }
    return 0;
}
