/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x09496f6c */
#include "CHBTrace.h"

extern const CHBTraceInfo traceAudioMngPersistence __asm__("d_09cd918c");

class CAudioMngPersistence {
public:
    void requestStoreGeneralPersistency() __asm__("FUN_0836a3bc");
};

void CAudioMngPersistence::requestStoreGeneralPersistency()
{
    CHBTrace trace(&traceAudioMngPersistence);
    trace.info("CAudioMngPersistence::requestStoreGeneralPersistency");
}
