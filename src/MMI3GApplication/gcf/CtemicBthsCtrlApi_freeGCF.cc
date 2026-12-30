/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CtemicBthsCtrlApi.h"

extern const CHBTraceInfo traceCtemicBthsCtrlApiFreeGCF __asm__("d_09d78e34");
extern const char textCtemicBthsCtrlApiFreeGC[] __asm__("s_0996e150");

int CtemicBthsCtrlApi::freeGCF(GCFStruct **gcf)
{
    int result = 1;
    CHBTrace trace(&traceCtemicBthsCtrlApiFreeGCF);
    if (!gcf || !*gcf)
        return 1;
    if (GCFStruct_FreeGCFStruct(*gcf)) {
        trace.error(textCtemicBthsCtrlApiFreeGC);
        result = 0;
    }
    *gcf = 0;
    return result;
}
