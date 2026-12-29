/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

class CPBVCTraceCBServer {
public:
    static CPBVCTraceCBServer *getReference() __asm__("FUN_089a2db0");
    static void informationIncomingVCards(int, int value, const int &result) __asm__("FUN_089a2f60");
    static void telpower(int, const int &power) __asm__("FUN_089a2ffc");
    static int init() __asm__("FUN_089a3040");
};

extern const CHBTraceInfo traceTelpower __asm__("d_09d07aa0");
extern const CHBTraceInfo traceInit __asm__("d_09d07ac4");
extern const CHBTraceInfo traceInformationIncomingVCards __asm__("d_09d07ae8");
extern const char s1IncomingVCardsIdResult[] __asm__("s_0970df58");
extern const char sAnswerToTelPower[] __asm__("s_0970dfa4");

void CPBVCTraceCBServer::informationIncomingVCards(int, int value, const int &result)
{
    CHBTrace trace(&traceInformationIncomingVCards);
    trace.info(s1IncomingVCardsIdResult, value, result);
}

void CPBVCTraceCBServer::telpower(int, const int &power)
{
    CHBTrace trace(&traceTelpower);
    trace.info(sAnswerToTelPower, power);
}

int CPBVCTraceCBServer::init()
{
    CHBTrace trace(&traceInit);
    getReference();
    return 0;
}
