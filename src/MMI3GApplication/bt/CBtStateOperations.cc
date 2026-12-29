/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x09962648 .LC1=0x09962688 */
#include "CHBTrace.h"

class CtemicBthsApi;
class CtemicGcfRef;
class GCFStruct;

class CtemicBthsApi {
public:
    GCFStruct *getGCFfromObj(CtemicGcfRef *ref) __asm__("FUN_08fbebd8");
};

class CtemicGcfRef {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual GCFStruct *vf10();
};

extern CHBTraceInfo traceCtemicBthsApi __asm__("d_09d78d80");

GCFStruct *CtemicBthsApi::getGCFfromObj(CtemicGcfRef *ref)
{
    CHBTrace trace(&traceCtemicBthsApi);
    GCFStruct *gCFStruct = 0;
    if (!ref) {
        trace.error("CtemicBthsApi::getGCFfromObj: Don't got a reference object!\n");
    } else {
        gCFStruct = ref->vf10();
        ref->vf0c();
    }
    if (!gCFStruct)
        trace.error("CtemicBthsApi::getGCFfromObj: Don't got a GCF struct!\n");
    return gCFStruct;
}
