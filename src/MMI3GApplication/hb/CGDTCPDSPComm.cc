/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

class CGDTCPDSPComm {
public:
    static void reqSeedFailed(int, int result) __asm__("FUN_08440da8");
    static void reqSRMListFailed(int, int result) __asm__("FUN_08440ee0");
    static void reqCertificationAndKeysFailed(int, int result) __asm__("FUN_0844101c");
};

extern const CHBTraceInfo traceCGDTCPDSPCommunication __asm__("d_09cdc2cc");
extern const char sCGDTCPDSPCommReqSeedFailedResult[] __asm__("s_0951ab04");
extern const char sCGDTCPDSPCommReqSRMListFailedResult[] __asm__("s_0951abac");
extern const char sCGDTCPDSPCommReqCertificationAndKeysFailedResult[] __asm__("s_0951ac64");

void CGDTCPDSPComm::reqSeedFailed(int, int result)
{
    CHBTrace trace(&traceCGDTCPDSPCommunication);
    trace.warning(sCGDTCPDSPCommReqSeedFailedResult, result);
}

void CGDTCPDSPComm::reqSRMListFailed(int, int result)
{
    CHBTrace trace(&traceCGDTCPDSPCommunication);
    trace.warning(sCGDTCPDSPCommReqSRMListFailedResult, result);
}

void CGDTCPDSPComm::reqCertificationAndKeysFailed(int, int result)
{
    CHBTrace trace(&traceCGDTCPDSPCommunication);
    trace.warning(sCGDTCPDSPCommReqCertificationAndKeysFailedResult, result);
}
