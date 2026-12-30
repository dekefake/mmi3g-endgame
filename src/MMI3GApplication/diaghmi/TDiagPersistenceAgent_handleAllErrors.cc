/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN20SPersistenceResponseC1Ev=0x088cb534 _ZN20SPersistenceResponseD1Ev=0x088cb4f0 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CDiagHMIMethodImpl.h"

extern const CHBTraceInfo traceTDiagPersistenceAgentHandleAllErrors __asm__("d_09d013e4");
extern const char textResultTypeAndUpdateIDEnum[] __asm__("s_096a07f0");
extern const char textShouldnTHaveComeHereResulttypeEnum[] __asm__("s_096a0838");

void TDiagPersistenceAgent::handleAllErrors(const int &result, const int &id)
{
    CHBTrace trace(&traceTDiagPersistenceAgentHandleAllErrors);
    SPersistenceResponse persistenceResponse;
    const int result2 = result;
    if ((unsigned)(result - 516) <= 1) {
        trace.error(textResultTypeAndUpdateIDEnum, result2, id);
        persistenceResponse.m_result = result;
        respond(persistenceResponse);
    } else {
        trace.error(textShouldnTHaveComeHereResulttypeEnum, result2, id);
    }
}
