/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CtemicBthsApi.h"

extern const CHBTraceInfo traceCtemicBthsApiFreeGCF __asm__("d_09d78d68");
extern const char textCtemicBthsApiFreeGCF[] __asm__("s_0996275c");

int CtemicBthsApi::freeGCF(GCFStruct **gcf)
{
    int result = 1;
    CHBTrace trace(&traceCtemicBthsApiFreeGCF);
    if (!gcf || !*gcf)
        return 1;
    if (GCFStruct_FreeGCFStruct(*gcf)) {
        trace.error(textCtemicBthsApiFreeGCF);
        result = 0;
    }
    *gcf = 0;
    return result;
}
