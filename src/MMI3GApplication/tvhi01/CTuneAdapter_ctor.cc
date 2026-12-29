/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/tuner */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN14CTVHI01AdapterC2EP15CTVHI01StubBase=0x093a513c _ZTV12CTuneAdapter=0x099501b0 _ZN12CTuneAdapterC1EP15CTVHI01StubBaseP15CTVTuneToMethodP15CTVTuneUpMethodP17CTVTuneDownMethod=0x08fab1a8 */
#include "CTVHI01Adapters.h"

extern const CHBTraceInfo traceTuneAdapter __asm__("d_09d780ec");
extern const char msgTuneAdapter[] __asm__("s_099501e4");

CTuneAdapter::CTuneAdapter(CTVHI01StubBase *stub, CTVTuneToMethod *tuneTo, CTVTuneUpMethod *tuneUp, CTVTuneDownMethod *tuneDown)
    : CTVHI01Adapter(stub), m_tuneTo(tuneTo), m_tuneDown(tuneDown), m_programId(0)
{
    m_tuneUp = tuneUp;
    m_type = 0;
    CHBTrace trace(&traceTuneAdapter);
    trace.info(msgTuneAdapter);
}
